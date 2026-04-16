_Part 20 of 24_ | [Previous part](pcode_19.md) | [Next part](pcode_21.md)

---

| | | | | | |
| 17155 | `0x6bbd27` | **FLOAT_ADD** | `(unique, 0x10001689, 4)` | `(unique, 0x1000169d, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 17156 | `0x6bbd2d` | **LOAD** | `(unique, 0x1000426a, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17157 | `0x6bbd2d` | **MULTIEQUAL** | `(unique, 0x1000168d, 4)` | `(unique, 0x1000169d, 4), (unique, 0x10001689, 4)` | SSA phi-node: merge values from multiple contro... |
| 17158 | `0x6bbd2d` | **FLOAT_ADD** | `(unique, 0x10001691, 4)` | `(unique, 0x1000168d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 17159 | `0x6bbd2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17160 | `0x6bbd2d` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000426a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17161 | `0x6bbd33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100042...` | Store value to memory address |
| 17162 | `0x6bbd33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17163 | `0x6bbd33` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17164 | `0x6bbd33` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17165 | `0x6bbd33` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17166 | `0x6bbd33` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17167 | `0x6bbd33` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17168 | `0x6bbd33` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17169 | `0x6bbd33` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17170 | `0x6bbd33` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17171 | `0x6bbd33` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17172 | `0x6bbd33` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17173 | `0x6bbd33` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17174 | `0x6bbd33` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17175 | `0x6bbd33` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17176 | `0x6bbd33` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17177 | `0x6bbd33` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17178 | `0x6bbd33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4f, 4)` | Indirect effect: value implicitly modified thro... |
| 17179 | `0x6bbd33` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17180 | `0x6bbd33` | **CAST** | `(unique, 0x1000426e, 4)` | `(unique, 0x10001691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17181 | `0x6bbd41` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x459c4000, 4), (unique, 0x10001691, 4)` | Floating-point less-than |
| | | | | | |
| 17182 | `0x6bbd44` | **CBRANCH** | `` | `(ram, 0x6bbd78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17183 | `0x6bbd46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17184 | `0x6bbd46` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17185 | `0x6bbd4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17186 | `0x6bbd53` | **INT_ADD** | `(unique, 0x10004272, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 17187 | `0x6bbd53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17188 | `0x6bbd53` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 17189 | `0x6bbd53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17190 | `0x6bbd53` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17191 | `0x6bbd53` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17192 | `0x6bbd53` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17193 | `0x6bbd53` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17194 | `0x6bbd53` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17195 | `0x6bbd53` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17196 | `0x6bbd53` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17197 | `0x6bbd53` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17198 | `0x6bbd53` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17199 | `0x6bbd53` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17200 | `0x6bbd53` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17201 | `0x6bbd53` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17202 | `0x6bbd53` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17203 | `0x6bbd53` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17204 | `0x6bbd53` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17205 | `0x6bbd53` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17206 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17207 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17208 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17209 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17210 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17211 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17212 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17213 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17214 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17215 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17216 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17217 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17218 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17219 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17220 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17221 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17222 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17223 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17224 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17225 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17226 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17227 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17228 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17229 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17230 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17231 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17232 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17233 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17234 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17235 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17236 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17237 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17238 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17239 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17240 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17241 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17242 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17243 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17244 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17245 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17246 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17247 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17248 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17249 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17250 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17251 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17252 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17253 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17254 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17255 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17256 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17257 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17258 | `0x6bbd53` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17259 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17260 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17261 | `0x6bbd53` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa89, 4)` | Indirect effect: value implicitly modified thro... |
| 17262 | `0x6bbd53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10004272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17263 | `0x6bbd59` | **BRANCH** | `` | `(ram, 0x6bbd78, 1)` | Unconditional jump to target address |
| | | | | | |
| 17264 | `0x6bbd5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17265 | `0x6bbd5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17266 | `0x6bbd63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17267 | `0x6bbd65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 17268 | `0x6bbd65` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17269 | `0x6bbd65` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17270 | `0x6bbd65` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17271 | `0x6bbd65` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17272 | `0x6bbd65` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17273 | `0x6bbd65` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17274 | `0x6bbd65` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17275 | `0x6bbd65` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17276 | `0x6bbd65` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17277 | `0x6bbd65` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17278 | `0x6bbd65` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17279 | `0x6bbd65` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17280 | `0x6bbd65` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17281 | `0x6bbd65` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17282 | `0x6bbd65` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17283 | `0x6bbd65` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17284 | `0x6bbd65` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d5, 4)` | Indirect effect: value implicitly modified thro... |
| 17285 | `0x6bbd65` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1ef, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17286 | `0x6bbd6b` | **CBRANCH** | `` | `(ram, 0x6bbd78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17287 | `0x6bbd6d` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| 17288 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17289 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17290 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17291 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17292 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17293 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17294 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17295 | `0x6bbd6d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17296 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17297 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17298 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17299 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17300 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17301 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17302 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17303 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17304 | `0x6bbd6d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17305 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17306 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17307 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17308 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17309 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17310 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17311 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17312 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17313 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17314 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17315 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17316 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17317 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17318 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17319 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17320 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17321 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17322 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17323 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17324 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17325 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17326 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17327 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17328 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17329 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17330 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17331 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17332 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17333 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17334 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17335 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17336 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17337 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17338 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17339 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17340 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17341 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17342 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17343 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17344 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17345 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17346 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17347 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17348 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17349 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17350 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17351 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17352 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17353 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17354 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17355 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17356 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17357 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17358 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17359 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| 17360 | `0x6bbd6d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17361 | `0x6bbd72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 17362 | `0x6bbd72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17363 | `0x6bbd72` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17364 | `0x6bbd72` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17365 | `0x6bbd72` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17366 | `0x6bbd72` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17367 | `0x6bbd72` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17368 | `0x6bbd72` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17369 | `0x6bbd72` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17370 | `0x6bbd72` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17371 | `0x6bbd72` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17372 | `0x6bbd72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17373 | `0x6bbd72` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17374 | `0x6bbd72` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17375 | `0x6bbd72` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17376 | `0x6bbd72` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17377 | `0x6bbd72` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17378 | `0x6bbd72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20dc, 4)` | Indirect effect: value implicitly modified thro... |
| 17379 | `0x6bbd72` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17380 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 17381 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 17382 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17383 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 17384 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 17385 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 17386 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 17387 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 17388 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 17389 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17390 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 17391 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 17392 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17393 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 17394 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17395 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 17396 | `0x6bbd78` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 17397 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17398 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17399 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17400 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17401 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17402 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17403 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17404 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17405 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17406 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17407 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17408 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17409 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17410 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17411 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17412 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17413 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17414 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17415 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffec8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 17416 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17417 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17418 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17419 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17420 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17421 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17422 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17423 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17424 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17425 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17426 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17427 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17428 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17429 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17430 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17431 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17432 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17433 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 17434 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17435 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17436 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17437 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17438 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17439 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17440 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17441 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17442 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17443 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17444 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17445 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17446 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 17447 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 17448 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17449 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17450 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17451 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17452 | `0x6bbd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17453 | `0x6bbd7a` | **CALL** | `` | `(ram, 0x6d1340, 8)` | Direct function call |
| 17454 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17455 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17456 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17457 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17458 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17459 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17460 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17461 | `0x6bbd7a` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17462 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17463 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17464 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17465 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17466 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17467 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17468 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17469 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17470 | `0x6bbd7a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17471 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17472 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17473 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17474 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17475 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17476 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17477 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17478 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17479 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17480 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17481 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17482 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17483 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17484 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17485 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17486 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17487 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17488 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17489 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17490 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17491 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17492 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17493 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17494 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17495 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17496 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17497 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17498 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17499 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17500 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17501 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17502 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17503 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17504 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17505 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17506 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17507 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17508 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17509 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17510 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17511 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17512 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17513 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17514 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17515 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17516 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17517 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17518 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17519 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17520 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17521 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17522 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17523 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17524 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17525 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| 17526 | `0x6bbd7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17527 | `0x6bbd7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17528 | `0x6bbd7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17529 | `0x6bbd82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17530 | `0x6bbd82` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17531 | `0x6bbd85` | **PTRADD** | `(unique, 0x10004276, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17532 | `0x6bbd85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10004276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17533 | `0x6bbd88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17534 | `0x6bbd8a` | **INT_ADD** | `(unique, 0x1000427e, 4)` | `(unique, 0x1000427a, 4), (const, 0x683, 4)` | Integer addition |
| 17535 | `0x6bbd8a` | **CAST** | `(unique, 0x1000427a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17536 | `0x6bbd8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000427e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17537 | `0x6bbd92` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17538 | `0x6bbd9a` | **FLOAT_MULT** | `(unique, 0x100016f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17539 | `0x6bbd9c` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17540 | `0x6bbda6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17541 | `0x6bbda8` | **FLOAT_MULT** | `(unique, 0x1000170d, 4)` | `(unique, 0x10004282, 4), (unique, 0x10004286, 4)` | Floating-point multiplication |
| 17542 | `0x6bbda8` | **CAST** | `(unique, 0x10004282, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 17543 | `0x6bbda8` | **CAST** | `(unique, 0x10004286, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17544 | `0x6bbdaa` | **PTRADD** | `(unique, 0x1000428a, 4)` | `(register, 0x4, 4), (const, 0x1c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17545 | `0x6bbdaa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000428a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17546 | `0x6bbdb4` | **FLOAT_ADD** | `(unique, 0x100016f1, 4)` | `(unique, 0x1000170d, 4), (unique, 0x100016f9, 4)` | Floating-point addition |
| | | | | | |
| 17547 | `0x6bbdb8` | **FLOAT_MULT** | `(unique, 0x100016dd, 4)` | `(unique, 0x1000428e, 4), (unique, 0x10004292, 4)` | Floating-point multiplication |
| 17548 | `0x6bbdb8` | **CAST** | `(unique, 0x1000428e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 17549 | `0x6bbdb8` | **CAST** | `(unique, 0x10004292, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17550 | `0x6bbdba` | **FLOAT_ADD** | `(unique, 0x100016e1, 4)` | `(unique, 0x100016dd, 4), (unique, 0x100016f1, 4)` | Floating-point addition |
| | | | | | |
| 17551 | `0x6bbdc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17552 | `0x6bbdc6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17553 | `0x6bbdc6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 17554 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 17555 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4)` | SSA phi-node: merge values from multiple contro... |
| 17556 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17557 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4)` | SSA phi-node: merge values from multiple contro... |
| 17558 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4)` | SSA phi-node: merge values from multiple contro... |
| 17559 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4)` | SSA phi-node: merge values from multiple contro... |
| 17560 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4)` | SSA phi-node: merge values from multiple contro... |
| 17561 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 17562 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 17563 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17564 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 17565 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 17566 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17567 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4)` | SSA phi-node: merge values from multiple contro... |
| 17568 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17569 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4)` | SSA phi-node: merge values from multiple contro... |
| 17570 | `0x6bbdc6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 17571 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 17572 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17573 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17574 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17575 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17576 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17577 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17578 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17579 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17580 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17581 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17582 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17583 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17584 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17585 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17586 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17587 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17588 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17589 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17590 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100016e1, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17591 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17592 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17593 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17594 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17595 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17596 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17597 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17598 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17599 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17600 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17601 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17602 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17603 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17604 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17605 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17606 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17607 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17608 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 17609 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17610 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17611 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17612 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17613 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17614 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17615 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17616 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17617 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17618 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17619 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17620 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17621 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 17622 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 17623 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17624 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17625 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17626 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17627 | `0x6bbdc6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17628 | `0x6bbdc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17629 | `0x6bbdc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 17630 | `0x6bbdc9` | **FLOAT_SUB** | `(unique, 0x10001731, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 17631 | `0x6bbdd7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x10001731, 4)` | Floating-point less-than |
| | | | | | |
| 17632 | `0x6bbdda` | **CBRANCH** | `` | `(ram, 0x6bbe1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17633 | `0x6bbdda` | **COPY** | `(unique, 0x10003774, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17634 | `0x6bbddc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17635 | `0x6bbdde` | **CBRANCH** | `` | `(ram, 0x6bbde5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17636 | `0x6bbde0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17637 | `0x6bbde3` | **CBRANCH** | `` | `(ram, 0x6bbe1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17638 | `0x6bbde3` | **COPY** | `(unique, 0x10003778, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17639 | `0x6bbdf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d23d70b, 4), (stack, 0xfffffffffffffec8, 4)` | Floating-point less-than |
| | | | | | |
| 17640 | `0x6bbdf4` | **CBRANCH** | `` | `(ram, 0x6bbe1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17641 | `0x6bbdf4` | **COPY** | `(unique, 0x1000377c, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17642 | `0x6bbdf6` | **INT_ADD** | `(unique, 0x1000429a, 4)` | `(unique, 0x10004296, 4), (const, 0x36, 4)` | Integer addition |
| 17643 | `0x6bbdf6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17644 | `0x6bbdf6` | **CAST** | `(unique, 0x10004296, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17645 | `0x6bbdf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000429a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17646 | `0x6bbdf9` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 17647 | `0x6bbdfc` | **INT_RIGHT** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 17648 | `0x6bbdfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17649 | `0x6bbdfe` | **CBRANCH** | `` | `(ram, 0x6bbe04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17650 | `0x6bbe00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17651 | `0x6bbe02` | **CBRANCH** | `` | `(ram, 0x6bbe1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17652 | `0x6bbe02` | **COPY** | `(unique, 0x10003780, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17653 | `0x6bbe0e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000429e, 4), (unique, 0x10001731, 4)` | Floating-point less-than |
| 17654 | `0x6bbe0e` | **CAST** | `(unique, 0x1000429e, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17655 | `0x6bbe11` | **CBRANCH** | `` | `(ram, 0x6bbe1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17656 | `0x6bbe11` | **COPY** | `(unique, 0x10003784, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17657 | `0x6bbe17` | **COPY** | `(unique, 0x10003788, 4)` | `(unique, 0x100042a2, 4)` | Direct copy/assignment of a value |
| 17658 | `0x6bbe17` | **CAST** | `(unique, 0x100042a2, 4)` | `(unique, 0x10001731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17659 | `0x6bbe1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 17660 | `0x6bbe1b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10003774, 4), (unique, 0x10003778, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17661 | `0x6bbe1d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 17662 | `0x6bbe28` | **CBRANCH** | `` | `(ram, 0x6bbe65, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 17663 | `0x6bbe28` | **COPY** | `(unique, 0x1000378c, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17664 | `0x6bbe2a` | **INT_ADD** | `(unique, 0x100042aa, 4)` | `(unique, 0x100042a6, 4), (const, 0x36, 4)` | Integer addition |
| 17665 | `0x6bbe2a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17666 | `0x6bbe2a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 17667 | `0x6bbe2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17668 | `0x6bbe2a` | **CAST** | `(unique, 0x100042a6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17669 | `0x6bbe2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100042aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17670 | `0x6bbe2e` | **CBRANCH** | `` | `(ram, 0x6bbe65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17671 | `0x6bbe2e` | **COPY** | `(unique, 0x10003790, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17672 | `0x6bbe34` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffeb4, 4)` | Load value from memory address |
| | | | | | |
| 17673 | `0x6bbe3d` | **CALL** | `(unique, 0x100042ae, 4)` | `(ram, 0x55e810, 8), (unique, 0x17000, 1)` | Direct function call |
| 17674 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17675 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17676 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17677 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17678 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17679 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17680 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17681 | `0x6bbe3d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17682 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17683 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17684 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17685 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17686 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17687 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17688 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17689 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17690 | `0x6bbe3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17691 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17692 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17693 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17694 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17695 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17696 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17697 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17698 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17699 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17700 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17701 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17702 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17703 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17704 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17705 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17706 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17707 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17708 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17709 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17710 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17711 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17712 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17713 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17714 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17715 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17716 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17717 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17718 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17719 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17720 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17721 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17722 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17723 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17724 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17725 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17726 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17727 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17728 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17729 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17730 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17731 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17732 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17733 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17734 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17735 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17736 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17737 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17738 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17739 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17740 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17741 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17742 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17743 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17744 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17745 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17746 | `0x6bbe3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc73, 4)` | Indirect effect: value implicitly modified thro... |
| 17747 | `0x6bbe3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100042ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17748 | `0x6bbe46` | **INT2FLOAT** | `(unique, 0x10001782, 4)` | `(unique, 0x100042b2, 4)` | P-code operation |
| 17749 | `0x6bbe46` | **CAST** | `(unique, 0x100042b2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17750 | `0x6bbe4a` | **FLOAT_MULT** | `(unique, 0x10001772, 4)` | `(unique, 0x10001782, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 17751 | `0x6bbe58` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100042b6, 4), (unique, 0x10001772, 4)` | Floating-point less-than-or-equal |
| 17752 | `0x6bbe58` | **CAST** | `(unique, 0x100042b6, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17753 | `0x6bbe5b` | **CBRANCH** | `` | `(ram, 0x6bbe63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17754 | `0x6bbe61` | **BRANCH** | `` | `(ram, 0x6bbe65, 1)` | Unconditional jump to target address |
| 17755 | `0x6bbe61` | **COPY** | `(unique, 0x10003794, 4)` | `(unique, 0x100042ba, 4)` | Direct copy/assignment of a value |
| 17756 | `0x6bbe61` | **CAST** | `(unique, 0x100042ba, 4)` | `(unique, 0x10001772, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17757 | `0x6bbe65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 17758 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 17759 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (ram, 0x8d3238, 4), (ram, 0x8d3238, 4...` | SSA phi-node: merge values from multiple contro... |
| 17760 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (ram, 0x8d323c, 4), (ram, 0x8d323c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17761 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (ram, 0x8d3240, 4), (ram, 0x8d3240, 4...` | SSA phi-node: merge values from multiple contro... |
| 17762 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (ram, 0x8d3280, 4), (ram, 0x8d3280, 4...` | SSA phi-node: merge values from multiple contro... |
| 17763 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (ram, 0x8d3284, 4), (ram, 0x8d3284, 4...` | SSA phi-node: merge values from multiple contro... |
| 17764 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (ram, 0x8d3288, 4), (ram, 0x8d3288, 4...` | SSA phi-node: merge values from multiple contro... |
| 17765 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 17766 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 17767 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17768 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 17769 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 17770 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4), (ram, 0xc1c26c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17771 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (ram, 0xc1c270, 4), (ram, 0xc1c270, 4...` | SSA phi-node: merge values from multiple contro... |
| 17772 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4), (ram, 0xc1c27c, 4...` | SSA phi-node: merge values from multiple contro... |
| 17773 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (ram, 0xc1c818, 4), (ram, 0xc1c818, 4...` | SSA phi-node: merge values from multiple contro... |
| 17774 | `0x6bbe65` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 17775 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17776 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17777 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17778 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 17779 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17780 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17781 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17782 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 17783 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x1000378c, 4), (unique, 0x10003790, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17784 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17785 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17786 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 17787 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17788 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17789 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17790 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 17791 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17792 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17793 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17794 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17795 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17796 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17797 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17798 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 17799 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17800 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17801 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17802 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 17803 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17804 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17805 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17806 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 17807 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17808 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17809 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17810 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 17811 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 17812 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17813 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17814 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17815 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 17816 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17817 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17818 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17819 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 17820 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17821 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17822 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17823 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 17824 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 17825 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 17826 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17827 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17828 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17829 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17830 | `0x6bbe65` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17831 | `0x6bbe70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17832 | `0x6bbe70` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17833 | `0x6bbe70` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17834 | `0x6bbe70` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17835 | `0x6bbe70` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17836 | `0x6bbe70` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17837 | `0x6bbe70` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17838 | `0x6bbe70` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17839 | `0x6bbe70` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17840 | `0x6bbe70` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17841 | `0x6bbe70` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17842 | `0x6bbe70` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17843 | `0x6bbe70` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17844 | `0x6bbe70` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17845 | `0x6bbe70` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17846 | `0x6bbe70` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17847 | `0x6bbe70` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17848 | `0x6bbe70` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified thro... |
| 17849 | `0x6bbe70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17850 | `0x6bbe73` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (const, 0x3f800000...` | Store value to memory address |
| 17851 | `0x6bbe73` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17852 | `0x6bbe73` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17853 | `0x6bbe73` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17854 | `0x6bbe73` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17855 | `0x6bbe73` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17856 | `0x6bbe73` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17857 | `0x6bbe73` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17858 | `0x6bbe73` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17859 | `0x6bbe73` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17860 | `0x6bbe73` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17861 | `0x6bbe73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17862 | `0x6bbe73` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17863 | `0x6bbe73` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17864 | `0x6bbe73` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17865 | `0x6bbe73` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17866 | `0x6bbe73` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| 17867 | `0x6bbe73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17868 | `0x6bbe75` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17869 | `0x6bbe76` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17870 | `0x6bbe79` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17871 | `0x6bbe83` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 17872 | `0x6bbe83` | **CBRANCH** | `` | `(ram, 0x6bbdc6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17873 | `0x6bbe8f` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 17874 | `0x6bbe9b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x320, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 17875 | `0x6bbe9b` | **CBRANCH** | `` | `(ram, 0x6bbebe, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17876 | `0x6bbea1` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e947ae1, 4), (unique, 0x100042be, 4)` | Floating-point less-than-or-equal |
| 17877 | `0x6bbea1` | **CAST** | `(unique, 0x100042be, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17878 | `0x6bbeac` | **CBRANCH** | `` | `(ram, 0x6bbeb6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17879 | `0x6bbeae` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17880 | `0x6bbeb6` | **COPY** | `(stack, 0xfffffffffffffea0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17881 | `0x6bbeb6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17882 | `0x6bbebe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 17883 | `0x6bbebe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17884 | `0x6bbeca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100042c2, 4)` | Floating-point less-than |
| 17885 | `0x6bbeca` | **CAST** | `(unique, 0x100042c2, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17886 | `0x6bbecd` | **CBRANCH** | `` | `(ram, 0x6bbee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17887 | `0x6bbedb` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100042c6, 4)` | Floating-point less-than |
| 17888 | `0x6bbedb` | **CAST** | `(unique, 0x100042c6, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17889 | `0x6bbede` | **CBRANCH** | `` | `(ram, 0x6bc006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17890 | `0x6bbee4` | **INT_ADD** | `(unique, 0x100042ce, 4)` | `(unique, 0x100042ca, 4), (const, 0x36, 4)` | Integer addition |
| 17891 | `0x6bbee4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17892 | `0x6bbee4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 17893 | `0x6bbee4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17894 | `0x6bbee4` | **CAST** | `(unique, 0x100042ca, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 17895 | `0x6bbee4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100042ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17896 | `0x6bbee8` | **CBRANCH** | `` | `(ram, 0x6bc006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17897 | `0x6bbeee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17898 | `0x6bbeee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17899 | `0x6bbef1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17900 | `0x6bbef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17901 | `0x6bbef4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 17902 | `0x6bbef8` | **FLOAT_MULT** | `(unique, 0x1000185e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17903 | `0x6bbefc` | **FLOAT_MULT** | `(unique, 0x10001872, 4)` | `(unique, 0x100042d2, 4), (unique, 0x100042d6, 4)` | Floating-point multiplication |
| 17904 | `0x6bbefc` | **CAST** | `(unique, 0x100042d2, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 17905 | `0x6bbefc` | **CAST** | `(unique, 0x100042d6, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17906 | `0x6bbefe` | **FLOAT_ADD** | `(unique, 0x10001856, 4)` | `(unique, 0x10001872, 4), (unique, 0x1000185e, 4)` | Floating-point addition |
| | | | | | |
| 17907 | `0x6bbf02` | **FLOAT_MULT** | `(unique, 0x100017da, 4)` | `(unique, 0x100042da, 4), (unique, 0x100042de, 4)` | Floating-point multiplication |
| 17908 | `0x6bbf02` | **CAST** | `(unique, 0x100042da, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 17909 | `0x6bbf02` | **CAST** | `(unique, 0x100042de, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17910 | `0x6bbf04` | **FLOAT_ADD** | `(unique, 0x100017de, 4)` | `(unique, 0x100017da, 4), (unique, 0x10001856, 4)` | Floating-point addition |
| | | | | | |
| 17911 | `0x6bbf14` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70b, 4), (unique, 0x100017de, 4)` | Floating-point less-than |
| | | | | | |
| 17912 | `0x6bbf17` | **CBRANCH** | `` | `(ram, 0x6bc004, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17913 | `0x6bbf31` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100042e2, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 17914 | `0x6bbf31` | **CAST** | `(unique, 0x100042e2, 4)` | `(stack, 0xfffffffffffffe7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17915 | `0x6bbf34` | **CBRANCH** | `` | `(ram, 0x6bbf9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17916 | `0x6bbf5d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17917 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17918 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17919 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17920 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17921 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17922 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17923 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17924 | `0x6bbf5d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17925 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17926 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17927 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17928 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17929 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17930 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17931 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17932 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17933 | `0x6bbf5d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17934 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17935 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17936 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17937 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17938 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17939 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17940 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17941 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17942 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17943 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17944 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17945 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17946 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17947 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(register, 0x4, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17948 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17949 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17950 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17951 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17952 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17953 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17954 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17955 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17956 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17957 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17958 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17959 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17960 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17961 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17962 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17963 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17964 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17965 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17966 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17967 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17968 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17969 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17970 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17971 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17972 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17973 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17974 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17975 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17976 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17977 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17978 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17979 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17980 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17981 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17982 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17983 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17984 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17985 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17986 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17987 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17988 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| 17989 | `0x6bbf5d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xee4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17990 | `0x6bbf6e` | **INT_ZEXT** | `(unique, 0x100042ee, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 17991 | `0x6bbf6e` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100042ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17992 | `0x6bbf75` | **SUBPIECE** | `(stack, 0xfffffffffffffecd, 3)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17993 | `0x6bbf75` | **PIECE** | `(unique, 0x100042f2, 4)` | `(stack, 0xfffffffffffffecd, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 17994 | `0x6bbf75` | **CAST** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x100042f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17995 | `0x6bbf7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17996 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 17997 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x8d3238, 4)` | `(ram, 0x8d3238, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 17998 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x8d323c, 4)` | `(ram, 0x8d323c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 17999 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x8d3240, 4)` | `(ram, 0x8d3240, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18000 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x8d3280, 4)` | `(ram, 0x8d3280, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18001 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x8d3284, 4)` | `(ram, 0x8d3284, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18002 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x8d3288, 4)` | `(ram, 0x8d3288, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18003 | `0x6bbf7d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18004 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18005 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18006 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18007 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18008 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xc1c26c, 4)` | `(ram, 0xc1c26c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18009 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xc1c270, 4)` | `(ram, 0xc1c270, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18010 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xc1c27c, 4)` | `(ram, 0xc1c27c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18011 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xc1c818, 4)` | `(ram, 0xc1c818, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18012 | `0x6bbf7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18013 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18014 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18015 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18016 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe8f, 1)` | `(stack, 0xfffffffffffffe8f, 1), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18017 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18018 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18019 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18020 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18021 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18022 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18023 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18024 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18025 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18026 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18027 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18028 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18029 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18030 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffec7, 1)` | `(stack, 0xfffffffffffffec7, 1), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18031 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(register, 0x8, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18032 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18033 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18034 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18035 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18036 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18037 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18038 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18039 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18040 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18041 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffef3, 1)` | `(stack, 0xfffffffffffffef3, 1), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18042 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18043 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18044 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18045 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18046 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18047 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18048 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18049 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18050 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18051 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18052 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18053 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18054 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18055 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |
| 18056 | `0x6bbf7d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf01, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_21.md)