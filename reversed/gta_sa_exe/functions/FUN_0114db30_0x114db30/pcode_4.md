_Part 4 of 6_ | [Previous part](pcode_3.md) | [Next part](pcode_5.md)

---

| 2047 | `0x1150fee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2048 | `0x1150fee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007d6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2049 | `0x1150fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b56, 4)` | Load value from memory address |
| 2050 | `0x1150fee` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2051 | `0x1150fee` | **PTRSUB** | `(unique, 0x100007d6, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2052 | `0x1150fee` | **CAST** | `(unique, 0x10000b56, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2053 | `0x1151001` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2054 | `0x1151009` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2055 | `0x115100e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2056 | `0x1151010` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2057 | `0x1151014` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2058 | `0x1151022` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2059 | `0x1151025` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2060 | `0x115102e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2061 | `0x115102e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000856, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2062 | `0x115102e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b5a, 4)` | Load value from memory address |
| 2063 | `0x115102e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2064 | `0x115102e` | **PTRSUB** | `(unique, 0x10000856, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2065 | `0x115102e` | **CAST** | `(unique, 0x10000b5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2066 | `0x1151041` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000a0a, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2067 | `0x1151060` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2068 | `0x1151068` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2069 | `0x115106b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2070 | `0x115106d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2071 | `0x115106d` | **INT_2COMP** | `(unique, 0x10000285, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2072 | `0x115106f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000285, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2073 | `0x1151074` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2074 | `0x115108c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2075 | `0x115108f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2076 | `0x115109b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2077 | `0x115109b` | **PTRSUB** | `(unique, 0x1000049e, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2078 | `0x115109b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000049e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2079 | `0x11510ae` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2080 | `0x11510b1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2081 | `0x11510b4` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2082 | `0x11510bd` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2083 | `0x11510bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000051e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2084 | `0x11510bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b5e, 4)` | Load value from memory address |
| 2085 | `0x11510bd` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000b62, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2086 | `0x11510bd` | **PTRSUB** | `(unique, 0x1000051e, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2087 | `0x11510bd` | **CAST** | `(unique, 0x10000b5e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2088 | `0x11510bd` | **CAST** | `(unique, 0x10000b62, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2089 | `0x11510d0` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2090 | `0x11510d3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2091 | `0x11510d6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2092 | `0x11510df` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2093 | `0x11510df` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000059e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2094 | `0x11510df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b66, 4)` | Load value from memory address |
| 2095 | `0x11510df` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2096 | `0x11510df` | **PTRSUB** | `(unique, 0x1000059e, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2097 | `0x11510df` | **CAST** | `(unique, 0x10000b66, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x11510f2` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2099 | `0x11510f5` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2100 | `0x11510f8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2101 | `0x1151101` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2102 | `0x1151101` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000061e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2103 | `0x1151101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b6a, 4)` | Load value from memory address |
| 2104 | `0x1151101` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2105 | `0x1151101` | **PTRSUB** | `(unique, 0x1000061e, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2106 | `0x1151101` | **CAST** | `(unique, 0x10000b6a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2107 | `0x1151114` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2108 | `0x1151117` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2109 | `0x115111a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2110 | `0x1151123` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2111 | `0x1151123` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000069e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2112 | `0x1151123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b6e, 4)` | Load value from memory address |
| 2113 | `0x1151123` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2114 | `0x1151123` | **PTRSUB** | `(unique, 0x1000069e, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2115 | `0x1151123` | **CAST** | `(unique, 0x10000b6e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2116 | `0x1151136` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2117 | `0x1151139` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2118 | `0x115113c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2119 | `0x1151145` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2120 | `0x1151145` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000071e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2121 | `0x1151145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b72, 4)` | Load value from memory address |
| 2122 | `0x1151145` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2123 | `0x1151145` | **PTRSUB** | `(unique, 0x1000071e, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2124 | `0x1151145` | **CAST** | `(unique, 0x10000b72, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x1151158` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2126 | `0x115115b` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2127 | `0x115115e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2128 | `0x1151167` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2129 | `0x1151167` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000079e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2130 | `0x1151167` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b76, 4)` | Load value from memory address |
| 2131 | `0x1151167` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2132 | `0x1151167` | **PTRSUB** | `(unique, 0x1000079e, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2133 | `0x1151167` | **CAST** | `(unique, 0x10000b76, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2134 | `0x115117a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2135 | `0x1151182` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2136 | `0x1151188` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2137 | `0x115118a` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2138 | `0x115118e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2139 | `0x115119c` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2140 | `0x115119f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2141 | `0x11511a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2142 | `0x11511a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000081e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2143 | `0x11511a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7a, 4)` | Load value from memory address |
| 2144 | `0x11511a8` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2145 | `0x11511a8` | **PTRSUB** | `(unique, 0x1000081e, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2146 | `0x11511a8` | **CAST** | `(unique, 0x10000b7a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2147 | `0x11511bb` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2148 | `0x11514ba` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2149 | `0x11514c2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2150 | `0x11514c5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2151 | `0x11514c7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2152 | `0x11514c7` | **INT_2COMP** | `(unique, 0x100002b5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2153 | `0x11514c9` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100002b5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2154 | `0x11514cf` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2155 | `0x11514e7` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2156 | `0x11514ea` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2157 | `0x11514f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2158 | `0x11514f6` | **PTRSUB** | `(unique, 0x100004d2, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2159 | `0x11514f6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004d2, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2160 | `0x1151509` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2161 | `0x115150c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2162 | `0x115150f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2163 | `0x1151518` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2164 | `0x1151518` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000552, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2165 | `0x1151518` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b7e, 4)` | Load value from memory address |
| 2166 | `0x1151518` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000b82, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2167 | `0x1151518` | **PTRSUB** | `(unique, 0x10000552, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2168 | `0x1151518` | **CAST** | `(unique, 0x10000b7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2169 | `0x1151518` | **CAST** | `(unique, 0x10000b82, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2170 | `0x115152b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2171 | `0x115152e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2172 | `0x1151531` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2173 | `0x115153a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2174 | `0x115153a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2175 | `0x115153a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b86, 4)` | Load value from memory address |
| 2176 | `0x115153a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2177 | `0x115153a` | **PTRSUB** | `(unique, 0x100005d2, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2178 | `0x115153a` | **CAST** | `(unique, 0x10000b86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2179 | `0x115154d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2180 | `0x1151550` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x27, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2181 | `0x1151553` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2182 | `0x115155c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2183 | `0x115155c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000652, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2184 | `0x115155c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b8a, 4)` | Load value from memory address |
| 2185 | `0x115155c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2186 | `0x115155c` | **PTRSUB** | `(unique, 0x10000652, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2187 | `0x115155c` | **CAST** | `(unique, 0x10000b8a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2188 | `0x115156f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2189 | `0x1151572` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2190 | `0x1151575` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2191 | `0x115157e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2192 | `0x115157e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2193 | `0x115157e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b8e, 4)` | Load value from memory address |
| 2194 | `0x115157e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2195 | `0x115157e` | **PTRSUB** | `(unique, 0x100006d2, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2196 | `0x115157e` | **CAST** | `(unique, 0x10000b8e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2197 | `0x1151591` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2198 | `0x1151594` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2199 | `0x1151597` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2200 | `0x11515a0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2201 | `0x11515a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000752, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2202 | `0x11515a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b92, 4)` | Load value from memory address |
| 2203 | `0x11515a0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2204 | `0x11515a0` | **PTRSUB** | `(unique, 0x10000752, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2205 | `0x11515a0` | **CAST** | `(unique, 0x10000b92, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2206 | `0x11515b3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2207 | `0x11515b6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x39, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2208 | `0x11515b9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2209 | `0x11515c2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2210 | `0x11515c2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2211 | `0x11515c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b96, 4)` | Load value from memory address |
| 2212 | `0x11515c2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2213 | `0x11515c2` | **PTRSUB** | `(unique, 0x100007d2, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2214 | `0x11515c2` | **CAST** | `(unique, 0x10000b96, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2215 | `0x11515d5` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2216 | `0x11515dd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2217 | `0x11515e3` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2218 | `0x11515e5` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2219 | `0x11515e9` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2220 | `0x11515f7` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2221 | `0x11515fa` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2222 | `0x1151603` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2223 | `0x1151603` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000852, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2224 | `0x1151603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9a, 4)` | Load value from memory address |
| 2225 | `0x1151603` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2226 | `0x1151603` | **PTRSUB** | `(unique, 0x10000852, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2227 | `0x1151603` | **CAST** | `(unique, 0x10000b9a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2228 | `0x1151616` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2229 | `0x1151635` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2230 | `0x115163d` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2231 | `0x1151640` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2232 | `0x1151642` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2233 | `0x1151642` | **INT_2COMP** | `(unique, 0x100002c5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2234 | `0x1151644` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100002c5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2235 | `0x115164a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2236 | `0x1151662` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2237 | `0x1151665` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x25, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2238 | `0x1151671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2239 | `0x1151671` | **PTRSUB** | `(unique, 0x100004a2, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2240 | `0x1151671` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004a2, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2241 | `0x1151684` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2242 | `0x1151687` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3c, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2243 | `0x115168a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2244 | `0x1151693` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2245 | `0x1151693` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000522, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2246 | `0x1151693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9e, 4)` | Load value from memory address |
| 2247 | `0x1151693` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000ba2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2248 | `0x1151693` | **PTRSUB** | `(unique, 0x10000522, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2249 | `0x1151693` | **CAST** | `(unique, 0x10000b9e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2250 | `0x1151693` | **CAST** | `(unique, 0x10000ba2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2251 | `0x11516a6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2252 | `0x11516a9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2253 | `0x11516ac` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2254 | `0x11516b5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2255 | `0x11516b5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2256 | `0x11516b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ba6, 4)` | Load value from memory address |
| 2257 | `0x11516b5` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2258 | `0x11516b5` | **PTRSUB** | `(unique, 0x100005a2, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2259 | `0x11516b5` | **CAST** | `(unique, 0x10000ba6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2260 | `0x11516c8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2261 | `0x11516cb` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2262 | `0x11516ce` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2263 | `0x11516d7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2264 | `0x11516d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000622, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2265 | `0x11516d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000baa, 4)` | Load value from memory address |
| 2266 | `0x11516d7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2267 | `0x11516d7` | **PTRSUB** | `(unique, 0x10000622, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2268 | `0x11516d7` | **CAST** | `(unique, 0x10000baa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2269 | `0x11516ea` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2270 | `0x11516ed` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2271 | `0x11516f0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2272 | `0x11516f9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2273 | `0x11516f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2274 | `0x11516f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bae, 4)` | Load value from memory address |
| 2275 | `0x11516f9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2276 | `0x11516f9` | **PTRSUB** | `(unique, 0x100006a2, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2277 | `0x11516f9` | **CAST** | `(unique, 0x10000bae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2278 | `0x115170c` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2279 | `0x115170f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2280 | `0x1151712` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2281 | `0x115171b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2282 | `0x115171b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000722, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2283 | `0x115171b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb2, 4)` | Load value from memory address |
| 2284 | `0x115171b` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2285 | `0x115171b` | **PTRSUB** | `(unique, 0x10000722, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2286 | `0x115171b` | **CAST** | `(unique, 0x10000bb2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2287 | `0x115172e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2288 | `0x1151731` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2289 | `0x1151734` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2290 | `0x115173d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2291 | `0x115173d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2292 | `0x115173d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb6, 4)` | Load value from memory address |
| 2293 | `0x115173d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2294 | `0x115173d` | **PTRSUB** | `(unique, 0x100007a2, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2295 | `0x115173d` | **CAST** | `(unique, 0x10000bb6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2296 | `0x1151750` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2297 | `0x1151758` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2298 | `0x115175d` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2299 | `0x115175f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2300 | `0x1151763` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2301 | `0x1151771` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2302 | `0x1151774` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2303 | `0x115177d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2304 | `0x115177d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000822, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2305 | `0x115177d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bba, 4)` | Load value from memory address |
| 2306 | `0x115177d` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2307 | `0x115177d` | **PTRSUB** | `(unique, 0x10000822, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2308 | `0x115177d` | **CAST** | `(unique, 0x10000bba, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2309 | `0x1151790` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2310 | `0x1151a8e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2311 | `0x1151a96` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2312 | `0x1151a99` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2313 | `0x1151a9b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2314 | `0x1151a9b` | **INT_2COMP** | `(unique, 0x100002f5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2315 | `0x1151a9d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2316 | `0x1151aa2` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2317 | `0x1151aba` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2318 | `0x1151abd` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x37, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2319 | `0x1151ac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2320 | `0x1151ac9` | **PTRSUB** | `(unique, 0x100004ce, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2321 | `0x1151ac9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ce, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2322 | `0x1151adc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2323 | `0x1151adf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2324 | `0x1151ae2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2325 | `0x1151aeb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2326 | `0x1151aeb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2327 | `0x1151aeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbe, 4)` | Load value from memory address |
| 2328 | `0x1151aeb` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000bc2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2329 | `0x1151aeb` | **PTRSUB** | `(unique, 0x1000054e, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2330 | `0x1151aeb` | **CAST** | `(unique, 0x10000bbe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2331 | `0x1151aeb` | **CAST** | `(unique, 0x10000bc2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2332 | `0x1151afe` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2333 | `0x1151b01` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2334 | `0x1151b04` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2335 | `0x1151b0d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2336 | `0x1151b0d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2337 | `0x1151b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bc6, 4)` | Load value from memory address |
| 2338 | `0x1151b0d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2339 | `0x1151b0d` | **PTRSUB** | `(unique, 0x100005ce, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2340 | `0x1151b0d` | **CAST** | `(unique, 0x10000bc6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2341 | `0x1151b20` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2342 | `0x1151b23` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2343 | `0x1151b26` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2344 | `0x1151b2f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2345 | `0x1151b2f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000064e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2346 | `0x1151b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bca, 4)` | Load value from memory address |
| 2347 | `0x1151b2f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2348 | `0x1151b2f` | **PTRSUB** | `(unique, 0x1000064e, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2349 | `0x1151b2f` | **CAST** | `(unique, 0x10000bca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2350 | `0x1151b42` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2351 | `0x1151b45` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2352 | `0x1151b48` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2353 | `0x1151b51` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2354 | `0x1151b51` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2355 | `0x1151b51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bce, 4)` | Load value from memory address |
| 2356 | `0x1151b51` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2357 | `0x1151b51` | **PTRSUB** | `(unique, 0x100006ce, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2358 | `0x1151b51` | **CAST** | `(unique, 0x10000bce, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2359 | `0x1151b64` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2360 | `0x1151b67` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2361 | `0x1151b6a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2362 | `0x1151b73` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2363 | `0x1151b73` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2364 | `0x1151b73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bd2, 4)` | Load value from memory address |
| 2365 | `0x1151b73` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2366 | `0x1151b73` | **PTRSUB** | `(unique, 0x1000074e, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2367 | `0x1151b73` | **CAST** | `(unique, 0x10000bd2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2368 | `0x1151b86` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2369 | `0x1151b89` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2370 | `0x1151b8c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2371 | `0x1151b95` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2372 | `0x1151b95` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2373 | `0x1151b95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bd6, 4)` | Load value from memory address |
| 2374 | `0x1151b95` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2375 | `0x1151b95` | **PTRSUB** | `(unique, 0x100007ce, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2376 | `0x1151b95` | **CAST** | `(unique, 0x10000bd6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2377 | `0x1151ba8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2378 | `0x1151bb0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2379 | `0x1151bb6` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2380 | `0x1151bb8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2381 | `0x1151bbc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2382 | `0x1151bca` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2383 | `0x1151bcd` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2384 | `0x1151bd6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2385 | `0x1151bd6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000084e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2386 | `0x1151bd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bda, 4)` | Load value from memory address |
| 2387 | `0x1151bd6` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2388 | `0x1151bd6` | **PTRSUB** | `(unique, 0x1000084e, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2389 | `0x1151bd6` | **CAST** | `(unique, 0x10000bda, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2390 | `0x1151be9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2391 | `0x1151c08` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2392 | `0x1151c10` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2393 | `0x1151c13` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2394 | `0x1151c15` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2395 | `0x1151c15` | **INT_2COMP** | `(unique, 0x10000305, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2396 | `0x1151c17` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000305, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2397 | `0x1151c1d` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2398 | `0x1151c35` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2399 | `0x1151c38` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2400 | `0x1151c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2401 | `0x1151c44` | **PTRSUB** | `(unique, 0x100004a6, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2402 | `0x1151c44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004a6, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2403 | `0x1151c57` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2404 | `0x1151c5a` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2405 | `0x1151c5d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2406 | `0x1151c66` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2407 | `0x1151c66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000526, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2408 | `0x1151c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bde, 4)` | Load value from memory address |
| 2409 | `0x1151c66` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000be2, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2410 | `0x1151c66` | **PTRSUB** | `(unique, 0x10000526, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2411 | `0x1151c66` | **CAST** | `(unique, 0x10000bde, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2412 | `0x1151c66` | **CAST** | `(unique, 0x10000be2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2413 | `0x1151c79` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2414 | `0x1151c7c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2415 | `0x1151c7f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2416 | `0x1151c88` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2417 | `0x1151c88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2418 | `0x1151c88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000be6, 4)` | Load value from memory address |
| 2419 | `0x1151c88` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2420 | `0x1151c88` | **PTRSUB** | `(unique, 0x100005a6, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2421 | `0x1151c88` | **CAST** | `(unique, 0x10000be6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2422 | `0x1151c9b` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2423 | `0x1151c9e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x31, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2424 | `0x1151ca1` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2425 | `0x1151caa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2426 | `0x1151caa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000626, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2427 | `0x1151caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bea, 4)` | Load value from memory address |
| 2428 | `0x1151caa` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2429 | `0x1151caa` | **PTRSUB** | `(unique, 0x10000626, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2430 | `0x1151caa` | **CAST** | `(unique, 0x10000bea, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2431 | `0x1151cbd` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2432 | `0x1151cc0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2433 | `0x1151cc3` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2434 | `0x1151ccc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2435 | `0x1151ccc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2436 | `0x1151ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bee, 4)` | Load value from memory address |
| 2437 | `0x1151ccc` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2438 | `0x1151ccc` | **PTRSUB** | `(unique, 0x100006a6, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2439 | `0x1151ccc` | **CAST** | `(unique, 0x10000bee, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2440 | `0x1151cdf` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2441 | `0x1151ce2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2442 | `0x1151ce5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2443 | `0x1151cee` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2444 | `0x1151cee` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000726, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2445 | `0x1151cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bf2, 4)` | Load value from memory address |
| 2446 | `0x1151cee` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2447 | `0x1151cee` | **PTRSUB** | `(unique, 0x10000726, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2448 | `0x1151cee` | **CAST** | `(unique, 0x10000bf2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2449 | `0x1151d01` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2450 | `0x1151d04` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2451 | `0x1151d07` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2452 | `0x1151d10` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2453 | `0x1151d10` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2454 | `0x1151d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bf6, 4)` | Load value from memory address |
| 2455 | `0x1151d10` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2456 | `0x1151d10` | **PTRSUB** | `(unique, 0x100007a6, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2457 | `0x1151d10` | **CAST** | `(unique, 0x10000bf6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2458 | `0x1151d23` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2459 | `0x1151d2b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2460 | `0x1151d31` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2461 | `0x1151d33` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2462 | `0x1151d37` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2463 | `0x1151d45` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2464 | `0x1151d48` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2465 | `0x1151d51` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2466 | `0x1151d51` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000826, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2467 | `0x1151d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfa, 4)` | Load value from memory address |
| 2468 | `0x1151d51` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2469 | `0x1151d51` | **PTRSUB** | `(unique, 0x10000826, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2470 | `0x1151d51` | **CAST** | `(unique, 0x10000bfa, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2471 | `0x1151d64` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2472 | `0x1152063` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2473 | `0x115206b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2474 | `0x115206e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2475 | `0x1152070` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2476 | `0x1152070` | **INT_2COMP** | `(unique, 0x10000335, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2477 | `0x1152072` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000335, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2478 | `0x1152078` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 2479 | `0x1152090` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2480 | `0x1152093` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2d, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2481 | `0x115209f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2482 | `0x115209f` | **PTRSUB** | `(unique, 0x100004ca, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2483 | `0x115209f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004ca, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2484 | `0x11520b2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2485 | `0x11520b5` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2486 | `0x11520b8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2487 | `0x11520c1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2488 | `0x11520c1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2489 | `0x11520c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bfe, 4)` | Load value from memory address |
| 2490 | `0x11520c1` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000c02, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2491 | `0x11520c1` | **PTRSUB** | `(unique, 0x1000054a, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2492 | `0x11520c1` | **CAST** | `(unique, 0x10000bfe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2493 | `0x11520c1` | **CAST** | `(unique, 0x10000c02, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2494 | `0x11520d4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2495 | `0x11520d7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2496 | `0x11520da` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2497 | `0x11520e3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2498 | `0x11520e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005ca, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2499 | `0x11520e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c06, 4)` | Load value from memory address |
| 2500 | `0x11520e3` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2501 | `0x11520e3` | **PTRSUB** | `(unique, 0x100005ca, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2502 | `0x11520e3` | **CAST** | `(unique, 0x10000c06, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2503 | `0x11520f6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2504 | `0x11520f9` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2505 | `0x11520fc` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2506 | `0x1152105` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2507 | `0x1152105` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000064a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2508 | `0x1152105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c0a, 4)` | Load value from memory address |
| 2509 | `0x1152105` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2510 | `0x1152105` | **PTRSUB** | `(unique, 0x1000064a, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2511 | `0x1152105` | **CAST** | `(unique, 0x10000c0a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2512 | `0x1152118` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2513 | `0x115211b` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x17, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2514 | `0x115211e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2515 | `0x1152127` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2516 | `0x1152127` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ca, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2517 | `0x1152127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c0e, 4)` | Load value from memory address |
| 2518 | `0x1152127` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2519 | `0x1152127` | **PTRSUB** | `(unique, 0x100006ca, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2520 | `0x1152127` | **CAST** | `(unique, 0x10000c0e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2521 | `0x115213a` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2522 | `0x115213d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2523 | `0x1152140` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2524 | `0x1152149` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2525 | `0x1152149` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000074a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2526 | `0x1152149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c12, 4)` | Load value from memory address |
| 2527 | `0x1152149` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2528 | `0x1152149` | **PTRSUB** | `(unique, 0x1000074a, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2529 | `0x1152149` | **CAST** | `(unique, 0x10000c12, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2530 | `0x115215c` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2531 | `0x115215f` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2532 | `0x1152162` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2533 | `0x115216b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2534 | `0x115216b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007ca, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2535 | `0x115216b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c16, 4)` | Load value from memory address |
| 2536 | `0x115216b` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2537 | `0x115216b` | **PTRSUB** | `(unique, 0x100007ca, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2538 | `0x115216b` | **CAST** | `(unique, 0x10000c16, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2539 | `0x115217e` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2540 | `0x1152186` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2541 | `0x115218b` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2542 | `0x115218d` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2543 | `0x1152191` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2544 | `0x115219f` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2545 | `0x11521a2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2546 | `0x11521ab` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2547 | `0x11521ab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000084a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2548 | `0x11521ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1a, 4)` | Load value from memory address |
| 2549 | `0x11521ab` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2550 | `0x11521ab` | **PTRSUB** | `(unique, 0x1000084a, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2551 | `0x11521ab` | **CAST** | `(unique, 0x10000c1a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2552 | `0x11521be` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2553 | `0x11521dd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2554 | `0x11521e5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2555 | `0x11521e8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2556 | `0x11521ea` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2557 | `0x11521ea` | **INT_2COMP** | `(unique, 0x10000345, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2558 | `0x11521ec` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2559 | `0x11521f1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 2560 | `0x1152209` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2561 | `0x115220c` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2562 | `0x1152218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2563 | `0x1152218` | **PTRSUB** | `(unique, 0x100004aa, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2564 | `0x1152218` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004aa, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2565 | `0x115222b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2566 | `0x115222e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2567 | `0x1152231` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2568 | `0x115223a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2569 | `0x115223a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000052a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2570 | `0x115223a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c1e, 4)` | Load value from memory address |
| 2571 | `0x115223a` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x10000c22, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2572 | `0x115223a` | **PTRSUB** | `(unique, 0x1000052a, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2573 | `0x115223a` | **CAST** | `(unique, 0x10000c1e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2574 | `0x115223a` | **CAST** | `(unique, 0x10000c22, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2575 | `0x115224d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2576 | `0x1152250` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2577 | `0x1152253` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2578 | `0x115225c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2579 | `0x115225c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2580 | `0x115225c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c26, 4)` | Load value from memory address |
| 2581 | `0x115225c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2582 | `0x115225c` | **PTRSUB** | `(unique, 0x100005aa, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2583 | `0x115225c` | **CAST** | `(unique, 0x10000c26, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2584 | `0x115226f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2585 | `0x1152272` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2586 | `0x1152275` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2587 | `0x115227e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2588 | `0x115227e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000062a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2589 | `0x115227e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c2a, 4)` | Load value from memory address |
| 2590 | `0x115227e` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2591 | `0x115227e` | **PTRSUB** | `(unique, 0x1000062a, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2592 | `0x115227e` | **CAST** | `(unique, 0x10000c2a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2593 | `0x1152291` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2594 | `0x1152294` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2595 | `0x1152297` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2596 | `0x11522a0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2597 | `0x11522a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2598 | `0x11522a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c2e, 4)` | Load value from memory address |
| 2599 | `0x11522a0` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2600 | `0x11522a0` | **PTRSUB** | `(unique, 0x100006aa, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2601 | `0x11522a0` | **CAST** | `(unique, 0x10000c2e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2602 | `0x11522b3` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2603 | `0x11522b6` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x35, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2604 | `0x11522b9` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2605 | `0x11522c2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2606 | `0x11522c2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000072a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2607 | `0x11522c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c32, 4)` | Load value from memory address |
| 2608 | `0x11522c2` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2609 | `0x11522c2` | **PTRSUB** | `(unique, 0x1000072a, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2610 | `0x11522c2` | **CAST** | `(unique, 0x10000c32, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2611 | `0x11522d5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2612 | `0x11522d8` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2613 | `0x11522db` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2614 | `0x11522e4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2615 | `0x11522e4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007aa, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2616 | `0x11522e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c36, 4)` | Load value from memory address |
| 2617 | `0x11522e4` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2618 | `0x11522e4` | **PTRSUB** | `(unique, 0x100007aa, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2619 | `0x11522e4` | **CAST** | `(unique, 0x10000c36, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2620 | `0x11522f7` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2621 | `0x11522ff` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2622 | `0x1152305` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2623 | `0x1152307` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2624 | `0x115230b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x48c00, 4)` | Bitwise OR |
| | | | | | |
| 2625 | `0x1152319` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2626 | `0x115231c` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2627 | `0x1152325` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2628 | `0x1152325` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000082a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2629 | `0x1152325` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3a, 4)` | Load value from memory address |
| 2630 | `0x1152325` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2631 | `0x1152325` | **PTRSUB** | `(unique, 0x1000082a, 4)` | `(const, 0x0, 4), (const, 0x149edf8, 4)` | Pointer subtraction or struct field offset access |
| 2632 | `0x1152325` | **CAST** | `(unique, 0x10000c3a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2633 | `0x1152338` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2634 | `0x1152637` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2635 | `0x115263f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2636 | `0x1152642` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2637 | `0x1152644` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2638 | `0x1152644` | **INT_2COMP** | `(unique, 0x10000375, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 2639 | `0x1152646` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000375, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2640 | `0x115264c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 2641 | `0x1152664` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2642 | `0x1152667` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2643 | `0x1152673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2644 | `0x1152673` | **PTRSUB** | `(unique, 0x100004c6, 4)` | `(const, 0x0, 4), (const, 0x149e6f8, 4)` | Pointer subtraction or struct field offset access |
| 2645 | `0x1152673` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100004c6, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2646 | `0x1152686` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2647 | `0x1152689` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2648 | `0x115268c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2649 | `0x1152695` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2650 | `0x1152695` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000546, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2651 | `0x1152695` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c3e, 4)` | Load value from memory address |
| 2652 | `0x1152695` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000c42, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2653 | `0x1152695` | **PTRSUB** | `(unique, 0x10000546, 4)` | `(const, 0x0, 4), (const, 0x149e7f8, 4)` | Pointer subtraction or struct field offset access |
| 2654 | `0x1152695` | **CAST** | `(unique, 0x10000c3e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| 2655 | `0x1152695` | **CAST** | `(unique, 0x10000c42, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2656 | `0x11526a8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2657 | `0x11526ab` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x29, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2658 | `0x11526ae` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2659 | `0x11526b7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2660 | `0x11526b7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005c6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2661 | `0x11526b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c46, 4)` | Load value from memory address |
| 2662 | `0x11526b7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2663 | `0x11526b7` | **PTRSUB** | `(unique, 0x100005c6, 4)` | `(const, 0x0, 4), (const, 0x149e8f8, 4)` | Pointer subtraction or struct field offset access |
| 2664 | `0x11526b7` | **CAST** | `(unique, 0x10000c46, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2665 | `0x11526ca` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2666 | `0x11526cd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2667 | `0x11526d0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2668 | `0x11526d9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2669 | `0x11526d9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000646, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2670 | `0x11526d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c4a, 4)` | Load value from memory address |
| 2671 | `0x11526d9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2672 | `0x11526d9` | **PTRSUB** | `(unique, 0x10000646, 4)` | `(const, 0x0, 4), (const, 0x149e9f8, 4)` | Pointer subtraction or struct field offset access |
| 2673 | `0x11526d9` | **CAST** | `(unique, 0x10000c4a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2674 | `0x11526ec` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2675 | `0x11526ef` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2676 | `0x11526f2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2677 | `0x11526fb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 2678 | `0x11526fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006c6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2679 | `0x11526fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c4e, 4)` | Load value from memory address |
| 2680 | `0x11526fb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2681 | `0x11526fb` | **PTRSUB** | `(unique, 0x100006c6, 4)` | `(const, 0x0, 4), (const, 0x149eaf8, 4)` | Pointer subtraction or struct field offset access |
| 2682 | `0x11526fb` | **CAST** | `(unique, 0x10000c4e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2683 | `0x115270e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2684 | `0x1152711` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2685 | `0x1152714` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2686 | `0x115271d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 2687 | `0x115271d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000746, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2688 | `0x115271d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c52, 4)` | Load value from memory address |
| 2689 | `0x115271d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2690 | `0x115271d` | **PTRSUB** | `(unique, 0x10000746, 4)` | `(const, 0x0, 4), (const, 0x149ebf8, 4)` | Pointer subtraction or struct field offset access |
| 2691 | `0x115271d` | **CAST** | `(unique, 0x10000c52, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2692 | `0x1152730` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2693 | `0x1152733` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2694 | `0x1152736` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 2695 | `0x115273f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 2696 | `0x115273f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100007c6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2697 | `0x115273f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000c56, 4)` | Load value from memory address |
| 2698 | `0x115273f` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 2699 | `0x115273f` | **PTRSUB** | `(unique, 0x100007c6, 4)` | `(const, 0x0, 4), (const, 0x149ecf8, 4)` | Pointer subtraction or struct field offset access |
| 2700 | `0x115273f` | **CAST** | `(unique, 0x10000c56, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2701 | `0x1152752` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2702 | `0x115275a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 2703 | `0x1152760` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2704 | `0x1152762` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2705 | `0x1152766` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x48c00, 4)` | Bitwise OR |

---

[Next part →](pcode_5.md)