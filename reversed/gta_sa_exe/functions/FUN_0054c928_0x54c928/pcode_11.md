_Part 11 of 14_ | [Previous part](pcode_10.md) | [Next part](pcode_12.md)

---

| 9223 | `0x54ca94` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9224 | `0x54ca98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9225 | `0x54ca9a` | **CBRANCH** | `` | `(ram, 0x54ccb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9226 | `0x54caa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9227 | `0x54caa0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9228 | `0x54caa3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100010e8, 1), (const, 0xd, 1)` | Unsigned integer less-than (<) |
| 9229 | `0x54caa3` | **CAST** | `(unique, 0x100010e8, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 9230 | `0x54caa5` | **CBRANCH** | `` | `(ram, 0x54caaf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9231 | `0x54caa9` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x10, 1), (unique, 0x100010e9, 1)` | Unsigned integer less-than (<) |
| 9232 | `0x54caa9` | **CBRANCH** | `` | `(ram, 0x54ccb0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 9233 | `0x54caa9` | **CAST** | `(unique, 0x100010e9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 9234 | `0x54caaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9235 | `0x54cab4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9236 | `0x54cab9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9237 | `0x54cac2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x544d50, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 9238 | `0x54cac2` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9239 | `0x54cac2` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9240 | `0x54cac2` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9241 | `0x54cac2` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9242 | `0x54cac2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9243 | `0x54cac2` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9244 | `0x54cac2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9245 | `0x54cac2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9246 | `0x54cac2` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9247 | `0x54cac2` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9248 | `0x54cac2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9249 | `0x54cac2` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9250 | `0x54cac2` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9251 | `0x54cac2` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9252 | `0x54cac2` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9253 | `0x54cac2` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9254 | `0x54cac2` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9255 | `0x54cac2` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9256 | `0x54cac2` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9257 | `0x54cac2` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9258 | `0x54cac2` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9259 | `0x54cac2` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9260 | `0x54cac2` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9261 | `0x54cac2` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9262 | `0x54cac2` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9263 | `0x54cac2` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9264 | `0x54cac2` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9265 | `0x54cac2` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9266 | `0x54cac2` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9267 | `0x54cac2` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9268 | `0x54cac2` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9269 | `0x54cac2` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9270 | `0x54cac2` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9271 | `0x54cac2` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9272 | `0x54cac2` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9273 | `0x54cac2` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9274 | `0x54cac2` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9275 | `0x54cac2` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9276 | `0x54cac2` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9277 | `0x54cac2` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9278 | `0x54cac2` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9279 | `0x54cac2` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9280 | `0x54cac2` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9281 | `0x54cac2` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9282 | `0x54cac2` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9283 | `0x54cac2` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9284 | `0x54cac2` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9285 | `0x54cac2` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9286 | `0x54cac2` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9287 | `0x54cac2` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9288 | `0x54cac2` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9289 | `0x54cac2` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9290 | `0x54cac2` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9291 | `0x54cac2` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9292 | `0x54cac2` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9293 | `0x54cac2` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9294 | `0x54cac2` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9295 | `0x54cac2` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9296 | `0x54cac2` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9297 | `0x54cac2` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9298 | `0x54cac2` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9299 | `0x54cac2` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9300 | `0x54cac2` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9301 | `0x54cac2` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9302 | `0x54cac2` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9303 | `0x54cac2` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9304 | `0x54cac2` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9305 | `0x54cac2` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9306 | `0x54cac2` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9307 | `0x54cac2` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9308 | `0x54cac2` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9309 | `0x54cac2` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9310 | `0x54cac2` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9311 | `0x54cac2` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9312 | `0x54cac2` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9313 | `0x54cac2` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9314 | `0x54cac2` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| 9315 | `0x54cac2` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x183b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9316 | `0x54cac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9317 | `0x54cac9` | **CBRANCH** | `` | `(ram, 0x54ccf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9318 | `0x54cadb` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0x23, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 9319 | `0x54cae3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x40, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 9320 | `0x54cae6` | **CBRANCH** | `` | `(ram, 0x54caf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9321 | `0x54caec` | **COPY** | `(stack, 0x40, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9322 | `0x54caf0` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9323 | `0x54caf6` | **CALL** | `(unique, 0x100010f4, 10)` | `(ram, 0x55eb50, 8), (register, 0x14, 4)` | Direct function call |
| 9324 | `0x54caf6` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9325 | `0x54caf6` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9326 | `0x54caf6` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9327 | `0x54caf6` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9328 | `0x54caf6` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9329 | `0x54caf6` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9330 | `0x54caf6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9331 | `0x54caf6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9332 | `0x54caf6` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9333 | `0x54caf6` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9334 | `0x54caf6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9335 | `0x54caf6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9336 | `0x54caf6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9337 | `0x54caf6` | **INDIRECT** | `(stack, 0x23, 1)` | `(register, 0x0, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9338 | `0x54caf6` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9339 | `0x54caf6` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9340 | `0x54caf6` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9341 | `0x54caf6` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9342 | `0x54caf6` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9343 | `0x54caf6` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9344 | `0x54caf6` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9345 | `0x54caf6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9346 | `0x54caf6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9347 | `0x54caf6` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9348 | `0x54caf6` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9349 | `0x54caf6` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9350 | `0x54caf6` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9351 | `0x54caf6` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9352 | `0x54caf6` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9353 | `0x54caf6` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9354 | `0x54caf6` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9355 | `0x54caf6` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9356 | `0x54caf6` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9357 | `0x54caf6` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9358 | `0x54caf6` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9359 | `0x54caf6` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9360 | `0x54caf6` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9361 | `0x54caf6` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9362 | `0x54caf6` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9363 | `0x54caf6` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9364 | `0x54caf6` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9365 | `0x54caf6` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9366 | `0x54caf6` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9367 | `0x54caf6` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9368 | `0x54caf6` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9369 | `0x54caf6` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9370 | `0x54caf6` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9371 | `0x54caf6` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9372 | `0x54caf6` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9373 | `0x54caf6` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9374 | `0x54caf6` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9375 | `0x54caf6` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9376 | `0x54caf6` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9377 | `0x54caf6` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9378 | `0x54caf6` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9379 | `0x54caf6` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9380 | `0x54caf6` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9381 | `0x54caf6` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9382 | `0x54caf6` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9383 | `0x54caf6` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9384 | `0x54caf6` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9385 | `0x54caf6` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9386 | `0x54caf6` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9387 | `0x54caf6` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9388 | `0x54caf6` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9389 | `0x54caf6` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9390 | `0x54caf6` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9391 | `0x54caf6` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9392 | `0x54caf6` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9393 | `0x54caf6` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9394 | `0x54caf6` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9395 | `0x54caf6` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9396 | `0x54caf6` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9397 | `0x54caf6` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9398 | `0x54caf6` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9399 | `0x54caf6` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9400 | `0x54caf6` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9401 | `0x54caf6` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1897, 4)` | Indirect effect: value implicitly modified thro... |
| 9402 | `0x54caf6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100010f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9403 | `0x54cafb` | **INT2FLOAT** | `(unique, 0xb5300, 10)` | `(unique, 0x100010fe, 4)` | P-code operation |
| 9404 | `0x54cafb` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb5300, 10)` | Floating-point division |
| 9405 | `0x54cafb` | **CAST** | `(unique, 0x100010fe, 4)` | `(stack, 0x38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9406 | `0x54caff` | **INT_ADD** | `(unique, 0x10001106, 4)` | `(unique, 0x10001102, 4), (const, 0x36, 4)` | Integer addition |
| 9407 | `0x54caff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9408 | `0x54caff` | **CAST** | `(unique, 0x10001102, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 9409 | `0x54caff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9410 | `0x54cb02` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9411 | `0x54cb05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9412 | `0x54cb08` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 9413 | `0x54cb0c` | **CBRANCH** | `` | `(ram, 0x54cc83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9414 | `0x54cb12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9415 | `0x54cb12` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9416 | `0x54cb1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9417 | `0x54cb1f` | **CBRANCH** | `` | `(ram, 0x54cb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9418 | `0x54cb21` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9419 | `0x54cb21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9420 | `0x54cb21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9421 | `0x54cb25` | **CBRANCH** | `` | `(ram, 0x54cb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9422 | `0x54cb27` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9423 | `0x54cb2f` | **BRANCH** | `` | `(ram, 0x54cb44, 1)` | Unconditional jump to target address |
| | | | | | |
| 9424 | `0x54cb3f` | **CALL** | `` | `(ram, 0x5428c0, 8), (stack, 0x14, 4), (unique, 0x17200, 4...` | Direct function call |
| 9425 | `0x54cb3f` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9426 | `0x54cb3f` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9427 | `0x54cb3f` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9428 | `0x54cb3f` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9429 | `0x54cb3f` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9430 | `0x54cb3f` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9431 | `0x54cb3f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9432 | `0x54cb3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9433 | `0x54cb3f` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9434 | `0x54cb3f` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9435 | `0x54cb3f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9436 | `0x54cb3f` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0xa900, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9437 | `0x54cb3f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9438 | `0x54cb3f` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9439 | `0x54cb3f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9440 | `0x54cb3f` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9441 | `0x54cb3f` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9442 | `0x54cb3f` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9443 | `0x54cb3f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9444 | `0x54cb3f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9445 | `0x54cb3f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9446 | `0x54cb3f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9447 | `0x54cb3f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9448 | `0x54cb3f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9449 | `0x54cb3f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9450 | `0x54cb3f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9451 | `0x54cb3f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9452 | `0x54cb3f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9453 | `0x54cb3f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9454 | `0x54cb3f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9455 | `0x54cb3f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9456 | `0x54cb3f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9457 | `0x54cb3f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9458 | `0x54cb3f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9459 | `0x54cb3f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9460 | `0x54cb3f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9461 | `0x54cb3f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9462 | `0x54cb3f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9463 | `0x54cb3f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9464 | `0x54cb3f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9465 | `0x54cb3f` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9466 | `0x54cb3f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9467 | `0x54cb3f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9468 | `0x54cb3f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9469 | `0x54cb3f` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9470 | `0x54cb3f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9471 | `0x54cb3f` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9472 | `0x54cb3f` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9473 | `0x54cb3f` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9474 | `0x54cb3f` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9475 | `0x54cb3f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9476 | `0x54cb3f` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9477 | `0x54cb3f` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9478 | `0x54cb3f` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9479 | `0x54cb3f` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9480 | `0x54cb3f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9481 | `0x54cb3f` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9482 | `0x54cb3f` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9483 | `0x54cb3f` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9484 | `0x54cb3f` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9485 | `0x54cb3f` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9486 | `0x54cb3f` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9487 | `0x54cb3f` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9488 | `0x54cb3f` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9489 | `0x54cb3f` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9490 | `0x54cb3f` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9491 | `0x54cb3f` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9492 | `0x54cb3f` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9493 | `0x54cb3f` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9494 | `0x54cb3f` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9495 | `0x54cb3f` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9496 | `0x54cb3f` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9497 | `0x54cb3f` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9498 | `0x54cb3f` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9499 | `0x54cb3f` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9500 | `0x54cb3f` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9501 | `0x54cb3f` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| 9502 | `0x54cb3f` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1b6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9503 | `0x54cb44` | **INT_ADD** | `(unique, 0x1000110e, 4)` | `(unique, 0x1000110a, 4), (const, 0x22, 4)` | Integer addition |
| 9504 | `0x54cb44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9505 | `0x54cb44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b9, 2)` | Integer equality comparison (==) |
| 9506 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9507 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 9508 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9509 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9510 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9511 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 9512 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 9513 | `0x54cb44` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 9514 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 9515 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 9516 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9517 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9518 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9519 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 9520 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 9521 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 9522 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9523 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 9524 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9525 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 9526 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 9527 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 9528 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9529 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 9530 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 9531 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 9532 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9533 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 9534 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 9535 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 9536 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9537 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 9538 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 9539 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 9540 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9541 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 9542 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 9543 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 9544 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9545 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 9546 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9547 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 9548 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9549 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 9550 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 9551 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 9552 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9553 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9554 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9555 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9556 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 9557 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9558 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9559 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9560 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9561 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9562 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9563 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9564 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9565 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9566 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9567 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9568 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9569 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9570 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9571 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 9572 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9573 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9574 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9575 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9576 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 9577 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 9578 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 9579 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9580 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9581 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9582 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9583 | `0x54cb44` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 9584 | `0x54cb44` | **CAST** | `(unique, 0x1000110a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 9585 | `0x54cb44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000110e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9586 | `0x54cb4a` | **CBRANCH** | `` | `(ram, 0x54cb5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9587 | `0x54cb50` | **FLOAT_MULT** | `(unique, 0x10000c20, 4)` | `(stack, 0x18, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 9588 | `0x54cb56` | **BRANCH** | `` | `(ram, 0x54cc59, 1)` | Unconditional jump to target address |
| | | | | | |
| 9589 | `0x54cb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9590 | `0x54cb5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 9591 | `0x54cb5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9592 | `0x54cb61` | **CBRANCH** | `` | `(ram, 0x54cbb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9593 | `0x54cb63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9594 | `0x54cb63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10001140, 4)` | Load value from memory address |
| 9595 | `0x54cb63` | **CAST** | `(unique, 0x10001140, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9596 | `0x54cb6e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f19999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 9597 | `0x54cb71` | **CBRANCH** | `` | `(ram, 0x54cc16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9598 | `0x54cb77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9599 | `0x54cb77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9600 | `0x54cb81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 9601 | `0x54cb81` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9602 | `0x54cb81` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9603 | `0x54cb81` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9604 | `0x54cb81` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9605 | `0x54cb81` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9606 | `0x54cb81` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9607 | `0x54cb81` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9608 | `0x54cb81` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9609 | `0x54cb81` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9610 | `0x54cb81` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9611 | `0x54cb81` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9612 | `0x54cb81` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9613 | `0x54cb81` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9614 | `0x54cb81` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9615 | `0x54cb81` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9616 | `0x54cb81` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9617 | `0x54cb81` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9618 | `0x54cb81` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9619 | `0x54cb81` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9620 | `0x54cb81` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9621 | `0x54cb81` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9622 | `0x54cb81` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9623 | `0x54cb81` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9624 | `0x54cb81` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9625 | `0x54cb81` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9626 | `0x54cb81` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9627 | `0x54cb81` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9628 | `0x54cb81` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9629 | `0x54cb81` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9630 | `0x54cb81` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9631 | `0x54cb81` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9632 | `0x54cb81` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9633 | `0x54cb81` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9634 | `0x54cb81` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9635 | `0x54cb81` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9636 | `0x54cb81` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9637 | `0x54cb81` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9638 | `0x54cb81` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9639 | `0x54cb81` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9640 | `0x54cb81` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9641 | `0x54cb81` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9642 | `0x54cb81` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9643 | `0x54cb81` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9644 | `0x54cb81` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9645 | `0x54cb81` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9646 | `0x54cb81` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9647 | `0x54cb81` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9648 | `0x54cb81` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9649 | `0x54cb81` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9650 | `0x54cb81` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9651 | `0x54cb81` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9652 | `0x54cb81` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9653 | `0x54cb81` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9654 | `0x54cb81` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9655 | `0x54cb81` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9656 | `0x54cb81` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9657 | `0x54cb81` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9658 | `0x54cb81` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9659 | `0x54cb81` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9660 | `0x54cb81` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9661 | `0x54cb81` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9662 | `0x54cb81` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9663 | `0x54cb81` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9664 | `0x54cb81` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9665 | `0x54cb81` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9666 | `0x54cb81` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9667 | `0x54cb81` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9668 | `0x54cb81` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9669 | `0x54cb81` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9670 | `0x54cb81` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9671 | `0x54cb81` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9672 | `0x54cb81` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9673 | `0x54cb81` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9674 | `0x54cb81` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9675 | `0x54cb81` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9676 | `0x54cb81` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9677 | `0x54cb81` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| 9678 | `0x54cb81` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x19d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9679 | `0x54cb86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9680 | `0x54cb89` | **CBRANCH** | `` | `(ram, 0x54cba3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9681 | `0x54cb8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9682 | `0x54cb8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 9683 | `0x54cb95` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8), (unique, 0x17000, 1)` | Direct function call |
| 9684 | `0x54cb95` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9685 | `0x54cb95` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9686 | `0x54cb95` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9687 | `0x54cb95` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9688 | `0x54cb95` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9689 | `0x54cb95` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9690 | `0x54cb95` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9691 | `0x54cb95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9692 | `0x54cb95` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9693 | `0x54cb95` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9694 | `0x54cb95` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9695 | `0x54cb95` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9696 | `0x54cb95` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9697 | `0x54cb95` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9698 | `0x54cb95` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9699 | `0x54cb95` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9700 | `0x54cb95` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9701 | `0x54cb95` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9702 | `0x54cb95` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9703 | `0x54cb95` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9704 | `0x54cb95` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9705 | `0x54cb95` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9706 | `0x54cb95` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9707 | `0x54cb95` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9708 | `0x54cb95` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9709 | `0x54cb95` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9710 | `0x54cb95` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9711 | `0x54cb95` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9712 | `0x54cb95` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9713 | `0x54cb95` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9714 | `0x54cb95` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9715 | `0x54cb95` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9716 | `0x54cb95` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9717 | `0x54cb95` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9718 | `0x54cb95` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9719 | `0x54cb95` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9720 | `0x54cb95` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9721 | `0x54cb95` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9722 | `0x54cb95` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9723 | `0x54cb95` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9724 | `0x54cb95` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9725 | `0x54cb95` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9726 | `0x54cb95` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9727 | `0x54cb95` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9728 | `0x54cb95` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9729 | `0x54cb95` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9730 | `0x54cb95` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9731 | `0x54cb95` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9732 | `0x54cb95` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9733 | `0x54cb95` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9734 | `0x54cb95` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9735 | `0x54cb95` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9736 | `0x54cb95` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9737 | `0x54cb95` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9738 | `0x54cb95` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9739 | `0x54cb95` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9740 | `0x54cb95` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9741 | `0x54cb95` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9742 | `0x54cb95` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9743 | `0x54cb95` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9744 | `0x54cb95` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9745 | `0x54cb95` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9746 | `0x54cb95` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9747 | `0x54cb95` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9748 | `0x54cb95` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9749 | `0x54cb95` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9750 | `0x54cb95` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9751 | `0x54cb95` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9752 | `0x54cb95` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9753 | `0x54cb95` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9754 | `0x54cb95` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9755 | `0x54cb95` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9756 | `0x54cb95` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9757 | `0x54cb95` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9758 | `0x54cb95` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9759 | `0x54cb95` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9760 | `0x54cb95` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| 9761 | `0x54cb95` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x19ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9762 | `0x54cb9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9763 | `0x54cb9d` | **CBRANCH** | `` | `(ram, 0x54cc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9764 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9765 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 9766 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9767 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9768 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9769 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 9770 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 9771 | `0x54cba3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 9772 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 9773 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 9774 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9775 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9776 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9777 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 9778 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 9779 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 9780 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 9781 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 9782 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9783 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 9784 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 9785 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 9786 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9787 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 9788 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 9789 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 9790 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9791 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 9792 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 9793 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 9794 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9795 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 9796 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 9797 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 9798 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9799 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 9800 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 9801 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 9802 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9803 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 9804 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9805 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 9806 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9807 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 9808 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 9809 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 9810 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9811 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9812 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9813 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9814 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 9815 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9816 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9817 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9818 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9819 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9820 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9821 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9822 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9823 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9824 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9825 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9826 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9827 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9828 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9829 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 9830 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9831 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9832 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9833 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9834 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 9835 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 9836 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 9837 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9838 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9839 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9840 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9841 | `0x54cba3` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9842 | `0x54cba7` | **FLOAT_MULT** | `(unique, 0x10000c50, 4)` | `(stack, 0x18, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 9843 | `0x54cbad` | **BRANCH** | `` | `(ram, 0x54cc59, 1)` | Unconditional jump to target address |
| | | | | | |
| 9844 | `0x54cbb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9845 | `0x54cbb2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 9846 | `0x54cbb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9847 | `0x54cbb9` | **CBRANCH** | `` | `(ram, 0x54cc5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9848 | `0x54cbbf` | **INT_ADD** | `(unique, 0x10001116, 4)` | `(unique, 0x10001112, 4), (const, 0x36, 4)` | Integer addition |
| 9849 | `0x54cbbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9850 | `0x54cbbf` | **CAST** | `(unique, 0x10001112, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 9851 | `0x54cbbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9852 | `0x54cbc2` | **INT_RIGHT** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9853 | `0x54cbc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9854 | `0x54cbc8` | **CBRANCH** | `` | `(ram, 0x54cbd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9855 | `0x54cbce` | **FLOAT_MULT** | `(unique, 0x10000c44, 4)` | `(stack, 0x18, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 9856 | `0x54cbd4` | **BRANCH** | `` | `(ram, 0x54cc59, 1)` | Unconditional jump to target address |
| | | | | | |
| 9857 | `0x54cbd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9858 | `0x54cbd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9859 | `0x54cbdc` | **INT_ADD** | `(unique, 0x1000111a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 9860 | `0x54cbdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9861 | `0x54cbdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000111a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9862 | `0x54cbe7` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 9863 | `0x54cbea` | **CBRANCH** | `` | `(ram, 0x54cc20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9864 | `0x54cbef` | **CALL** | `(unique, 0x1000111e, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 9865 | `0x54cbef` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9866 | `0x54cbef` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9867 | `0x54cbef` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9868 | `0x54cbef` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9869 | `0x54cbef` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9870 | `0x54cbef` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9871 | `0x54cbef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9872 | `0x54cbef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9873 | `0x54cbef` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9874 | `0x54cbef` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9875 | `0x54cbef` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9876 | `0x54cbef` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9877 | `0x54cbef` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9878 | `0x54cbef` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9879 | `0x54cbef` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9880 | `0x54cbef` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9881 | `0x54cbef` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9882 | `0x54cbef` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9883 | `0x54cbef` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9884 | `0x54cbef` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9885 | `0x54cbef` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9886 | `0x54cbef` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9887 | `0x54cbef` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9888 | `0x54cbef` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9889 | `0x54cbef` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9890 | `0x54cbef` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9891 | `0x54cbef` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9892 | `0x54cbef` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9893 | `0x54cbef` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9894 | `0x54cbef` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9895 | `0x54cbef` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9896 | `0x54cbef` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9897 | `0x54cbef` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9898 | `0x54cbef` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9899 | `0x54cbef` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9900 | `0x54cbef` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9901 | `0x54cbef` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9902 | `0x54cbef` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9903 | `0x54cbef` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9904 | `0x54cbef` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9905 | `0x54cbef` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9906 | `0x54cbef` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9907 | `0x54cbef` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9908 | `0x54cbef` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9909 | `0x54cbef` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9910 | `0x54cbef` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9911 | `0x54cbef` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9912 | `0x54cbef` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9913 | `0x54cbef` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9914 | `0x54cbef` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9915 | `0x54cbef` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9916 | `0x54cbef` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9917 | `0x54cbef` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9918 | `0x54cbef` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9919 | `0x54cbef` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9920 | `0x54cbef` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9921 | `0x54cbef` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9922 | `0x54cbef` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9923 | `0x54cbef` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9924 | `0x54cbef` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9925 | `0x54cbef` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9926 | `0x54cbef` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9927 | `0x54cbef` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9928 | `0x54cbef` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9929 | `0x54cbef` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9930 | `0x54cbef` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9931 | `0x54cbef` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9932 | `0x54cbef` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9933 | `0x54cbef` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9934 | `0x54cbef` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9935 | `0x54cbef` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9936 | `0x54cbef` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9937 | `0x54cbef` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9938 | `0x54cbef` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9939 | `0x54cbef` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9940 | `0x54cbef` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9941 | `0x54cbef` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9942 | `0x54cbef` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1a9d, 4)` | Indirect effect: value implicitly modified thro... |
| 9943 | `0x54cbef` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000111e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9944 | `0x54cbf4` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8cd7b0, 4)` | P-code operation |
| 9945 | `0x54cbf4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 9946 | `0x54cbff` | **CBRANCH** | `` | `(ram, 0x54cc20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9947 | `0x54cc04` | **CALL** | `(unique, 0x10001128, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 9948 | `0x54cc04` | **INDIRECT** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9949 | `0x54cc04` | **INDIRECT** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9950 | `0x54cc04` | **INDIRECT** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9951 | `0x54cc04` | **INDIRECT** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9952 | `0x54cc04` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9953 | `0x54cc04` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9954 | `0x54cc04` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9955 | `0x54cc04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9956 | `0x54cc04` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9957 | `0x54cc04` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9958 | `0x54cc04` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9959 | `0x54cc04` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9960 | `0x54cc04` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9961 | `0x54cc04` | **INDIRECT** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9962 | `0x54cc04` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9963 | `0x54cc04` | **INDIRECT** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9964 | `0x54cc04` | **INDIRECT** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9965 | `0x54cc04` | **INDIRECT** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9966 | `0x54cc04` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9967 | `0x54cc04` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9968 | `0x54cc04` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9969 | `0x54cc04` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9970 | `0x54cc04` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9971 | `0x54cc04` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9972 | `0x54cc04` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9973 | `0x54cc04` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9974 | `0x54cc04` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9975 | `0x54cc04` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9976 | `0x54cc04` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9977 | `0x54cc04` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9978 | `0x54cc04` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9979 | `0x54cc04` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9980 | `0x54cc04` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9981 | `0x54cc04` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9982 | `0x54cc04` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9983 | `0x54cc04` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9984 | `0x54cc04` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9985 | `0x54cc04` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9986 | `0x54cc04` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9987 | `0x54cc04` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9988 | `0x54cc04` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9989 | `0x54cc04` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9990 | `0x54cc04` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9991 | `0x54cc04` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9992 | `0x54cc04` | **INDIRECT** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9993 | `0x54cc04` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9994 | `0x54cc04` | **INDIRECT** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9995 | `0x54cc04` | **INDIRECT** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9996 | `0x54cc04` | **INDIRECT** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9997 | `0x54cc04` | **INDIRECT** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9998 | `0x54cc04` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 9999 | `0x54cc04` | **INDIRECT** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10000 | `0x54cc04` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10001 | `0x54cc04` | **INDIRECT** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10002 | `0x54cc04` | **INDIRECT** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10003 | `0x54cc04` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10004 | `0x54cc04` | **INDIRECT** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10005 | `0x54cc04` | **INDIRECT** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10006 | `0x54cc04` | **INDIRECT** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10007 | `0x54cc04` | **INDIRECT** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10008 | `0x54cc04` | **INDIRECT** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10009 | `0x54cc04` | **INDIRECT** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10010 | `0x54cc04` | **INDIRECT** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10011 | `0x54cc04` | **INDIRECT** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10012 | `0x54cc04` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10013 | `0x54cc04` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10014 | `0x54cc04` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10015 | `0x54cc04` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10016 | `0x54cc04` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10017 | `0x54cc04` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10018 | `0x54cc04` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10019 | `0x54cc04` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10020 | `0x54cc04` | **INDIRECT** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10021 | `0x54cc04` | **INDIRECT** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10022 | `0x54cc04` | **INDIRECT** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10023 | `0x54cc04` | **INDIRECT** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10024 | `0x54cc04` | **INDIRECT** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10025 | `0x54cc04` | **INDIRECT** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (const, 0x1ac9, 4)` | Indirect effect: value implicitly modified thro... |
| 10026 | `0x54cc04` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10001128, 10)` | Type cast without changing bit representation |
| | | | | | |
| 10027 | `0x54cc09` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x8cd7b4, 4)` | P-code operation |
| 10028 | `0x54cc09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 10029 | `0x54cc14` | **CBRANCH** | `` | `(ram, 0x54cc20, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10030 | `0x54cc16` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10031 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10032 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 10033 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10034 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10035 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 10036 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 10037 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 10038 | `0x54cc16` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 10039 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 10040 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 10041 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10042 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10043 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 10044 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 10045 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 10046 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 10047 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 10048 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10049 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 10050 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 10051 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 10052 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10053 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 10054 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 10055 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 10056 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10057 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 10058 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 10059 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 10060 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10061 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 10062 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 10063 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 10064 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10065 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 10066 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 10067 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 10068 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10069 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 10070 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4)` | SSA phi-node: merge values from multiple contro... |
| 10071 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 10072 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10073 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 10074 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x94, 4)` | `(stack, 0x94, 4), (stack, 0x94, 4)` | SSA phi-node: merge values from multiple contro... |
| 10075 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 10076 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x9c, 4)` | `(stack, 0x9c, 4), (stack, 0x9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10077 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xa0, 4)` | `(stack, 0xa0, 4), (stack, 0xa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10078 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xa4, 4)` | `(stack, 0xa4, 4), (stack, 0xa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10079 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xa8, 4)` | `(stack, 0xa8, 4), (stack, 0xa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10080 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 10081 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xb0, 4)` | `(stack, 0xb0, 4), (stack, 0xb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10082 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10083 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xb8, 4)` | `(stack, 0xb8, 4), (stack, 0xb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10084 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xbc, 4)` | `(stack, 0xbc, 4), (stack, 0xbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10085 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10086 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xc4, 4)` | `(stack, 0xc4, 4), (stack, 0xc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10087 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xc8, 4)` | `(stack, 0xc8, 4), (stack, 0xc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10088 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xcc, 4)` | `(stack, 0xcc, 4), (stack, 0xcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10089 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xd0, 4)` | `(stack, 0xd0, 4), (stack, 0xd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10090 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xd4, 4)` | `(stack, 0xd4, 4), (stack, 0xd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10091 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xd8, 4)` | `(stack, 0xd8, 4), (stack, 0xd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10092 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xdc, 4)` | `(stack, 0xdc, 4), (stack, 0xdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10093 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xe0, 4)` | `(stack, 0xe0, 4), (stack, 0xe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10094 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10095 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 10096 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10097 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10098 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10099 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10100 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 10101 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 10102 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x188, 4)` | `(stack, 0x188, 4), (stack, 0x188, 4)` | SSA phi-node: merge values from multiple contro... |
| 10103 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x18c, 4)` | `(stack, 0x18c, 4), (stack, 0x18c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10104 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x1dc, 4)` | `(stack, 0x1dc, 4), (stack, 0x1dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 10105 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x1e0, 4)` | `(stack, 0x1e0, 4), (stack, 0x1e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10106 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x1e4, 4)` | `(stack, 0x1e4, 4), (stack, 0x1e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10107 | `0x54cc16` | **MULTIEQUAL** | `(stack, 0x1ec, 4)` | `(stack, 0x1ec, 4), (stack, 0x1ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10108 | `0x54cc1e` | **BRANCH** | `` | `(ram, 0x54cc5d, 1)` | Unconditional jump to target address |
| | | | | | |
| 10109 | `0x54cc20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 10110 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0x8cd7a8, 4)` | `(ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4), (ram, 0x8cd7a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10111 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0x8cd7ac, 4)` | `(ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4), (ram, 0x8cd7ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 10112 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0x8cd7b0, 4)` | `(ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4), (ram, 0x8cd7b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10113 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0x8cd7b4, 4)` | `(ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4), (ram, 0x8cd7b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10114 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 10115 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1), (ram, 0xb7cd72, 1)` | SSA phi-node: merge values from multiple contro... |
| 10116 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 10117 | `0x54cc20` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 10118 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 10119 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 10120 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 10121 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10122 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10123 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x23, 1)` | `(stack, 0x23, 1), (stack, 0x23, 1), (stack, 0x23, 1)` | SSA phi-node: merge values from multiple contro... |
| 10124 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 10125 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x29, 1)` | `(stack, 0x29, 1), (stack, 0x29, 1), (stack, 0x29, 1)` | SSA phi-node: merge values from multiple contro... |
| 10126 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x2a, 1)` | `(stack, 0x2a, 1), (stack, 0x2a, 1), (stack, 0x2a, 1)` | SSA phi-node: merge values from multiple contro... |
| 10127 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x2b, 1)` | `(stack, 0x2b, 1), (stack, 0x2b, 1), (stack, 0x2b, 1)` | SSA phi-node: merge values from multiple contro... |
| 10128 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10129 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 10130 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 10131 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 10132 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10133 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 10134 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 10135 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 10136 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10137 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 10138 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 10139 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 10140 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10141 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 10142 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 10143 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 10144 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10145 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 10146 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 10147 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 10148 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10149 | `0x54cc20` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_12.md)