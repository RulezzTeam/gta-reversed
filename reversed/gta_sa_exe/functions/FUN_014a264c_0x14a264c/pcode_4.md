_Part 4 of 5_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2021 | `0x14a5bfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2022 | `0x14a5bfb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2023 | `0x14a5bfb` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2024 | `0x14a5c0e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2025 | `0x14a5c11` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2026 | `0x14a5c14` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2027 | `0x14a5c1d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2028 | `0x14a5c1d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000049e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2029 | `0x14a5c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000852, 4)` | Load value from memory address |
| 2030 | `0x14a5c1d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2031 | `0x14a5c1d` | **PTRSUB** | `(unique, 0x1000049e, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2032 | `0x14a5c1d` | **CAST** | `(unique, 0x10000852, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2033 | `0x14a5c30` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2034 | `0x14a5c33` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2035 | `0x14a5c36` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2036 | `0x14a5c3f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2037 | `0x14a5c3f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000051e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2038 | `0x14a5c3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000856, 4)` | Load value from memory address |
| 2039 | `0x14a5c3f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2040 | `0x14a5c3f` | **PTRSUB** | `(unique, 0x1000051e, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2041 | `0x14a5c3f` | **CAST** | `(unique, 0x10000856, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2042 | `0x14a5c52` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2043 | `0x14a5c55` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2044 | `0x14a5c58` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2045 | `0x14a5c61` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2046 | `0x14a5c61` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2047 | `0x14a5c61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2048 | `0x14a5c61` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2049 | `0x14a5c61` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2050 | `0x14a5c74` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2051 | `0x14a5c77` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2052 | `0x14a5c7a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2053 | `0x14a5c83` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2054 | `0x14a5c83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000059e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2055 | `0x14a5c83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000085e, 4)` | Load value from memory address |
| 2056 | `0x14a5c83` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2057 | `0x14a5c83` | **PTRSUB** | `(unique, 0x1000059e, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2058 | `0x14a5c83` | **CAST** | `(unique, 0x1000085e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2059 | `0x14a5c96` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2060 | `0x14a5c9e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2061 | `0x14a5ca4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2062 | `0x14a5ca6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2063 | `0x14a5caa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2064 | `0x14a5cb8` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2065 | `0x14a5cbb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2066 | `0x14a5cc4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2067 | `0x14a5cc4` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2068 | `0x14a5cc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2069 | `0x14a5cc4` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2070 | `0x14a5cc4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2071 | `0x14a5cd7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2072 | `0x14a5fd6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2073 | `0x14a5fde` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2074 | `0x14a5fe1` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2075 | `0x14a5fe3` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2076 | `0x14a5fe3` | **INT_2COMP** | `(unique, 0x100002b5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2077 | `0x14a5fe5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002b5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2078 | `0x14a5feb` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2079 | `0x14a6003` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2080 | `0x14a6006` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2081 | `0x14a6012` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2082 | `0x14a6012` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2083 | `0x14a6012` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2084 | `0x14a6012` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2085 | `0x14a6025` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2086 | `0x14a6028` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2087 | `0x14a602b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2088 | `0x14a6034` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2089 | `0x14a6034` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2090 | `0x14a6034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2091 | `0x14a6034` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2092 | `0x14a6034` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2093 | `0x14a6047` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2094 | `0x14a604a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2095 | `0x14a604d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2096 | `0x14a6056` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2097 | `0x14a6056` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2098 | `0x14a6056` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2099 | `0x14a6056` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2100 | `0x14a6056` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2101 | `0x14a6069` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2102 | `0x14a606c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2103 | `0x14a606f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2104 | `0x14a6078` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2105 | `0x14a6078` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2106 | `0x14a6078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000872, 4)` | Load value from memory address |
| 2107 | `0x14a6078` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2108 | `0x14a6078` | **PTRSUB** | `(unique, 0x100004d2, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2109 | `0x14a6078` | **CAST** | `(unique, 0x10000872, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2110 | `0x14a608b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2111 | `0x14a608e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2112 | `0x14a6091` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2113 | `0x14a609a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2114 | `0x14a609a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000552, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2115 | `0x14a609a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000876, 4)` | Load value from memory address |
| 2116 | `0x14a609a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2117 | `0x14a609a` | **PTRSUB** | `(unique, 0x10000552, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2118 | `0x14a609a` | **CAST** | `(unique, 0x10000876, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2119 | `0x14a60ad` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2120 | `0x14a60b0` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2121 | `0x14a60b3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2122 | `0x14a60bc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2123 | `0x14a60bc` | **INT_ADD** | `(unique, 0x1000087a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2124 | `0x14a60bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2125 | `0x14a60bc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2126 | `0x14a60bc` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000087a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2127 | `0x14a60cf` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2128 | `0x14a60d2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2129 | `0x14a60d5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2130 | `0x14a60de` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2131 | `0x14a60de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2132 | `0x14a60de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000087e, 4)` | Load value from memory address |
| 2133 | `0x14a60de` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2134 | `0x14a60de` | **PTRSUB** | `(unique, 0x100005d2, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2135 | `0x14a60de` | **CAST** | `(unique, 0x1000087e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2136 | `0x14a60f1` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2137 | `0x14a60f9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2138 | `0x14a60ff` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2139 | `0x14a6101` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2140 | `0x14a6105` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2141 | `0x14a6113` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2142 | `0x14a6116` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2143 | `0x14a611f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2144 | `0x14a611f` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2145 | `0x14a611f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2146 | `0x14a611f` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2147 | `0x14a611f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2148 | `0x14a6132` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2149 | `0x14a6151` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2150 | `0x14a6159` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2151 | `0x14a615c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2152 | `0x14a615e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2153 | `0x14a615e` | **INT_2COMP** | `(unique, 0x100002c5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2154 | `0x14a6160` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002c5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2155 | `0x14a6166` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2156 | `0x14a617e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2157 | `0x14a6181` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2158 | `0x14a618d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2159 | `0x14a618d` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2160 | `0x14a618d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2161 | `0x14a618d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2162 | `0x14a61a0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2163 | `0x14a61a3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2164 | `0x14a61a6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2165 | `0x14a61af` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2166 | `0x14a61af` | **INT_ADD** | `(unique, 0x1000088a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2167 | `0x14a61af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2168 | `0x14a61af` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2169 | `0x14a61af` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000088a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2170 | `0x14a61c2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2171 | `0x14a61c5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2172 | `0x14a61c8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2173 | `0x14a61d1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2174 | `0x14a61d1` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2175 | `0x14a61d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2176 | `0x14a61d1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2177 | `0x14a61d1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2178 | `0x14a61e4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2179 | `0x14a61e7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2180 | `0x14a61ea` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2181 | `0x14a61f3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2182 | `0x14a61f3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2183 | `0x14a61f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000892, 4)` | Load value from memory address |
| 2184 | `0x14a61f3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2185 | `0x14a61f3` | **PTRSUB** | `(unique, 0x100004a2, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2186 | `0x14a61f3` | **CAST** | `(unique, 0x10000892, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2187 | `0x14a6206` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2188 | `0x14a6209` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2189 | `0x14a620c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2190 | `0x14a6215` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2191 | `0x14a6215` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000522, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2192 | `0x14a6215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000896, 4)` | Load value from memory address |
| 2193 | `0x14a6215` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2194 | `0x14a6215` | **PTRSUB** | `(unique, 0x10000522, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2195 | `0x14a6215` | **CAST** | `(unique, 0x10000896, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2196 | `0x14a6228` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2197 | `0x14a622b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2198 | `0x14a622e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2199 | `0x14a6237` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2200 | `0x14a6237` | **INT_ADD** | `(unique, 0x1000089a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2201 | `0x14a6237` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2202 | `0x14a6237` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2203 | `0x14a6237` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000089a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2204 | `0x14a624a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2205 | `0x14a624d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2206 | `0x14a6250` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2207 | `0x14a6259` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2208 | `0x14a6259` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2209 | `0x14a6259` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089e, 4)` | Load value from memory address |
| 2210 | `0x14a6259` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2211 | `0x14a6259` | **PTRSUB** | `(unique, 0x100005a2, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2212 | `0x14a6259` | **CAST** | `(unique, 0x1000089e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2213 | `0x14a626c` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2214 | `0x14a6274` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2215 | `0x14a6279` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2216 | `0x14a627b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2217 | `0x14a627f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2218 | `0x14a628d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2219 | `0x14a6290` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2220 | `0x14a6299` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2221 | `0x14a6299` | **INT_ADD** | `(unique, 0x100008a2, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2222 | `0x14a6299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2223 | `0x14a6299` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2224 | `0x14a6299` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2225 | `0x14a62ac` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2226 | `0x14a65aa` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2227 | `0x14a65b2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2228 | `0x14a65b5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2229 | `0x14a65b7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2230 | `0x14a65b7` | **INT_2COMP** | `(unique, 0x100002f5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2231 | `0x14a65b9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2232 | `0x14a65be` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2233 | `0x14a65d6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2234 | `0x14a65d9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x37, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2235 | `0x14a65e5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2236 | `0x14a65e5` | **INT_ADD** | `(unique, 0x100008a6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2237 | `0x14a65e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2238 | `0x14a65e5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2239 | `0x14a65f8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2240 | `0x14a65fb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2241 | `0x14a65fe` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2242 | `0x14a6607` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2243 | `0x14a6607` | **INT_ADD** | `(unique, 0x100008aa, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2244 | `0x14a6607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2245 | `0x14a6607` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2246 | `0x14a6607` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2247 | `0x14a661a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2248 | `0x14a661d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2249 | `0x14a6620` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2250 | `0x14a6629` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2251 | `0x14a6629` | **INT_ADD** | `(unique, 0x100008ae, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2252 | `0x14a6629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2253 | `0x14a6629` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2254 | `0x14a6629` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2255 | `0x14a663c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2256 | `0x14a663f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2257 | `0x14a6642` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2258 | `0x14a664b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2259 | `0x14a664b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2260 | `0x14a664b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b2, 4)` | Load value from memory address |
| 2261 | `0x14a664b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2262 | `0x14a664b` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2263 | `0x14a664b` | **CAST** | `(unique, 0x100008b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2264 | `0x14a665e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2265 | `0x14a6661` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2266 | `0x14a6664` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2267 | `0x14a666d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2268 | `0x14a666d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2269 | `0x14a666d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b6, 4)` | Load value from memory address |
| 2270 | `0x14a666d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2271 | `0x14a666d` | **PTRSUB** | `(unique, 0x1000054e, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2272 | `0x14a666d` | **CAST** | `(unique, 0x100008b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2273 | `0x14a6680` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2274 | `0x14a6683` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2275 | `0x14a6686` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2276 | `0x14a668f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2277 | `0x14a668f` | **INT_ADD** | `(unique, 0x100008ba, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2278 | `0x14a668f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2279 | `0x14a668f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2280 | `0x14a668f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2281 | `0x14a66a2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2282 | `0x14a66a5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2283 | `0x14a66a8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2284 | `0x14a66b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2285 | `0x14a66b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2286 | `0x14a66b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008be, 4)` | Load value from memory address |
| 2287 | `0x14a66b1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2288 | `0x14a66b1` | **PTRSUB** | `(unique, 0x100005ce, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2289 | `0x14a66b1` | **CAST** | `(unique, 0x100008be, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2290 | `0x14a66c4` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2291 | `0x14a66cc` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2292 | `0x14a66d2` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2293 | `0x14a66d4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2294 | `0x14a66d8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2295 | `0x14a66e6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2296 | `0x14a66e9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2297 | `0x14a66f2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2298 | `0x14a66f2` | **INT_ADD** | `(unique, 0x100008c2, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2299 | `0x14a66f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2300 | `0x14a66f2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2301 | `0x14a66f2` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2302 | `0x14a6705` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2303 | `0x14a6724` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2304 | `0x14a672c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2305 | `0x14a672f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2306 | `0x14a6731` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2307 | `0x14a6731` | **INT_2COMP** | `(unique, 0x10000305, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2308 | `0x14a6733` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000305, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2309 | `0x14a6739` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2310 | `0x14a6751` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2311 | `0x14a6754` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2312 | `0x14a6760` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2313 | `0x14a6760` | **INT_ADD** | `(unique, 0x100008c6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2314 | `0x14a6760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2315 | `0x14a6760` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2316 | `0x14a6773` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2317 | `0x14a6776` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2318 | `0x14a6779` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2319 | `0x14a6782` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2320 | `0x14a6782` | **INT_ADD** | `(unique, 0x100008ca, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2321 | `0x14a6782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2322 | `0x14a6782` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2323 | `0x14a6782` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2324 | `0x14a6795` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2325 | `0x14a6798` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2326 | `0x14a679b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2327 | `0x14a67a4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2328 | `0x14a67a4` | **INT_ADD** | `(unique, 0x100008ce, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2329 | `0x14a67a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2330 | `0x14a67a4` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2331 | `0x14a67a4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x14a67b7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2333 | `0x14a67ba` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2334 | `0x14a67bd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2335 | `0x14a67c6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2336 | `0x14a67c6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2337 | `0x14a67c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d2, 4)` | Load value from memory address |
| 2338 | `0x14a67c6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2339 | `0x14a67c6` | **PTRSUB** | `(unique, 0x100004a6, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2340 | `0x14a67c6` | **CAST** | `(unique, 0x100008d2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2341 | `0x14a67d9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2342 | `0x14a67dc` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2343 | `0x14a67df` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2344 | `0x14a67e8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2345 | `0x14a67e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000526, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2346 | `0x14a67e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008d6, 4)` | Load value from memory address |
| 2347 | `0x14a67e8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2348 | `0x14a67e8` | **PTRSUB** | `(unique, 0x10000526, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2349 | `0x14a67e8` | **CAST** | `(unique, 0x100008d6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2350 | `0x14a67fb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2351 | `0x14a67fe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2352 | `0x14a6801` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2353 | `0x14a680a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2354 | `0x14a680a` | **INT_ADD** | `(unique, 0x100008da, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2355 | `0x14a680a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2356 | `0x14a680a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2357 | `0x14a680a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2358 | `0x14a681d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2359 | `0x14a6820` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2360 | `0x14a6823` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2361 | `0x14a682c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2362 | `0x14a682c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2363 | `0x14a682c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008de, 4)` | Load value from memory address |
| 2364 | `0x14a682c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2365 | `0x14a682c` | **PTRSUB** | `(unique, 0x100005a6, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2366 | `0x14a682c` | **CAST** | `(unique, 0x100008de, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2367 | `0x14a683f` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2368 | `0x14a6847` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2369 | `0x14a684d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2370 | `0x14a684f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2371 | `0x14a6853` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2372 | `0x14a6861` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2373 | `0x14a6864` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2374 | `0x14a686d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2375 | `0x14a686d` | **INT_ADD** | `(unique, 0x100008e2, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2376 | `0x14a686d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2377 | `0x14a686d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2378 | `0x14a686d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2379 | `0x14a6880` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2380 | `0x14a6b7f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2381 | `0x14a6b87` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2382 | `0x14a6b8a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2383 | `0x14a6b8c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2384 | `0x14a6b8c` | **INT_2COMP** | `(unique, 0x10000335, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2385 | `0x14a6b8e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000335, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2386 | `0x14a6b94` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2387 | `0x14a6bac` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2388 | `0x14a6baf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2389 | `0x14a6bbb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2390 | `0x14a6bbb` | **INT_ADD** | `(unique, 0x100008e6, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2391 | `0x14a6bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2392 | `0x14a6bbb` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2393 | `0x14a6bce` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2394 | `0x14a6bd1` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2395 | `0x14a6bd4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2396 | `0x14a6bdd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2397 | `0x14a6bdd` | **INT_ADD** | `(unique, 0x100008ea, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2398 | `0x14a6bdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2399 | `0x14a6bdd` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2400 | `0x14a6bdd` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2401 | `0x14a6bf0` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2402 | `0x14a6bf3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2403 | `0x14a6bf6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2404 | `0x14a6bff` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2405 | `0x14a6bff` | **INT_ADD** | `(unique, 0x100008ee, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2406 | `0x14a6bff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2407 | `0x14a6bff` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2408 | `0x14a6bff` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2409 | `0x14a6c12` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2410 | `0x14a6c15` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2411 | `0x14a6c18` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2412 | `0x14a6c21` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2413 | `0x14a6c21` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ca, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2414 | `0x14a6c21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f2, 4)` | Load value from memory address |
| 2415 | `0x14a6c21` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2416 | `0x14a6c21` | **PTRSUB** | `(unique, 0x100004ca, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2417 | `0x14a6c21` | **CAST** | `(unique, 0x100008f2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2418 | `0x14a6c34` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2419 | `0x14a6c37` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2420 | `0x14a6c3a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2421 | `0x14a6c43` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2422 | `0x14a6c43` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2423 | `0x14a6c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008f6, 4)` | Load value from memory address |
| 2424 | `0x14a6c43` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2425 | `0x14a6c43` | **PTRSUB** | `(unique, 0x1000054a, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2426 | `0x14a6c43` | **CAST** | `(unique, 0x100008f6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2427 | `0x14a6c56` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2428 | `0x14a6c59` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2429 | `0x14a6c5c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2430 | `0x14a6c65` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2431 | `0x14a6c65` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2432 | `0x14a6c65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2433 | `0x14a6c65` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2434 | `0x14a6c65` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2435 | `0x14a6c78` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2436 | `0x14a6c7b` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2437 | `0x14a6c7e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2438 | `0x14a6c87` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2439 | `0x14a6c87` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ca, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2440 | `0x14a6c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008fe, 4)` | Load value from memory address |
| 2441 | `0x14a6c87` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2442 | `0x14a6c87` | **PTRSUB** | `(unique, 0x100005ca, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2443 | `0x14a6c87` | **CAST** | `(unique, 0x100008fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2444 | `0x14a6c9a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2445 | `0x14a6ca2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2446 | `0x14a6ca7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2447 | `0x14a6ca9` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2448 | `0x14a6cad` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2449 | `0x14a6cbb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2450 | `0x14a6cbe` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2451 | `0x14a6cc7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2452 | `0x14a6cc7` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2453 | `0x14a6cc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2454 | `0x14a6cc7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2455 | `0x14a6cc7` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2456 | `0x14a6cda` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2457 | `0x14a6cf9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2458 | `0x14a6d01` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2459 | `0x14a6d04` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2460 | `0x14a6d06` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2461 | `0x14a6d06` | **INT_2COMP** | `(unique, 0x10000345, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2462 | `0x14a6d08` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2463 | `0x14a6d0d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2464 | `0x14a6d25` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2465 | `0x14a6d28` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2466 | `0x14a6d34` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2467 | `0x14a6d34` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2468 | `0x14a6d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2469 | `0x14a6d34` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2470 | `0x14a6d47` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2471 | `0x14a6d4a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2472 | `0x14a6d4d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2473 | `0x14a6d56` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2474 | `0x14a6d56` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2475 | `0x14a6d56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2476 | `0x14a6d56` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2477 | `0x14a6d56` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2478 | `0x14a6d69` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2479 | `0x14a6d6c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2480 | `0x14a6d6f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2481 | `0x14a6d78` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2482 | `0x14a6d78` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2483 | `0x14a6d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2484 | `0x14a6d78` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2485 | `0x14a6d78` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2486 | `0x14a6d8b` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2487 | `0x14a6d8e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2488 | `0x14a6d91` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2489 | `0x14a6d9a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2490 | `0x14a6d9a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2491 | `0x14a6d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000912, 4)` | Load value from memory address |
| 2492 | `0x14a6d9a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2493 | `0x14a6d9a` | **PTRSUB** | `(unique, 0x100004aa, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2494 | `0x14a6d9a` | **CAST** | `(unique, 0x10000912, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2495 | `0x14a6dad` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2496 | `0x14a6db0` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2497 | `0x14a6db3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2498 | `0x14a6dbc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2499 | `0x14a6dbc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000052a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2500 | `0x14a6dbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000916, 4)` | Load value from memory address |
| 2501 | `0x14a6dbc` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2502 | `0x14a6dbc` | **PTRSUB** | `(unique, 0x1000052a, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2503 | `0x14a6dbc` | **CAST** | `(unique, 0x10000916, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2504 | `0x14a6dcf` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2505 | `0x14a6dd2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2506 | `0x14a6dd5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2507 | `0x14a6dde` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2508 | `0x14a6dde` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2509 | `0x14a6dde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2510 | `0x14a6dde` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2511 | `0x14a6dde` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2512 | `0x14a6df1` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2513 | `0x14a6df4` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2514 | `0x14a6df7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2515 | `0x14a6e00` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2516 | `0x14a6e00` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2517 | `0x14a6e00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000091e, 4)` | Load value from memory address |
| 2518 | `0x14a6e00` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2519 | `0x14a6e00` | **PTRSUB** | `(unique, 0x100005aa, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2520 | `0x14a6e00` | **CAST** | `(unique, 0x1000091e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2521 | `0x14a6e13` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2522 | `0x14a6e1b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2523 | `0x14a6e21` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2524 | `0x14a6e23` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2525 | `0x14a6e27` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2526 | `0x14a6e35` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2527 | `0x14a6e38` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2528 | `0x14a6e41` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2529 | `0x14a6e41` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2530 | `0x14a6e41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2531 | `0x14a6e41` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2532 | `0x14a6e41` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2533 | `0x14a6e54` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2534 | `0x14a7153` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2535 | `0x14a715b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2536 | `0x14a715e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2537 | `0x14a7160` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2538 | `0x14a7160` | **INT_2COMP** | `(unique, 0x10000375, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2539 | `0x14a7162` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000375, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2540 | `0x14a7168` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2541 | `0x14a7180` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2542 | `0x14a7183` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2543 | `0x14a718f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2544 | `0x14a718f` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2545 | `0x14a718f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2546 | `0x14a718f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2547 | `0x14a71a2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2548 | `0x14a71a5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2549 | `0x14a71a8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2550 | `0x14a71b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2551 | `0x14a71b1` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2552 | `0x14a71b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2553 | `0x14a71b1` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2554 | `0x14a71b1` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2555 | `0x14a71c4` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2556 | `0x14a71c7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2557 | `0x14a71ca` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2558 | `0x14a71d3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2559 | `0x14a71d3` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2560 | `0x14a71d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2561 | `0x14a71d3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2562 | `0x14a71d3` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2563 | `0x14a71e6` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2564 | `0x14a71e9` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2565 | `0x14a71ec` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2566 | `0x14a71f5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2567 | `0x14a71f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2568 | `0x14a71f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000932, 4)` | Load value from memory address |
| 2569 | `0x14a71f5` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2570 | `0x14a71f5` | **PTRSUB** | `(unique, 0x100004c6, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2571 | `0x14a71f5` | **CAST** | `(unique, 0x10000932, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2572 | `0x14a7208` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2573 | `0x14a720b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2574 | `0x14a720e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2575 | `0x14a7217` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2576 | `0x14a7217` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000546, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2577 | `0x14a7217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000936, 4)` | Load value from memory address |
| 2578 | `0x14a7217` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2579 | `0x14a7217` | **PTRSUB** | `(unique, 0x10000546, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2580 | `0x14a7217` | **CAST** | `(unique, 0x10000936, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2581 | `0x14a722a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2582 | `0x14a722d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2583 | `0x14a7230` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2584 | `0x14a7239` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2585 | `0x14a7239` | **INT_ADD** | `(unique, 0x1000093a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2586 | `0x14a7239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2587 | `0x14a7239` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2588 | `0x14a7239` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000093a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2589 | `0x14a724c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2590 | `0x14a724f` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2591 | `0x14a7252` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2592 | `0x14a725b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2593 | `0x14a725b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2594 | `0x14a725b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000093e, 4)` | Load value from memory address |
| 2595 | `0x14a725b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2596 | `0x14a725b` | **PTRSUB** | `(unique, 0x100005c6, 4)` | `(const, 0x0, 4), (const, 0x41a990, 4)` | Pointer subtraction or struct field offset access |
| 2597 | `0x14a725b` | **CAST** | `(unique, 0x1000093e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2598 | `0x14a726e` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2599 | `0x14a7276` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2600 | `0x14a727c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2601 | `0x14a727e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2602 | `0x14a7282` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2603 | `0x14a7290` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2604 | `0x14a7293` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2605 | `0x14a729c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2606 | `0x14a729c` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(unique, 0x6d00, 4), (const, 0x41aa90, 4)` | Integer addition |
| 2607 | `0x14a729c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2608 | `0x14a729c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2609 | `0x14a729c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2610 | `0x14a72af` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2611 | `0x14a72ce` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2612 | `0x14a72d6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2613 | `0x14a72d9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2614 | `0x14a72db` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2615 | `0x14a72db` | **INT_2COMP** | `(unique, 0x10000385, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2616 | `0x14a72dd` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000385, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2617 | `0x14a72e3` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2618 | `0x14a72fb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2619 | `0x14a72fe` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2620 | `0x14a730a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2621 | `0x14a730a` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(unique, 0x6d00, 4), (const, 0x41a390, 4)` | Integer addition |
| 2622 | `0x14a730a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2623 | `0x14a730a` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2624 | `0x14a731d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2625 | `0x14a7320` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2626 | `0x14a7323` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2627 | `0x14a732c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2628 | `0x14a732c` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a490, 4)` | Integer addition |
| 2629 | `0x14a732c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2630 | `0x14a732c` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2631 | `0x14a732c` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2632 | `0x14a733f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2633 | `0x14a7342` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2634 | `0x14a7345` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2635 | `0x14a734e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2636 | `0x14a734e` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x6d00, 4), (const, 0x41a590, 4)` | Integer addition |
| 2637 | `0x14a734e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2638 | `0x14a734e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2639 | `0x14a734e` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2640 | `0x14a7361` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2641 | `0x14a7364` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2642 | `0x14a7367` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2643 | `0x14a7370` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2644 | `0x14a7370` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ae, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2645 | `0x14a7370` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000952, 4)` | Load value from memory address |
| 2646 | `0x14a7370` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2647 | `0x14a7370` | **PTRSUB** | `(unique, 0x100004ae, 4)` | `(const, 0x0, 4), (const, 0x41a690, 4)` | Pointer subtraction or struct field offset access |
| 2648 | `0x14a7370` | **CAST** | `(unique, 0x10000952, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2649 | `0x14a7383` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2650 | `0x14a7386` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2651 | `0x14a7389` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2652 | `0x14a7392` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2653 | `0x14a7392` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000052e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2654 | `0x14a7392` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000956, 4)` | Load value from memory address |
| 2655 | `0x14a7392` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2656 | `0x14a7392` | **PTRSUB** | `(unique, 0x1000052e, 4)` | `(const, 0x0, 4), (const, 0x41a790, 4)` | Pointer subtraction or struct field offset access |
| 2657 | `0x14a7392` | **CAST** | `(unique, 0x10000956, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2658 | `0x14a73a5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2659 | `0x14a73a8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x33, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2660 | `0x14a73ab` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2661 | `0x14a73b4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2662 | `0x14a73b4` | **INT_ADD** | `(unique, 0x1000095a, 4)` | `(unique, 0x6d00, 4), (const, 0x41a890, 4)` | Integer addition |
| 2663 | `0x14a73b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2664 | `0x14a73b4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2665 | `0x14a73b4` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000095a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2666 | `0x14a73c7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2667 | `0x14a73ca` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2668 | `0x14a73cd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |

---

[Next part →](pcode_5.md)