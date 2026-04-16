_Part 39 of 46_ | [Previous part](pcode_38.md) | [Next part](pcode_40.md)

---

| 35240 | `0x77add6` | **CAST** | `(unique, 0x10007342, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 35241 | `0x77add6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10007346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35242 | `0x77add9` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35243 | `0x77addc` | **INT_ADD** | `(unique, 0x1000734e, 4)` | `(unique, 0x1000734a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 35244 | `0x77addc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35245 | `0x77addc` | **CAST** | `(unique, 0x1000734a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| 35246 | `0x77addc` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000734e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35247 | `0x77addf` | **CBRANCH** | `` | `(ram, 0x77adc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35248 | `0x77ade1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35249 | `0x77ade9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773063, 8), (stack, 0x8, 4), (stack, 0xffffffffff...` | Direct function call |
| 35250 | `0x77ade9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35251 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35252 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35253 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35254 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35255 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35256 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35257 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35258 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35259 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35260 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35261 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35262 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35263 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35264 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35265 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35266 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35267 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35268 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35269 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35270 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35271 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35272 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35273 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35274 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35275 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35276 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35277 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35278 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35279 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35280 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35281 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35282 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35283 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35284 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35285 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35286 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35287 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35288 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35289 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35290 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35291 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35292 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35293 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35294 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35295 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35296 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35297 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35298 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35299 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35300 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35301 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35302 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35303 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35304 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35305 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35306 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35307 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35308 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35309 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35310 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35311 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35312 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35313 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35314 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35315 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35316 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35317 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35318 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35319 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35320 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35321 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35322 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35323 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35324 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35325 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35326 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35327 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35328 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35329 | `0x77ade9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35330 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35331 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35332 | `0x77ade9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d6, 4)` | Indirect effect: value implicitly modified thro... |
| 35333 | `0x77ade9` | **COPY** | `(unique, 0x10006172, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35334 | `0x77adf0` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35335 | `0x77adf2` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35336 | `0x77adf2` | **COPY** | `(unique, 0x1000667a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35337 | `0x77adf2` | **COPY** | `(unique, 0x10006d82, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35338 | `0x77ae02` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10007352, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 35339 | `0x77ae02` | **CAST** | `(unique, 0x10007352, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35340 | `0x77ae10` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x11000000, 4)` | Bitwise OR |
| | | | | | |
| 35341 | `0x77ae1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 35342 | `0x77ae1b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35343 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35344 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35345 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35346 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35347 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35348 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35349 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35350 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35351 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35352 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35353 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35354 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35355 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35356 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35357 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35358 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35359 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35360 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35361 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35362 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35363 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35364 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35365 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35366 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35367 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35368 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35369 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35370 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35371 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35372 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35373 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35374 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35375 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35376 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35377 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35378 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35379 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35380 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35381 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35382 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35383 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35384 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35385 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35386 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35387 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35388 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35389 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35390 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35391 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35392 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35393 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35394 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35395 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35396 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35397 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35398 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35399 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35400 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35401 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35402 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35403 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35404 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35405 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35406 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35407 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35408 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35409 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35410 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35411 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35412 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35413 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35414 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35415 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35416 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35417 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35418 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35419 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35420 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35421 | `0x77ae1b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35422 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35423 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| 35424 | `0x77ae1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1714, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35425 | `0x77ae22` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35426 | `0x77ae24` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35427 | `0x77ae24` | **COPY** | `(unique, 0x1000667e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35428 | `0x77ae24` | **COPY** | `(unique, 0x10006d86, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35429 | `0x77ae38` | **SUBPIECE** | `(stack, 0xffffffffffffffbc, 3)` | `(unique, 0x10006172, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35430 | `0x77ae38` | **PIECE** | `(unique, 0x10007356, 4)` | `(const, 0x24, 1), (stack, 0xffffffffffffffbc, 3)` | Concatenate two values into a larger one |
| 35431 | `0x77ae38` | **COPY** | `(unique, 0x10006141, 3)` | `(stack, 0xffffffffffffffbc, 3)` | Direct copy/assignment of a value |
| 35432 | `0x77ae38` | **CAST** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10007356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35433 | `0x77ae4a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 35434 | `0x77ae4a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35435 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35436 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35437 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35438 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35439 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35440 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35441 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35442 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35443 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35444 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35445 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35446 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35447 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35448 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35449 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35450 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35451 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35452 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35453 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35454 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35455 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35456 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35457 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35458 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35459 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35460 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35461 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35462 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35463 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35464 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35465 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35466 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35467 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35468 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35469 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35470 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35471 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35472 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35473 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35474 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35475 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35476 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35477 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35478 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35479 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35480 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35481 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35482 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35483 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35484 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35485 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35486 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35487 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35488 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35489 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35490 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35491 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35492 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35493 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35494 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35495 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35496 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35497 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35498 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35499 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35500 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35501 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35502 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35503 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35504 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35505 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35506 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35507 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35508 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35509 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35510 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35511 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35512 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35513 | `0x77ae4a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35514 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35515 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| 35516 | `0x77ae4a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1752, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35517 | `0x77ae51` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35518 | `0x77ae53` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35519 | `0x77ae53` | **COPY** | `(unique, 0x10006682, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35520 | `0x77ae53` | **COPY** | `(unique, 0x10006d8a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35521 | `0x77ae72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 35522 | `0x77ae72` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35523 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35524 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35525 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35526 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35527 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35528 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35529 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35530 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35531 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35532 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35533 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35534 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35535 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35536 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35537 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35538 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35539 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35540 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35541 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35542 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35543 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35544 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35545 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35546 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35547 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35548 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35549 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35550 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35551 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35552 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35553 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35554 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35555 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35556 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35557 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35558 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35559 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35560 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35561 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35562 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35563 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35564 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35565 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35566 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35567 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35568 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35569 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35570 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35571 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35572 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35573 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35574 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35575 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35576 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35577 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35578 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35579 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35580 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35581 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35582 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35583 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35584 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35585 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35586 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35587 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35588 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35589 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35590 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35591 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35592 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35593 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35594 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35595 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35596 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35597 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35598 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35599 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35600 | `0x77ae72` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35601 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35602 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| 35603 | `0x77ae72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35604 | `0x77ae79` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35605 | `0x77ae7b` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35606 | `0x77ae7b` | **COPY** | `(unique, 0x10006686, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35607 | `0x77ae7b` | **COPY** | `(unique, 0x10006d8e, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35608 | `0x77ae90` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x12000000, 4)` | Bitwise OR |
| | | | | | |
| 35609 | `0x77ae9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 35610 | `0x77ae9b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35611 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35612 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35613 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35614 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35615 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35616 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35617 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35618 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35619 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35620 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35621 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35622 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35623 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35624 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35625 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35626 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35627 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35628 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35629 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35630 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35631 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35632 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35633 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35634 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35635 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35636 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35637 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35638 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35639 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35640 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35641 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35642 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35643 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35644 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35645 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35646 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35647 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35648 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35649 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35650 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35651 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35652 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35653 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35654 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35655 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35656 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35657 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35658 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35659 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35660 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35661 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35662 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35663 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35664 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35665 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35666 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35667 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35668 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35669 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35670 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35671 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35672 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35673 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35674 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35675 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35676 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35677 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35678 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35679 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35680 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35681 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35682 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35683 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35684 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35685 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35686 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35687 | `0x77ae9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35688 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35689 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35690 | `0x77ae9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35691 | `0x77aea2` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35692 | `0x77aea4` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35693 | `0x77aea4` | **COPY** | `(unique, 0x1000668a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35694 | `0x77aea4` | **COPY** | `(unique, 0x10006d92, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35695 | `0x77aeb8` | **PIECE** | `(unique, 0x1000735a, 4)` | `(const, 0x25, 1), (unique, 0x10006141, 3)` | Concatenate two values into a larger one |
| 35696 | `0x77aeb8` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000735a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35697 | `0x77aec7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 35698 | `0x77aec7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35699 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35700 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35701 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35702 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35703 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35704 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35705 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35706 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35707 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35708 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35709 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35710 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35711 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35712 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35713 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35714 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35715 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35716 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35717 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35718 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35719 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35720 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35721 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35722 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35723 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35724 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35725 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35726 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35727 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35728 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35729 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35730 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35731 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35732 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35733 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35734 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35735 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35736 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35737 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35738 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35739 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35740 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35741 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35742 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35743 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35744 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35745 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35746 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35747 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35748 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35749 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35750 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35751 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35752 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35753 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35754 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35755 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35756 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35757 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35758 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35759 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35760 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35761 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35762 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35763 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35764 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35765 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35766 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35767 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35768 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35769 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35770 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35771 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35772 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35773 | `0x77aec7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35774 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35775 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| 35776 | `0x77aec7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35777 | `0x77aece` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35778 | `0x77aed0` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35779 | `0x77aed0` | **COPY** | `(unique, 0x1000668e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35780 | `0x77aed0` | **COPY** | `(unique, 0x10006d96, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35781 | `0x77aee0` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x21000000, 4)` | Bitwise OR |
| | | | | | |
| 35782 | `0x77aeee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 35783 | `0x77aeee` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35784 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35785 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35786 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35787 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35788 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35789 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35790 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35791 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35792 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35793 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35794 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35795 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35796 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35797 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35798 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35799 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35800 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35801 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35802 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35803 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35804 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35805 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35806 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35807 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35808 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35809 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35810 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35811 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35812 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35813 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35814 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35815 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35816 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35817 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35818 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35819 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35820 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35821 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35822 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35823 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35824 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35825 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35826 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35827 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35828 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35829 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35830 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35831 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35832 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35833 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35834 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35835 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35836 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35837 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35838 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35839 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35840 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35841 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35842 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35843 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35844 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35845 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35846 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35847 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35848 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35849 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35850 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35851 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35852 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35853 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35854 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35855 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35856 | `0x77aeee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35857 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35858 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| 35859 | `0x77aeee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35860 | `0x77aef5` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35861 | `0x77aef7` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35862 | `0x77aef7` | **COPY** | `(unique, 0x10006692, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35863 | `0x77aef7` | **COPY** | `(unique, 0x10006d9a, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35864 | `0x77af02` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20000000, 4)` | Bitwise OR |
| | | | | | |
| 35865 | `0x77af14` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 35866 | `0x77af14` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35867 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35868 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35869 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35870 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35871 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35872 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35873 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35874 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35875 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35876 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35877 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35878 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35879 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35880 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35881 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35882 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35883 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35884 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35885 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35886 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35887 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35888 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35889 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35890 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35891 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35892 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35893 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35894 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35895 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35896 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35897 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35898 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35899 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35900 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35901 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35902 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35903 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35904 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35905 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35906 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35907 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35908 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35909 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35910 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35911 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35912 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35913 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35914 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35915 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35916 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35917 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35918 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35919 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35920 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35921 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35922 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35923 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35924 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35925 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35926 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35927 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35928 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35929 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35930 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35931 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35932 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35933 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35934 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35935 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35936 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35937 | `0x77af14` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35938 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35939 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| 35940 | `0x77af14` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1855, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35941 | `0x77af1b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35942 | `0x77af1d` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 35943 | `0x77af1d` | **COPY** | `(unique, 0x10006696, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 35944 | `0x77af1d` | **COPY** | `(unique, 0x10006d9e, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35945 | `0x77af36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 35946 | `0x77af36` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35947 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35948 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35949 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35950 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35951 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35952 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35953 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35954 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35955 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35956 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35957 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35958 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35959 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35960 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35961 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35962 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35963 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35964 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35965 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35966 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35967 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35968 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35969 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35970 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35971 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35972 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35973 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35974 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35975 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35976 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35977 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35978 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35979 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35980 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35981 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35982 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35983 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35984 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35985 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35986 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35987 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35988 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35989 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35990 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35991 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35992 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35993 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35994 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35995 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35996 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35997 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35998 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 35999 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36000 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36001 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36002 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36003 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36004 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36005 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36006 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36007 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36008 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36009 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36010 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36011 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36012 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36013 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36014 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36015 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36016 | `0x77af36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36017 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36018 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| 36019 | `0x77af36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1881, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36020 | `0x77af3d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36021 | `0x77af3f` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 36022 | `0x77af3f` | **COPY** | `(unique, 0x1000669a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 36023 | `0x77af3f` | **COPY** | `(unique, 0x10006da2, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36024 | `0x77af58` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 36025 | `0x77af58` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36026 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36027 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36028 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36029 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36030 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36031 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36032 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36033 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36034 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36035 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36036 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36037 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36038 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36039 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36040 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36041 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36042 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36043 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36044 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36045 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36046 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36047 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36048 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36049 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36050 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36051 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36052 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36053 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36054 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36055 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36056 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36057 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36058 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36059 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36060 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36061 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36062 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36063 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36064 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36065 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36066 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36067 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36068 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36069 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36070 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36071 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36072 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36073 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36074 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36075 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36076 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36077 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36078 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36079 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36080 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36081 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36082 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36083 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36084 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36085 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36086 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36087 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36088 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36089 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36090 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36091 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36092 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36093 | `0x77af58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36094 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36095 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| 36096 | `0x77af58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36097 | `0x77af5f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36098 | `0x77af61` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 36099 | `0x77af61` | **COPY** | `(unique, 0x1000669e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 36100 | `0x77af61` | **COPY** | `(unique, 0x10006da6, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36101 | `0x77af7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 36102 | `0x77af7a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36103 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36104 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36105 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36106 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36107 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36108 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36109 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36110 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36111 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36112 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36113 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36114 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36115 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36116 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36117 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36118 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36119 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36120 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36121 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36122 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36123 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36124 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36125 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36126 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36127 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36128 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36129 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36130 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36131 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36132 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36133 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36134 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36135 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36136 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36137 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36138 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36139 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36140 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36141 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36142 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36143 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36144 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36145 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36146 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36147 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36148 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36149 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36150 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36151 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36152 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36153 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36154 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36155 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36156 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36157 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36158 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36159 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36160 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36161 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36162 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36163 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36164 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36165 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36166 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36167 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36168 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36169 | `0x77af7a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36170 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36171 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| 36172 | `0x77af7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36173 | `0x77af81` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36174 | `0x77af83` | **CBRANCH** | `` | `(ram, 0x77bc80, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 36175 | `0x77af83` | **COPY** | `(unique, 0x100066a2, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 36176 | `0x77af83` | **COPY** | `(unique, 0x10006daa, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36177 | `0x77af8b` | **INT_ZEXT** | `(stack, 0xfffffffffffffe04, 8)` | `(stack, 0xffffffffffffff24, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36178 | `0x77af91` | **BRANCH** | `` | `(ram, 0x77b3af, 1)` | Unconditional jump to target address |
| 36179 | `0x77af91` | **COPY** | `(unique, 0x1000632a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 36180 | `0x77af91` | **COPY** | `(unique, 0x10006442, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 36181 | `0x77af91` | **COPY** | `(unique, 0x10006496, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| 36182 | `0x77af91` | **COPY** | `(unique, 0x1000655a, 4)` | `(unique, 0x10006496, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36183 | `0x77af96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100072ee, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36184 | `0x77af96` | **CAST** | `(unique, 0x100072ee, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36185 | `0x77af99` | **CBRANCH** | `` | `(ram, 0x77bc7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36186 | `0x77af99` | **COPY** | `(unique, 0x10006c6a, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36187 | `0x77af9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36188 | `0x77afa3` | **CBRANCH** | `` | `(ram, 0x77753a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_40.md)