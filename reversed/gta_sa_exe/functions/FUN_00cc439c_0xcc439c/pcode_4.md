_Part 4 of 4_ | [Previous part](pcode_3.md)

---

| 2136 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 2137 | `0xcc70fb` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 2138 | `0xcc70fb` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 2139 | `0xcc70fb` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 2140 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 2141 | `0xcc70fb` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 2142 | `0xcc70fb` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2143 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 2144 | `0xcc70fb` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 2145 | `0xcc70fb` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 2146 | `0xcc70fb` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 2147 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 2148 | `0xcc70fb` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 2149 | `0xcc70fb` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 2150 | `0xcc70fb` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 2151 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 2152 | `0xcc70fb` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 2153 | `0xcc70fb` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 2154 | `0xcc70fb` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 2155 | `0xcc70fb` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 2156 | `0xcc70fb` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 2157 | `0xcc70fb` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 2158 | `0xcc70fb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 2159 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100009f7, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2160 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 2161 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 2162 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x202, 1)` | `(register, 0x202, 1), (register, 0x202, 1)` | SSA phi-node: merge values from multiple contro... |
| 2163 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1)` | SSA phi-node: merge values from multiple contro... |
| 2164 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 2165 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x207, 1)` | `(register, 0x207, 1), (register, 0x207, 1)` | SSA phi-node: merge values from multiple contro... |
| 2166 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1)` | SSA phi-node: merge values from multiple contro... |
| 2167 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1)` | SSA phi-node: merge values from multiple contro... |
| 2168 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x20a, 1)` | `(register, 0x20a, 1), (register, 0x20a, 1)` | SSA phi-node: merge values from multiple contro... |
| 2169 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 2170 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1)` | SSA phi-node: merge values from multiple contro... |
| 2171 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1)` | SSA phi-node: merge values from multiple contro... |
| 2172 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1)` | SSA phi-node: merge values from multiple contro... |
| 2173 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1)` | SSA phi-node: merge values from multiple contro... |
| 2174 | `0xcc70fb` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1)` | SSA phi-node: merge values from multiple contro... |
| 2175 | `0xcc70fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2176 | `0xcc70fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2177 | `0xcc70fb` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2178 | `0xcc70fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 2179 | `0xcc70ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2180 | `0xcc70ff` | **INT_AND** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 2181 | `0xcc7102` | **CBRANCH** | `` | `(ram, 0xcc7109, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2182 | `0xcc7104` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2183 | `0xcc7109` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2184 | `0xcc710e` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2185 | `0xcc710e` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 2186 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2187 | `0xcc710e` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 2188 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2189 | `0xcc710e` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 2190 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2191 | `0xcc710e` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 2192 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2193 | `0xcc710e` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 2194 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2195 | `0xcc710e` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 2196 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2197 | `0xcc710e` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 2198 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2199 | `0xcc710e` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 2200 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2201 | `0xcc710e` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 2202 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2203 | `0xcc710e` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 2204 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2205 | `0xcc710e` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 2206 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2207 | `0xcc710e` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 2208 | `0xcc710e` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2209 | `0xcc710f` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 2210 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 2211 | `0xcc7110` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 2212 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 2213 | `0xcc7110` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 2214 | `0xcc7110` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 2215 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 2216 | `0xcc7110` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 2217 | `0xcc7110` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 2218 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 2219 | `0xcc7110` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 2220 | `0xcc7110` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 2221 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 2222 | `0xcc7110` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 2223 | `0xcc7110` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 2224 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 2225 | `0xcc7110` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 2226 | `0xcc7110` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 2227 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 2228 | `0xcc7110` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 2229 | `0xcc7110` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 2230 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 2231 | `0xcc7110` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 2232 | `0xcc7110` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 2233 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 2234 | `0xcc7110` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 2235 | `0xcc7110` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 2236 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 2237 | `0xcc7110` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 2238 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(register, 0x214, 1)` | Zero-extend integer to a larger bit-width |
| 2239 | `0xcc7110` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 2240 | `0xcc7110` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 2241 | `0xcc7110` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(register, 0x211, 1)` | Zero-extend integer to a larger bit-width |
| 2242 | `0xcc7110` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 2243 | `0xcc7110` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 2244 | `0xcc7110` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 2245 | `0xcc7114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x5db529a...` | Store value to memory address |
| 2246 | `0xcc7114` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2247 | `0xcc711c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x47, 4)` | Store value to memory address |
| 2248 | `0xcc711c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 2249 | `0xcc711c` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2250 | `0xcc7124` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x4, 4)` | Store value to memory address |
| 2251 | `0xcc7124` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2252 | `0xcc7128` | **COPY** | `(register, 0x4, 4)` | `(const, 0xcc70b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2253 | `0xcc712d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 2254 | `0xcc712d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2255 | `0xcc712d` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2256 | `0xcc7132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 2257 | `0xcc7132` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2258 | `0xcc7137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2259 | `0xcc7137` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2260 | `0xcc7139` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 2261 | `0xcc7139` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 2262 | `0xcc7139` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 2263 | `0xcc7139` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2264 | `0xcc713d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2265 | `0xcc7140` | **LOAD** | `(unique, 0x1000098f, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 2266 | `0xcc7140` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 2267 | `0xcc7140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ced, 4), (unique, 0xa2...` | Store value to memory address |
| 2268 | `0xcc7140` | **LOAD** | `(unique, 0x10000993, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 2269 | `0xcc7140` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2270 | `0xcc7140` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2271 | `0xcc7140` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x1000098f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2272 | `0xcc7140` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x10000993, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2273 | `0xcc7140` | **CAST** | `(unique, 0x10000ced, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2274 | `0xcc7146` | **CBRANCH** | `` | `(ram, 0xcc7137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2275 | `0xcc714a` | **LOAD** | `(unique, 0x10000997, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 2276 | `0xcc714a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 2277 | `0xcc714a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000cf1, 4), (unique, 0xa1...` | Store value to memory address |
| 2278 | `0xcc714a` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2279 | `0xcc714a` | **SUBPIECE** | `(unique, 0xa100, 1)` | `(unique, 0x10000997, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2280 | `0xcc714a` | **CAST** | `(unique, 0x10000cf1, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2281 | `0xcc714f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 2282 | `0xcc7153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 2283 | `0xcc7153` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2284 | `0xcc7157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 2285 | `0xcc7157` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2286 | `0xcc7161` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 2287 | `0xcc716b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2288 | `0xcc716f` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2289 | `0xcc716f` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 2290 | `0xcc716f` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2291 | `0xcc716f` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 2292 | `0xcc716f` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2293 | `0xcc7170` | **INT_EQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer equality comparison (==) |
| 2294 | `0xcc7170` | **CBRANCH** | `` | `(ram, 0xcc7184, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2295 | `0xcc7172` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2296 | `0xcc7172` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000629, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2297 | `0xcc7172` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x10000c...` | Store value to memory address |
| 2298 | `0xcc7172` | **PTRSUB** | `(unique, 0x10000629, 4)` | `(const, 0x0, 4), (const, 0xc3841e, 4)` | Pointer subtraction or struct field offset access |
| 2299 | `0xcc7172` | **CAST** | `(unique, 0x10000cf5, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2300 | `0xcc7179` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2301 | `0xcc7179` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8e8c3, 4)` | Integer addition |
| 2302 | `0xcc7179` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 2303 | `0xcc717c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 2304 | `0xcc7184` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2305 | `0xcc7184` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000062d, 4), (unique, 0xa300, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2306 | `0xcc7184` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x10000c...` | Store value to memory address |
| 2307 | `0xcc7184` | **PTRSUB** | `(unique, 0x1000062d, 4)` | `(const, 0x0, 4), (const, 0xcb6d33, 4)` | Pointer subtraction or struct field offset access |
| 2308 | `0xcc7184` | **CAST** | `(unique, 0x10000cf9, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2309 | `0xcc718b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 2310 | `0xcc718b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffc3, 4)` | Integer addition |
| 2311 | `0xcc718b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 2312 | `0xcc718e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LEFT** | Left bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **RETURN** | Return from current function |