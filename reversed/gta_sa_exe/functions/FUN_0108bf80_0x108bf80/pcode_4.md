_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2082 | `0x108edd9` | **CAST** | `(unique, 0x100007b4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2083 | `0x108edee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000380, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x108edee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b8, 4)` | Load value from memory address |
| 2085 | `0x108edee` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2086 | `0x108edee` | **PTRSUB** | `(unique, 0x10000380, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 2087 | `0x108edee` | **CAST** | `(unique, 0x100007b8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2088 | `0x108edfa` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100007bc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2089 | `0x108edfa` | **CAST** | `(unique, 0x100007bc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2090 | `0x108ee06` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2091 | `0x108ee17` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2092 | `0x108ee26` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2093 | `0x108ee38` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2094 | `0x108ee38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c0, 4)` | Load value from memory address |
| 2095 | `0x108ee38` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2096 | `0x108ee38` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 2097 | `0x108ee38` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2098 | `0x108ee4d` | **INT_ADD** | `(unique, 0x100007c8, 4)` | `(unique, 0x100007c4, 4), (register, 0x4, 4)` | Integer addition |
| 2099 | `0x108ee4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2100 | `0x108ee4d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2101 | `0x108ee4d` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 2102 | `0x108ee4d` | **CAST** | `(unique, 0x100007c4, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| 2103 | `0x108ee4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2104 | `0x108ee59` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007cc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2105 | `0x108ee59` | **CAST** | `(unique, 0x100007cc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2106 | `0x108ee65` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2107 | `0x108ee77` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2108 | `0x108ee8e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2109 | `0x108ee8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d0, 4)` | Load value from memory address |
| 2110 | `0x108ee8e` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2111 | `0x108ee8e` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 2112 | `0x108ee8e` | **CAST** | `(unique, 0x100007d0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2113 | `0x108eea3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x108eea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007d4, 4)` | Load value from memory address |
| 2115 | `0x108eea3` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2116 | `0x108eea3` | **PTRSUB** | `(unique, 0x10000400, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 2117 | `0x108eea3` | **CAST** | `(unique, 0x100007d4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2118 | `0x108eeb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2119 | `0x108eeb2` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2120 | `0x108eebd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2121 | `0x108eebd` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2122 | `0x108eebd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2123 | `0x108eec6` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100007d8, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2124 | `0x108eec6` | **CAST** | `(unique, 0x100007d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2125 | `0x108eed2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2126 | `0x108eee4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2127 | `0x108eef3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2128 | `0x108eef9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x10000000, 4)` | Integer multiplication |
| | | | | | |
| 2129 | `0x108eefc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 2130 | `0x108ef04` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2131 | `0x108ef0d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000084, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2132 | `0x108ef0d` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0x153e828, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2133 | `0x108ef16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007dc, 4)` | Load value from memory address |
| 2134 | `0x108ef16` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2135 | `0x108ef16` | **CAST** | `(unique, 0x100007dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2136 | `0x108ef27` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2137 | `0x108ef27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e0, 4)` | Load value from memory address |
| 2138 | `0x108ef27` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2139 | `0x108ef27` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0x153ea28, 4)` | Pointer subtraction or struct field offset access |
| 2140 | `0x108ef27` | **CAST** | `(unique, 0x100007e0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2141 | `0x108ef33` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2142 | `0x108ef3f` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2143 | `0x108ef51` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2144 | `0x108ef68` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000284, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x108ef68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e4, 4)` | Load value from memory address |
| 2146 | `0x108ef68` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2147 | `0x108ef68` | **PTRSUB** | `(unique, 0x10000284, 4)` | `(const, 0x0, 4), (const, 0x153ec28, 4)` | Pointer subtraction or struct field offset access |
| 2148 | `0x108ef68` | **CAST** | `(unique, 0x100007e4, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2149 | `0x108ef7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000384, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2150 | `0x108ef7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e8, 4)` | Load value from memory address |
| 2151 | `0x108ef7d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2152 | `0x108ef7d` | **PTRSUB** | `(unique, 0x10000384, 4)` | `(const, 0x0, 4), (const, 0x153ee28, 4)` | Pointer subtraction or struct field offset access |
| 2153 | `0x108ef7d` | **CAST** | `(unique, 0x100007e8, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2154 | `0x108ef89` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100007ec, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2155 | `0x108ef89` | **CAST** | `(unique, 0x100007ec, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2156 | `0x108ef95` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2157 | `0x108efa6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2158 | `0x108efb5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2159 | `0x108efc7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2160 | `0x108efc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f0, 4)` | Load value from memory address |
| 2161 | `0x108efc7` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2162 | `0x108efc7` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0x153e928, 4)` | Pointer subtraction or struct field offset access |
| 2163 | `0x108efc7` | **CAST** | `(unique, 0x100007f0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2164 | `0x108efdc` | **INT_ADD** | `(unique, 0x100007f8, 4)` | `(unique, 0x100007f4, 4), (register, 0x4, 4)` | Integer addition |
| 2165 | `0x108efdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2166 | `0x108efdc` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2167 | `0x108efdc` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x153eb28, 4)` | Pointer subtraction or struct field offset access |
| 2168 | `0x108efdc` | **CAST** | `(unique, 0x100007f4, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| 2169 | `0x108efdc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2170 | `0x108efe8` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100007fc, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 2171 | `0x108efe8` | **CAST** | `(unique, 0x100007fc, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2172 | `0x108eff4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2173 | `0x108f006` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Bitwise AND |
| | | | | | |
| 2174 | `0x108f01d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000304, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2175 | `0x108f01d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000800, 4)` | Load value from memory address |
| 2176 | `0x108f01d` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2177 | `0x108f01d` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0x153ed28, 4)` | Pointer subtraction or struct field offset access |
| 2178 | `0x108f01d` | **CAST** | `(unique, 0x10000800, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2179 | `0x108f032` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2180 | `0x108f032` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000804, 4)` | Load value from memory address |
| 2181 | `0x108f032` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 2182 | `0x108f032` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(const, 0x0, 4), (const, 0x153ef28, 4)` | Pointer subtraction or struct field offset access |
| 2183 | `0x108f032` | **CAST** | `(unique, 0x10000804, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2184 | `0x108f03b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x108f03b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2186 | `0x108f03e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2187 | `0x108f044` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20000000, 4)` | Integer multiplication |
| | | | | | |
| 2188 | `0x108f047` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 2189 | `0x108f04f` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2190 | `0x108f055` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20000000, 4)` | Integer multiplication |
| | | | | | |
| 2191 | `0x108f058` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 2192 | `0x108f060` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2193 | `0x108f062` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2194 | `0x108f065` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x55555555, 4)` | Bitwise AND |
| | | | | | |
| 2195 | `0x108f073` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2196 | `0x108f082` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 2197 | `0x108f084` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2198 | `0x108f08d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2199 | `0x108f090` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2200 | `0x108f093` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| | | | | | |
| 2201 | `0x108f0a1` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2202 | `0x108f0b0` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 2203 | `0x108f0b3` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2204 | `0x108f0bc` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2205 | `0x108f0bf` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2206 | `0x108f0c2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x33333333, 4)` | Bitwise AND |
| | | | | | |
| 2207 | `0x108f0d0` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2208 | `0x108f0df` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 2209 | `0x108f0e2` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2210 | `0x108f0eb` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2211 | `0x108f0ee` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2212 | `0x108f0f1` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 2213 | `0x108f0ff` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2214 | `0x108f10e` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 2215 | `0x108f111` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2216 | `0x108f11a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2217 | `0x108f11d` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2218 | `0x108f120` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf0f0f0f, 4)` | Bitwise AND |
| | | | | | |
| 2219 | `0x108f12e` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2220 | `0x108f13d` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 2221 | `0x108f140` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 2222 | `0x108f14c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 2223 | `0x108f154` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 2224 | `0x108f154` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2225 | `0x108f173` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |