/*
Your company builds radioactivity sensors. You are responsible of their verification process. You know that when a sensor is failing, the value it outputs have big variatons on short time periods.

The input parameter values, an array of decimal numbers, contains the radioactivity measured by the sensor every second. The unit is arbitrary.

You want to count the quantity of "peaks" in these values, which would help you determine if the sensor fails.
When a value is at least 5 units higher than its two neighbors, it's a "top peak".
When a value is at least 5 units lower than its two neighbors, it's a "bottom peak".
You must return an integer: the total number of top peaks and bottom peaks.
The first and last elements of the array values can never be peaks.

values is always defined (it is never null, None, etc.). It contains between 0 and 20 values.

The radioactivity values are between 0 and 100.
Example
With these values : 
8 ; 10.7 ; 17.1 ; 11.2 ; 13.5 ; 9.9 ; 14.9 ; 9.4 ; 9.4 ; 3.1 ; 12.7

The corresponding graph is this one:


The value at index 2 is 17.1. The value just before is 10.7 and the value just after is 11.2. The value at index 2 si more than 5 units higher than its two neighbors. So, it is a "top peak"
When the difference is exactly 5, it can validate a peak. For example, the value at index 6 is 14.9. The value before is 9.9 and the one after is 9.4. It is another top peak.
The value at index 9 is 3.1, its neighbors are 9.4 and 12.7. So, the value at index 9 is a "bottom peak".
With this example, your code must return 3.
Implementation
Function
Implement the function countPeaks.
Parameters
values (doubleArray): The radioactivity values measured by the sensor
Return value
nb_peaks (int): The total number of top peaks and bottom peaks found in the radioactivity values.
Constraints
length(values) <= 20
Available RAM: 512MB
Timeout: 1 second
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <json-c/json.h>
#include <locale.h>
#include <ctype.h>


/**
 * The radioactivity values measured by the sensor
 */
typedef struct doubleArray {
  int length;
  double* items;
} doubleArray;

/**
 * @param values The radioactivity values measured by the sensor
 * @return The total number of top peaks and bottom peaks found in the radioactivity values.
 */
int countPeaks(doubleArray values) {
  // Write your code here
  int counter = 0;
  for(int i=0;i<values.length;i++)
  {
    // if ((*((values.items)+i) - (*((values.items)+(i+1)) )) == 5 )
    if ((*((values.items)+i) > (*((values.items)+(i+1)) )))
    {
      counter++;
    }
  }
  // To debug: fprintf(stderr, "Debug messages...\n");

  return counter;
}

/* Ignore and do not change the code below */

void trySolution(int nb_peaks) {
  struct json_object *output_json;
  output_json = json_object_new_int(nb_peaks);
  printf("%s\n", json_object_to_json_string_ext(output_json, JSON_C_TO_STRING_NOSLASHESCAPE));
  json_object_put(output_json);
}

int main () {
  setlocale(LC_ALL, "en_US.UTF-8");
  char *line;
  size_t len = 0;

  line = NULL;
  getline(&line, &len, stdin);
  struct json_object *parsed_json0 = json_tokener_parse(line);
  free(line);
  doubleArray values;

  doubleArray array = {json_object_array_length(parsed_json0), malloc(sizeof(double) * array.length)};

  for (int i = 0 ; i < array.length ; i++) {
    struct json_object* json_object_tmp = json_object_array_get_idx(parsed_json0, i);
    array.items[i] = json_object_get_double(json_object_tmp);
  }
  values = array;

  json_object_put(parsed_json0);
  int output = countPeaks(values);

  trySolution(output);
}
/* Ignore and do not change the code above */
