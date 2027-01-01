#include <stdio.h>

union WeatherForecast
{
    struct
    {
        float temperature;
        float precipitation;
    } data;
};

int main()
{
    union WeatherForecast day1, day2;

    float avgTemp, avgRain;

    scanf("%f %f",
          &day1.data.temperature,
          &day1.data.precipitation);

    scanf("%f %f",
          &day2.data.temperature,
          &day2.data.precipitation);

    avgTemp = (day1.data.temperature +
               day2.data.temperature) / 2;

    avgRain = (day1.data.precipitation +
               day2.data.precipitation) / 2;

    printf("Average Temperature: %.2f\n", avgTemp);
    printf("Average Precipitation: %.2f\n", avgRain);

    if(avgRain >= 10)
    {
        printf("Rainy");
    }
    else if(avgTemp >= 25)
    {
        printf("Sunny");
    }
    else
    {
        printf("Cloudy");
    }

    return 0;
}
