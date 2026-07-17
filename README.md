[![Version: 1.0 Release](https://img.shields.io/badge/Version-1.0%20Release-green.svg)](https://github.com/0x007e/core_types-format) ![Build](https://github.com/0x007e/core_types-format/actions/workflows/release.yml/badge.svg) [![License GPLv3](https://img.shields.io/badge/License-GPLv3-lightgrey)](https://www.gnu.org/licenses/gpl-3.0.html)

# `Core Type Format Headers`

[![Ask DeepWiki](https://deepwiki.com/badge.svg)](https://deepwiki.com/0x007E/core_types-format)

These core type `format` header(s) serve as a general structure for `c` abstraction libraries, serving to these (interchangeable) libraries as common data types.

## File Structure

```
core_types/
└── format/
    └── time.h
```

> The headers are completely platform independent and can be usesd across a wide range of c-compilers.

## Downloads

The header(s) can be downloaded (`zip` or `tar`), cloned or used as submodule in a project.

| Type      | File               | Description              |
|:---------:|:------------------:|:-------------------------|
| Library   | [zip](https://github.com/0x007E/core_types-format/releases/latest/download/library.zip) / [tar](https://github.com/0x007E/core_types-format/releases/latest/download/library.tar.gz) | Basic `format` library  |

### Using with `git clone`

```sh
mkdir -p ./core_types
git clone https://github.com/0x007E/core_types-format.git    ./core_types
mv ./hal/core_types-format ./core_types/format
```

### Using as `git submodule`

```sh
git submodule add https://github.com/0x007E/core_types-format.git    ./core_types/format
```

## Programming

```c
#include "../lib/core_types/format/time.h"

int main(void)
{
    FORMAT_Time time = { .day = 13, .month = 1, .year = 37 };
    time.hour = 13;
    time.minute = 37;
    time.second = 0;

    FORMAT_Date date = { .day = 13, .month = 1, .year = 37 };
    date.day = 13;
    date.month = 1;
    date.year = 37;

    FORMAT_DateTime datetime = { .date = date, .time = time };
    datetime.time = time;
    datetime.date = date;
}
```

---

R. GAECHTER
