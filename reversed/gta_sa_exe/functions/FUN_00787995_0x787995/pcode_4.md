_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2092 | `0x788744` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2093 | `0x788746` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 2094 | `0x788749` | **INT_ADD** | `(unique, 0x10000b58, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 2095 | `0x788749` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2096 | `0x78874c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 2097 | `0x78874c` | **INT_ADD** | `(unique, 0x10000b5c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2098 | `0x78874c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2099 | `0x788751` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 2100 | `0x788751` | **COPY** | `(unique, 0x1000090c, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 2101 | `0x788751` | **COPY** | `(unique, 0x10000974, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2102 | `0x788754` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2103 | `0x788754` | **CBRANCH** | `` | `(ram, 0x788756, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2104 | `0x788754` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 2105 | `0x788754` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2106 | `0x788754` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 2107 | `0x788754` | **BRANCH** | `` | `(ram, 0x788754, 1)` | Unconditional jump to target address |
| 2108 | `0x788754` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2109 | `0x788754` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000090c, 4), (unique, 0x10000910, 4)` | SSA phi-node: merge values from multiple contro... |
| 2110 | `0x788754` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000974, 4), (unique, 0x10000978, 4)` | SSA phi-node: merge values from multiple contro... |
| 2111 | `0x788754` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2112 | `0x788754` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x788754` | **COPY** | `(unique, 0x10000910, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 2114 | `0x788754` | **COPY** | `(unique, 0x10000978, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2115 | `0x788758` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2116 | `0x788758` | **COPY** | `(unique, 0x100008e4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 2117 | `0x788758` | **COPY** | `(unique, 0x1000094c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2118 | `0x78875b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2119 | `0x78875b` | **CBRANCH** | `` | `(ram, 0x78875d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2120 | `0x78875b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2121 | `0x78875b` | **INT_ADD** | `(unique, 0x10000b64, 4)` | `(unique, 0x10000b60, 4), (const, 0x1, 4)` | Integer addition |
| 2122 | `0x78875b` | **INT_ADD** | `(unique, 0x10000b6c, 4)` | `(unique, 0x10000b68, 4), (const, 0x1, 4)` | Integer addition |
| 2123 | `0x78875b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b70, 4)` | Load value from memory address |
| 2124 | `0x78875b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000b74, 4), (unique, 0x12...` | Store value to memory address |
| 2125 | `0x78875b` | **BRANCH** | `` | `(ram, 0x78875b, 1)` | Unconditional jump to target address |
| 2126 | `0x78875b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2127 | `0x78875b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008e4, 4), (unique, 0x100008e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2128 | `0x78875b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000094c, 4), (unique, 0x10000950, 4)` | SSA phi-node: merge values from multiple contro... |
| 2129 | `0x78875b` | **COPY** | `(unique, 0x100008e8, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 2130 | `0x78875b` | **COPY** | `(unique, 0x10000950, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 2131 | `0x78875b` | **CAST** | `(unique, 0x10000b60, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 2132 | `0x78875b` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000b64, 4)` | Type cast without changing bit representation |
| 2133 | `0x78875b` | **CAST** | `(unique, 0x10000b68, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2134 | `0x78875b` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000b6c, 4)` | Type cast without changing bit representation |
| 2135 | `0x78875b` | **CAST** | `(unique, 0x10000b70, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 2136 | `0x78875b` | **CAST** | `(unique, 0x10000b74, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2137 | `0x78875d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2138 | `0x78875d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2139 | `0x788760` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2140 | `0x788760` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2141 | `0x788765` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 2142 | `0x788767` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 2143 | `0x788767` | **INT_ADD** | `(unique, 0x10000b78, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2144 | `0x788767` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2145 | `0x78876a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 2146 | `0x78876a` | **INT_ADD** | `(unique, 0x10000b7c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2147 | `0x78876a` | **COPY** | `(unique, 0x100008d4, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 2148 | `0x78876a` | **COPY** | `(unique, 0x1000093c, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 2149 | `0x78876a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2150 | `0x78876d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2151 | `0x78876d` | **CBRANCH** | `` | `(ram, 0x78876f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 2152 | `0x78876d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2153 | `0x78876d` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2154 | `0x78876d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 2155 | `0x78876d` | **BRANCH** | `` | `(ram, 0x78876d, 1)` | Unconditional jump to target address |
| 2156 | `0x78876d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2157 | `0x78876d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100008d4, 4), (unique, 0x100008d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 2158 | `0x78876d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000093c, 4), (unique, 0x10000940, 4)` | SSA phi-node: merge values from multiple contro... |
| 2159 | `0x78876d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2160 | `0x78876d` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2161 | `0x78876d` | **COPY** | `(unique, 0x100008d8, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 2162 | `0x78876d` | **COPY** | `(unique, 0x10000940, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2163 | `0x78876f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2164 | `0x78876f` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Integer subtraction |
| 2165 | `0x78876f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2166 | `0x78876f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2167 | `0x788772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2168 | `0x788772` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2169 | `0x788775` | **INT_MULT** | `(unique, 0x100004c6, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 2170 | `0x78877b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2171 | `0x78877b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000046e, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0x78877b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2173 | `0x78877e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2174 | `0x78877e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2175 | `0x788788` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 2176 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100008a3, 4), (stack, 0xffffffffffffffa4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2177 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100008a7, 4), (stack, 0xffffffffffffffa8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2178 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100008ab, 4), (stack, 0xffffffffffffffac, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2179 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100008af, 4), (stack, 0xffffffffffffffb0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2180 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100008b3, 4), (stack, 0xffffffffffffffb4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2181 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100008b7, 4), (stack, 0xffffffffffffffb8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 2182 | `0x788788` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2183 | `0x78878d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Integer addition |
| 2184 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2185 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2186 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 2187 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2188 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2189 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 2190 | `0x78878d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2191 | `0x788793` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2192 | `0x788796` | **CBRANCH** | `` | `(ram, 0x7879d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2193 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2194 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2195 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2196 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2197 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2198 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2199 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2200 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2201 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2202 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2203 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 2204 | `0x78879e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2205 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2206 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2207 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2208 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2209 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2210 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2211 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2212 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2213 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2214 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2215 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 2216 | `0x7887a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |