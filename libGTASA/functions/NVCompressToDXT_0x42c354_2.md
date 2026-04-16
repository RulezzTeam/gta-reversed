_Part 2 of 3_ | [Previous part](NVCompressToDXT_0x42c354.md) | [Next part](NVCompressToDXT_0x42c354_3.md)

---

| 4288 | `0x42dc98` | **COPY** | `(unique, 0x10000d9b, 8)` | `(const, 0x837b02, 8)` | Direct copy/assignment of a value |
| 4289 | `0x42dc9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4290 | `0x42dc9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4291 | `0x42dca0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 4292 | `0x42dca4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 4293 | `0x42dca8` | **CBRANCH** | `` | `(ram, 0x42e5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4294 | `0x42dcb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4295 | `0x42dcb0` | **CBRANCH** | `` | `(ram, 0x42dce0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4296 | `0x42dcb0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001bdb, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 4297 | `0x42dcb0` | **CAST** | `(unique, 0x10001bdb, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 4298 | `0x42dcbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b8488, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4299 | `0x42dcbc` | **CBRANCH** | `` | `(ram, 0x42dd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4300 | `0x42dccc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x100008bf, 4), (unique, 0x100008bb, 4)` | Integer multiplication |
| 4301 | `0x42dcd4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9b8490, 4), (unique, 0x10001be3, 4)` | Signed integer less-than (<) |
| 4302 | `0x42dcd4` | **CBRANCH** | `` | `(ram, 0x42dd24, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4303 | `0x42dcd4` | **CAST** | `(unique, 0x10001be3, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 4304 | `0x42dcd8` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b8488, 8)` | Direct function call |
| 4305 | `0x42dcd8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x42dcd8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x42dcd8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x42dcd8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x42dcd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x42dcd8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x42dcd8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x85a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x42dcdc` | **BRANCH** | `` | `(ram, 0x42dd0c, 1)` | Unconditional jump to target address |
| 4342 | `0x42dce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4343 | `0x42dce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4344 | `0x42dce8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10001bdf, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 4345 | `0x42dce8` | **CAST** | `(unique, 0x10001bdf, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4346 | `0x42dcec` | **CBRANCH** | `` | `(ram, 0x42e5f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4347 | `0x42dcf4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 4348 | `0x42dcf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4349 | `0x42dcf8` | **PTRSUB** | `(unique, 0x10001303, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4350 | `0x42dcf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001303, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4351 | `0x42dcfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4352 | `0x42dcfc` | **CBRANCH** | `` | `(ram, 0x42c4c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4353 | `0x42dcfc` | **COPY** | `(unique, 0x1000179b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4354 | `0x42dd0c` | **INT_MULT** | `(register, 0x4098, 4)` | `(unique, 0x100008bf, 4), (unique, 0x100008bb, 4)` | Integer multiplication |
| 4355 | `0x42dd0c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x42dd0c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x42dd0c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x42dd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x42dd0c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x42dd0c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x42dd10` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 4391 | `0x42dd18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 4392 | `0x42dd18` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x42dd18` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(register, 0x4098, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x42dd18` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x42dd18` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x42dd18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x42dd18` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x42dd18` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x42dd24` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x42dd24` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x42dd24` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x42dd24` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4445 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4447 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4449 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4451 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x42dd24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x42dd24` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x42dd24` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x42dd24` | **COPY** | `(unique, 0x100015e3, 8)` | `(ram, 0x9b8488, 8)` | Direct copy/assignment of a value |
| 4465 | `0x42dd2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001be7, 4)` | Signed integer less-than (<) |
| 4466 | `0x42dd2c` | **CBRANCH** | `` | `(ram, 0x42c4c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4467 | `0x42dd2c` | **COPY** | `(unique, 0x10001793, 8)` | `(ram, 0x9b8488, 8)` | Direct copy/assignment of a value |
| 4468 | `0x42dd2c` | **CAST** | `(unique, 0x10001be7, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| 4469 | `0x42dd30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001beb, 4)` | Sign-extend integer to a larger bit-width |
| 4470 | `0x42dd30` | **CAST** | `(unique, 0x10001beb, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| 4471 | `0x42dd38` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100008bf, 4), (const, 0x4, 4)` | Integer multiplication |
| 4472 | `0x42dd44` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100008bf, 4), (const, 0x8, 4)` | Integer multiplication |
| 4473 | `0x42dd4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10001bef, 4)` | Sign-extend integer to a larger bit-width |
| 4474 | `0x42dd4c` | **CAST** | `(unique, 0x10001bef, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 4475 | `0x42dd54` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100008bf, 4), (const, 0x2, 4)` | Integer multiplication |
| 4476 | `0x42dd5c` | **COPY** | `(unique, 0x10000d2b, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4477 | `0x42dd60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001bf3, 4)` | Sign-extend integer to a larger bit-width |
| 4478 | `0x42dd60` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 4479 | `0x42dd60` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 4480 | `0x42dd60` | **CAST** | `(unique, 0x10001bf3, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 4481 | `0x42dd78` | **COPY** | `(unique, 0x10000d4b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4482 | `0x42dd7c` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4483 | `0x42dd80` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Integer multiplication |
| 4484 | `0x42dd88` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x100008bf, 4), (const, 0x6, 4)` | Integer multiplication |
| 4485 | `0x42dd94` | **COPY** | `(unique, 0x10000d3f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4486 | `0x42dd98` | **COPY** | `(stack, 0xfffffffffffffe90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4487 | `0x42dd9c` | **COPY** | `(unique, 0x10000d33, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 4488 | `0x42dda0` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffed0, 8)` | Direct copy/assignment of a value |
| 4489 | `0x42dda4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4490 | `0x42dda4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4491 | `0x42dda4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4492 | `0x42dda4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4493 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4494 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4495 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4496 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4497 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4498 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4499 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4500 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4501 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4502 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4503 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4505 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x42dda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x42dda4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x42dda4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x42dda4` | **MULTIEQUAL** | `(unique, 0x10000d27, 4)` | `(unique, 0x10000d2b, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x42dda4` | **MULTIEQUAL** | `(unique, 0x10000d2f, 4)` | `(unique, 0x10000d33, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x42dda4` | **MULTIEQUAL** | `(unique, 0x10000d37, 4)` | `(unique, 0x10000d3f, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x42dda4` | **MULTIEQUAL** | `(unique, 0x10000d43, 4)` | `(unique, 0x10000d4b, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x42dda8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001bf7, 4)` | Signed integer less-than (<) |
| 4533 | `0x42dda8` | **CBRANCH** | `` | `(ram, 0x42e578, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4534 | `0x42dda8` | **CAST** | `(unique, 0x10001bf7, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 4535 | `0x42ddb8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4536 | `0x42ddbc` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4537 | `0x42ddc0` | **INT_MULT** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe90, 8), (register, 0x4048, 8)` | Integer multiplication |
| 4538 | `0x42ddc8` | **INT_OR** | `(register, 0x4040, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1, 8)` | Bitwise OR |
| 4539 | `0x42ddcc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 4540 | `0x42ddd8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 4541 | `0x42ddd8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4542 | `0x42dddc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Integer multiplication |
| 4543 | `0x42ddec` | **BRANCH** | `` | `(ram, 0x42de38, 1)` | Unconditional jump to target address |
| 4544 | `0x42ddec` | **COPY** | `(unique, 0x1000192f, 4)` | `(unique, 0x10000d37, 4)` | Direct copy/assignment of a value |
| 4545 | `0x42ddec` | **COPY** | `(unique, 0x100019a2, 4)` | `(unique, 0x10000d43, 4)` | Direct copy/assignment of a value |
| 4546 | `0x42ddf0` | **INT_RIGHT** | `(unique, 0x1000092e, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4547 | `0x42ddf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ccb, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4548 | `0x42ddf4` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x42ddf4` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x42ddf4` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x42ddf4` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x42ddf4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x42ddf4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x42ddf4` | **CAST** | `(unique, 0x10001ccb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4555 | `0x42ddf8` | **INT_ADD** | `(unique, 0x10001cdb, 8)` | `(unique, 0x10001cd3, 8), (const, 0x1, 8)` | Integer addition |
| 4556 | `0x42ddf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000932, 1)` | Store value to memory address |
| 4557 | `0x42ddf8` | **SUBPIECE** | `(unique, 0x10000932, 1)` | `(unique, 0x1000092e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4558 | `0x42ddf8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x42ddf8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x42ddf8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x42ddf8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x42ddf8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x42ddf8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2049, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x42ddf8` | **CAST** | `(unique, 0x10001cd3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4565 | `0x42ddf8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cdb, 8)` | Type cast without changing bit representation |
| 4566 | `0x42ddfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce3, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4567 | `0x42ddfc` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x204c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x42ddfc` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x204c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x42ddfc` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x204c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x42ddfc` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x204c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x42ddfc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x204c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x42ddfc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x204c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x42ddfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4574 | `0x42ddfc` | **CAST** | `(unique, 0x10001ce3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4575 | `0x42de00` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 4576 | `0x42de04` | **INT_RIGHT** | `(unique, 0x10000934, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4577 | `0x42de08` | **INT_RIGHT** | `(unique, 0x10000938, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4578 | `0x42de0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4579 | `0x42de0c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x42de0c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x42de0c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x42de0c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x42de0c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x42de0c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2037, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x42de0c` | **CAST** | `(unique, 0x10001c9b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4586 | `0x42de10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ca3, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4587 | `0x42de10` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x203a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x42de10` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x203a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x42de10` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x203a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x42de10` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x203a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x42de10` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x203a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x42de10` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x203a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x42de10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4594 | `0x42de10` | **CAST** | `(unique, 0x10001ca3, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4595 | `0x42de14` | **INT_ADD** | `(unique, 0x10001cb3, 8)` | `(unique, 0x10001cab, 8), (const, 0x1, 8)` | Integer addition |
| 4596 | `0x42de14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000093c, 1)` | Store value to memory address |
| 4597 | `0x42de14` | **SUBPIECE** | `(unique, 0x1000093c, 1)` | `(unique, 0x10000934, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4598 | `0x42de14` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x203d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x42de14` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x203d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x42de14` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x203d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x42de14` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x203d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x42de14` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x203d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x42de14` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x203d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x42de14` | **CAST** | `(unique, 0x10001cab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4605 | `0x42de14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cb3, 8)` | Type cast without changing bit representation |
| 4606 | `0x42de18` | **INT_ADD** | `(unique, 0x10001cc3, 8)` | `(unique, 0x10001cbb, 8), (const, 0x3, 8)` | Integer addition |
| 4607 | `0x42de18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000093e, 1)` | Store value to memory address |
| 4608 | `0x42de18` | **SUBPIECE** | `(unique, 0x1000093e, 1)` | `(unique, 0x10000938, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4609 | `0x42de18` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2040, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x42de18` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2040, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x42de18` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2040, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x42de18` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2040, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x42de18` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2040, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x42de18` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2040, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x42de18` | **CAST** | `(unique, 0x10001cbb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4616 | `0x42de18` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cc3, 8)` | Type cast without changing bit representation |
| 4617 | `0x42de1c` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 4618 | `0x42de20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c93, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4619 | `0x42de20` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x202f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x42de20` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x202f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x42de20` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x202f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x42de20` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x202f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x42de20` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x202f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x42de20` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x202f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x42de20` | **CAST** | `(unique, 0x10001c93, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4626 | `0x42de24` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 4627 | `0x42de28` | **INT_RIGHT** | `(unique, 0x10000940, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4628 | `0x42de2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c7b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4629 | `0x42de2c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x42de2c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x42de2c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x42de2c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x42de2c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x42de2c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2028, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x42de2c` | **CAST** | `(unique, 0x10001c7b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4636 | `0x42de30` | **INT_ADD** | `(unique, 0x10001c8b, 8)` | `(unique, 0x10001c83, 8), (const, 0x1, 8)` | Integer addition |
| 4637 | `0x42de30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000944, 1)` | Store value to memory address |
| 4638 | `0x42de30` | **SUBPIECE** | `(unique, 0x10000944, 1)` | `(unique, 0x10000940, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4639 | `0x42de30` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x42de30` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x42de30` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x42de30` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x42de30` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x42de30` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x202b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x42de30` | **CAST** | `(unique, 0x10001c83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 4646 | `0x42de30` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c8b, 8)` | Type cast without changing bit representation |
| 4647 | `0x42de34` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 4648 | `0x42de38` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x42de38` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000192f, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x42de38` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x42de38` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x42de38` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x42de38` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x42de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x42de38` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x42de38` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x42de38` | **MULTIEQUAL** | `(unique, 0x10000d57, 4)` | `(unique, 0x100019a2, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x42de44` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 4689 | `0x42de48` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4690 | `0x42de50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer addition |
| 4691 | `0x42de54` | **CBRANCH** | `` | `(ram, 0x42dea8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4692 | `0x42de5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 4693 | `0x42de60` | **CBRANCH** | `` | `(ram, 0x42dea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4694 | `0x42de68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 4695 | `0x42de6c` | **CBRANCH** | `` | `(ram, 0x42deb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4696 | `0x42de74` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001bfb, 4)` | Zero-extend integer to a larger bit-width |
| 4697 | `0x42de74` | **CAST** | `(unique, 0x10001bfb, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 4698 | `0x42de98` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 4699 | `0x42dea0` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4700 | `0x42dea4` | **BRANCH** | `` | `(ram, 0x42ded8, 1)` | Unconditional jump to target address |
| 4701 | `0x42deac` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer multiplication |
| 4702 | `0x42deac` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4703 | `0x42deb0` | **BRANCH** | `` | `(ram, 0x42ded8, 1)` | Unconditional jump to target address |
| 4704 | `0x42ded0` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e2b, 8), (unique, 0x10000f2b, 8)` | Indirect (virtual/computed) function call |
| 4705 | `0x42ded0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x42ded0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x42ded0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x42ded0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x42ded0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x42ded0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x42ded0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xf42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x42ded0` | **COPY** | `(unique, 0x10000e2b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 4742 | `0x42ded0` | **COPY** | `(unique, 0x10000f2b, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 4743 | `0x42ded4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4744 | `0x42ded4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4745 | `0x42ded4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4746 | `0x42ded4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4747 | `0x42ded4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4748 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4749 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4750 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4751 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4752 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4753 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4754 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4755 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4756 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4757 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4758 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4759 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4760 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4761 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4762 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4763 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4764 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4765 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4766 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4770 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4771 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4772 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4773 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4774 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4775 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4776 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4777 | `0x42ded4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4778 | `0x42ded4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4779 | `0x42ded4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4780 | `0x42ded8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 4781 | `0x42ded8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 4782 | `0x42ded8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x42ded8` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4784 | `0x42ded8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x42ded8` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4786 | `0x42ded8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x42ded8` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4788 | `0x42ded8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x42ded8` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4790 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4792 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4794 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4796 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4800 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4802 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4804 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4806 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4808 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4810 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4812 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4813 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4814 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4815 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4816 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4818 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4820 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4822 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4824 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4826 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4828 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4830 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4832 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4834 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4836 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4838 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4840 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4842 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4844 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4846 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x42ded8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x42ded8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4850 | `0x42ded8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x42ded8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4852 | `0x42ded8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x42ded8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4854 | `0x42deec` | **INT_RIGHT** | `(unique, 0x100006ab, 4)` | `(unique, 0x10001bff, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 4855 | `0x42deec` | **CAST** | `(unique, 0x10001bff, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4856 | `0x42def0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 4857 | `0x42def4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4858 | `0x42defc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001c03, 4), (const, 0xff, 4)` | Bitwise AND |
| 4859 | `0x42defc` | **CAST** | `(unique, 0x10001c03, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 4860 | `0x42df00` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x10000d27, 4), (unique, 0x10000a71, 4)` | Integer addition |
| 4861 | `0x42df04` | **CBRANCH** | `` | `(ram, 0x42df58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4862 | `0x42df04` | **SUBPIECE** | `(unique, 0x10000a71, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4863 | `0x42df0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 4864 | `0x42df10` | **CBRANCH** | `` | `(ram, 0x42df58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4865 | `0x42df18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 4866 | `0x42df1c` | **CBRANCH** | `` | `(ram, 0x42df64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4867 | `0x42df24` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001c07, 4)` | Zero-extend integer to a larger bit-width |
| 4868 | `0x42df24` | **CAST** | `(unique, 0x10001c07, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 4869 | `0x42df48` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 4870 | `0x42df50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 4871 | `0x42df50` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4872 | `0x42df54` | **BRANCH** | `` | `(ram, 0x42e030, 1)` | Unconditional jump to target address |
| 4873 | `0x42df5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 4874 | `0x42df5c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 4875 | `0x42df5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4876 | `0x42df60` | **BRANCH** | `` | `(ram, 0x42e030, 1)` | Unconditional jump to target address |
| 4877 | `0x42df80` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e33, 8), (unique, 0x10000f33, 8)` | Indirect (virtual/computed) function call |
| 4878 | `0x42df80` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x42df80` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x42df80` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x42df80` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4902 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4903 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4904 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4905 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4906 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4907 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4908 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4909 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4910 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4911 | `0x42df80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4912 | `0x42df80` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4913 | `0x42df80` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4914 | `0x42df80` | **COPY** | `(unique, 0x10000e33, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 4915 | `0x42df80` | **COPY** | `(unique, 0x10000f33, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 4916 | `0x42df84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4917 | `0x42df84` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4918 | `0x42df84` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4919 | `0x42df84` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4920 | `0x42df84` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4921 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4922 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4923 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4924 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4925 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4926 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4927 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4928 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4929 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4930 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4931 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4932 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4933 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4934 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4935 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4936 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4937 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4938 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4939 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4940 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4941 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4942 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4943 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4944 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4945 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4946 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4947 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4948 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4949 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4950 | `0x42df84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4951 | `0x42df84` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4952 | `0x42df84` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4953 | `0x42df88` | **BRANCH** | `` | `(ram, 0x42e030, 1)` | Unconditional jump to target address |
| 4954 | `0x42dfac` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e3b, 8), (unique, 0x10000ebb, 8),...` | Indirect (virtual/computed) function call |
| 4955 | `0x42dfac` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x42dfac` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4957 | `0x42dfac` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4958 | `0x42dfac` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4959 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4975 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4976 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4977 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4978 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4979 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4980 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4981 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4982 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4983 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4984 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4985 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4986 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4987 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4988 | `0x42dfac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4989 | `0x42dfac` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4990 | `0x42dfac` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x42dfac` | **COPY** | `(unique, 0x10000e3b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 4992 | `0x42dfac` | **COPY** | `(unique, 0x10000ebb, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 4993 | `0x42dfb0` | **BRANCH** | `` | `(ram, 0x42ded4, 1)` | Unconditional jump to target address |
| 4994 | `0x42dfbc` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xffffffffffffff28, 8), (cons...` | Pointer arithmetic with element-size scaling |
| 4995 | `0x42dfc0` | **BRANCH** | `` | `(ram, 0x42ded8, 1)` | Unconditional jump to target address |
| 4996 | `0x42dfc8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 4997 | `0x42dfc8` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4998 | `0x42dfcc` | **BRANCH** | `` | `(ram, 0x42ded8, 1)` | Unconditional jump to target address |
| 4999 | `0x42dfd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d57, 4)` | Sign-extend integer to a larger bit-width |
| 5000 | `0x42dfd8` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5001 | `0x42dfdc` | **BRANCH** | `` | `(ram, 0x42ded8, 1)` | Unconditional jump to target address |
| 5002 | `0x42e000` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e43, 8), (unique, 0x10000ec3, 8),...` | Indirect (virtual/computed) function call |
| 5003 | `0x42e000` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x42e000` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x42e000` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x42e000` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5014 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5024 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5025 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5026 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5027 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5028 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5029 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5030 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5031 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x42e000` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5037 | `0x42e000` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5038 | `0x42e000` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xa05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x42e000` | **COPY** | `(unique, 0x10000e43, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5040 | `0x42e000` | **COPY** | `(unique, 0x10000ec3, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 5041 | `0x42e004` | **BRANCH** | `` | `(ram, 0x42df84, 1)` | Unconditional jump to target address |
| 5042 | `0x42e010` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d2f, 4), (register, 0x4048, 4)` | Integer addition |
| 5043 | `0x42e010` | **SUBPIECE** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5044 | `0x42e014` | **BRANCH** | `` | `(ram, 0x42e028, 1)` | Unconditional jump to target address |
| 5045 | `0x42e018` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x4, 4)` | Integer addition |
| 5046 | `0x42e01c` | **BRANCH** | `` | `(ram, 0x42e028, 1)` | Unconditional jump to target address |
| 5047 | `0x42e024` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000d57, 4), (const, 0x2, 4)` | Integer addition |
| 5048 | `0x42e028` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5049 | `0x42e02c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5050 | `0x42e02c` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5051 | `0x42e030` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10001c0b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 5052 | `0x42e030` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 5053 | `0x42e030` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5054 | `0x42e030` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5055 | `0x42e030` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5056 | `0x42e030` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5057 | `0x42e030` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5058 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5059 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5060 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5061 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5062 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5063 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5064 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5065 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5066 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5067 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5068 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5069 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5070 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5071 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5072 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5073 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5074 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5075 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5076 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5077 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5078 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5079 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5080 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5081 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5082 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5083 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5084 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5085 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5086 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5087 | `0x42e030` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5088 | `0x42e030` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5089 | `0x42e030` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5090 | `0x42e030` | **CAST** | `(unique, 0x10001c0b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5091 | `0x42e034` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10001c0f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5092 | `0x42e034` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 5093 | `0x42e034` | **CAST** | `(unique, 0x10001c0f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5094 | `0x42e038` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 5095 | `0x42e038` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5096 | `0x42e038` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5097 | `0x42e038` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5098 | `0x42e038` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5099 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5100 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5101 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5102 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5103 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5104 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5105 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5106 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5116 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5117 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5118 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5119 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5120 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5121 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5122 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5123 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5124 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5125 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5126 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5127 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5128 | `0x42e038` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5129 | `0x42e038` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5130 | `0x42e038` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5131 | `0x42e04c` | **INT_RIGHT** | `(unique, 0x100006db, 4)` | `(unique, 0x10001c13, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 5132 | `0x42e04c` | **CAST** | `(unique, 0x10001c13, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5133 | `0x42e050` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 5134 | `0x42e054` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5135 | `0x42e05c` | **INT_RIGHT** | `(unique, 0x100006f7, 4)` | `(unique, 0x10001c17, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 5136 | `0x42e05c` | **CAST** | `(unique, 0x10001c17, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5137 | `0x42e060` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x10001c1b, 4), (const, 0xff, 4)` | Bitwise AND |
| 5138 | `0x42e060` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer addition |
| 5139 | `0x42e060` | **CAST** | `(unique, 0x10001c1b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5140 | `0x42e064` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer addition |
| 5141 | `0x42e068` | **CBRANCH** | `` | `(ram, 0x42e0c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5142 | `0x42e070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 5143 | `0x42e074` | **CBRANCH** | `` | `(ram, 0x42e0c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5144 | `0x42e07c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 5145 | `0x42e080` | **CBRANCH** | `` | `(ram, 0x42e0d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5146 | `0x42e088` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001c1f, 4)` | Zero-extend integer to a larger bit-width |
| 5147 | `0x42e088` | **CAST** | `(unique, 0x10001c1f, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 5148 | `0x42e0b0` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 5149 | `0x42e0bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5150 | `0x42e0c0` | **BRANCH** | `` | `(ram, 0x42e160, 1)` | Unconditional jump to target address |
| 5151 | `0x42e0c8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer multiplication |
| 5152 | `0x42e0c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5153 | `0x42e0cc` | **BRANCH** | `` | `(ram, 0x42e160, 1)` | Unconditional jump to target address |
| 5154 | `0x42e0f0` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e4b, 8), (unique, 0x10000f3b, 8)` | Indirect (virtual/computed) function call |
| 5155 | `0x42e0f0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5156 | `0x42e0f0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5157 | `0x42e0f0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5158 | `0x42e0f0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5159 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5160 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5161 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5162 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5163 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5164 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5165 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5166 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5167 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5168 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5169 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5170 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5171 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5172 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5173 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5174 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5175 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5176 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5177 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5178 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5179 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5180 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5181 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x42e0f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x42e0f0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x42e0f0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x42e0f0` | **COPY** | `(unique, 0x10000e4b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5192 | `0x42e0f0` | **COPY** | `(unique, 0x10000f3b, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 5193 | `0x42e0f4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5194 | `0x42e0f4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5195 | `0x42e0f4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5196 | `0x42e0f4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5197 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5198 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5199 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5200 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5201 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5202 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5203 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5204 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5205 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5206 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5207 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5208 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5209 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5210 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5211 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5212 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5213 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5214 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5215 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5216 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5217 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5218 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5219 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5220 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5221 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5222 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5223 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5224 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5225 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5226 | `0x42e0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5227 | `0x42e0f4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5228 | `0x42e0f4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5229 | `0x42e0f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5230 | `0x42e0fc` | **BRANCH** | `` | `(ram, 0x42e160, 1)` | Unconditional jump to target address |
| 5231 | `0x42e124` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e53, 8), (unique, 0x10000ecb, 8),...` | Indirect (virtual/computed) function call |
| 5232 | `0x42e124` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x42e124` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x42e124` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x42e124` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5238 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5239 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5240 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5241 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5242 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5243 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5244 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5245 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5246 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5247 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5248 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5249 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5250 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5251 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5252 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5253 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5254 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5255 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5256 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5257 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5258 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5259 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5260 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5261 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5262 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5263 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5264 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5265 | `0x42e124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5266 | `0x42e124` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5267 | `0x42e124` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xab7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5268 | `0x42e124` | **COPY** | `(unique, 0x10000e53, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5269 | `0x42e124` | **COPY** | `(unique, 0x10000ecb, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 5270 | `0x42e128` | **BRANCH** | `` | `(ram, 0x42e0f4, 1)` | Unconditional jump to target address |
| 5271 | `0x42e134` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffee0, 8), (stack, 0xffffffffffffff28, 8), (cons...` | Pointer arithmetic with element-size scaling |
| 5272 | `0x42e138` | **BRANCH** | `` | `(ram, 0x42e15c, 1)` | Unconditional jump to target address |
| 5273 | `0x42e140` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (register, 0x40e0, 4)` | Integer addition |
| 5274 | `0x42e144` | **BRANCH** | `` | `(ram, 0x42e154, 1)` | Unconditional jump to target address |
| 5275 | `0x42e150` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000d57, 4)` | Integer addition |
| 5276 | `0x42e154` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5277 | `0x42e158` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5278 | `0x42e158` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5279 | `0x42e160` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001c23, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 5280 | `0x42e160` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100006ab, 4), (unique, 0x7f00, 4)` | Integer addition |
| 5281 | `0x42e160` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5282 | `0x42e160` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5283 | `0x42e160` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5284 | `0x42e160` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5285 | `0x42e160` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5286 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5287 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5288 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5289 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5290 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5291 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5292 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5293 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5294 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5295 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5296 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5297 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5298 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5299 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5300 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5301 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5302 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5303 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5304 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5305 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5306 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5307 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5308 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5309 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5310 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5311 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5312 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5313 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5314 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5315 | `0x42e160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5316 | `0x42e160` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5317 | `0x42e160` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5318 | `0x42e160` | **CAST** | `(unique, 0x10001c23, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5319 | `0x42e164` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x81f00, 4), (unique, 0x10000b61, 4)` | Integer addition |
| 5320 | `0x42e164` | **INT_AND** | `(unique, 0x10000b61, 4)` | `(unique, 0x100006f7, 4), (const, 0xff, 4)` | Bitwise AND |
| 5321 | `0x42e168` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x81f00, 4), (unique, 0x10000b69, 4)` | Integer addition |
| 5322 | `0x42e168` | **INT_AND** | `(unique, 0x10000b69, 4)` | `(unique, 0x100006db, 4), (const, 0xff, 4)` | Bitwise AND |
| 5323 | `0x42e16c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 5324 | `0x42e16c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x42e16c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x42e16c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x42e16c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5330 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5331 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5332 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5333 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5334 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5335 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5336 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5337 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5338 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5339 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5340 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5341 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5342 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5343 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5344 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5345 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5346 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5347 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5348 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5349 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5350 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5351 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5352 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5353 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5354 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5355 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5356 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5357 | `0x42e16c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5358 | `0x42e16c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5359 | `0x42e16c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5360 | `0x42e180` | **INT_RIGHT** | `(unique, 0x10000767, 4)` | `(unique, 0x10001c27, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 5361 | `0x42e180` | **CAST** | `(unique, 0x10001c27, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5362 | `0x42e184` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 5363 | `0x42e188` | **INT_RIGHT** | `(unique, 0x10000783, 4)` | `(unique, 0x10001c2b, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 5364 | `0x42e188` | **CAST** | `(unique, 0x10001c2b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5365 | `0x42e18c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x10001c2f, 4), (const, 0xff, 4)` | Bitwise AND |
| 5366 | `0x42e18c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 5367 | `0x42e18c` | **CAST** | `(unique, 0x10001c2f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5368 | `0x42e190` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5369 | `0x42e194` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 5370 | `0x42e198` | **CBRANCH** | `` | `(ram, 0x42e1f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5371 | `0x42e1a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 5372 | `0x42e1a4` | **CBRANCH** | `` | `(ram, 0x42e1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5373 | `0x42e1b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 5374 | `0x42e1b4` | **CBRANCH** | `` | `(ram, 0x42e1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5375 | `0x42e1bc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001c33, 4)` | Zero-extend integer to a larger bit-width |
| 5376 | `0x42e1bc` | **CAST** | `(unique, 0x10001c33, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 5377 | `0x42e1e0` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 5378 | `0x42e1e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5379 | `0x42e1ec` | **BRANCH** | `` | `(ram, 0x42e288, 1)` | Unconditional jump to target address |
| 5380 | `0x42e1f4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer multiplication |
| 5381 | `0x42e1f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5382 | `0x42e1f8` | **BRANCH** | `` | `(ram, 0x42e28c, 1)` | Unconditional jump to target address |
| 5383 | `0x42e218` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e5b, 8), (unique, 0x10000f43, 8)` | Indirect (virtual/computed) function call |
| 5384 | `0x42e218` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5385 | `0x42e218` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5386 | `0x42e218` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5387 | `0x42e218` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5388 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5389 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5390 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5391 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5392 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5393 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5394 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5395 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5396 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5397 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5398 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5399 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5400 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5401 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5402 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5403 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5404 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5405 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5406 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5407 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5408 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5409 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5410 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5411 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5412 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5413 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5414 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5415 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5416 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5417 | `0x42e218` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5418 | `0x42e218` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5419 | `0x42e218` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xed6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x42e218` | **COPY** | `(unique, 0x10000e5b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5421 | `0x42e218` | **COPY** | `(unique, 0x10000f43, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 5422 | `0x42e21c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5423 | `0x42e21c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5424 | `0x42e21c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5425 | `0x42e21c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5426 | `0x42e21c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5427 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5428 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5429 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5430 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5431 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5432 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5433 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5434 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5435 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5436 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5437 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5438 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5439 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5440 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5441 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5442 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5443 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5444 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5445 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5446 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5447 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5448 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5449 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5450 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5451 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5452 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5453 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5454 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5455 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5456 | `0x42e21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5457 | `0x42e21c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5458 | `0x42e21c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5459 | `0x42e220` | **BRANCH** | `` | `(ram, 0x42e288, 1)` | Unconditional jump to target address |
| 5460 | `0x42e244` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e63, 8), (unique, 0x10000ed3, 8),...` | Indirect (virtual/computed) function call |
| 5461 | `0x42e244` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x42e244` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x42e244` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5464 | `0x42e244` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5465 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5466 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5468 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5469 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5470 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5471 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5472 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5473 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5474 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5475 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5476 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5477 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5478 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5479 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5480 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5481 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5482 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5483 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5484 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5485 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5486 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5487 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5488 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5489 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5490 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5491 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5492 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5493 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5494 | `0x42e244` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5495 | `0x42e244` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5496 | `0x42e244` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5497 | `0x42e244` | **COPY** | `(unique, 0x10000e63, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5498 | `0x42e244` | **COPY** | `(unique, 0x10000ed3, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 5499 | `0x42e248` | **BRANCH** | `` | `(ram, 0x42e21c, 1)` | Unconditional jump to target address |
| 5500 | `0x42e258` | **PTRADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffee0, 8), (unique, 0x10001323, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5501 | `0x42e258` | **INT_ADD** | `(unique, 0x10001323, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3, 8)` | Integer addition |
| 5502 | `0x42e25c` | **BRANCH** | `` | `(ram, 0x42e288, 1)` | Unconditional jump to target address |
| 5503 | `0x42e264` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (register, 0x40e0, 4)` | Integer addition |
| 5504 | `0x42e268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 5505 | `0x42e26c` | **BRANCH** | `` | `(ram, 0x42e280, 1)` | Unconditional jump to target address |
| 5506 | `0x42e278` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000d57, 4)` | Integer addition |
| 5507 | `0x42e27c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 5508 | `0x42e280` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5509 | `0x42e284` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5510 | `0x42e284` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5511 | `0x42e28c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001c37, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 5512 | `0x42e28c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 5513 | `0x42e28c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5514 | `0x42e28c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5515 | `0x42e28c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5516 | `0x42e28c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5517 | `0x42e28c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5518 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5519 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5520 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5521 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5522 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5523 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5524 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5525 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5526 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5527 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5528 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5529 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5530 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5531 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5532 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5533 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5534 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5535 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5536 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5537 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5538 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5539 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5540 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5541 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5542 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5543 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5544 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5545 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5546 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5547 | `0x42e28c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5548 | `0x42e28c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5549 | `0x42e28c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5550 | `0x42e28c` | **CAST** | `(unique, 0x10001c37, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5551 | `0x42e290` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x10000b71, 4)` | Integer addition |
| 5552 | `0x42e290` | **INT_AND** | `(unique, 0x10000b71, 4)` | `(unique, 0x10000783, 4), (const, 0xff, 4)` | Bitwise AND |
| 5553 | `0x42e294` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x10000b79, 4)` | Integer addition |
| 5554 | `0x42e294` | **INT_AND** | `(unique, 0x10000b79, 4)` | `(unique, 0x10000767, 4), (const, 0xff, 4)` | Bitwise AND |
| 5555 | `0x42e298` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 5556 | `0x42e298` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x42e298` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5558 | `0x42e298` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x42e298` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5560 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5561 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5562 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5563 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5564 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5565 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5566 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5567 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5568 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5569 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5570 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5571 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5572 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5573 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5574 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5575 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5576 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5577 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5578 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5579 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5580 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5581 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5582 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5583 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5584 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5585 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5586 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5587 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5588 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5589 | `0x42e298` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5590 | `0x42e298` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5591 | `0x42e298` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5592 | `0x42e2ac` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Left bit shift |
| 5593 | `0x42e2ac` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 5594 | `0x42e2b0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 5595 | `0x42e2b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5596 | `0x42e2bc` | **INT_RIGHT** | `(unique, 0x100007f3, 4)` | `(unique, 0x10001c3b, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 5597 | `0x42e2bc` | **CAST** | `(unique, 0x10001c3b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5598 | `0x42e2c0` | **INT_RIGHT** | `(unique, 0x1000080f, 4)` | `(unique, 0x10001c3f, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 5599 | `0x42e2c0` | **CAST** | `(unique, 0x10001c3f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5600 | `0x42e2c4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x10001c43, 4), (const, 0xff, 4)` | Bitwise AND |
| 5601 | `0x42e2c4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 5602 | `0x42e2c4` | **CAST** | `(unique, 0x10001c43, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5603 | `0x42e2c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001c47, 4)` | Sign-extend integer to a larger bit-width |
| 5604 | `0x42e2c8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x6bc00, 8), (unique, 0xb700, 8)` | Integer addition |
| 5605 | `0x42e2c8` | **CAST** | `(unique, 0x10001c47, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 5606 | `0x42e2cc` | **CBRANCH** | `` | `(ram, 0x42e320, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5607 | `0x42e2cc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5608 | `0x42e2d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 5609 | `0x42e2d8` | **CBRANCH** | `` | `(ram, 0x42e320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5610 | `0x42e2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 5611 | `0x42e2e4` | **CBRANCH** | `` | `(ram, 0x42e32c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5612 | `0x42e2ec` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001c4b, 4)` | Zero-extend integer to a larger bit-width |
| 5613 | `0x42e2ec` | **CAST** | `(unique, 0x10001c4b, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 5614 | `0x42e310` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 5615 | `0x42e318` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5616 | `0x42e318` | **PTRADD** | `(unique, 0x10001c67, 8)` | `(unique, 0x100015e3, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5617 | `0x42e318` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10001c67, 8)` | Type cast without changing bit representation |
| 5618 | `0x42e31c` | **BRANCH** | `` | `(ram, 0x42e398, 1)` | Unconditional jump to target address |
| 5619 | `0x42e324` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5620 | `0x42e324` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 5621 | `0x42e324` | **PTRADD** | `(unique, 0x10001c4f, 8)` | `(unique, 0x100015e3, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5622 | `0x42e324` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10001c4f, 8)` | Type cast without changing bit representation |
| 5623 | `0x42e328` | **BRANCH** | `` | `(ram, 0x42e398, 1)` | Unconditional jump to target address |
| 5624 | `0x42e348` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e6b, 8), (unique, 0x10000f4b, 8)` | Indirect (virtual/computed) function call |
| 5625 | `0x42e348` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5626 | `0x42e348` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5627 | `0x42e348` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5628 | `0x42e348` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5629 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5630 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5631 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5632 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5633 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5634 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5635 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5636 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5637 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5638 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5639 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5640 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5641 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5642 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5643 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5644 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5645 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5646 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5647 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5648 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5649 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5650 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5651 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5652 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5653 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5654 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5655 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5656 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5657 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5658 | `0x42e348` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5659 | `0x42e348` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5660 | `0x42e348` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xeb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5661 | `0x42e348` | **COPY** | `(unique, 0x10000e6b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5662 | `0x42e348` | **COPY** | `(unique, 0x10000f4b, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 5663 | `0x42e34c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5664 | `0x42e34c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5665 | `0x42e34c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5666 | `0x42e34c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5667 | `0x42e34c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5668 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5669 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5670 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5671 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5672 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5673 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5674 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5675 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5676 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5677 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5678 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5679 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5680 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5681 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5682 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5683 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5684 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5685 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5686 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5687 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5688 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5689 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5690 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5691 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5692 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5693 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5694 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5695 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5696 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5697 | `0x42e34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5698 | `0x42e34c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5699 | `0x42e34c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5700 | `0x42e350` | **BRANCH** | `` | `(ram, 0x42e398, 1)` | Unconditional jump to target address |
| 5701 | `0x42e374` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e73, 8), (unique, 0x10000edb, 8),...` | Indirect (virtual/computed) function call |
| 5702 | `0x42e374` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5703 | `0x42e374` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5704 | `0x42e374` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5705 | `0x42e374` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5706 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5707 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5708 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5709 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5710 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5711 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5712 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5713 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5714 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5715 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5716 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5717 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5718 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5719 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5720 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5721 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5722 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5723 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5724 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5725 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5726 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5727 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5728 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5729 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5730 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5731 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5732 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5733 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5734 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5735 | `0x42e374` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5736 | `0x42e374` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x42e374` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xc3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5738 | `0x42e374` | **COPY** | `(unique, 0x10000e73, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 5739 | `0x42e374` | **COPY** | `(unique, 0x10000edb, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 5740 | `0x42e378` | **BRANCH** | `` | `(ram, 0x42e34c, 1)` | Unconditional jump to target address |
| 5741 | `0x42e37c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5742 | `0x42e380` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5743 | `0x42e380` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 5744 | `0x42e380` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb900, 8)` | Integer addition |
| 5745 | `0x42e384` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5746 | `0x42e388` | **PTRADD** | `(unique, 0x10001c5f, 8)` | `(unique, 0x100015e3, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5747 | `0x42e388` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001c5f, 8)` | Type cast without changing bit representation |
| 5748 | `0x42e38c` | **BRANCH** | `` | `(ram, 0x42e398, 1)` | Unconditional jump to target address |
| 5749 | `0x42e394` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 5750 | `0x42e394` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5751 | `0x42e394` | **PTRADD** | `(unique, 0x10001c57, 8)` | `(unique, 0x100015e3, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5752 | `0x42e394` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10001c57, 8)` | Type cast without changing bit representation |
| 5753 | `0x42e398` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8), (unique, 0x24100, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5754 | `0x42e398` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5755 | `0x42e398` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5756 | `0x42e398` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5757 | `0x42e398` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5758 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5759 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5760 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5761 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5762 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5763 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5764 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5765 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5766 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5767 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5768 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5769 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5770 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5771 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5772 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5773 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5774 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5775 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5776 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5777 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5778 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5779 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5780 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5781 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5782 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5783 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5784 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5785 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5786 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5787 | `0x42e398` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5788 | `0x42e398` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5789 | `0x42e398` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5790 | `0x42e39c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10001c6f, 4)` | Zero-extend integer to a larger bit-width |
| 5791 | `0x42e39c` | **CAST** | `(unique, 0x10001c6f, 4)` | `(ram, 0x9be304, 4)` | Type cast without changing bit representation |
| 5792 | `0x42e3a4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10001c73, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 5793 | `0x42e3a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7f00, 4)` | Integer addition |
| 5794 | `0x42e3a4` | **CAST** | `(unique, 0x10001c73, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5795 | `0x42e3a8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x10000b81, 4)` | Integer addition |
| 5796 | `0x42e3a8` | **INT_AND** | `(unique, 0x10000b81, 4)` | `(unique, 0x1000080f, 4), (const, 0xff, 4)` | Bitwise AND |
| 5797 | `0x42e3ac` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x10000b89, 4)` | Integer addition |
| 5798 | `0x42e3ac` | **INT_AND** | `(unique, 0x10000b89, 4)` | `(unique, 0x100007f3, 4), (const, 0xff, 4)` | Bitwise AND |
| 5799 | `0x42e3b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5800 | `0x42e3b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0x9be304, 4), (const, 0x8034, 4)` | Signed integer less-than (<) |
| 5801 | `0x42e3b8` | **CBRANCH** | `` | `(ram, 0x42e41c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5802 | `0x42e3b8` | **SUBPIECE** | `(unique, 0x10000ad3, 2)` | `(unique, 0x22400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5803 | `0x42e3c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5804 | `0x42e3d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 5805 | `0x42e3d8` | **CBRANCH** | `` | `(ram, 0x42e464, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5806 | `0x42e3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer equality comparison (==) |
| 5807 | `0x42e3e4` | **CBRANCH** | `` | `(ram, 0x42e4e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5808 | `0x42e3f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be300, 4), (const, 0x1908, 4)` | Integer equality comparison (==) |
| 5809 | `0x42e3f8` | **CBRANCH** | `` | `(ram, 0x42e4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5810 | `0x42e3fc` | **INT_MULT** | `(unique, 0x10000b28, 2)` | `(unique, 0x10000ad3, 2), (const, 0x4, 2)` | Integer multiplication |
| 5811 | `0x42e404` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5812 | `0x42e408` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5813 | `0x42e408` | **INT_AND** | `(unique, 0x10000b1e, 2)` | `(unique, 0x10000b24, 2), (const, 0xf, 2)` | Bitwise AND |
| 5814 | `0x42e408` | **INT_AND** | `(unique, 0x10000b1c, 2)` | `(unique, 0x10000b28, 2), (const, 0xf00, 2)` | Bitwise AND |
| 5815 | `0x42e408` | **INT_OR** | `(unique, 0x10000b18, 2)` | `(unique, 0x10000b1c, 2), (unique, 0x10000b1e, 2)` | Bitwise OR |
| 5816 | `0x42e40c` | **INT_AND** | `(unique, 0x10000ac5, 2)` | `(unique, 0x10000ac7, 2), (const, 0xf0, 2)` | Bitwise AND |
| 5817 | `0x42e410` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000a81, 4), (const, 0xc, 4)` | Left bit shift |
| 5818 | `0x42e410` | **INT_OR** | `(unique, 0x10000ac3, 2)` | `(unique, 0x10000b18, 2), (unique, 0x10000b1a, 2)` | Bitwise OR |
| 5819 | `0x42e410` | **INT_AND** | `(unique, 0x10000a81, 4)` | `(unique, 0x50c00, 4), (const, 0xf, 4)` | Bitwise AND |
| 5820 | `0x42e414` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x10000ac3, 2), (unique, 0x10000ac5, 2)` | Bitwise OR |
| 5821 | `0x42e414` | **SUBPIECE** | `(unique, 0x10000ac7, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5822 | `0x42e414` | **SUBPIECE** | `(unique, 0x10000b1a, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5823 | `0x42e414` | **SUBPIECE** | `(unique, 0x10000b24, 2)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5824 | `0x42e418` | **BRANCH** | `` | `(ram, 0x42e4dc, 1)` | Unconditional jump to target address |
| 5825 | `0x42e420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8034, 4)` | Integer equality comparison (==) |
| 5826 | `0x42e424` | **CBRANCH** | `` | `(ram, 0x42e49c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5827 | `0x42e42c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 5828 | `0x42e430` | **CBRANCH** | `` | `(ram, 0x42e4e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5829 | `0x42e440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be300, 4), (const, 0x1907, 4)` | Integer equality comparison (==) |
| 5830 | `0x42e444` | **CBRANCH** | `` | `(ram, 0x42e508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5831 | `0x42e448` | **INT_MULT** | `(unique, 0x10000acf, 2)` | `(unique, 0x10000ad3, 2), (const, 0x2, 2)` | Integer multiplication |
| 5832 | `0x42e44c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 5833 | `0x42e454` | **INT_AND** | `(unique, 0x10000a9f, 2)` | `(unique, 0x10000acf, 2), (const, 0x7e0, 2)` | Bitwise AND |
| 5834 | `0x42e454` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000a89, 4), (const, 0xb, 4)` | Left bit shift |
| 5835 | `0x42e454` | **INT_OR** | `(unique, 0x10000a9b, 2)` | `(unique, 0x10000a9f, 2), (unique, 0x10000aa1, 2)` | Bitwise OR |
| 5836 | `0x42e454` | **INT_AND** | `(unique, 0x10000a89, 4)` | `(unique, 0x50c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5837 | `0x42e458` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x22400, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 5838 | `0x42e458` | **INT_AND** | `(unique, 0x10000a8f, 2)` | `(unique, 0x10000a95, 2), (const, 0x1f, 2)` | Bitwise AND |
| 5839 | `0x42e458` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000a9b, 2), (unique, 0x10000a8f, 2)` | Bitwise OR |
| 5840 | `0x42e45c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5841 | `0x42e45c` | **SUBPIECE** | `(unique, 0x10000a95, 2)` | `(unique, 0x2a200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5842 | `0x42e45c` | **SUBPIECE** | `(unique, 0x10000aa1, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5843 | `0x42e45c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5844 | `0x42e45c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5845 | `0x42e45c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5846 | `0x42e45c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5847 | `0x42e45c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5848 | `0x42e45c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xe4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5849 | `0x42e460` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 5850 | `0x42e48c` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 5851 | `0x42e48c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5852 | `0x42e48c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5853 | `0x42e490` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5854 | `0x42e494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ceb, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5855 | `0x42e494` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5856 | `0x42e494` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5857 | `0x42e494` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5858 | `0x42e494` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5859 | `0x42e494` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5860 | `0x42e494` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5861 | `0x42e494` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5862 | `0x42e494` | **CAST** | `(unique, 0x10001ceb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5863 | `0x42e498` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 5864 | `0x42e4a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be300, 4), (const, 0x1908, 4)` | Integer equality comparison (==) |
| 5865 | `0x42e4ac` | **CBRANCH** | `` | `(ram, 0x42e518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5866 | `0x42e4b0` | **INT_MULT** | `(unique, 0x10000b34, 2)` | `(unique, 0x10000ad3, 2), (const, 0x2, 2)` | Integer multiplication |
| 5867 | `0x42e4b4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 5868 | `0x42e4b4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 5869 | `0x42e4b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 5870 | `0x42e4bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22400, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 5871 | `0x42e4c0` | **INT_AND** | `(unique, 0x10000b30, 2)` | `(unique, 0x10000b34, 2), (const, 0x7c0, 2)` | Bitwise AND |
| 5872 | `0x42e4c4` | **INT_AND** | `(unique, 0x10000add, 2)` | `(unique, 0x10000adf, 2), (const, 0x3e, 2)` | Bitwise AND |
| 5873 | `0x42e4c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5874 | `0x42e4cc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(unique, 0x10000aab, 4), (const, 0xb, 4)` | Left bit shift |
| 5875 | `0x42e4cc` | **INT_OR** | `(unique, 0x10000adb, 2)` | `(unique, 0x10000b30, 2), (unique, 0x10000b32, 2)` | Bitwise OR |
| 5876 | `0x42e4cc` | **INT_AND** | `(unique, 0x10000aab, 4)` | `(unique, 0x50c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 5877 | `0x42e4d0` | **INT_OR** | `(unique, 0x10000ad7, 2)` | `(unique, 0x10000adb, 2), (unique, 0x10000add, 2)` | Bitwise OR |
| 5878 | `0x42e4d8` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x10000ad7, 2), (unique, 0x10000ad9, 2)` | Bitwise OR |
| 5879 | `0x42e4d8` | **INT_ZEXT** | `(unique, 0x10000ad9, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 5880 | `0x42e4d8` | **SUBPIECE** | `(unique, 0x10000adf, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5881 | `0x42e4d8` | **SUBPIECE** | `(unique, 0x10000b32, 2)` | `(unique, 0x28200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5882 | `0x42e4dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 2)` | Store value to memory address |
| 5883 | `0x42e4dc` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x5a100, 2), (unique, 0x5a100, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5884 | `0x42e4dc` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5885 | `0x42e4dc` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5886 | `0x42e4dc` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5887 | `0x42e4dc` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5888 | `0x42e4dc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5889 | `0x42e4dc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xcdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5890 | `0x42e4e0` | **BRANCH** | `` | `(ram, 0x42e54c, 1)` | Unconditional jump to target address |
| 5891 | `0x42e500` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x8033, 8)` | Direct copy/assignment of a value |
| 5892 | `0x42e504` | **BRANCH** | `` | `(ram, 0x42e534, 1)` | Unconditional jump to target address |
| 5893 | `0x42e510` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x8363, 8)` | Direct copy/assignment of a value |
| 5894 | `0x42e514` | **BRANCH** | `` | `(ram, 0x42e534, 1)` | Unconditional jump to target address |
| 5895 | `0x42e520` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x8034, 8)` | Direct copy/assignment of a value |
| 5896 | `0x42e524` | **BRANCH** | `` | `(ram, 0x42e534, 1)` | Unconditional jump to target address |
| 5897 | `0x42e530` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x1401, 8)` | Direct copy/assignment of a value |
| 5898 | `0x42e534` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001c77, 4)` | Zero-extend integer to a larger bit-width |
| 5899 | `0x42e534` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 5900 | `0x42e534` | **CAST** | `(unique, 0x10001c77, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 5901 | `0x42e548` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000f53, 8), (unique, 0x10000ee3, 8),...` | Indirect (virtual/computed) function call |
| 5902 | `0x42e548` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5903 | `0x42e548` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5904 | `0x42e548` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5905 | `0x42e548` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5906 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5907 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5908 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5909 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5910 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5911 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5912 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5913 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5914 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5915 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5916 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5917 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5918 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5919 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5920 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5921 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5922 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5923 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5924 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5925 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5926 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5927 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5928 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5929 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5930 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5931 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5932 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5933 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5934 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5935 | `0x42e548` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5936 | `0x42e548` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5937 | `0x42e548` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5938 | `0x42e548` | **COPY** | `(unique, 0x10000ee3, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 5939 | `0x42e548` | **COPY** | `(unique, 0x10000f53, 8)` | `(const, 0x838eb6, 8)` | Direct copy/assignment of a value |
| 5940 | `0x42e54c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5941 | `0x42e54c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5942 | `0x42e54c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5943 | `0x42e54c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5944 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5945 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5946 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5947 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5948 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5949 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5950 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5951 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5952 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5953 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5954 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5955 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5956 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5957 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5958 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5959 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5960 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5961 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5962 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5963 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5964 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5965 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5966 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5967 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5968 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5969 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5970 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5971 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5972 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5973 | `0x42e54c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 5974 | `0x42e54c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5975 | `0x42e54c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5976 | `0x42e550` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer addition |
| 5977 | `0x42e554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x8, 4)` | Integer addition |
| 5978 | `0x42e558` | **INT_ADD** | `(unique, 0x23700, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6, 8)` | Integer addition |
| 5979 | `0x42e56c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000d57, 4), (const, 0x4, 4)` | Integer addition |
| 5980 | `0x42e574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 5981 | `0x42e574` | **CBRANCH** | `` | `(ram, 0x42de38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5982 | `0x42e578` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5983 | `0x42e578` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5984 | `0x42e578` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5985 | `0x42e578` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5986 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5987 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5988 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5989 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5990 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5991 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5992 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5993 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5994 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5995 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5996 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5997 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5998 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5999 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6000 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6001 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6002 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6003 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6004 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6005 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6006 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6007 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6008 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6009 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6010 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6011 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6012 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6013 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6014 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6015 | `0x42e578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6016 | `0x42e578` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6017 | `0x42e578` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6018 | `0x42e58c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d37, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 6019 | `0x42e59c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x2, 8)` | Integer addition |
| 6020 | `0x42e5a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffee0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6021 | `0x42e5b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d43, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 6022 | `0x42e5c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffea8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6023 | `0x42e5cc` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x10000d2f, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 6024 | `0x42e5e4` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x10000d27, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 6025 | `0x42e5ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001cf3, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 6026 | `0x42e5ec` | **CBRANCH** | `` | `(ram, 0x42dda4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6027 | `0x42e5ec` | **COPY** | `(unique, 0x100017a3, 8)` | `(ram, 0x9b8488, 8)` | Direct copy/assignment of a value |
| 6028 | `0x42e5ec` | **CAST** | `(unique, 0x10001cf3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 6029 | `0x42e610` | **CALLIND** | `` | `(ram, 0x95dc98, 8), (unique, 0x10000d73, 8), (unique, 0x10000da3, 8)` | Indirect (virtual/computed) function call |
| 6030 | `0x42e610` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6031 | `0x42e610` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6032 | `0x42e610` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6033 | `0x42e610` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6034 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6035 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6036 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6037 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6038 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6039 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6040 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6041 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6042 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6043 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6044 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6045 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6046 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6047 | `0x42e610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6048 | `0x42e610` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6049 | `0x42e610` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xf8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6050 | `0x42e610` | **COPY** | `(unique, 0x10000d73, 8)` | `(const, 0x837a78, 8)` | Direct copy/assignment of a value |
| 6051 | `0x42e610` | **COPY** | `(unique, 0x10000da3, 8)` | `(const, 0x837b2a, 8)` | Direct copy/assignment of a value |
| 6052 | `0x42e638` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000d7b, 8), (unique, 0x10000d8b, 8)` | Indirect (virtual/computed) function call |
| 6053 | `0x42e638` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1e1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6054 | `0x42e638` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1e1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6055 | `0x42e638` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1e1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6056 | `0x42e638` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1e1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6057 | `0x42e638` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6058 | `0x42e638` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6059 | `0x42e638` | **COPY** | `(unique, 0x10000d7b, 8)` | `(const, 0x837a78, 8)` | Direct copy/assignment of a value |
| 6060 | `0x42e638` | **COPY** | `(unique, 0x10000d8b, 8)` | `(const, 0x837ab9, 8)` | Direct copy/assignment of a value |
| 6061 | `0x42e63c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6062 | `0x42e63c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6063 | `0x42e63c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6064 | `0x42e63c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6065 | `0x42e63c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6066 | `0x42e63c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6067 | `0x42e63c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6068 | `0x42e63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6069 | `0x42e640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6070 | `0x42e640` | **CBRANCH** | `` | `(ram, 0x42e64c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6071 | `0x42e644` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 6072 | `0x42e644` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1e23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6073 | `0x42e644` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1e23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6074 | `0x42e644` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1e23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6075 | `0x42e644` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1e23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6076 | `0x42e644` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6077 | `0x42e644` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6078 | `0x42e64c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6079 | `0x42e64c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6080 | `0x42e64c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6081 | `0x42e64c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6082 | `0x42e64c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6083 | `0x42e64c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6084 | `0x42e650` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 6085 | `0x42e650` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6086 | `0x42e650` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6087 | `0x42e650` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6088 | `0x42e650` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6089 | `0x42e650` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6090 | `0x42e650` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6091 | `0x42e658` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6092 | `0x42e658` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6093 | `0x42e658` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6094 | `0x42e658` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6095 | `0x42e658` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6096 | `0x42e658` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6097 | `0x42e658` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6098 | `0x42e658` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6099 | `0x42e674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6100 | `0x42e674` | **COPY** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8)` | Direct copy/assignment of a value |
| 6101 | `0x42e674` | **COPY** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4)` | Direct copy/assignment of a value |
| 6102 | `0x42e674` | **COPY** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4)` | Direct copy/assignment of a value |
| 6103 | `0x42e674` | **COPY** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4)` | Direct copy/assignment of a value |
| 6104 | `0x42e674` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 6105 | `0x42e674` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 6106 | `0x42e674` | **COPY** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8)` | Direct copy/assignment of a value |
| 6107 | `0x42e674` | **COPY** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4)` | Direct copy/assignment of a value |
| 6108 | `0x42e674` | **COPY** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4)` | Direct copy/assignment of a value |
| 6109 | `0x42e674` | **COPY** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4)` | Direct copy/assignment of a value |
| 6110 | `0x42e674` | **COPY** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8)` | Direct copy/assignment of a value |
| 6111 | `0x42e674` | **COPY** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8)` | Direct copy/assignment of a value |
| 6112 | `0x42e674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_XOR | Bitwise exclusive OR |
| PIECE | Concatenate two values into a larger one |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_DIV | Unsigned integer division |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar27 | (unique, 0x22800, 8) | ? | — | 2194 | 2223 | 29 |
| lVar27 | (register, 0x4040, 8) | ? | — | 319 | 8370 | 8051 |
| lVar27 | (register, 0x4040, 8) | ? | — | 2223 | 3408 | 1185 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 1643 | 15054 | 13411 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 4840 | 16226 | 11386 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 5818 | 16496 | 10678 |
| lVar28 | (unique, 0x23700, 8) | ? | — | 6203 | 15705 | 9502 |
| lVar28 | (unique, 0x100008cb, 8) | ? | — | 15109 | 19226 | 4117 |
| lVar28 | (unique, 0x100008db, 8) | ? | — | 15102 | 19228 | 4126 |
| lVar28 | (register, 0x4040, 8) | ? | — | 352 | 19225 | 18873 |
| lVar28 | (register, 0x4040, 8) | ? | — | 8412 | 15109 | 6697 |
| lVar28 | (register, 0x4040, 8) | ? | — | 15099 | 19226 | 4127 |
| lVar28 | (register, 0x4040, 8) | ? | — | 481 | 15099 | 14618 |
| lVar28 | (register, 0x4040, 8) | ? | — | 7799 | 15099 | 7300 |
| lVar28 | (register, 0x4040, 8) | ? | — | 546 | 19227 | 18681 |
| lVar28 | (register, 0x4040, 8) | ? | — | 8325 | 15102 | 6777 |
| lVar28 | (register, 0x4040, 8) | ? | — | 15096 | 19228 | 4132 |
| lVar28 | (register, 0x4040, 8) | ? | — | 611 | 15096 | 14485 |
| lVar28 | (register, 0x4040, 8) | ? | — | 8370 | 15096 | 6726 |
| lVar28 | (register, 0x4040, 8) | ? | — | 1643 | 31243 | 29600 |
| lVar28 | (register, 0x4040, 8) | ? | — | 1412 | 15054 | 13642 |
| lVar28 | (register, 0x4048, 8) | ? | — | 2176 | 3343 | 1167 |
| lVar28 | (register, 0x4050, 8) | ? | — | 6203 | 31209 | 25006 |
| lVar28 | (register, 0x4050, 8) | ? | — | 5868 | 15705 | 9837 |
| lVar28 | (register, 0x4060, 8) | ? | — | 4840 | 31182 | 26342 |
| lVar28 | (register, 0x4060, 8) | ? | — | 4566 | 16226 | 11660 |
| lVar28 | (register, 0x4068, 8) | ? | — | 5818 | 31200 | 25382 |
| lVar28 | (register, 0x4068, 8) | ? | — | 4982 | 16496 | 11514 |
| lVar28 | (register, 0x40d8, 8) | ? | — | 735 | 6773 | 6038 |
| uVar25 | (unique, 0x23d00, 4) | ? | — | 6430 | 17405 | 10975 |
| uVar25 | (unique, 0x23d00, 4) | ? | — | 3148 | 19307 | 16159 |
| uVar25 | (unique, 0x24300, 4) | ? | — | 4985 | 31483 | 26498 |
| uVar25 | (unique, 0x3b200, 4) | ? | — | 7048 | 18528 | 11480 |
| uVar25 | (unique, 0x3b200, 4) | ? | — | 10880 | 18669 | 7789 |
| uVar25 | (unique, 0x3b200, 4) | ? | — | 10871 | 18671 | 7800 |
| uVar25 | (unique, 0x50c00, 4) | ? | — | 1415 | 1613 | 198 |
| uVar25 | (unique, 0x50c00, 4) | ? | — | 6587 | 18761 | 12174 |
| uVar25 | (unique, 0x10000d15, 4) | ? | — | 7237 | 31509 | 24272 |
| uVar25 | (unique, 0x100015f3, 4) | ? | — | 10871 | 31297 | 20426 |
| uVar25 | (unique, 0x100015f7, 4) | ? | — | 10871 | 31298 | 20427 |
| uVar25 | (unique, 0x10001603, 4) | ? | — | 10880 | 31301 | 20421 |
| uVar25 | (unique, 0x10001607, 4) | ? | — | 10880 | 31302 | 20422 |
| uVar25 | (unique, 0x100017e3, 4) | ? | — | 18528 | 31402 | 12874 |
| uVar25 | (unique, 0x100017e7, 4) | ? | — | 18528 | 31403 | 12875 |
| uVar25 | (unique, 0x100017eb, 4) | ? | — | 18528 | 31404 | 12876 |
| uVar25 | (unique, 0x100017ef, 4) | ? | — | 18669 | 31405 | 12736 |
| uVar25 | (unique, 0x100017ff, 4) | ? | — | 18671 | 31409 | 12738 |
| uVar25 | (unique, 0x10001992, 4) | ? | — | 30948 | 31511 | 563 |
| uVar25 | (unique, 0x10001996, 4) | ? | — | 30948 | 31512 | 564 |
| uVar25 | (register, 0x4000, 4) | ? | — | 4677 | 31407 | 26730 |
| uVar25 | (register, 0x4000, 4) | ? | — | 4808 | 31411 | 26603 |
| uVar25 | (register, 0x4040, 4) | ? | — | 6912 | 18528 | 11616 |
| uVar25 | (register, 0x4078, 4) | ? | — | 4985 | 18761 | 13776 |
| uVar25 | (register, 0x4078, 4) | ? | — | 18759 | 18761 | 2 |
| iVar26 | (unique, 0x22f00, 4) | ? | — | 7996 | 19050 | 11054 |
| iVar26 | (unique, 0x22f00, 4) | ? | — | 8028 | 19050 | 11022 |
| iVar26 | (unique, 0x22f00, 4) | ? | — | 8119 | 19113 | 10994 |
| iVar26 | (unique, 0x22f00, 4) | ? | — | 8158 | 19113 | 10955 |
| iVar26 | (unique, 0x23d00, 4) | ? | — | 8040 | 19050 | 11010 |
| iVar26 | (unique, 0x23d00, 4) | ? | — | 8053 | 19073 | 11020 |
| iVar26 | (unique, 0x23d00, 4) | ? | — | 8087 | 19073 | 10986 |
| iVar26 | (register, 0x4040, 4) | ? | — | 2464 | 8014 | 5550 |
| iVar26 | (register, 0x4040, 4) | ? | — | 8002 | 19050 | 11048 |
| iVar26 | (register, 0x4040, 4) | ? | — | 8059 | 19073 | 11014 |
| iVar26 | (register, 0x4040, 4) | ? | — | 8125 | 19113 | 10988 |
| iVar26 | (register, 0x4040, 4) | ? | — | 3764 | 19151 | 15387 |
| iVar23 | (unique, 0x23700, 4) | ? | — | 18508 | 18509 | 1 |
| iVar23 | (unique, 0x4fd00, 4) | ? | — | 2166 | 8151 | 5985 |
| iVar23 | (register, 0x4040, 4) | ? | — | 7337 | 18341 | 11004 |
| iVar23 | (register, 0x40d0, 4) | ? | — | 6767 | 18509 | 11742 |
| iVar23 | (register, 0x40d0, 4) | ? | — | 18508 | 18512 | 4 |
| iVar24 | (unique, 0x4fd00, 4) | ? | — | 2179 | 30964 | 28785 |
| iVar24 | (register, 0x4040, 4) | ? | — | 7074 | 18516 | 11442 |
| lVar21 | (unique, 0x22800, 8) | ? | — | 3034 | 19151 | 16117 |
| lVar21 | (unique, 0x22800, 8) | ? | — | 8211 | 15059 | 6848 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 6905 | 17660 | 10755 |
| lVar21 | (unique, 0x24100, 8) | ? | — | 2321 | 7960 | 5639 |
| lVar21 | (unique, 0x24100, 8) | ? | — | 2640 | 8076 | 5436 |
| lVar21 | (register, 0x4020, 8) | ? | — | 14451 | 31382 | 16931 |
| lVar21 | (register, 0x4020, 8) | ? | — | 5163 | 14451 | 9288 |
| lVar21 | (register, 0x4020, 8) | ? | — | 6383 | 14451 | 8068 |
| lVar21 | (register, 0x4020, 8) | ? | — | 6387 | 14451 | 8064 |
| lVar21 | (register, 0x4020, 8) | ? | — | 6394 | 14451 | 8057 |
| lVar21 | (register, 0x4020, 8) | ? | — | 6401 | 14451 | 8050 |
| lVar21 | (register, 0x4020, 8) | ? | — | 6406 | 14451 | 8045 |
| lVar21 | (register, 0x4020, 8) | ? | — | 6411 | 14451 | 8040 |
| lVar21 | (register, 0x4028, 8) | ? | — | 14557 | 31380 | 16823 |
| lVar21 | (register, 0x4028, 8) | ? | — | 5372 | 14557 | 9185 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6350 | 14557 | 8207 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6353 | 14557 | 8204 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6360 | 14557 | 8197 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6366 | 14557 | 8191 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6371 | 14557 | 8186 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6376 | 14557 | 8181 |
| lVar21 | (register, 0x4028, 8) | ? | — | 14556 | 31378 | 16822 |
| lVar21 | (register, 0x4028, 8) | ? | — | 5578 | 14556 | 8978 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6317 | 14556 | 8239 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6320 | 14556 | 8236 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6327 | 14556 | 8229 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6333 | 14556 | 8223 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6338 | 14556 | 8218 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6343 | 14556 | 8213 |
| lVar21 | (register, 0x4028, 8) | ? | — | 14555 | 31376 | 16821 |
| lVar21 | (register, 0x4028, 8) | ? | — | 5784 | 14555 | 8771 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6284 | 14555 | 8271 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6287 | 14555 | 8268 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6294 | 14555 | 8261 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6300 | 14555 | 8255 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6305 | 14555 | 8250 |
| lVar21 | (register, 0x4028, 8) | ? | — | 6310 | 14555 | 8245 |
| lVar21 | (register, 0x4040, 8) | ? | — | 8187 | 15059 | 6872 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 6905 | 17660 | 10755 |
| lVar21 | (register, 0x40b0, 8) | ? | — | 6732 | 17660 | 10928 |
| uVar22 | (unique, 0x1000193f, 2) | ? | — | 19291 | 31489 | 12198 |
| uVar22 | (unique, 0x10001941, 2) | ? | — | 19291 | 31490 | 12199 |
| uVar22 | (unique, 0x10001943, 2) | ? | — | 19291 | 31491 | 12200 |
| uVar22 | (unique, 0x10001945, 2) | ? | — | 19291 | 31492 | 12201 |
| uVar22 | (register, 0x4040, 2) | ? | — | 1951 | 19291 | 17340 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 4645 | 16811 | 12166 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 4707 | 16393 | 11686 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 4776 | 16405 | 11629 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 5205 | 18816 | 13611 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 5411 | 18847 | 13436 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 5617 | 18878 | 13261 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 6242 | 19385 | 13143 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 6255 | 19465 | 13210 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 6268 | 19497 | 13229 |
| bVar35 | (unique, 0x4a100, 1) | ? | — | 30578 | 31290 | 712 |
| bVar35 | (unique, 0x4a300, 1) | ? | — | 4576 | 16381 | 11805 |
| bVar35 | (unique, 0x4a300, 1) | ? | — | 5001 | 18781 | 13780 |
| bVar35 | (unique, 0x74700, 1) | ? | — | 6058 | 19385 | 13327 |
| bVar35 | (unique, 0x74700, 1) | ? | — | 5986 | 19465 | 13479 |
| bVar35 | (unique, 0x74700, 1) | ? | — | 5908 | 19497 | 13589 |
| bVar35 | (unique, 0x1000060b, 1) | ? | — | 5957 | 19497 | 13540 |
| bVar35 | (unique, 0x10000618, 1) | ? | — | 6036 | 19465 | 13429 |
| bVar35 | (unique, 0x10000621, 1) | ? | — | 6107 | 19385 | 13278 |
| bVar35 | (register, 0x4060, 1) | ? | — | 6134 | 19385 | 13251 |
| bVar35 | (register, 0x4070, 1) | ? | — | 6058 | 19465 | 13407 |
| bVar35 | (register, 0x4070, 1) | ? | — | 5986 | 19497 | 13511 |
| bVar35 | (register, 0x4078, 1) | ? | — | 5908 | 30578 | 24670 |
| bVar35 | (register, 0x4078, 1) | ? | — | 30578 | 30579 | 1 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 6224 | 31251 | 25027 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 6154 | 31251 | 25097 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 6007 | 18950 | 12943 |
| uVar36 | (unique, 0x22f00, 4) | ? | — | 6262 | 18950 | 12688 |
| uVar36 | (unique, 0x24300, 4) | ? | — | 6128 | 6154 | 26 |
| uVar36 | (unique, 0x24300, 4) | ? | — | 5980 | 6007 | 27 |
| uVar36 | (unique, 0x26500, 4) | ? | — | 2283 | 30605 | 28322 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 10928 | 30944 | 20016 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4052 | 31356 | 27304 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4118 | 31348 | 27230 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4184 | 31340 | 27156 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4258 | 31332 | 27074 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4332 | 31324 | 26992 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4406 | 31316 | 26910 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4479 | 31308 | 26829 |
| uVar36 | (unique, 0x3b200, 4) | ? | — | 4520 | 19370 | 14850 |
| uVar36 | (unique, 0x3c500, 4) | ? | — | 10970 | 31487 | 20517 |
| uVar36 | (unique, 0x3c500, 4) | ? | — | 3477 | 10970 | 7493 |
| uVar36 | (unique, 0x59b00, 4) | ? | — | 1433 | 31400 | 29967 |
| uVar36 | (unique, 0x10000d05, 4) | ? | — | 1385 | 31512 | 30127 |
| uVar36 | (unique, 0x10000d09, 4) | ? | — | 30945 | 31511 | 566 |
| uVar36 | (unique, 0x10000d0d, 4) | ? | — | 30945 | 30946 | 1 |
| uVar36 | (unique, 0x10001576, 4) | ? | — | 18916 | 31251 | 12335 |
| uVar36 | (unique, 0x1000160b, 4) | ? | — | 10881 | 31303 | 20422 |
| uVar36 | (unique, 0x1000160f, 4) | ? | — | 10881 | 31304 | 20423 |
| uVar36 | (unique, 0x1000162b, 4) | ? | — | 10885 | 31311 | 20426 |
| uVar36 | (unique, 0x1000162f, 4) | ? | — | 10885 | 31312 | 20427 |
| uVar36 | (unique, 0x1000164b, 4) | ? | — | 10889 | 31319 | 20430 |
| uVar36 | (unique, 0x1000164f, 4) | ? | — | 10889 | 31320 | 20431 |
| uVar36 | (unique, 0x1000166b, 4) | ? | — | 10893 | 31327 | 20434 |
| uVar36 | (unique, 0x1000166f, 4) | ? | — | 10893 | 31328 | 20435 |
| uVar36 | (unique, 0x1000168b, 4) | ? | — | 10897 | 31335 | 20438 |
| uVar36 | (unique, 0x1000168f, 4) | ? | — | 10897 | 31336 | 20439 |
| uVar36 | (unique, 0x100016ab, 4) | ? | — | 10901 | 31343 | 20442 |
| uVar36 | (unique, 0x100016af, 4) | ? | — | 10901 | 31344 | 20443 |
| uVar36 | (unique, 0x100016cb, 4) | ? | — | 10909 | 31351 | 20442 |
| uVar36 | (unique, 0x100016cf, 4) | ? | — | 10909 | 31352 | 20443 |
| uVar36 | (unique, 0x100016eb, 4) | ? | — | 10917 | 31359 | 20442 |
| uVar36 | (unique, 0x100016ef, 4) | ? | — | 10917 | 31360 | 20443 |
| uVar36 | (unique, 0x10001717, 4) | ? | — | 10928 | 31370 | 20442 |
| uVar36 | (unique, 0x1000198a, 4) | ? | — | 30944 | 31509 | 565 |
| uVar36 | (unique, 0x100019aa, 4) | ? | — | 10928 | 31519 | 20591 |
| uVar36 | (register, 0x4050, 4) | ? | — | 5003 | 31477 | 26474 |
| uVar36 | (register, 0x4050, 4) | ? | — | 18778 | 18779 | 1 |
| uVar36 | (register, 0x4058, 4) | ? | — | 4221 | 31338 | 27117 |
| uVar36 | (register, 0x4058, 4) | ? | — | 4443 | 31314 | 26871 |
| uVar36 | (register, 0x4060, 4) | ? | — | 4151 | 31346 | 27195 |
| uVar36 | (register, 0x4060, 4) | ? | — | 4369 | 31322 | 26953 |
| uVar36 | (register, 0x4068, 4) | ? | — | 4085 | 31354 | 27269 |
| uVar36 | (register, 0x4068, 4) | ? | — | 4295 | 31330 | 27035 |
| uVar36 | (register, 0x4068, 4) | ? | — | 4511 | 31306 | 26795 |
| uVar36 | (register, 0x4068, 4) | ? | — | 5891 | 18916 | 13025 |
| uVar36 | (register, 0x4068, 4) | ? | — | 18915 | 18916 | 1 |
| uVar36 | (register, 0x4068, 4) | ? | — | 18919 | 31251 | 12332 |
| uVar36 | (register, 0x4068, 4) | ? | — | 6041 | 18950 | 12909 |
| uVar36 | (register, 0x4068, 4) | ? | — | 18950 | 18952 | 2 |
| iVar33 | (unique, 0x22f00, 4) | ? | — | 7747 | 18275 | 10528 |
| iVar33 | (unique, 0x22f00, 4) | ? | — | 1997 | 18324 | 16327 |
| iVar33 | (unique, 0x23d00, 4) | ? | — | 3395 | 30974 | 27579 |
| iVar33 | (unique, 0x48000, 4) | ? | — | 159 | 31372 | 31213 |
| iVar33 | (unique, 0x10000d43, 4) | ? | — | 3395 | 31517 | 28122 |
| iVar33 | (unique, 0x10000d4b, 4) | ? | — | 30974 | 30976 | 2 |
| iVar33 | (register, 0x4040, 4) | ? | — | 1997 | 31286 | 29289 |
| iVar33 | (register, 0x4040, 4) | ? | — | 18323 | 18324 | 1 |
| iVar33 | (register, 0x4050, 4) | ? | — | 7747 | 18275 | 10528 |
| iVar33 | (register, 0x4050, 4) | ? | — | 18274 | 18275 | 1 |
| uVar34 | (unique, 0x22400, 4) | ? | — | 3024 | 3692 | 668 |
| uVar34 | (unique, 0x22f00, 4) | ? | — | 5928 | 18930 | 13002 |
| uVar34 | (unique, 0x22f00, 4) | ? | — | 6275 | 18930 | 12655 |
| uVar34 | (unique, 0x22f00, 4) | ? | — | 6078 | 18969 | 12891 |
| uVar34 | (unique, 0x22f00, 4) | ? | — | 6249 | 18969 | 12720 |
| uVar34 | (unique, 0x24300, 4) | ? | — | 5902 | 5928 | 26 |
| uVar34 | (unique, 0x24300, 4) | ? | — | 6052 | 6078 | 26 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 10925 | 30938 | 20013 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4520 | 19417 | 14897 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4496 | 31305 | 26809 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4462 | 31309 | 26847 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4425 | 31313 | 26888 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4388 | 31317 | 26929 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4351 | 31321 | 26970 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4314 | 31325 | 27011 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4277 | 31329 | 27052 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4240 | 31333 | 27093 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4203 | 31337 | 27134 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4166 | 31341 | 27175 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4136 | 31345 | 27209 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4103 | 31349 | 27246 |
| uVar34 | (unique, 0x3b200, 4) | ? | — | 4070 | 31353 | 27283 |
| uVar34 | (unique, 0x51400, 4) | ? | — | 7195 | 31519 | 24324 |
| uVar34 | (unique, 0x81900, 4) | ? | — | 1426 | 1624 | 198 |
| uVar34 | (unique, 0x10000b94, 4) | ? | — | 4037 | 31357 | 27320 |
| uVar34 | (unique, 0x10000ced, 4) | ? | — | 1378 | 31508 | 30130 |
| uVar34 | (unique, 0x10000cf1, 4) | ? | — | 30939 | 31507 | 568 |
| uVar34 | (unique, 0x10000cf5, 4) | ? | — | 30939 | 30940 | 1 |
| uVar34 | (unique, 0x10001613, 4) | ? | — | 10882 | 31305 | 20423 |
| uVar34 | (unique, 0x10001617, 4) | ? | — | 10882 | 31306 | 20424 |
| uVar34 | (unique, 0x10001623, 4) | ? | — | 10884 | 31309 | 20425 |
| uVar34 | (unique, 0x10001627, 4) | ? | — | 10884 | 31310 | 20426 |
| uVar34 | (unique, 0x10001633, 4) | ? | — | 10886 | 31313 | 20427 |
| uVar34 | (unique, 0x10001637, 4) | ? | — | 10886 | 31314 | 20428 |
| uVar34 | (unique, 0x10001643, 4) | ? | — | 10888 | 31317 | 20429 |
| uVar34 | (unique, 0x10001647, 4) | ? | — | 10888 | 31318 | 20430 |
| uVar34 | (unique, 0x10001653, 4) | ? | — | 10890 | 31321 | 20431 |
| uVar34 | (unique, 0x10001657, 4) | ? | — | 10890 | 31322 | 20432 |
| uVar34 | (unique, 0x10001663, 4) | ? | — | 10892 | 31325 | 20433 |
| uVar34 | (unique, 0x10001667, 4) | ? | — | 10892 | 31326 | 20434 |
| uVar34 | (unique, 0x10001673, 4) | ? | — | 10894 | 31329 | 20435 |
| uVar34 | (unique, 0x10001677, 4) | ? | — | 10894 | 31330 | 20436 |
| uVar34 | (unique, 0x10001683, 4) | ? | — | 10896 | 31333 | 20437 |
| uVar34 | (unique, 0x10001687, 4) | ? | — | 10896 | 31334 | 20438 |
| uVar34 | (unique, 0x10001693, 4) | ? | — | 10898 | 31337 | 20439 |
| uVar34 | (unique, 0x10001697, 4) | ? | — | 10898 | 31338 | 20440 |
| uVar34 | (unique, 0x100016a3, 4) | ? | — | 10900 | 31341 | 20441 |
| uVar34 | (unique, 0x100016a7, 4) | ? | — | 10900 | 31342 | 20442 |
| uVar34 | (unique, 0x100016b3, 4) | ? | — | 10902 | 31345 | 20443 |
| uVar34 | (unique, 0x100016b7, 4) | ? | — | 10902 | 31346 | 20444 |
| uVar34 | (unique, 0x100016c3, 4) | ? | — | 10906 | 31349 | 20443 |
| uVar34 | (unique, 0x100016c7, 4) | ? | — | 10906 | 31350 | 20444 |
| uVar34 | (unique, 0x100016d3, 4) | ? | — | 10912 | 31353 | 20441 |
| uVar34 | (unique, 0x100016d7, 4) | ? | — | 10912 | 31354 | 20442 |
| uVar34 | (unique, 0x100016e3, 4) | ? | — | 10916 | 31357 | 20441 |
| uVar34 | (unique, 0x100016e7, 4) | ? | — | 10916 | 31358 | 20442 |
| uVar34 | (unique, 0x10001703, 4) | ? | — | 10925 | 31365 | 20440 |
| uVar34 | (unique, 0x10001707, 4) | ? | — | 10925 | 31366 | 20441 |
| uVar34 | (unique, 0x10001947, 4) | ? | — | 19515 | 31493 | 11978 |
| uVar34 | (unique, 0x1000194b, 4) | ? | — | 19515 | 31494 | 11979 |
| uVar34 | (unique, 0x1000197e, 4) | ? | — | 30938 | 31506 | 568 |
| uVar34 | (register, 0x4058, 4) | ? | — | 5146 | 31496 | 26350 |
| uVar34 | (register, 0x4058, 4) | ? | — | 15881 | 18787 | 2906 |
| uVar34 | (register, 0x4058, 4) | ? | — | 6119 | 18969 | 12850 |
| uVar34 | (register, 0x4058, 4) | ? | — | 18969 | 18971 | 2 |
| uVar34 | (register, 0x4060, 4) | ? | — | 5969 | 18930 | 12961 |
| uVar34 | (register, 0x4060, 4) | ? | — | 18930 | 18932 | 2 |
| iVar31 | (unique, 0x22f00, 4) | ? | — | 1990 | 30934 | 28944 |
| iVar31 | (unique, 0x23d00, 4) | ? | — | 3360 | 30971 | 27611 |
| iVar31 | (unique, 0x26500, 4) | ? | — | 7742 | 18270 | 10528 |
| iVar31 | (unique, 0x3b200, 4) | ? | — | 7735 | 18270 | 10535 |
| iVar31 | (unique, 0x47c00, 4) | ? | — | 156 | 31371 | 31215 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 7770 | 18295 | 10525 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 7801 | 18295 | 10494 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 8393 | 18303 | 9910 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 8417 | 18303 | 9886 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 8341 | 18311 | 9970 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 8372 | 18311 | 9939 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 8306 | 18319 | 10013 |
| iVar31 | (unique, 0x4fd00, 4) | ? | — | 8330 | 18319 | 9989 |
| iVar31 | (unique, 0x10000ce1, 4) | ? | — | 735 | 30934 | 30199 |
| iVar31 | (unique, 0x10000ce5, 4) | ? | — | 30934 | 30936 | 2 |
| iVar31 | (unique, 0x10000d37, 4) | ? | — | 3360 | 31485 | 28125 |
| iVar31 | (unique, 0x10000d3f, 4) | ? | — | 30971 | 30973 | 2 |
| iVar31 | (unique, 0x1000171b, 4) | ? | — | 10935 | 31371 | 20436 |
| iVar31 | (unique, 0x1000171f, 4) | ? | — | 10935 | 31372 | 20437 |
| iVar31 | (register, 0x4040, 4) | ? | — | 7774 | 18295 | 10521 |
| iVar31 | (register, 0x4040, 4) | ? | — | 8397 | 18303 | 9906 |
| iVar31 | (register, 0x4040, 4) | ? | — | 8345 | 18311 | 9966 |
| iVar31 | (register, 0x4040, 4) | ? | — | 8310 | 18319 | 10009 |
| iVar31 | (register, 0x4048, 4) | ? | — | 7742 | 18270 | 10528 |
| iVar32 | (unique, 0x22f00, 4) | ? | — | 939 | 18339 | 17400 |
| iVar32 | (unique, 0x22f00, 4) | ? | — | 6942 | 18505 | 11563 |
| iVar32 | (unique, 0x24100, 4) | ? | — | 30964 | 30965 | 1 |
| iVar32 | (unique, 0x10000d27, 4) | ? | — | 2464 | 30965 | 28501 |
| iVar32 | (unique, 0x10000d2b, 4) | ? | — | 30965 | 30966 | 1 |
| iVar32 | (unique, 0x100017d3, 4) | ? | — | 18339 | 31398 | 13059 |
| iVar32 | (unique, 0x100017df, 4) | ? | — | 18505 | 31401 | 12896 |
| iVar32 | (register, 0x4048, 4) | ? | — | 7144 | 18327 | 11183 |
| iVar32 | (register, 0x4048, 4) | ? | — | 7109 | 18419 | 11310 |
| iVar32 | (register, 0x40c0, 4) | ? | — | 939 | 18339 | 17400 |
| iVar32 | (register, 0x40c8, 4) | ? | — | 6942 | 18505 | 11563 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7858 | 13560 | 5702 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7869 | 13560 | 5691 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7880 | 13560 | 5680 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7150 | 13560 | 6410 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7115 | 13559 | 6444 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7907 | 13559 | 5652 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7918 | 13559 | 5641 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7950 | 13579 | 5629 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 7973 | 13579 | 5606 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 3878 | 13577 | 9699 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 8008 | 13577 | 5569 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 8020 | 13577 | 5557 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 8065 | 13570 | 5505 |
| pNVar29 | (unique, 0x22800, 8) | ? | — | 8131 | 13572 | 5441 |
| pNVar29 | (unique, 0x23700, 8) | ? | — | 922 | 17666 | 16744 |
| pNVar29 | (unique, 0x23700, 8) | ? | — | 6925 | 17699 | 10774 |
| pNVar29 | (unique, 0x23700, 8) | ? | — | 8177 | 13572 | 5395 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 724 | 17666 | 16942 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 7896 | 13560 | 5664 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 7934 | 13559 | 5625 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 6737 | 17699 | 10962 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 3913 | 13579 | 9666 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 7960 | 13579 | 5619 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 7985 | 13579 | 5594 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 3841 | 13570 | 9729 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 8076 | 13570 | 5494 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 8099 | 13570 | 5471 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 3805 | 13572 | 9767 |
| pNVar29 | (unique, 0x24100, 8) | ? | — | 8140 | 13572 | 5432 |
| pNVar29 | (unique, 0x10001793, 8) | ? | — | 13584 | 31389 | 17805 |
| pNVar29 | (unique, 0x1000179b, 8) | ? | — | 13584 | 31390 | 17806 |
| pNVar29 | (unique, 0x100017a3, 8) | ? | — | 13584 | 31391 | 17807 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 1139 | 13560 | 12421 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 1128 | 13560 | 12432 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 1281 | 13559 | 12278 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 1279 | 13559 | 12280 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 13584 | 31498 | 17914 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2426 | 13579 | 11153 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2424 | 13579 | 11155 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2586 | 13577 | 10991 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2567 | 13577 | 11010 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2779 | 13570 | 10791 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2746 | 13570 | 10824 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2969 | 13572 | 10603 |
| pNVar29 | (register, 0x4000, 8) | ? | — | 2935 | 13572 | 10637 |
| pNVar29 | (register, 0x4040, 8) | ? | — | 1001 | 7896 | 6895 |
| pNVar29 | (register, 0x4040, 8) | ? | — | 1151 | 7934 | 6783 |
| pNVar29 | (register, 0x40b0, 8) | ? | — | 922 | 31388 | 30466 |
| pNVar29 | (register, 0x40b8, 8) | ? | — | 6925 | 31387 | 24462 |
| uVar30 | (unique, 0x2a700, 2) | ? | — | 30957 | 31516 | 559 |
| uVar30 | (unique, 0x5a100, 2) | ? | — | 3286 | 19412 | 16126 |
| uVar30 | (unique, 0x5a100, 2) | ? | — | 3731 | 19412 | 15681 |
| uVar30 | (register, 0x4048, 2) | ? | — | 3291 | 19412 | 16121 |
| bVar12 | (unique, 0x10000c09, 1) | ? | — | 7208 | 31500 | 24292 |
| bVar12 | (unique, 0x10000c0b, 1) | ? | — | 30394 | 30398 | 4 |
| bVar12 | (unique, 0x10000c0d, 1) | ? | — | 30394 | 30398 | 4 |
| bVar12 | (unique, 0x10000c0e, 1) | ? | — | 30398 | 30399 | 1 |
| bVar12 | (unique, 0x10000c96, 1) | ? | — | 30573 | 30576 | 3 |
| bVar12 | (unique, 0x10000c97, 1) | ? | — | 30573 | 30574 | 1 |
| bVar12 | (unique, 0x10000c98, 1) | ? | — | 30573 | 30575 | 2 |
| bVar12 | (unique, 0x1000196f, 1) | ? | — | 30396 | 31500 | 1104 |
| bVar12 | (unique, 0x10001970, 1) | ? | — | 30396 | 31501 | 1105 |
| bVar12 | (unique, 0x10001971, 1) | ? | — | 30396 | 31502 | 1106 |
| bVar12 | (register, 0x105, 1) | ? | — | 7273 | 7308 | 35 |
| bVar12 | (register, 0x105, 1) | ? | — | 1326 | 18466 | 17140 |
| local_190 | (stack, 0xfffffffffffffe70, 8) | ? | — | 8551 | 31394 | 22843 |
| CVar13 | (register, 0x4000, 4) | ? | — | 866 | 31540 | 30674 |
| CVar13 | (register, 0x4000, 4) | ? | — | 1139 | 31547 | 30408 |
| CVar13 | (register, 0x4000, 4) | ? | — | 6879 | 31550 | 24671 |
| CVar13 | (register, 0x4000, 4) | ? | — | 2426 | 31627 | 29201 |
| sVar10 | (unique, 0x10000ad3, 2) | ? | — | 3253 | 30596 | 27343 |
| bVar11 | (unique, 0x10000d19, 1) | ? | — | 1325 | 30953 | 29628 |
| bVar11 | (unique, 0x10000d1a, 1) | ? | — | 30950 | 30953 | 3 |
| bVar11 | (unique, 0x10000d1c, 1) | ? | — | 30950 | 30952 | 2 |
| bVar11 | (unique, 0x10000d1d, 1) | ? | — | 30949 | 30953 | 4 |
| bVar11 | (unique, 0x10000d1e, 1) | ? | — | 30949 | 30954 | 5 |
| uVar8 | (unique, 0x74700, 1) | ? | — | 8250 | 19299 | 11049 |
| local_170 | (unique, 0x23700, 8) | ? | — | 3374 | 31665 | 28291 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2238 | 22168 | 19930 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 2271 | 22168 | 19897 |
| uVar9 | (unique, 0x100008bf, 4) | ? | — | 237 | 31621 | 31384 |
| uVar9 | (unique, 0x10001933, 4) | ? | — | 19224 | 31486 | 12262 |
| uVar9 | (unique, 0x10001937, 4) | ? | — | 19224 | 31487 | 12263 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 5866 | 5879 | 13 |
| uVar6 | (unique, 0x74700, 1) | ? | — | 8232 | 19296 | 11064 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 5967 | 18958 | 12991 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 6039 | 18977 | 12938 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 6117 | 18988 | 12871 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 5889 | 18938 | 13049 |
| pNVar19 | (unique, 0x22800, 8) | ? | — | 7343 | 13580 | 6237 |
| pNVar19 | (unique, 0x22800, 8) | ? | — | 7828 | 13580 | 5752 |
| pNVar19 | (unique, 0x22800, 8) | ? | — | 7839 | 13580 | 5741 |
| pNVar19 | (unique, 0x22800, 8) | ? | — | 7080 | 13553 | 6473 |
| pNVar19 | (unique, 0x22800, 8) | ? | — | 8290 | 13553 | 5263 |
| pNVar19 | (unique, 0x22800, 8) | ? | — | 8301 | 13553 | 5252 |
| pNVar19 | (unique, 0x24100, 8) | ? | — | 7847 | 13580 | 5733 |
| pNVar19 | (unique, 0x24100, 8) | ? | — | 8279 | 13553 | 5274 |
| pNVar19 | (unique, 0x10001783, 8) | ? | — | 13553 | 31387 | 17834 |
| pNVar19 | (unique, 0x1000178b, 8) | ? | — | 13580 | 31388 | 17808 |
| pNVar19 | (register, 0x4000, 8) | ? | — | 866 | 13580 | 12714 |
| pNVar19 | (register, 0x4000, 8) | ? | — | 864 | 13580 | 12716 |
| pNVar19 | (register, 0x4000, 8) | ? | — | 6879 | 13553 | 6674 |
| pNVar19 | (register, 0x4000, 8) | ? | — | 6877 | 13553 | 6676 |
| uVar20 | (unique, 0x23d00, 4) | ? | — | 4894 | 18771 | 13877 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1537 | 10960 | 9423 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1535 | 10960 | 9425 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1584 | 10956 | 9372 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1582 | 10956 | 9374 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1638 | 10954 | 9316 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1636 | 10954 | 9318 |
| uVar20 | (unique, 0x10001773, 4) | ? | — | 10954 | 31383 | 20429 |
| uVar20 | (unique, 0x10001777, 4) | ? | — | 10956 | 31384 | 20428 |
| uVar20 | (unique, 0x1000177b, 4) | ? | — | 10960 | 31385 | 20425 |
| uVar20 | (unique, 0x1000184f, 4) | ? | — | 18797 | 31429 | 12632 |
| uVar20 | (unique, 0x10001853, 4) | ? | — | 18797 | 31430 | 12633 |
| uVar20 | (unique, 0x10001857, 4) | ? | — | 18797 | 31431 | 12634 |
| uVar20 | (unique, 0x1000185b, 4) | ? | — | 18797 | 31432 | 12635 |
| uVar20 | (unique, 0x1000185f, 4) | ? | — | 18797 | 31433 | 12636 |
| uVar20 | (unique, 0x10001863, 4) | ? | — | 18797 | 31434 | 12637 |
| uVar20 | (unique, 0x10001867, 4) | ? | — | 18797 | 31435 | 12638 |
| uVar20 | (unique, 0x10001887, 4) | ? | — | 18828 | 31443 | 12615 |
| uVar20 | (unique, 0x1000188b, 4) | ? | — | 18828 | 31444 | 12616 |
| uVar20 | (unique, 0x1000188f, 4) | ? | — | 18828 | 31445 | 12617 |
| uVar20 | (unique, 0x10001893, 4) | ? | — | 18828 | 31446 | 12618 |
| uVar20 | (unique, 0x10001897, 4) | ? | — | 18828 | 31447 | 12619 |
| uVar20 | (unique, 0x1000189b, 4) | ? | — | 18828 | 31448 | 12620 |
| uVar20 | (unique, 0x1000189f, 4) | ? | — | 18828 | 31449 | 12621 |
| uVar20 | (unique, 0x100018bf, 4) | ? | — | 18859 | 31457 | 12598 |
| uVar20 | (unique, 0x100018c3, 4) | ? | — | 18859 | 31458 | 12599 |
| uVar20 | (unique, 0x100018c7, 4) | ? | — | 18859 | 31459 | 12600 |
| uVar20 | (unique, 0x100018cb, 4) | ? | — | 18859 | 31460 | 12601 |
| uVar20 | (unique, 0x100018cf, 4) | ? | — | 18859 | 31461 | 12602 |
| uVar20 | (unique, 0x100018d3, 4) | ? | — | 18859 | 31462 | 12603 |
| uVar20 | (unique, 0x100018d7, 4) | ? | — | 18859 | 31463 | 12604 |
| uVar20 | (unique, 0x100018f7, 4) | ? | — | 18890 | 31471 | 12581 |
| uVar20 | (unique, 0x100018fb, 4) | ? | — | 18890 | 31472 | 12582 |
| uVar20 | (unique, 0x100018ff, 4) | ? | — | 18890 | 31473 | 12583 |
| uVar20 | (unique, 0x10001903, 4) | ? | — | 18890 | 31474 | 12584 |
| uVar20 | (unique, 0x10001907, 4) | ? | — | 18890 | 31475 | 12585 |
| uVar20 | (unique, 0x1000190b, 4) | ? | — | 18890 | 31476 | 12586 |
| uVar20 | (unique, 0x1000190f, 4) | ? | — | 18890 | 31477 | 12587 |
| uVar20 | (register, 0x4008, 4) | ? | — | 5034 | 13629 | 8595 |
| uVar20 | (register, 0x4008, 4) | ? | — | 5078 | 13641 | 8563 |
| uVar20 | (register, 0x4010, 4) | ? | — | 5239 | 13943 | 8704 |
| uVar20 | (register, 0x4010, 4) | ? | — | 5285 | 13955 | 8670 |
| uVar20 | (register, 0x4010, 4) | ? | — | 5445 | 13991 | 8546 |
| uVar20 | (register, 0x4010, 4) | ? | — | 5491 | 14003 | 8512 |
| uVar20 | (register, 0x4010, 4) | ? | — | 5651 | 14039 | 8388 |
| uVar20 | (register, 0x4010, 4) | ? | — | 5697 | 14051 | 8354 |
| uVar20 | (register, 0x4018, 4) | ? | — | 5166 | 18797 | 13631 |
| uVar20 | (register, 0x4018, 4) | ? | — | 5375 | 18828 | 13453 |
| uVar20 | (register, 0x4018, 4) | ? | — | 5581 | 18859 | 13278 |
| uVar20 | (register, 0x4018, 4) | ? | — | 5787 | 18890 | 13103 |
| uVar20 | (register, 0x4070, 4) | ? | — | 6555 | 16670 | 10115 |
| CVar18 | (register, 0x4000, 4) | ? | — | 2969 | 31648 | 28679 |
| local_158 | (unique, 0x24100, 8) | ? | — | 3408 | 22585 | 19177 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 2246 | 22585 | 20339 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 3408 | 22585 | 19177 |
| image | (register, 0x4000, 8) | ? | — | 140 | 31283 | 31143 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 4886 | 18759 | 13873 |
| uVar16 | (register, 0x4000, 4) | ? | — | 6541 | 13469 | 6928 |
| uVar16 | (register, 0x4008, 4) | ? | — | 5036 | 18781 | 13745 |
| uVar16 | (register, 0x4010, 4) | ? | — | 5241 | 18816 | 13575 |
| uVar16 | (register, 0x4010, 4) | ? | — | 5447 | 18847 | 13400 |
| uVar16 | (register, 0x4010, 4) | ? | — | 5653 | 18878 | 13225 |
| uVar16 | (register, 0x4048, 4) | ? | — | 1483 | 18464 | 16981 |
| CVar17 | (register, 0x4000, 4) | ? | — | 2779 | 31637 | 28858 |
| local_120 | (unique, 0x24100, 8) | ? | — | 2219 | 23395 | 21176 |
| local_120 | (unique, 0x24100, 8) | ? | — | 3383 | 23395 | 20012 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 3383 | 23395 | 20012 |
| CVar14 | (register, 0x4000, 4) | ? | — | 1281 | 31548 | 30267 |
| CVar14 | (register, 0x4000, 4) | ? | — | 2586 | 31632 | 29046 |
| local_130 | (unique, 0x10001957, 8) | ? | — | 23133 | 31497 | 8364 |
| local_130 | (unique, 0x1000195f, 8) | ? | — | 23133 | 31498 | 8365 |
| local_130 | (register, 0x4048, 8) | ? | — | 218 | 31497 | 31279 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 513 | 23133 | 22620 |
| uVar15 | (unique, 0x22400, 4) | ? | — | 3170 | 30596 | 27426 |
| uVar15 | (unique, 0x24300, 4) | ? | — | 4993 | 31479 | 26486 |
| uVar15 | (unique, 0x2a700, 4) | ? | — | 1322 | 30958 | 29636 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 10924 | 23992 | 13068 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 10866 | 18675 | 7809 |
| uVar15 | (unique, 0x50c00, 4) | ? | — | 6585 | 18676 | 12091 |
| uVar15 | (unique, 0x51400, 4) | ? | — | 6497 | 17251 | 10754 |
| uVar15 | (unique, 0x10000cfd, 4) | ? | — | 7273 | 31506 | 24233 |
| uVar15 | (unique, 0x100015eb, 4) | ? | — | 10866 | 31295 | 20429 |
| uVar15 | (unique, 0x100015ef, 4) | ? | — | 10866 | 31296 | 20430 |
| uVar15 | (unique, 0x100016fb, 4) | ? | — | 10924 | 31363 | 20439 |
| uVar15 | (unique, 0x100016ff, 4) | ? | — | 10924 | 31364 | 20440 |
| uVar15 | (unique, 0x10001807, 4) | ? | — | 18675 | 31411 | 12736 |
| uVar15 | (unique, 0x1000181f, 4) | ? | — | 18682 | 31417 | 12735 |
| uVar15 | (unique, 0x10001827, 4) | ? | — | 18682 | 31419 | 12737 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| srcImage | NVHHDDSImage * | 1 |
| toFormat | typedef NvS32 sdword | 1 |
| bMakeMipmaps | typedef NvS32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar29 | NvS8 * | (register, 0x4000, 8) |
| pNVar19 | NvS8 * | (register, 0x4000, 8) |
| pNVar19 | NvS8 * | (register, 0x4000, 8) |
| pNVar19 | NvS8 * | (register, 0x4000, 8) |
| pNVar19 | NvS8 * | (register, 0x4000, 8) |
| image | NVHHDDSImage * | (register, 0x4000, 8) |
| srcImage | NVHHDDSImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar28 | (register, 0x4040, 8) | 0x42c6c8 | PTRADD@0x42c6cc |
| lVar28 | (register, 0x4040, 8) | 0x42c698 | SUBPIECE@0x42c6c0, INT_MULT@0x42c6c4, MULTIEQUAL@0x42c6c8 |
| lVar28 | (register, 0x4040, 8) | 0x42c8c0 | PTRADD@0x42c8c4 |
| lVar28 | (register, 0x4040, 8) | 0x42c890 | SUBPIECE@0x42c8b8, INT_MULT@0x42c8bc, MULTIEQUAL@0x42c8c0 |
| lVar28 | (register, 0x4040, 8) | 0x42cdf8 | INT_ADD@0x42cdf8, INT_ADD@0x42ce24, INT_ADD@0x42ce50, INT_ADD@0x42ce80, INT_ADD@0x42ceac |
| lVar28 | (register, 0x4050, 8) | 0x42da80 | PTRADD@0x42da80, INT_ADD@0x42dae0, INT_ADD@0x42db3c, INT_ADD@0x42db9c, INT_EQUAL@0x42dc... |
| lVar28 | (register, 0x4060, 8) | 0x42d338 | PTRADD@0x42d338, INT_ADD@0x42d36c, INT_ADD@0x42d39c, INT_ADD@0x42d3d0, INT_ADD@0x42d400 |
| lVar28 | (register, 0x4068, 8) | 0x42d5a4 | PTRADD@0x42d5a4, PTRADD@0x42d6b8, INT_ADD@0x42d6c0, INT_ADD@0x42d7e0, INT_ADD@0x42d7e8,... |
| uVar25 | (unique, 0x3b200, 4) | 0x42d35c | MULTIEQUAL@0x42d368, MULTIEQUAL@0x42d368 |
| uVar25 | (unique, 0x3b200, 4) | 0x42d3c0 | MULTIEQUAL@0x42d3cc, MULTIEQUAL@0x42d3cc |
| uVar25 | (unique, 0x10000d15, 4) | 0x42ca58 | INT_LESSEQUAL@0x42cb88, COPY@0x42cb8c, COPY@0x42cb28 |
| uVar25 | (register, 0x4000, 4) | 0x42d368 | COPY@0x42d374, INT_LESSEQUAL@0x42d38c, COPY@0x42d390 |
| uVar25 | (register, 0x4000, 4) | 0x42d3cc | COPY@0x42d3d8, INT_LESSEQUAL@0x42d3f0, COPY@0x42d3f4 |
| uVar25 | (register, 0x4040, 4) | 0x42d060 | PIECE@0x42d064 |
| uVar25 | (register, 0x4078, 4) | 0x42d584 | INT_AND@0x42d58c |
| iVar26 | (register, 0x4040, 4) | 0x42e028 | INT_SEXT@0x42e02c |
| iVar26 | (register, 0x4040, 4) | 0x42e154 | INT_SEXT@0x42e158 |
| iVar26 | (register, 0x4040, 4) | 0x42e280 | INT_SEXT@0x42e284 |
| iVar23 | (register, 0x40d0, 4) | 0x42cf8c | INT_SEXT@0x42cfa0, INT_ADD@0x42d068 |
| lVar21 | (register, 0x4020, 8) | 0x42d6a0 | COPY@0x42d6ac |
| lVar21 | (register, 0x4028, 8) | 0x42d7c8 | COPY@0x42d7d4 |
| lVar21 | (register, 0x4028, 8) | 0x42d8f0 | COPY@0x42d8fc |
| lVar21 | (register, 0x4028, 8) | 0x42da18 | COPY@0x42da24 |
| lVar21 | (register, 0x4040, 8) | 0x42e384 | PTRADD@0x42e388 |
| lVar21 | (register, 0x40b0, 8) | 0x42cf8c | INT_ADD@0x42d03c, INT_ADD@0x42d060 |
| uVar22 | (register, 0x4040, 2) | 0x42d0b8 | STORE@0x42dc08 |
| bVar35 | (register, 0x4060, 1) | 0x42db98 | INT_OR@0x42dbb0 |
| bVar35 | (register, 0x4070, 1) | 0x42db3c | INT_OR@0x42db54 |
| bVar35 | (register, 0x4070, 1) | 0x42dadc | INT_OR@0x42daf8 |
| bVar35 | (register, 0x4078, 1) | 0x42da80 | INT_OR@0x42da98 |
| uVar36 | (unique, 0x3b200, 4) | 0x42cb8c | MULTIEQUAL@0x42cbcc |
| uVar36 | (unique, 0x3b200, 4) | 0x42d1a4 | INT_LESSEQUAL@0x42d1b8, COPY@0x42d1b8 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d1cc | INT_LESSEQUAL@0x42d1e0, COPY@0x42d1e0 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d1f4 | INT_LESSEQUAL@0x42d208, COPY@0x42d208 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d224 | INT_LESSEQUAL@0x42d240, COPY@0x42d240 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d25c | INT_LESSEQUAL@0x42d278, COPY@0x42d278 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d294 | INT_LESSEQUAL@0x42d2b0, COPY@0x42d2b0 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d2cc | INT_LESSEQUAL@0x42d2e8, COPY@0x42d2e8 |
| uVar36 | (unique, 0x3b200, 4) | 0x42d2fc | INT_SUB@0x42d308, SUBPIECE@0x42d310, INT_LESS@0x42d328, INT_MULT@0x42d4ac, INT_MULT@0x4... |
| uVar36 | (unique, 0x3c500, 4) | 0x42c4cc | COPY@0x42c4dc |
| uVar36 | (unique, 0x10000d05, 4) | 0x42cbcc | MULTIEQUAL@0x42ca04, COPY@0x42cbdc, INT_MULT@0x42cee4, INT_ADD@0x42cef0, INT_MULT@0x42c... |
| uVar36 | (unique, 0x10000d09, 4) | 0x42ca04 | COPY@0x42ca1c |
| uVar36 | (unique, 0x10001576, 4) | 0x42dc04 | MULTIEQUAL@0x42da80 |
| uVar36 | (register, 0x4050, 4) | 0x42d584 | INT_LESS@0x42d5a8, COPY@0x42d63c, INT_LESS@0x42d6c4, COPY@0x42d76c, INT_LESS@0x42d7ec, ... |
| uVar36 | (register, 0x4068, 4) | 0x42da80 | INT_AND@0x42da84, INT_ADD@0x42da8c, INT_AND@0x42da94, INT_SUB@0x42dab8 |
| uVar36 | (register, 0x4068, 4) | 0x42db3c | INT_AND@0x42db40, INT_ADD@0x42db48, INT_AND@0x42db50, INT_SUB@0x42db74 |
| iVar33 | (unique, 0x10000d43, 4) | 0x42dda4 | COPY@0x42ddec, INT_ADD@0x42e5b0 |
| iVar33 | (register, 0x4040, 4) | 0x42c9d0 | INT_SEXT@0x42c9d8, INT_SEXT@0x42c9d8, INT_ADD@0x42dc40 |
| iVar33 | (register, 0x4050, 4) | 0x42c43c | INT_ADD@0x42c440 |
| uVar34 | (unique, 0x3b200, 4) | 0x42cba8 | MULTIEQUAL@0x42cbcc |
| uVar34 | (unique, 0x3b200, 4) | 0x42d2f4 | INT_SUB@0x42d308, SUBPIECE@0x42d314, INT_LESS@0x42d320, INT_MULT@0x42d4a8, INT_MULT@0x4... |
| uVar34 | (unique, 0x3b200, 4) | 0x42d2dc | INT_LESSEQUAL@0x42d2f4, COPY@0x42d2f4 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d2c0 | INT_LESSEQUAL@0x42d2dc, COPY@0x42d2dc |
| uVar34 | (unique, 0x3b200, 4) | 0x42d2a4 | INT_LESSEQUAL@0x42d2c0, COPY@0x42d2c0 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d288 | INT_LESSEQUAL@0x42d2a4, COPY@0x42d2a4 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d26c | INT_LESSEQUAL@0x42d288, COPY@0x42d288 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d250 | INT_LESSEQUAL@0x42d26c, COPY@0x42d26c |
| uVar34 | (unique, 0x3b200, 4) | 0x42d234 | INT_LESSEQUAL@0x42d250, COPY@0x42d250 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d218 | INT_LESSEQUAL@0x42d234, COPY@0x42d234 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d1fc | INT_LESSEQUAL@0x42d218, COPY@0x42d218 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d1ec | INT_LESSEQUAL@0x42d1fc, COPY@0x42d1fc |
| uVar34 | (unique, 0x3b200, 4) | 0x42d1d8 | INT_LESSEQUAL@0x42d1ec, COPY@0x42d1ec |
| uVar34 | (unique, 0x3b200, 4) | 0x42d1c4 | INT_LESSEQUAL@0x42d1d8, COPY@0x42d1d8 |
| uVar34 | (unique, 0x3b200, 4) | 0x42d1b0 | INT_LESSEQUAL@0x42d1c4, COPY@0x42d1c4 |
| uVar34 | (unique, 0x10000b94, 4) | 0x42d1a4 | INT_LESSEQUAL@0x42d1b0, COPY@0x42d1b0 |
| uVar34 | (unique, 0x10000ced, 4) | 0x42cbcc | MULTIEQUAL@0x42ca04, COPY@0x42cbdc, INT_ADD@0x42cee4, INT_MULT@0x42cef0, INT_MULT@0x42c... |
| uVar34 | (unique, 0x10000cf1, 4) | 0x42ca04 | COPY@0x42ca1c |
| uVar34 | (register, 0x4058, 4) | 0x42d584 | INT_LESSEQUAL@0x42d610, COPY@0x42d628, INT_LESSEQUAL@0x42d744, COPY@0x42d758, INT_LESSE... |
| uVar34 | (register, 0x4058, 4) | 0x42db98 | INT_AND@0x42dba0, INT_ADD@0x42dba4, INT_AND@0x42dbac, INT_SUB@0x42dbd0 |
| uVar34 | (register, 0x4060, 4) | 0x42dadc | INT_AND@0x42dae4, INT_ADD@0x42dae8, INT_AND@0x42daf4, INT_SUB@0x42db18 |
| iVar31 | (unique, 0x3b200, 4) | 0x42c408 | INT_EQUAL@0x42c430, MULTIEQUAL@0x42c43c |
| iVar31 | (unique, 0x10000ce1, 4) | 0x42c9d0 | INT_SEXT@0x42ca64, INT_ADD@0x42dc3c |
| iVar31 | (unique, 0x10000d37, 4) | 0x42dda4 | COPY@0x42ddec, INT_ADD@0x42e58c |
| iVar31 | (register, 0x4040, 4) | 0x42c644 | INT_SEXT@0x42c648 |
| iVar31 | (register, 0x4040, 4) | 0x42c730 | INT_SEXT@0x42c734 |
| iVar31 | (register, 0x4040, 4) | 0x42c83c | INT_SEXT@0x42c840 |
| iVar31 | (register, 0x4040, 4) | 0x42c928 | INT_SEXT@0x42c92c |
| iVar31 | (register, 0x4048, 4) | 0x42c43c | INT_SRIGHT@0x42c43c |
| iVar32 | (unique, 0x10000d27, 4) | 0x42dda4 | INT_ADD@0x42df00, INT_ADD@0x42e5e4 |
| iVar32 | (register, 0x40c0, 4) | 0x42ca58 | INT_SEXT@0x42ca48, INT_ADD@0x42cbd8 |
| iVar32 | (register, 0x40c8, 4) | 0x42cf8c | INT_SEXT@0x42cf7c, INT_ADD@0x42d074 |
| pNVar29 | (register, 0x4000, 8) | 0x42ccb4 | CALL@0x42ccb4 |
| pNVar29 | (register, 0x4000, 8) | 0x42cd60 | CALL@0x42cd60 |
| pNVar29 | (register, 0x4000, 8) | 0x42c4c0 | COPY@0x42c4dc |
| pNVar29 | (register, 0x4000, 8) | 0x42ded8 | CALL@0x42ded8 |
| pNVar29 | (register, 0x4000, 8) | 0x42e030 | CALL@0x42e038 |
| pNVar29 | (register, 0x4000, 8) | 0x42e160 | CALL@0x42e16c |
| pNVar29 | (register, 0x4000, 8) | 0x42e28c | CALL@0x42e298 |
| pNVar29 | (register, 0x40b0, 8) | 0x42ca58 | COPY@0x42cac0, PTRADD@0x42cbd0 |
| pNVar29 | (register, 0x40b8, 8) | 0x42cf8c | COPY@0x42cfec, PTRADD@0x42d06c |
| uVar30 | (register, 0x4048, 2) | 0x42e4dc | STORE@0x42e4dc |
| bVar12 | (unique, 0x10000c09, 1) | 0x42ca58 | CBRANCH@0x42cb54, COPY@0x42cb28 |
| bVar12 | (unique, 0x10000c0b, 1) | 0x42cbcc | MULTIEQUAL@0x42ca04, MULTIEQUAL@0x42ca58 |
| bVar12 | (unique, 0x10000c0d, 1) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| bVar12 | (unique, 0x10000c96, 1) | 0x42d584 | BOOL_NEGATE@0x42da4c |
| bVar11 | (unique, 0x10000d19, 1) | 0x42cbcc | MULTIEQUAL@0x42ca04, MULTIEQUAL@0x42ca58, CBRANCH@0x42cd88 |
| bVar11 | (unique, 0x10000d1a, 1) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| bVar11 | (unique, 0x10000d1d, 1) | 0x42ca58 | MULTIEQUAL@0x42cbcc, MULTIEQUAL@0x42cbcc |
| local_170 | (stack, 0xfffffffffffffe90, 8) | 0x42dda4 | INT_MULT@0x42ddc0, INT_OR@0x42ddc8, SUBPIECE@0x42ddd8, INT_ADD@0x42e59c |
| uVar9 | (unique, 0x100008bf, 4) | 0x42c4e4 | INT_ZEXT@0x42c490, CAST@0x42c530, CAST@0x42c93c, CAST@0x42dc54, CAST@0x42dcb0, INT_MULT... |
| pNVar19 | (register, 0x4000, 8) | 0x42caf8 | CALL@0x42caf8 |
| pNVar19 | (register, 0x4000, 8) | 0x42d024 | CALL@0x42d024 |
| uVar20 | (unique, 0x3c500, 4) | 0x42ce48 | INT_XOR@0x42ce4c |
| uVar20 | (unique, 0x3c500, 4) | 0x42ce74 | INT_XOR@0x42ce78 |
| uVar20 | (unique, 0x3c500, 4) | 0x42cea4 | INT_XOR@0x42cea8 |
| uVar20 | (register, 0x4018, 4) | 0x42d6a0 | INT_SUB@0x42d6a0 |
| uVar20 | (register, 0x4018, 4) | 0x42d7c8 | INT_SUB@0x42d7c8 |
| uVar20 | (register, 0x4018, 4) | 0x42d8f0 | INT_SUB@0x42d8f0 |
| uVar20 | (register, 0x4018, 4) | 0x42da18 | INT_SUB@0x42da18 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | 0x42dda4 | PTRADD@0x42dfbc, PTRADD@0x42e5c0 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | 0x42dda4 | PTRADD@0x42e134, PTRADD@0x42e258, PTRADD@0x42e5a4 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | 0x42c4e4 | PTRADD@0x42c5cc, PTRADD@0x42c648, PTRADD@0x42c630, PTRADD@0x42c690, PTRADD@0x42c5b0, PT... |
| uVar15 | (unique, 0x3b200, 4) | 0x42cbb8 | INT_ZEXT@0x42cbbc |
| uVar15 | (unique, 0x3b200, 4) | 0x42d3f4 | MULTIEQUAL@0x42d400, MULTIEQUAL@0x42d400 |
| uVar15 | (unique, 0x10000cfd, 4) | 0x42ca58 | INT_LESSEQUAL@0x42cba4, COPY@0x42cba8, COPY@0x42cb28 |
| uVar15 | (register, 0x4000, 4) | 0x42d584 | INT_AND@0x42d59c |
| uVar15 | (register, 0x4000, 4) | 0x42d338 | COPY@0x42d340, INT_LESSEQUAL@0x42d358, COPY@0x42d35c |
| uVar15 | (register, 0x4000, 4) | 0x42d400 | MULTIEQUAL@0x42d338, INT_SUB@0x42d414, INT_EQUAL@0x42d420, INT_MULT@0x42d428, INT_ADD@0... |
| uVar15 | (register, 0x4070, 4) | 0x42d39c | COPY@0x42d3a4, INT_LESSEQUAL@0x42d3c8, COPY@0x42d3c8 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x42ca58 | SUBPIECE@0x42cbac, MULTIEQUAL@0x42cbcc |
| local_f8 | (stack, 0xffffffffffffff08, 8) | 0x42cbcc | MULTIEQUAL@0x42ca04, MULTIEQUAL@0x42ca58, SUBPIECE@0x42cc20 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x42ca58 | SUBPIECE@0x42cbc0, MULTIEQUAL@0x42cbcc |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x42cbcc | MULTIEQUAL@0x42ca04, MULTIEQUAL@0x42ca58, SUBPIECE@0x42cc20 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x42ca58 | SUBPIECE@0x42cb94, MULTIEQUAL@0x42cbcc |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x42cbcc | MULTIEQUAL@0x42ca04, MULTIEQUAL@0x42ca58, SUBPIECE@0x42cbfc |
| local_d8 | (stack, 0xffffffffffffff28, 8) | 0x42de38 | PTRADD@0x42dfbc, SUBPIECE@0x42e010, PTRADD@0x42e134, INT_ADD@0x42e258, INT_ADD@0x42e558 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_bc | (stack, 0xffffffffffffff44, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| puVar4 | (unique, 0x3b500, 8) | 0x42da50 | CAST@0x42da58 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| uVar5 | (unique, 0x100008bb, 4) | 0x42c4e4 | INT_ZEXT@0x42c490, CAST@0x42c52c, CAST@0x42c540, INT_MULT@0x42dccc, INT_MULT@0x42dd0c, ... |
| iVar2 | (unique, 0x10000d57, 4) | 0x42de38 | INT_SEXT@0x42dfd8, INT_ADD@0x42e024, INT_ADD@0x42e150, INT_ADD@0x42e278, INT_ADD@0x42e56c |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_d0 | (register, 0x5000, 8) | 0x42d584 | COPY@0x42d5a0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42d024 | INDIRECT@0x42d024 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e030 | INDIRECT@0x42e038 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e160 | INDIRECT@0x42e16c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e28c | INDIRECT@0x42e298 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_b4 | (stack, 0xffffffffffffff4c, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| iVar1 | (unique, 0x10000cd5, 4) | 0x42c9d0 | COPY@0x42ca1c, COPY@0x42cf50, INT_ADD@0x42dc48 |
| iVar1 | (unique, 0x10000d2f, 4) | 0x42dda4 | INT_ADD@0x42e010, INT_ADD@0x42e5cc |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c738 | INDIRECT@0x42c7e8, INDIRECT@0x42c814, MULTIEQUAL@0x42c844, MULTIEQUAL@0x42c844, MULTIEQ... |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c844 | INDIRECT@0x42c8e8, MULTIEQUAL@0x42c890, MULTIEQUAL@0x42c930 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c890 | INDIRECT@0x42c914, MULTIEQUAL@0x42c930, MULTIEQUAL@0x42c930 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c8ec | MULTIEQUAL@0x42c930 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c930 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42c9d0 | MULTIEQUAL@0x42ca04 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42ca04 | MULTIEQUAL@0x42ca58 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42ca58 | INDIRECT@0x42caf0, INDIRECT@0x42ca40, MULTIEQUAL@0x42caf8, MULTIEQUAL@0x42caf8, MULTIEQ... |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42caf4 | MULTIEQUAL@0x42caf8 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42caf8 | INDIRECT@0x42caf8 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42cca4 | MULTIEQUAL@0x42ccb4 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42ccb4 | INDIRECT@0x42ccb4 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42cd5c | MULTIEQUAL@0x42cd60 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42cd60 | INDIRECT@0x42cd60 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42cf30 | MULTIEQUAL@0x42cf8c |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42cf8c | INDIRECT@0x42d01c, INDIRECT@0x42cf74, MULTIEQUAL@0x42d024, MULTIEQUAL@0x42d024, MULTIEQ... |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42d020 | MULTIEQUAL@0x42d024 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42d024 | INDIRECT@0x42d024 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42d0b8 | MULTIEQUAL@0x42dc08, MULTIEQUAL@0x42dc08 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42d584 | MULTIEQUAL@0x42dc08 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42dc08 | MULTIEQUAL@0x42c9d0, MULTIEQUAL@0x42dc58 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42dc58 | MULTIEQUAL@0x42c548, MULTIEQUAL@0x42dc68 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42dc68 | INDIRECT@0x42dc98 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42dd0c | INDIRECT@0x42dd18 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42dd24 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42dda4 | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42de38 | INDIRECT@0x42ded0, INDIRECT@0x42dfac, MULTIEQUAL@0x42ded8, MULTIEQUAL@0x42ded8, MULTIEQ... |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42ded4 | MULTIEQUAL@0x42ded8 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42ded8 | INDIRECT@0x42ded8 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42df84 | MULTIEQUAL@0x42e030 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e030 | INDIRECT@0x42e038 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e0f4 | MULTIEQUAL@0x42e160 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e160 | INDIRECT@0x42e16c |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e21c | MULTIEQUAL@0x42e28c |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e28c | INDIRECT@0x42e298 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e34c | MULTIEQUAL@0x42e398 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e398 | INDIRECT@0x42e548, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTIEQUAL@0x42e54c, MULTI... |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e54c | MULTIEQUAL@0x42de38, MULTIEQUAL@0x42e578 |
| local_ba | (stack, 0xffffffffffffff46, 2) | 0x42e578 | MULTIEQUAL@0x42dda4, MULTIEQUAL@0x42c4c0 |
| local_b2 | (stack, 0xffffffffffffff4e, 2) | 0x42c4c0 | MULTIEQUAL@0x42c4e4, MULTIEQUAL@0x42c4e4 |
| local_b2 | (stack, 0xffffffffffffff4e, 2) | 0x42c4e4 | INDIRECT@0x42c51c |
| local_b2 | (stack, 0xffffffffffffff4e, 2) | 0x42c548 | INDIRECT@0x42c5f0, INDIRECT@0x42c61c, MULTIEQUAL@0x42c64c, MULTIEQUAL@0x42c64c, MULTIEQ... |
| local_b2 | (stack, 0xffffffffffffff4e, 2) | 0x42c64c | INDIRECT@0x42c6f0, MULTIEQUAL@0x42c698, MULTIEQUAL@0x42c738 |
| local_b2 | (stack, 0xffffffffffffff4e, 2) | 0x42c698 | INDIRECT@0x42c71c, MULTIEQUAL@0x42c738, MULTIEQUAL@0x42c738 |
| local_b2 | (stack, 0xffffffffffffff4e, 2) | 0x42c6f4 | MULTIEQUAL@0x42c738 |

### SSA Def-Use Graph

Nodes: 1940 | Edges: 5809

## Decompiler AST

Nodes: 12732 | Edges: 12731

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42c354 | — |
| block_1 | BlockNode | B1 | 0x42c380 | — |
| block_2 | BlockNode | B2 | 0x42c3b0 | — |
| block_3 | BlockNode | B3 | 0x42c408 | — |
| block_4 | BlockNode | B4 | 0x42c408 | — |
| block_5 | BlockNode | B5 | 0x42c420 | — |
| block_6 | BlockNode | B6 | 0x42c428 | — |
| block_7 | BlockNode | B7 | 0x42c458 | — |
| block_8 | BlockNode | B8 | 0x42c434 | — |
| block_9 | BlockNode | B9 | 0x42c43c | — |
| block_10 | BlockNode | B10 | 0x42c448 | — |
| block_11 | BlockNode | B11 | 0x42c418 | — |
| block_12 | BlockNode | B12 | 0x42c464 | — |
| block_13 | BlockNode | B13 | 0x42c474 | — |
| block_14 | BlockNode | B14 | 0x42c484 | — |
| block_15 | BlockNode | B15 | 0x42c4e4 | — |
| block_16 | BlockNode | B16 | 0x42c530 | — |
| block_17 | BlockNode | B17 | 0x42c548 | — |
| block_18 | BlockNode | B18 | 0x42c568 | — |
| block_19 | BlockNode | B19 | 0x42c5c8 | — |
| block_20 | BlockNode | B20 | 0x42c574 | — |
| block_21 | BlockNode | B21 | 0x42c5d4 | — |
| block_22 | BlockNode | B22 | 0x42c580 | — |
| block_23 | BlockNode | B23 | 0x42c5fc | — |
| block_24 | BlockNode | B24 | 0x42c640 | — |
| block_25 | BlockNode | B25 | 0x42c638 | — |
| block_26 | BlockNode | B26 | 0x42c644 | — |
| block_27 | BlockNode | B27 | 0x42c628 | — |
| block_28 | BlockNode | B28 | 0x42c64c | — |
| block_29 | BlockNode | B29 | 0x42c674 | — |
| block_30 | BlockNode | B30 | 0x42c680 | — |
| block_31 | BlockNode | B31 | 0x42c68c | — |
| block_32 | BlockNode | B32 | 0x42c6d4 | — |
| block_33 | BlockNode | B33 | 0x42c5ac | — |
| block_34 | BlockNode | B34 | 0x42c698 | — |
| block_35 | BlockNode | B35 | 0x42c6fc | — |
| block_36 | BlockNode | B36 | 0x42c6f4 | — |
| block_37 | BlockNode | B37 | 0x42c72c | — |
| block_38 | BlockNode | B38 | 0x42c724 | — |
| block_39 | BlockNode | B39 | 0x42c730 | — |
| block_40 | BlockNode | B40 | 0x42c6c4 | — |
| block_41 | BlockNode | B41 | 0x42c6c8 | — |
| block_42 | BlockNode | B42 | 0x42c738 | — |
| block_43 | BlockNode | B43 | 0x42c760 | — |
| block_44 | BlockNode | B44 | 0x42c76c | — |
| block_45 | BlockNode | B45 | 0x42c778 | — |
| block_46 | BlockNode | B46 | 0x42c7cc | — |
| block_47 | BlockNode | B47 | 0x42c784 | — |
| block_48 | BlockNode | B48 | 0x42c7f4 | — |
| block_49 | BlockNode | B49 | 0x42c838 | — |
| block_50 | BlockNode | B50 | 0x42c830 | — |
| block_51 | BlockNode | B51 | 0x42c83c | — |
| block_52 | BlockNode | B52 | 0x42c820 | — |
| block_53 | BlockNode | B53 | 0x42c844 | — |
| block_54 | BlockNode | B54 | 0x42c86c | — |
| block_55 | BlockNode | B55 | 0x42c878 | — |
| block_56 | BlockNode | B56 | 0x42c884 | — |
| block_57 | BlockNode | B57 | 0x42c8cc | — |
| block_58 | BlockNode | B58 | 0x42c7b0 | — |
| block_59 | BlockNode | B59 | 0x42c890 | — |
| block_60 | BlockNode | B60 | 0x42c8f4 | — |
| block_61 | BlockNode | B61 | 0x42c8ec | — |
| block_62 | BlockNode | B62 | 0x42c924 | — |
| block_63 | BlockNode | B63 | 0x42c91c | — |
| block_64 | BlockNode | B64 | 0x42c928 | — |
| block_65 | BlockNode | B65 | 0x42c8bc | — |
| block_66 | BlockNode | B66 | 0x42c8c0 | — |
| block_67 | BlockNode | B67 | 0x42c930 | — |
| block_68 | BlockNode | B68 | 0x42c940 | — |
| block_69 | BlockNode | B69 | 0x42c9d0 | — |
| block_70 | BlockNode | B70 | 0x42ca04 | — |
| block_71 | BlockNode | B71 | 0x42ca58 | — |
| block_72 | BlockNode | B72 | 0x42ca7c | — |
| block_73 | BlockNode | B73 | 0x42ca88 | — |
| block_74 | BlockNode | B74 | 0x42cad4 | — |
| block_75 | BlockNode | B75 | 0x42ca94 | — |
| block_76 | BlockNode | B76 | 0x42ca20 | — |
| block_77 | BlockNode | B77 | 0x42caf4 | — |
| block_78 | BlockNode | B78 | 0x42cacc | — |
| block_79 | BlockNode | B79 | 0x42ca50 | — |
| block_80 | BlockNode | B80 | 0x42ca48 | — |
| block_81 | BlockNode | B81 | 0x42cac4 | — |
| block_82 | BlockNode | B82 | 0x42caf8 | — |
| block_83 | BlockNode | B83 | 0x42cb14 | — |
| block_84 | BlockNode | B84 | 0x42cb2c | — |
| block_85 | BlockNode | B85 | 0x42cb80 | — |
| block_86 | BlockNode | B86 | 0x42cb8c | — |
| block_87 | BlockNode | B87 | 0x42cb8c | — |
| block_88 | BlockNode | B88 | 0x42cb9c | — |
| block_89 | BlockNode | B89 | 0x42cba0 | — |
| block_90 | BlockNode | B90 | 0x42cba8 | — |
| block_91 | BlockNode | B91 | 0x42cba8 | — |
| block_92 | BlockNode | B92 | 0x42cbb8 | — |
| block_93 | BlockNode | B93 | 0x42cbb8 | — |
| block_94 | BlockNode | B94 | 0x42cbc4 | — |
| block_95 | BlockNode | B95 | 0x42cbc4 | — |
| block_96 | BlockNode | B96 | 0x42cb58 | — |
| block_97 | BlockNode | B97 | 0x42cb20 | — |
| block_98 | BlockNode | B98 | 0x42cbcc | — |
| block_99 | BlockNode | B99 | 0x42cbe0 | — |
| block_100 | BlockNode | B100 | 0x42cbf4 | — |
| block_101 | BlockNode | B101 | 0x42cc24 | — |
| block_102 | BlockNode | B102 | 0x42cc7c | — |
| block_103 | BlockNode | B103 | 0x42cc30 | — |
| block_104 | BlockNode | B104 | 0x42cc84 | — |
| block_105 | BlockNode | B105 | 0x42cc3c | — |
| block_106 | BlockNode | B106 | 0x42c950 | — |
| block_107 | BlockNode | B107 | 0x42cca4 | — |
| block_108 | BlockNode | B108 | 0x42c98c | — |
| block_109 | BlockNode | B109 | 0x42c984 | — |
| block_110 | BlockNode | B110 | 0x42c978 | — |
| block_111 | BlockNode | B111 | 0x42cc74 | — |
| block_112 | BlockNode | B112 | 0x42ccb4 | — |
| block_113 | BlockNode | B113 | 0x42cce8 | — |
| block_114 | BlockNode | B114 | 0x42ccf4 | — |
| block_115 | BlockNode | B115 | 0x42cd3c | — |
| block_116 | BlockNode | B116 | 0x42cd00 | — |
| block_117 | BlockNode | B117 | 0x42c994 | — |
| block_118 | BlockNode | B118 | 0x42cd5c | — |
| block_119 | BlockNode | B119 | 0x42cd34 | — |
| block_120 | BlockNode | B120 | 0x42c9c8 | — |
| block_121 | BlockNode | B121 | 0x42c9bc | — |
| block_122 | BlockNode | B122 | 0x42cd2c | — |
| block_123 | BlockNode | B123 | 0x42cd60 | — |
| block_124 | BlockNode | B124 | 0x42cd8c | — |
| block_125 | BlockNode | B125 | 0x42cecc | — |
| block_126 | BlockNode | B126 | 0x42cee8 | — |
| block_127 | BlockNode | B127 | 0x42cee8 | — |
| block_128 | BlockNode | B128 | 0x42cf30 | — |
| block_129 | BlockNode | B129 | 0x42cf8c | — |
| block_130 | BlockNode | B130 | 0x42cfa8 | — |
| block_131 | BlockNode | B131 | 0x42cfb4 | — |
| block_132 | BlockNode | B132 | 0x42d000 | — |
| block_133 | BlockNode | B133 | 0x42cfc0 | — |
| block_134 | BlockNode | B134 | 0x42cf54 | — |
| block_135 | BlockNode | B135 | 0x42d020 | — |
| block_136 | BlockNode | B136 | 0x42cff8 | — |
| block_137 | BlockNode | B137 | 0x42cf84 | — |
| block_138 | BlockNode | B138 | 0x42cf7c | — |
| block_139 | BlockNode | B139 | 0x42cff0 | — |
| block_140 | BlockNode | B140 | 0x42d024 | — |
| block_141 | BlockNode | B141 | 0x42d03c | — |
| block_142 | BlockNode | B142 | 0x42d04c | — |
| block_143 | BlockNode | B143 | 0x42d05c | — |
| block_144 | BlockNode | B144 | 0x42d034 | — |
| block_145 | BlockNode | B145 | 0x42d060 | — |
| block_146 | BlockNode | B146 | 0x42d07c | — |
| block_147 | BlockNode | B147 | 0x42d090 | — |
| block_148 | BlockNode | B148 | 0x42d0a8 | — |
| block_149 | BlockNode | B149 | 0x42cd94 | — |
| block_150 | BlockNode | B150 | 0x42cdf8 | — |
| block_151 | BlockNode | B151 | 0x42ce08 | — |
| block_152 | BlockNode | B152 | 0x42ce14 | — |
| block_153 | BlockNode | B153 | 0x42ce18 | — |
| block_154 | BlockNode | B154 | 0x42ce18 | — |
| block_155 | BlockNode | B155 | 0x42ce20 | — |
| block_156 | BlockNode | B156 | 0x42ce38 | — |
| block_157 | BlockNode | B157 | 0x42ce44 | — |
| block_158 | BlockNode | B158 | 0x42ce48 | — |
| block_159 | BlockNode | B159 | 0x42ce48 | — |
| block_160 | BlockNode | B160 | 0x42ce50 | — |
| block_161 | BlockNode | B161 | 0x42ce64 | — |
| block_162 | BlockNode | B162 | 0x42ce70 | — |
| block_163 | BlockNode | B163 | 0x42ce74 | — |
| block_164 | BlockNode | B164 | 0x42ce74 | — |
| block_165 | BlockNode | B165 | 0x42ce7c | — |
| block_166 | BlockNode | B166 | 0x42ce94 | — |
| block_167 | BlockNode | B167 | 0x42cea0 | — |
| block_168 | BlockNode | B168 | 0x42cea4 | — |
| block_169 | BlockNode | B169 | 0x42cea4 | — |
| block_170 | BlockNode | B170 | 0x42ceac | — |
| block_171 | BlockNode | B171 | 0x42cebc | — |
| block_172 | BlockNode | B172 | 0x42cec0 | — |
| block_173 | BlockNode | B173 | 0x42cec0 | — |
| block_174 | BlockNode | B174 | 0x42cec4 | — |
| block_175 | BlockNode | B175 | 0x42d0b8 | — |
| block_176 | BlockNode | B176 | 0x42d188 | — |
| block_177 | BlockNode | B177 | 0x42d1a0 | — |
| block_178 | BlockNode | B178 | 0x42d1a4 | — |
| block_179 | BlockNode | B179 | 0x42d1b0 | — |
| block_180 | BlockNode | B180 | 0x42d1b0 | — |
| block_181 | BlockNode | B181 | 0x42d1b8 | — |
| block_182 | BlockNode | B182 | 0x42d1b8 | — |
| block_183 | BlockNode | B183 | 0x42d1c4 | — |
| block_184 | BlockNode | B184 | 0x42d1c4 | — |
| block_185 | BlockNode | B185 | 0x42d1cc | — |
| block_186 | BlockNode | B186 | 0x42d1cc | — |
| block_187 | BlockNode | B187 | 0x42d1d8 | — |
| block_188 | BlockNode | B188 | 0x42d1d8 | — |
| block_189 | BlockNode | B189 | 0x42d1e0 | — |
| block_190 | BlockNode | B190 | 0x42d1e0 | — |
| block_191 | BlockNode | B191 | 0x42d1ec | — |
| block_192 | BlockNode | B192 | 0x42d1ec | — |
| block_193 | BlockNode | B193 | 0x42d1f4 | — |
| block_194 | BlockNode | B194 | 0x42d1f4 | — |
| block_195 | BlockNode | B195 | 0x42d1fc | — |
| block_196 | BlockNode | B196 | 0x42d1fc | — |
| block_197 | BlockNode | B197 | 0x42d208 | — |
| block_198 | BlockNode | B198 | 0x42d208 | — |
| block_199 | BlockNode | B199 | 0x42d218 | — |
| block_200 | BlockNode | B200 | 0x42d218 | — |
| block_201 | BlockNode | B201 | 0x42d224 | — |
| block_202 | BlockNode | B202 | 0x42d224 | — |
| block_203 | BlockNode | B203 | 0x42d234 | — |
| block_204 | BlockNode | B204 | 0x42d234 | — |
| block_205 | BlockNode | B205 | 0x42d240 | — |
| block_206 | BlockNode | B206 | 0x42d240 | — |
| block_207 | BlockNode | B207 | 0x42d250 | — |
| block_208 | BlockNode | B208 | 0x42d250 | — |
| block_209 | BlockNode | B209 | 0x42d25c | — |
| block_210 | BlockNode | B210 | 0x42d25c | — |
| block_211 | BlockNode | B211 | 0x42d26c | — |
| block_212 | BlockNode | B212 | 0x42d26c | — |
| block_213 | BlockNode | B213 | 0x42d278 | — |
| block_214 | BlockNode | B214 | 0x42d278 | — |
| block_215 | BlockNode | B215 | 0x42d288 | — |
| block_216 | BlockNode | B216 | 0x42d288 | — |
| block_217 | BlockNode | B217 | 0x42d294 | — |
| block_218 | BlockNode | B218 | 0x42d294 | — |
| block_219 | BlockNode | B219 | 0x42d2a4 | — |
| block_220 | BlockNode | B220 | 0x42d2a4 | — |
| block_221 | BlockNode | B221 | 0x42d2b0 | — |
| block_222 | BlockNode | B222 | 0x42d2b0 | — |
| block_223 | BlockNode | B223 | 0x42d2c0 | — |
| block_224 | BlockNode | B224 | 0x42d2c0 | — |
| block_225 | BlockNode | B225 | 0x42d2cc | — |
| block_226 | BlockNode | B226 | 0x42d2cc | — |
| block_227 | BlockNode | B227 | 0x42d2dc | — |
| block_228 | BlockNode | B228 | 0x42d2dc | — |
| block_229 | BlockNode | B229 | 0x42d2e8 | — |
| block_230 | BlockNode | B230 | 0x42d2e8 | — |
| block_231 | BlockNode | B231 | 0x42d2f4 | — |
| block_232 | BlockNode | B232 | 0x42d2f4 | — |
| block_233 | BlockNode | B233 | 0x42d2fc | — |
| block_234 | BlockNode | B234 | 0x42d2fc | — |
| block_235 | BlockNode | B235 | 0x42d31c | — |
| block_236 | BlockNode | B236 | 0x42d324 | — |
| block_237 | BlockNode | B237 | 0x42d32c | — |
| block_238 | BlockNode | B238 | 0x42d338 | — |
| block_239 | BlockNode | B239 | 0x42d344 | — |
| block_240 | BlockNode | B240 | 0x42d350 | — |
| block_241 | BlockNode | B241 | 0x42d35c | — |
| block_242 | BlockNode | B242 | 0x42d35c | — |
| block_243 | BlockNode | B243 | 0x42d364 | — |
| block_244 | BlockNode | B244 | 0x42d368 | — |
| block_245 | BlockNode | B245 | 0x42d378 | — |
| block_246 | BlockNode | B246 | 0x42d384 | — |
| block_247 | BlockNode | B247 | 0x42d390 | — |
| block_248 | BlockNode | B248 | 0x42d390 | — |
| block_249 | BlockNode | B249 | 0x42d398 | — |
| block_250 | BlockNode | B250 | 0x42d39c | — |
| block_251 | BlockNode | B251 | 0x42d3a8 | — |
| block_252 | BlockNode | B252 | 0x42d3b4 | — |
| block_253 | BlockNode | B253 | 0x42d3c0 | — |
| block_254 | BlockNode | B254 | 0x42d3c0 | — |
| block_255 | BlockNode | B255 | 0x42d3c8 | — |
| block_256 | BlockNode | B256 | 0x42d3cc | — |
| block_257 | BlockNode | B257 | 0x42d3dc | — |
| block_258 | BlockNode | B258 | 0x42d3e8 | — |
| block_259 | BlockNode | B259 | 0x42d3f4 | — |
| block_260 | BlockNode | B260 | 0x42d3f4 | — |
| block_261 | BlockNode | B261 | 0x42d3fc | — |
| block_262 | BlockNode | B262 | 0x42d400 | — |
| block_263 | BlockNode | B263 | 0x42d40c | — |
| block_264 | BlockNode | B264 | 0x42d420 | — |
| block_265 | BlockNode | B265 | 0x42d4a8 | — |
| block_266 | BlockNode | B266 | 0x42d424 | — |
| block_267 | BlockNode | B267 | 0x42d584 | — |
| block_268 | BlockNode | B268 | 0x42d5a4 | — |
| block_269 | BlockNode | B269 | 0x42d5b0 | — |
| block_270 | BlockNode | B270 | 0x42d5b8 | — |
| block_271 | BlockNode | B271 | 0x42d5c0 | — |
| block_272 | BlockNode | B272 | 0x42d640 | — |
| block_273 | BlockNode | B273 | 0x42d5c8 | — |
| block_274 | BlockNode | B274 | 0x42d5d0 | — |
| block_275 | BlockNode | B275 | 0x42d654 | — |
| block_276 | BlockNode | B276 | 0x42d5d8 | — |
| block_277 | BlockNode | B277 | 0x42d5e0 | — |
| block_278 | BlockNode | B278 | 0x42d668 | — |
| block_279 | BlockNode | B279 | 0x42d5e8 | — |
| block_280 | BlockNode | B280 | 0x42d5f0 | — |
| block_281 | BlockNode | B281 | 0x42d67c | — |
| block_282 | BlockNode | B282 | 0x42d5f8 | — |
| block_283 | BlockNode | B283 | 0x42d600 | — |
| block_284 | BlockNode | B284 | 0x42d690 | — |
| block_285 | BlockNode | B285 | 0x42d608 | — |
| block_286 | BlockNode | B286 | 0x42d610 | — |
| block_287 | BlockNode | B287 | 0x42d618 | — |
| block_288 | BlockNode | B288 | 0x42d62c | — |
| block_289 | BlockNode | B289 | 0x42d6a0 | — |
| block_290 | BlockNode | B290 | 0x42d6ac | — |
| block_291 | BlockNode | B291 | 0x42d6ac | — |
| block_292 | BlockNode | B292 | 0x42d6bc | — |
| block_293 | BlockNode | B293 | 0x42d6cc | — |
| block_294 | BlockNode | B294 | 0x42d6d4 | — |
| block_295 | BlockNode | B295 | 0x42d6e0 | — |
| block_296 | BlockNode | B296 | 0x42d770 | — |
| block_297 | BlockNode | B297 | 0x42d6ec | — |
| block_298 | BlockNode | B298 | 0x42d6f4 | — |
| block_299 | BlockNode | B299 | 0x42d784 | — |
| block_300 | BlockNode | B300 | 0x42d6fc | — |
| block_301 | BlockNode | B301 | 0x42d708 | — |
| block_302 | BlockNode | B302 | 0x42d794 | — |
| block_303 | BlockNode | B303 | 0x42d714 | — |
| block_304 | BlockNode | B304 | 0x42d71c | — |
| block_305 | BlockNode | B305 | 0x42d7a8 | — |
| block_306 | BlockNode | B306 | 0x42d724 | — |
| block_307 | BlockNode | B307 | 0x42d730 | — |
| block_308 | BlockNode | B308 | 0x42d7b8 | — |
| block_309 | BlockNode | B309 | 0x42d73c | — |
| block_310 | BlockNode | B310 | 0x42d744 | — |
| block_311 | BlockNode | B311 | 0x42d74c | — |
| block_312 | BlockNode | B312 | 0x42d75c | — |
| block_313 | BlockNode | B313 | 0x42d7c8 | — |
| block_314 | BlockNode | B314 | 0x42d7d4 | — |
| block_315 | BlockNode | B315 | 0x42d7d4 | — |
| block_316 | BlockNode | B316 | 0x42d7e4 | — |
| block_317 | BlockNode | B317 | 0x42d7f4 | — |
| block_318 | BlockNode | B318 | 0x42d7fc | — |
| block_319 | BlockNode | B319 | 0x42d808 | — |
| block_320 | BlockNode | B320 | 0x42d898 | — |
| block_321 | BlockNode | B321 | 0x42d814 | — |
| block_322 | BlockNode | B322 | 0x42d81c | — |
| block_323 | BlockNode | B323 | 0x42d8ac | — |
| block_324 | BlockNode | B324 | 0x42d824 | — |
| block_325 | BlockNode | B325 | 0x42d830 | — |
| block_326 | BlockNode | B326 | 0x42d8bc | — |
| block_327 | BlockNode | B327 | 0x42d83c | — |
| block_328 | BlockNode | B328 | 0x42d844 | — |
| block_329 | BlockNode | B329 | 0x42d8d0 | — |
| block_330 | BlockNode | B330 | 0x42d84c | — |
| block_331 | BlockNode | B331 | 0x42d858 | — |
| block_332 | BlockNode | B332 | 0x42d8e0 | — |
| block_333 | BlockNode | B333 | 0x42d864 | — |
| block_334 | BlockNode | B334 | 0x42d86c | — |
| block_335 | BlockNode | B335 | 0x42d874 | — |
| block_336 | BlockNode | B336 | 0x42d884 | — |
| block_337 | BlockNode | B337 | 0x42d8f0 | — |
| block_338 | BlockNode | B338 | 0x42d8fc | — |
| block_339 | BlockNode | B339 | 0x42d8fc | — |
| block_340 | BlockNode | B340 | 0x42d90c | — |
| block_341 | BlockNode | B341 | 0x42d91c | — |
| block_342 | BlockNode | B342 | 0x42d924 | — |
| block_343 | BlockNode | B343 | 0x42d930 | — |
| block_344 | BlockNode | B344 | 0x42d9c0 | — |
| block_345 | BlockNode | B345 | 0x42d93c | — |
| block_346 | BlockNode | B346 | 0x42d944 | — |
| block_347 | BlockNode | B347 | 0x42d9d4 | — |
| block_348 | BlockNode | B348 | 0x42d94c | — |
| block_349 | BlockNode | B349 | 0x42d958 | — |
| block_350 | BlockNode | B350 | 0x42d9e4 | — |
| block_351 | BlockNode | B351 | 0x42d964 | — |
| block_352 | BlockNode | B352 | 0x42d96c | — |
| block_353 | BlockNode | B353 | 0x42d9f8 | — |
| block_354 | BlockNode | B354 | 0x42d974 | — |
| block_355 | BlockNode | B355 | 0x42d980 | — |
| block_356 | BlockNode | B356 | 0x42da08 | — |
| block_357 | BlockNode | B357 | 0x42d98c | — |
| block_358 | BlockNode | B358 | 0x42d994 | — |
| block_359 | BlockNode | B359 | 0x42d99c | — |
| block_360 | BlockNode | B360 | 0x42d9ac | — |
| block_361 | BlockNode | B361 | 0x42da18 | — |
| block_362 | BlockNode | B362 | 0x42da24 | — |
| block_363 | BlockNode | B363 | 0x42da24 | — |
| block_364 | BlockNode | B364 | 0x42da34 | — |
| block_365 | BlockNode | B365 | 0x42da40 | — |
| block_366 | BlockNode | B366 | 0x42da4c | — |
| block_367 | BlockNode | B367 | 0x42da50 | — |
| block_368 | BlockNode | B368 | 0x42da80 | — |
| block_369 | BlockNode | B369 | 0x42dacc | — |
| block_370 | BlockNode | B370 | 0x42daa8 | — |
| block_371 | BlockNode | B371 | 0x42dad4 | — |
| block_372 | BlockNode | B372 | 0x42dab8 | — |
| block_373 | BlockNode | B373 | 0x42dadc | — |
| block_374 | BlockNode | B374 | 0x42db2c | — |
| block_375 | BlockNode | B375 | 0x42db08 | — |
| block_376 | BlockNode | B376 | 0x42db34 | — |
| block_377 | BlockNode | B377 | 0x42db18 | — |
| block_378 | BlockNode | B378 | 0x42db3c | — |
| block_379 | BlockNode | B379 | 0x42db88 | — |
| block_380 | BlockNode | B380 | 0x42db64 | — |
| block_381 | BlockNode | B381 | 0x42db90 | — |
| block_382 | BlockNode | B382 | 0x42db74 | — |
| block_383 | BlockNode | B383 | 0x42db98 | — |
| block_384 | BlockNode | B384 | 0x42dbec | — |
| block_385 | BlockNode | B385 | 0x42dbc0 | — |
| block_386 | BlockNode | B386 | 0x42dbd0 | — |
| block_387 | BlockNode | B387 | 0x42dbfc | — |
| block_388 | BlockNode | B388 | 0x42dc04 | — |
| block_389 | BlockNode | B389 | 0x42da78 | — |
| block_390 | BlockNode | B390 | 0x42d0c4 | — |
| block_391 | BlockNode | B391 | 0x42d0d0 | — |
| block_392 | BlockNode | B392 | 0x42dc08 | — |
| block_393 | BlockNode | B393 | 0x42dc58 | — |
| block_394 | BlockNode | B394 | 0x42dc68 | — |
| block_395 | BlockNode | B395 | 0x42dcac | — |
| block_396 | BlockNode | B396 | 0x42dce0 | — |
| block_397 | BlockNode | B397 | 0x42dcf0 | — |
| block_398 | BlockNode | B398 | 0x42e5f4 | — |
| block_399 | BlockNode | B399 | 0x42dcb4 | — |
| block_400 | BlockNode | B400 | 0x42dcc0 | — |
| block_401 | BlockNode | B401 | 0x42dcd8 | — |
| block_402 | BlockNode | B402 | 0x42dd0c | — |
| block_403 | BlockNode | B403 | 0x42dd24 | — |
| block_404 | BlockNode | B404 | 0x42dd30 | — |
| block_405 | BlockNode | B405 | 0x42dda4 | — |
| block_406 | BlockNode | B406 | 0x42ddac | — |
| block_407 | BlockNode | B407 | 0x42de38 | — |
| block_408 | BlockNode | B408 | 0x42de58 | — |
| block_409 | BlockNode | B409 | 0x42dea8 | — |
| block_410 | BlockNode | B410 | 0x42de64 | — |
| block_411 | BlockNode | B411 | 0x42deb4 | — |
| block_412 | BlockNode | B412 | 0x42de70 | — |
| block_413 | BlockNode | B413 | 0x42df8c | — |
| block_414 | BlockNode | B414 | 0x42ded4 | — |
| block_415 | BlockNode | B415 | 0x42dfd0 | — |
| block_416 | BlockNode | B416 | 0x42dfc4 | — |
| block_417 | BlockNode | B417 | 0x42dfb4 | — |
| block_418 | BlockNode | B418 | 0x42de9c | — |
| block_419 | BlockNode | B419 | 0x42ded8 | — |
| block_420 | BlockNode | B420 | 0x42df08 | — |
| block_421 | BlockNode | B421 | 0x42df58 | — |
| block_422 | BlockNode | B422 | 0x42df14 | — |
| block_423 | BlockNode | B423 | 0x42df64 | — |
| block_424 | BlockNode | B424 | 0x42df20 | — |
| block_425 | BlockNode | B425 | 0x42dfe0 | — |
| block_426 | BlockNode | B426 | 0x42df84 | — |
| block_427 | BlockNode | B427 | 0x42e020 | — |
| block_428 | BlockNode | B428 | 0x42e018 | — |
| block_429 | BlockNode | B429 | 0x42e008 | — |
| block_430 | BlockNode | B430 | 0x42e028 | — |
| block_431 | BlockNode | B431 | 0x42df4c | — |
| block_432 | BlockNode | B432 | 0x42e030 | — |
| block_433 | BlockNode | B433 | 0x42e06c | — |
| block_434 | BlockNode | B434 | 0x42e0c4 | — |
| block_435 | BlockNode | B435 | 0x42e078 | — |
| block_436 | BlockNode | B436 | 0x42e0d0 | — |
| block_437 | BlockNode | B437 | 0x42e084 | — |
| block_438 | BlockNode | B438 | 0x42e100 | — |
| block_439 | BlockNode | B439 | 0x42e0f4 | — |
| block_440 | BlockNode | B440 | 0x42e148 | — |
| block_441 | BlockNode | B441 | 0x42e13c | — |
| block_442 | BlockNode | B442 | 0x42e154 | — |
| block_443 | BlockNode | B443 | 0x42e12c | — |
| block_444 | BlockNode | B444 | 0x42e0b4 | — |
| block_445 | BlockNode | B445 | 0x42e160 | — |
| block_446 | BlockNode | B446 | 0x42e19c | — |
| block_447 | BlockNode | B447 | 0x42e1f0 | — |
| block_448 | BlockNode | B448 | 0x42e1a8 | — |
| block_449 | BlockNode | B449 | 0x42e1fc | — |
| block_450 | BlockNode | B450 | 0x42e1b8 | — |
| block_451 | BlockNode | B451 | 0x42e224 | — |
| block_452 | BlockNode | B452 | 0x42e21c | — |
| block_453 | BlockNode | B453 | 0x42e270 | — |
| block_454 | BlockNode | B454 | 0x42e260 | — |
| block_455 | BlockNode | B455 | 0x42e280 | — |
| block_456 | BlockNode | B456 | 0x42e24c | — |
| block_457 | BlockNode | B457 | 0x42e1e4 | — |
| block_458 | BlockNode | B458 | 0x42e28c | — |
| block_459 | BlockNode | B459 | 0x42e2d0 | — |
| block_460 | BlockNode | B460 | 0x42e2dc | — |
| block_461 | BlockNode | B461 | 0x42e32c | — |
| block_462 | BlockNode | B462 | 0x42e2e8 | — |
| block_463 | BlockNode | B463 | 0x42e354 | — |
| block_464 | BlockNode | B464 | 0x42e34c | — |
| block_465 | BlockNode | B465 | 0x42e320 | — |
| block_466 | BlockNode | B466 | 0x42e390 | — |
| block_467 | BlockNode | B467 | 0x42e37c | — |
| block_468 | BlockNode | B468 | 0x42e384 | — |
| block_469 | BlockNode | B469 | 0x42e314 | — |
| block_470 | BlockNode | B470 | 0x42e398 | — |
| block_471 | BlockNode | B471 | 0x42e41c | — |
| block_472 | BlockNode | B472 | 0x42e49c | — |
| block_473 | BlockNode | B473 | 0x42e4b0 | — |
| block_474 | BlockNode | B474 | 0x42e518 | — |
| block_475 | BlockNode | B475 | 0x42e428 | — |
| block_476 | BlockNode | B476 | 0x42e434 | — |
| block_477 | BlockNode | B477 | 0x42e448 | — |
| block_478 | BlockNode | B478 | 0x42e508 | — |
| block_479 | BlockNode | B479 | 0x42e3bc | — |
| block_480 | BlockNode | B480 | 0x42e3dc | — |
| block_481 | BlockNode | B481 | 0x42e3e8 | — |
| block_482 | BlockNode | B482 | 0x42e3fc | — |
| block_483 | BlockNode | B483 | 0x42e4dc | — |
| block_484 | BlockNode | B484 | 0x42e4f8 | — |
| block_485 | BlockNode | B485 | 0x42e464 | — |
| block_486 | BlockNode | B486 | 0x42e528 | — |
| block_487 | BlockNode | B487 | 0x42e534 | — |
| block_488 | BlockNode | B488 | 0x42de28 | — |
| block_489 | BlockNode | B489 | 0x42de20 | — |
| block_490 | BlockNode | B490 | 0x42de04 | — |
| block_491 | BlockNode | B491 | 0x42ddf0 | — |
| block_492 | BlockNode | B492 | 0x42e490 | — |
| block_493 | BlockNode | B493 | 0x42e54c | — |
| block_494 | BlockNode | B494 | 0x42e578 | — |
| block_495 | BlockNode | B495 | 0x42c4c0 | — |
| block_496 | BlockNode | B496 | 0x42c4cc | — |
| block_497 | BlockNode | B497 | 0x42c4cc | — |
| block_498 | BlockNode | B498 | 0x42c4dc | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42c37c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x42c37c | if ((unique, 0x31600, 1)) goto (ram, 0x42e658, 1) |  | (ram, 0x42e658, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x42c384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x42c384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x42c388 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x42c388 | if ((unique, 0x31500, 1)) goto (ram, 0x42c3b0, 1) |  | (ram, 0x42c3b0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x42c3a8 | (ram, 0x95dc90, 8)((unique, 0x10000d5b, 8), (unique, 0x10000d83, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x10000d5b, 8), (unique, 0x10000d83, 8) | inferred |
| 7 | 0x42c3a8 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x4e, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x4e, 4) | inferred |
| 8 | 0x42c3a8 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x4e, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x4e, 4) | inferred |
| 9 | 0x42c3a8 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x4e, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x4e, 4) | inferred |
| 10 | 0x42c3a8 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x4e, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x42c3a8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x4e, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x4e, 4) | inferred |
| 12 | 0x42c3a8 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x4e, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x4e, 4) | inferred |
| 13 | 0x42c3a8 | (unique, 0x10000d5b, 8) = copy((const, 0x837a78, 8)) | (unique, 0x10000d5b, 8) | (const, 0x837a78, 8) | inferred |
| 14 | 0x42c3a8 | (unique, 0x10000d83, 8) = copy((const, 0x837a88, 8)) | (unique, 0x10000d83, 8) | (const, 0x837a88, 8) | inferred |
| 15 | 0x42c3ac | branch((ram, 0x42e654, 1)) |  | (ram, 0x42e654, 1) | inferred |
| 16 | 0x42c3b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x42c3b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x42c3b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x42c3b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 20 | 0x42c3cc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x7b0, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x7b0, 8) | inferred |
| 21 | 0x42c3cc | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x8c, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x8c, 4) | inferred |
| 22 | 0x42c3cc | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x8c, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x8c, 4) | inferred |
| 23 | 0x42c3cc | (ram, 0x9be300, 4) = indirect((unique, 0x48f00, 4), (const, 0x8c, 4)) | (ram, 0x9be300, 4) | (unique, 0x48f00, 4), (const, 0x8c, 4) | inferred |
| 24 | 0x42c3cc | (ram, 0x9be304, 4) = indirect((unique, 0x48f00, 4), (const, 0x8c, 4)) | (ram, 0x9be304, 4) | (unique, 0x48f00, 4), (const, 0x8c, 4) | inferred |
| 25 | 0x42c3cc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x8c, 4) | inferred |
| 26 | 0x42c3cc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x8c, 4) | inferred |
| 27 | 0x42c3cc | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x8c, 4) | inferred |
| 28 | 0x42c3cc | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x8c, 4) | inferred |
| 29 | 0x42c3cc | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x8c, 4) | inferred |
| 30 | 0x42c3cc | (stack, 0xffffffffffffff46, 2) = indirect((stack, 0xffffffffffffff46, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (const, 0x8c, 4) | inferred |
| 31 | 0x42c3cc | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x8c, 4) | inferred |
| 32 | 0x42c3cc | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0x8c, 4) | inferred |
| 33 | 0x42c3cc | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x8c, 4) | inferred |
| 34 | 0x42c3cc | (stack, 0xffffffffffffff4e, 2) = indirect((stack, 0xffffffffffffff4e, 2), (const, 0x8c, 4)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (const, 0x8c, 4) | inferred |
| 35 | 0x42c3cc | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x8c, 4) | inferred |
| 36 | 0x42c3cc | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x8c, 4) | inferred |
| 37 | 0x42c3cc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x8c, 4) | inferred |
| 38 | 0x42c3cc | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x8c, 4) | inferred |
| 39 | 0x42c3cc | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x8c, 4) | inferred |
| 40 | 0x42c3cc | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x8c, 4) | inferred |
| 41 | 0x42c3cc | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x8c, 4) | inferred |
| 42 | 0x42c3cc | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x8c, 4) | inferred |
| 43 | 0x42c3cc | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x8c, 4) | inferred |
| 44 | 0x42c3cc | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x8c, 4) | inferred |
| 45 | 0x42c3cc | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x8c, 4) | inferred |
| 46 | 0x42c3cc | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x8c, 4) | inferred |
| 47 | 0x42c3cc | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x8c, 4) | inferred |
| 48 | 0x42c3cc | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x8c, 4) | inferred |
| 49 | 0x42c3cc | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x8c, 4) | inferred |
| 50 | 0x42c3cc | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x8c, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x8c, 4) | inferred |
| 51 | 0x42c3cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x8c, 4) | inferred |
| 52 | 0x42c3cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x8c, 4) | inferred |
| 53 | 0x42c3cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | inferred |
| 54 | 0x42c3cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x8c, 4) | inferred |
| 55 | 0x42c3cc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x8c, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x8c, 4) | inferred |
| 56 | 0x42c3cc | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x8c, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x8c, 4) | inferred |
| 57 | 0x42c3d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 58 | 0x42c3e0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x798, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 59 | 0x42c3e0 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x99, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x99, 4) | inferred |
| 60 | 0x42c3e0 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x99, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x99, 4) | inferred |
| 61 | 0x42c3e0 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x99, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x99, 4) | inferred |
| 62 | 0x42c3e0 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x99, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x99, 4) | inferred |
| 63 | 0x42c3e0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x99, 4) | inferred |
| 64 | 0x42c3e0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x99, 4) | inferred |
| 65 | 0x42c3e0 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x99, 4) | inferred |
| 66 | 0x42c3e0 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x99, 4) | inferred |
| 67 | 0x42c3e0 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x99, 4) | inferred |
| 68 | 0x42c3e0 | (stack, 0xffffffffffffff46, 2) = indirect((stack, 0xffffffffffffff46, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (const, 0x99, 4) | inferred |
| 69 | 0x42c3e0 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x99, 4) | inferred |
| 70 | 0x42c3e0 | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0x99, 4) | inferred |
| 71 | 0x42c3e0 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x99, 4) | inferred |
| 72 | 0x42c3e0 | (stack, 0xffffffffffffff4e, 2) = indirect((stack, 0xffffffffffffff4e, 2), (const, 0x99, 4)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (const, 0x99, 4) | inferred |
| 73 | 0x42c3e0 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x99, 4) | inferred |
| 74 | 0x42c3e0 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x99, 4) | inferred |
| 75 | 0x42c3e0 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x99, 4) | inferred |
| 76 | 0x42c3e0 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x99, 4) | inferred |
| 77 | 0x42c3e0 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x99, 4) | inferred |
| 78 | 0x42c3e0 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x99, 4) | inferred |
| 79 | 0x42c3e0 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x99, 4) | inferred |
| 80 | 0x42c3e0 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x99, 4) | inferred |
| 81 | 0x42c3e0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x99, 4) | inferred |
| 82 | 0x42c3e0 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x99, 4) | inferred |
| 83 | 0x42c3e0 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x99, 4) | inferred |
| 84 | 0x42c3e0 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x99, 4) | inferred |
| 85 | 0x42c3e0 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x99, 4) | inferred |
| 86 | 0x42c3e0 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x99, 4) | inferred |
| 87 | 0x42c3e0 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x99, 4) | inferred |
| 88 | 0x42c3e0 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x99, 4) | inferred |
| 89 | 0x42c3e0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x99, 4) | inferred |
| 90 | 0x42c3e0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x99, 4) | inferred |
| 91 | 0x42c3e0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x99, 4) | inferred |
| 92 | 0x42c3e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | inferred |
| 93 | 0x42c3e0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x99, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x99, 4) | inferred |
| 94 | 0x42c3e0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x99, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x99, 4) | inferred |
| 95 | 0x42c3e8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000f7b, 8) | exact |
| 96 | 0x42c3e8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 97 | 0x42c3e8 | (unique, 0x10000f7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f7b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x42c3e8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 99 | 0x42c3f0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 100 | 0x42c3f0 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0xa8, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0xa8, 4) | inferred |
| 101 | 0x42c3f0 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0xa8, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0xa8, 4) | inferred |
| 102 | 0x42c3f0 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0xa8, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0xa8, 4) | inferred |
| 103 | 0x42c3f0 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0xa8, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0xa8, 4) | inferred |
| 104 | 0x42c3f0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xa8, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xa8, 4) | inferred |
| 105 | 0x42c3f0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xa8, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xa8, 4) | inferred |
| 106 | 0x42c3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 107 | 0x42c3f8 | *((unique, 0x10000f93, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f93, 8), (unique, 0x47c00, 4) | exact |
| 108 | 0x42c3f8 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 109 | 0x42c3f8 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0xae, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0xae, 4) | inferred |
| 110 | 0x42c3f8 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0xb0, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0xb0, 4) | inferred |
| 111 | 0x42c3f8 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0xae, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0xae, 4) | inferred |
| 112 | 0x42c3f8 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0xb0, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0xb0, 4) | inferred |
| 113 | 0x42c3f8 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0xae, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0xae, 4) | inferred |
| 114 | 0x42c3f8 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0xb0, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0xb0, 4) | inferred |
| 115 | 0x42c3f8 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0xae, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0xae, 4) | inferred |
| 116 | 0x42c3f8 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0xb0, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0xb0, 4) | inferred |
| 117 | 0x42c3f8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xae, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xae, 4) | inferred |
| 118 | 0x42c3f8 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xb0, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xb0, 4) | inferred |
| 119 | 0x42c3f8 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xae, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xae, 4) | inferred |
| 120 | 0x42c3f8 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xb0, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xb0, 4) | inferred |
| 121 | 0x42c3f8 | (unique, 0x10000f93, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f93, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x42c3f8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 123 | 0x42c3fc | *((unique, 0x100015a5, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100015a5, 8), (const, 0x1, 4) | exact |
| 124 | 0x42c3fc | *((unique, 0x100015b5, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100015b5, 8), (const, 0x4, 4) | exact |
| 125 | 0x42c3fc | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x2163, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x2163, 4) | inferred |
| 126 | 0x42c3fc | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x2164, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x2164, 4) | inferred |
| 127 | 0x42c3fc | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x2163, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x2163, 4) | inferred |
| 128 | 0x42c3fc | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x2164, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x2164, 4) | inferred |
| 129 | 0x42c3fc | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x2163, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x2163, 4) | inferred |
| 130 | 0x42c3fc | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x2164, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x2164, 4) | inferred |
| 131 | 0x42c3fc | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x2163, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x2163, 4) | inferred |
| 132 | 0x42c3fc | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x2164, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x2164, 4) | inferred |
| 133 | 0x42c3fc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x2163, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x2163, 4) | inferred |
| 134 | 0x42c3fc | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x2164, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x2164, 4) | inferred |
| 135 | 0x42c3fc | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x2163, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x2163, 4) | inferred |
| 136 | 0x42c3fc | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x2164, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x2164, 4) | inferred |
| 137 | 0x42c3fc | (unique, 0x100015a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100015a5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 138 | 0x42c3fc | (unique, 0x100015ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100015ad, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 139 | 0x42c3fc | *((unique, 0x100015ad, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100015ad, 8), (const, 0x1, 4) | exact |
| 140 | 0x42c3fc | (unique, 0x100015b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100015b5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x42c3fc | (unique, 0x100015bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100015bd, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 142 | 0x42c3fc | *((unique, 0x100015bd, 8)) = (const, 0x1401, 4) |  | (const, 0x1b1, 4), (unique, 0x100015bd, 8), (const, 0x1401, 4) | exact |
| 143 | 0x42c400 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x42c400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x42c408 | (unique, 0x4100, 1) = int_slessequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x4100, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 146 | 0x42c408 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 147 | 0x42c408 | (unique, 0x3b200, 4) = phi((unique, 0x1000171b, 4), (unique, 0x1000171f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000171b, 4), (unique, 0x1000171f, 4) | inferred |
| 148 | 0x42c408 | (unique, 0x1000171b, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x1000171b, 4) | (unique, 0x47c00, 4) | inferred |
| 149 | 0x42c408 | (unique, 0x1000171f, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000171f, 4) | (unique, 0x48000, 4) | inferred |
| 150 | 0x42c414 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 151 | 0x42c414 | if ((unique, 0x2400, 1)) goto (ram, 0x42c420, 1) |  | (ram, 0x42c420, 1), (unique, 0x2400, 1) | inferred |
| 152 | 0x42c418 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 153 | 0x42c418 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0xd5, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0xd5, 4) | inferred |
| 154 | 0x42c418 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0xd5, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0xd5, 4) | inferred |
| 155 | 0x42c418 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0xd5, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0xd5, 4) | inferred |
| 156 | 0x42c418 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0xd5, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0xd5, 4) | inferred |
| 157 | 0x42c418 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xd5, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xd5, 4) | inferred |
| 158 | 0x42c418 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xd5, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xd5, 4) | inferred |
| 159 | 0x42c418 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 160 | 0x42c41c | branch((ram, 0x42c464, 1)) |  | (ram, 0x42c464, 1) | inferred |
| 161 | 0x42c424 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 162 | 0x42c424 | if ((unique, 0x31500, 1)) goto (ram, 0x42c450, 1) |  | (ram, 0x42c450, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x42c42c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 164 | 0x42c430 | (unique, 0x31500, 1) = int_equal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 165 | 0x42c430 | if ((unique, 0x31500, 1)) goto (ram, 0x42c458, 1) |  | (ram, 0x42c458, 1), (unique, 0x31500, 1) | inferred |
| 166 | 0x42c434 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x42c438 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 168 | 0x42c438 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x1e3d, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x1e3d, 4) | inferred |
| 169 | 0x42c438 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x1e3d, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x1e3d, 4) | inferred |
| 170 | 0x42c438 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x1e3d, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x1e3d, 4) | inferred |
| 171 | 0x42c438 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x1e3d, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x1e3d, 4) | inferred |
| 172 | 0x42c438 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e3d, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e3d, 4) | inferred |
| 173 | 0x42c438 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e3d, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e3d, 4) | inferred |
| 174 | 0x42c43c | (unique, 0x26500, 4) = int_sright((register, 0x4048, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | inferred |
| 175 | 0x42c43c | (register, 0x4048, 4) = phi((unique, 0x3b200, 4), (unique, 0x26500, 4)) | (register, 0x4048, 4) | (unique, 0x3b200, 4), (unique, 0x26500, 4) | inferred |
| 176 | 0x42c43c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 177 | 0x42c440 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 178 | 0x42c444 | (unique, 0x31300, 1) = int_notequal((unique, 0x26500, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 179 | 0x42c444 | if ((unique, 0x31300, 1)) goto (ram, 0x42c43c, 1) |  | (ram, 0x42c43c, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x42c448 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 181 | 0x42c448 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x1e4a, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x1e4a, 4) | inferred |
| 182 | 0x42c448 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x1e4a, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x1e4a, 4) | inferred |
| 183 | 0x42c448 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x1e4a, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x1e4a, 4) | inferred |
| 184 | 0x42c448 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x1e4a, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x1e4a, 4) | inferred |
| 185 | 0x42c448 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e4a, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e4a, 4) | inferred |
| 186 | 0x42c448 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e4a, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e4a, 4) | inferred |
| 187 | 0x42c44c | branch((ram, 0x42c460, 1)) |  | (ram, 0x42c460, 1) | inferred |
| 188 | 0x42c458 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 189 | 0x42c45c | *((register, 0x4040, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4) | exact |
| 190 | 0x42c45c | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x1e50, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x1e50, 4) | inferred |
| 191 | 0x42c45c | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x1e50, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x1e50, 4) | inferred |
| 192 | 0x42c45c | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x1e50, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x1e50, 4) | inferred |
| 193 | 0x42c45c | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x1e50, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x1e50, 4) | inferred |
| 194 | 0x42c45c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1e50, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1e50, 4) | inferred |
| 195 | 0x42c45c | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1e50, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1e50, 4) | inferred |
| 196 | 0x42c464 | (ram, 0x9b8488, 8) = phi((ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8) | inferred |
| 197 | 0x42c464 | (ram, 0x9b8490, 4) = phi((ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4) | inferred |
| 198 | 0x42c464 | (ram, 0x9be300, 4) = phi((ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4) | inferred |
| 199 | 0x42c464 | (ram, 0x9be304, 4) = phi((ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4) | inferred |
| 200 | 0x42c464 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 201 | 0x42c464 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 202 | 0x42c468 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x42c468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 204 | 0x42c470 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x42c470 | if ((unique, 0x31600, 1)) goto (ram, 0x42e63c, 1) |  | (ram, 0x42e63c, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x42c478 | (ram, 0x42c14c, 8)((register, 0x4000, 8)) |  | (ram, 0x42c14c, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x42c478 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0xe1, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0xe1, 4) | inferred |
| 208 | 0x42c478 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0xe1, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0xe1, 4) | inferred |
| 209 | 0x42c478 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0xe1, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0xe1, 4) | inferred |
| 210 | 0x42c478 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0xe1, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0xe1, 4) | inferred |
| 211 | 0x42c478 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xe1, 4) | inferred |
| 212 | 0x42c478 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xe1, 4) | inferred |
| 213 | 0x42c478 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0xe1, 4) | inferred |
| 214 | 0x42c478 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0xe1, 4) | inferred |
| 215 | 0x42c478 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0xe1, 4) | inferred |
| 216 | 0x42c478 | (stack, 0xffffffffffffff46, 2) = indirect((stack, 0xffffffffffffff46, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (const, 0xe1, 4) | inferred |
| 217 | 0x42c478 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0xe1, 4) | inferred |
| 218 | 0x42c478 | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0xe1, 4) | inferred |
| 219 | 0x42c478 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0xe1, 4) | inferred |
| 220 | 0x42c478 | (stack, 0xffffffffffffff4e, 2) = indirect((stack, 0xffffffffffffff4e, 2), (const, 0xe1, 4)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (const, 0xe1, 4) | inferred |
| 221 | 0x42c478 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0xe1, 4) | inferred |
| 222 | 0x42c478 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0xe1, 4) | inferred |
| 223 | 0x42c478 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xe1, 4) | inferred |
| 224 | 0x42c478 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0xe1, 4) | inferred |
| 225 | 0x42c478 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0xe1, 4) | inferred |
| 226 | 0x42c478 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0xe1, 4) | inferred |
| 227 | 0x42c478 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0xe1, 4) | inferred |
| 228 | 0x42c478 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0xe1, 4) | inferred |
| 229 | 0x42c478 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0xe1, 4) | inferred |
| 230 | 0x42c478 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0xe1, 4) | inferred |
| 231 | 0x42c478 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0xe1, 4) | inferred |
| 232 | 0x42c478 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0xe1, 4) | inferred |
| 233 | 0x42c478 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0xe1, 4) | inferred |
| 234 | 0x42c478 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0xe1, 4) | inferred |
| 235 | 0x42c478 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0xe1, 4) | inferred |
| 236 | 0x42c478 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0xe1, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0xe1, 4) | inferred |
| 237 | 0x42c478 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xe1, 4) | inferred |
| 238 | 0x42c478 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe1, 4) | inferred |
| 239 | 0x42c478 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe1, 4) | inferred |
| 240 | 0x42c478 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe1, 4) | inferred |
| 241 | 0x42c478 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0xe1, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0xe1, 4) | inferred |
| 242 | 0x42c478 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0xe1, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0xe1, 4) | inferred |
| 243 | 0x42c47c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x42c47c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 245 | 0x42c480 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 246 | 0x42c480 | if ((unique, 0x31600, 1)) goto (ram, 0x42e61c, 1) |  | (ram, 0x42e61c, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x42c48c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x42c490 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000fe3, 8) | exact |
| 249 | 0x42c490 | (register, 0x40b0, 8) = int_zext((unique, 0x100008bf, 4)) | (register, 0x40b0, 8) | (unique, 0x100008bf, 4) | inferred |
| 250 | 0x42c490 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 251 | 0x42c490 | (register, 0x40a8, 8) = int_zext((unique, 0x100008bb, 4)) | (register, 0x40a8, 8) | (unique, 0x100008bb, 4) | inferred |
| 252 | 0x42c490 | (unique, 0x10000fe3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fe3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x42c490 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 254 | 0x42c4a4 | (stack, 0xfffffffffffffe78, 8) = copy((const, 0x7000100050004, 8)) | (stack, 0xfffffffffffffe78, 8) | (const, 0x7000100050004, 8) | inferred |
| 255 | 0x42c4a4 | (stack, 0xfffffffffffffe70, 8) = copy((const, 0x3000200000006, 8)) | (stack, 0xfffffffffffffe70, 8) | (const, 0x3000200000006, 8) | inferred |
| 256 | 0x42c4b0 | branch((ram, 0x42c4e4, 1)) |  | (ram, 0x42c4e4, 1) | inferred |
| 257 | 0x42c4b0 | (unique, 0x10001933, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10001933, 4) | (unique, 0x47c00, 4) | inferred |
| 258 | 0x42c4b0 | (unique, 0x10001957, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001957, 8) | (register, 0x4048, 8) | inferred |
| 259 | 0x42c4c0 | (register, 0x4000, 8) = phi((unique, 0x10001793, 8), (unique, 0x1000179b, 8), (unique, 0x100017a3, 8)) | (register, 0x4000, 8) | (unique, 0x10001793, 8), (unique, 0x1000179b, 8), (unique, 0x100017... | inferred |
| 260 | 0x42c4c0 | (ram, 0x9b8488, 8) = phi((ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8) | inferred |
| 261 | 0x42c4c0 | (ram, 0x9b8490, 4) = phi((ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4) | inferred |
| 262 | 0x42c4c0 | (ram, 0x9be300, 4) = phi((ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4) | inferred |
| 263 | 0x42c4c0 | (ram, 0x9be304, 4) = phi((ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4) | inferred |
| 264 | 0x42c4c0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 265 | 0x42c4c0 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 266 | 0x42c4c0 | (stack, 0xffffffffffffff40, 2) = phi((stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (st... | inferred |
| 267 | 0x42c4c0 | (stack, 0xffffffffffffff42, 2) = phi((stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (st... | inferred |
| 268 | 0x42c4c0 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (st... | inferred |
| 269 | 0x42c4c0 | (stack, 0xffffffffffffff46, 2) = phi((stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (st... | inferred |
| 270 | 0x42c4c0 | (stack, 0xffffffffffffff48, 2) = phi((stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (st... | inferred |
| 271 | 0x42c4c0 | (stack, 0xffffffffffffff4a, 2) = phi((stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (st... | inferred |
| 272 | 0x42c4c0 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (st... | inferred |
| 273 | 0x42c4c0 | (stack, 0xffffffffffffff4e, 2) = phi((stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (st... | inferred |
| 274 | 0x42c4c0 | (stack, 0xffffffffffffff70, 1) = phi((stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (st... | inferred |
| 275 | 0x42c4c0 | (stack, 0xffffffffffffff71, 1) = phi((stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (st... | inferred |
| 276 | 0x42c4c0 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (st... | inferred |
| 277 | 0x42c4c0 | (stack, 0xffffffffffffff73, 1) = phi((stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (st... | inferred |
| 278 | 0x42c4c0 | (stack, 0xffffffffffffff74, 1) = phi((stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (st... | inferred |
| 279 | 0x42c4c0 | (stack, 0xffffffffffffff75, 1) = phi((stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (st... | inferred |
| 280 | 0x42c4c0 | (stack, 0xffffffffffffff76, 1) = phi((stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (st... | inferred |
| 281 | 0x42c4c0 | (stack, 0xffffffffffffff77, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (st... | inferred |
| 282 | 0x42c4c0 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (st... | inferred |
| 283 | 0x42c4c0 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (st... | inferred |
| 284 | 0x42c4c0 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (st... | inferred |
| 285 | 0x42c4c0 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (st... | inferred |
| 286 | 0x42c4c0 | (stack, 0xffffffffffffff7c, 1) = phi((stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (st... | inferred |
| 287 | 0x42c4c0 | (stack, 0xffffffffffffff7d, 1) = phi((stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (st... | inferred |
| 288 | 0x42c4c0 | (stack, 0xffffffffffffff7e, 1) = phi((stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (st... | inferred |
| 289 | 0x42c4c0 | (stack, 0xffffffffffffff7f, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (st... | inferred |
| 290 | 0x42c4c0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 291 | 0x42c4c0 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 292 | 0x42c4c0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 293 | 0x42c4c0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 294 | 0x42c4c0 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 295 | 0x42c4c0 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 296 | 0x42c4c8 | (register, 0x108, 1) = int_equal((unique, 0x26500, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 297 | 0x42c4cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 298 | 0x42c4cc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 299 | 0x42c4cc | (unique, 0x3c500, 4) = phi((unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 300 | 0x42c4d4 | (unique, 0x26500, 4) = int_sright((unique, 0x10001cfb, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10001cfb, 4), (const, 0x1, 4) | inferred |
| 301 | 0x42c4d4 | (unique, 0x10001cfb, 4) = cast((unique, 0x100008bb, 4)) | (unique, 0x10001cfb, 4) | (unique, 0x100008bb, 4) | inferred |
| 302 | 0x42c4d8 | (register, 0x108, 1) = int_equal((unique, 0x26500, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x26500, 4), (const, 0x0, 4) | inferred |
| 303 | 0x42c4dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 304 | 0x42c4dc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 305 | 0x42c4dc | (unique, 0x10001937, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10001937, 4) | (unique, 0x3c500, 4) | inferred |
| 306 | 0x42c4dc | (unique, 0x1000195f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000195f, 8) | (register, 0x4000, 8) | inferred |
| 307 | 0x42c4e4 | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 308 | 0x42c4e4 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 309 | 0x42c4e4 | (unique, 0x100008bb, 4) = phi((unique, 0x48000, 4), (unique, 0x26500, 4), (unique, 0x3c500, 4)) | (unique, 0x100008bb, 4) | (unique, 0x48000, 4), (unique, 0x26500, 4), (unique, 0x3c500, 4) | inferred |
| 310 | 0x42c4e4 | (unique, 0x100008bf, 4) = phi((unique, 0x10001933, 4), (unique, 0x10001937, 4), (unique, 0x10001937, 4)) | (unique, 0x100008bf, 4) | (unique, 0x10001933, 4), (unique, 0x10001937, 4), (unique, 0x100019... | inferred |
| 311 | 0x42c4e4 | (ram, 0x9b8488, 8) = phi((ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8) | inferred |
| 312 | 0x42c4e4 | (ram, 0x9b8490, 4) = phi((ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4) | inferred |
| 313 | 0x42c4e4 | (ram, 0x9be300, 4) = phi((ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4) | inferred |
| 314 | 0x42c4e4 | (ram, 0x9be304, 4) = phi((ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4) | inferred |
| 315 | 0x42c4e4 | (stack, 0xfffffffffffffed0, 8) = phi((unique, 0x10001957, 8), (unique, 0x1000195f, 8), (unique, 0x1000195f, 8)) | (stack, 0xfffffffffffffed0, 8) | (unique, 0x10001957, 8), (unique, 0x1000195f, 8), (unique, 0x100019... | inferred |
| 316 | 0x42c4e4 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (st... | inferred |
| 317 | 0x42c4e4 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (st... | inferred |
| 318 | 0x42c4e4 | (stack, 0xffffffffffffff40, 2) = phi((stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (st... | inferred |
| 319 | 0x42c4e4 | (stack, 0xffffffffffffff42, 2) = phi((stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (st... | inferred |
| 320 | 0x42c4e4 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (st... | inferred |
| 321 | 0x42c4e4 | (stack, 0xffffffffffffff46, 2) = phi((stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (st... | inferred |
| 322 | 0x42c4e4 | (stack, 0xffffffffffffff48, 2) = phi((stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (st... | inferred |
| 323 | 0x42c4e4 | (stack, 0xffffffffffffff4a, 2) = phi((stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (st... | inferred |
| 324 | 0x42c4e4 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (st... | inferred |
| 325 | 0x42c4e4 | (stack, 0xffffffffffffff4e, 2) = phi((stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (st... | inferred |
| 326 | 0x42c4e4 | (stack, 0xffffffffffffff70, 1) = phi((stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (st... | inferred |
| 327 | 0x42c4e4 | (stack, 0xffffffffffffff71, 1) = phi((stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (st... | inferred |
| 328 | 0x42c4e4 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (st... | inferred |
| 329 | 0x42c4e4 | (stack, 0xffffffffffffff73, 1) = phi((stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (st... | inferred |
| 330 | 0x42c4e4 | (stack, 0xffffffffffffff74, 1) = phi((stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (st... | inferred |
| 331 | 0x42c4e4 | (stack, 0xffffffffffffff75, 1) = phi((stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (st... | inferred |
| 332 | 0x42c4e4 | (stack, 0xffffffffffffff76, 1) = phi((stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (st... | inferred |
| 333 | 0x42c4e4 | (stack, 0xffffffffffffff77, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (st... | inferred |
| 334 | 0x42c4e4 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (st... | inferred |
| 335 | 0x42c4e4 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (st... | inferred |
| 336 | 0x42c4e4 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (st... | inferred |
| 337 | 0x42c4e4 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (st... | inferred |
| 338 | 0x42c4e4 | (stack, 0xffffffffffffff7c, 1) = phi((stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (st... | inferred |
| 339 | 0x42c4e4 | (stack, 0xffffffffffffff7d, 1) = phi((stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (st... | inferred |
| 340 | 0x42c4e4 | (stack, 0xffffffffffffff7e, 1) = phi((stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (st... | inferred |
| 341 | 0x42c4e4 | (stack, 0xffffffffffffff7f, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (st... | inferred |
| 342 | 0x42c4e4 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 343 | 0x42c4e4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 344 | 0x42c4e4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 345 | 0x42c4e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 346 | 0x42c4e4 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 347 | 0x42c4e4 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 348 | 0x42c4e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x42c4e8 | (unique, 0x10001003, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10001003, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 350 | 0x42c4e8 | (unique, 0xc200, 8) = ptradd((unique, 0x10001003, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001003, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 351 | 0x42c4fc | (register, 0x4048, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4048, 8) | (register, 0x40b8, 4) | inferred |
| 352 | 0x42c50c | (register, 0x4010, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4010, 8) | (register, 0x40b8, 4) | inferred |
| 353 | 0x42c51c | (ram, 0x95dc98, 8)((unique, 0x10000d63, 8), (unique, 0x10000d93, 8), (register, 0x4010, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x95dc98, 8), (unique, 0x10000d63, 8), (unique, 0x10000d93, 8... | inferred |
| 354 | 0x42c51c | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x12e, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x12e, 4) | inferred |
| 355 | 0x42c51c | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x12e, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x12e, 4) | inferred |
| 356 | 0x42c51c | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x12e, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x12e, 4) | inferred |
| 357 | 0x42c51c | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x12e, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x12e, 4) | inferred |
| 358 | 0x42c51c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x12e, 4) | inferred |
| 359 | 0x42c51c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x12e, 4) | inferred |
| 360 | 0x42c51c | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x12e, 4) | inferred |
| 361 | 0x42c51c | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x12e, 4) | inferred |
| 362 | 0x42c51c | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x12e, 4) | inferred |
| 363 | 0x42c51c | (stack, 0xffffffffffffff46, 2) = indirect((stack, 0xffffffffffffff46, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (const, 0x12e, 4) | inferred |
| 364 | 0x42c51c | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x12e, 4) | inferred |
| 365 | 0x42c51c | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0x12e, 4) | inferred |
| 366 | 0x42c51c | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4) | inferred |
| 367 | 0x42c51c | (stack, 0xffffffffffffff4e, 2) = indirect((stack, 0xffffffffffffff4e, 2), (const, 0x12e, 4)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (const, 0x12e, 4) | inferred |
| 368 | 0x42c51c | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x12e, 4) | inferred |
| 369 | 0x42c51c | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x12e, 4) | inferred |
| 370 | 0x42c51c | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x12e, 4) | inferred |
| 371 | 0x42c51c | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x12e, 4) | inferred |
| 372 | 0x42c51c | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x12e, 4) | inferred |
| 373 | 0x42c51c | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x12e, 4) | inferred |
| 374 | 0x42c51c | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x12e, 4) | inferred |
| 375 | 0x42c51c | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x12e, 4) | inferred |
| 376 | 0x42c51c | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x12e, 4) | inferred |
| 377 | 0x42c51c | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x12e, 4) | inferred |
| 378 | 0x42c51c | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x12e, 4) | inferred |
| 379 | 0x42c51c | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x12e, 4) | inferred |
| 380 | 0x42c51c | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x12e, 4) | inferred |
| 381 | 0x42c51c | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x12e, 4) | inferred |
| 382 | 0x42c51c | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x12e, 4) | inferred |
| 383 | 0x42c51c | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x12e, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x12e, 4) | inferred |
| 384 | 0x42c51c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12e, 4) | inferred |
| 385 | 0x42c51c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x12e, 4) | inferred |
| 386 | 0x42c51c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12e, 4) | inferred |
| 387 | 0x42c51c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12e, 4) | inferred |
| 388 | 0x42c51c | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x12e, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x12e, 4) | inferred |
| 389 | 0x42c51c | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x12e, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x12e, 4) | inferred |
| 390 | 0x42c51c | (unique, 0x10000d63, 8) = copy((const, 0x837a78, 8)) | (unique, 0x10000d63, 8) | (const, 0x837a78, 8) | inferred |
| 391 | 0x42c51c | (unique, 0x10000d93, 8) = copy((const, 0x837ae3, 8)) | (unique, 0x10000d93, 8) | (const, 0x837ae3, 8) | inferred |
| 392 | 0x42c52c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100019bb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100019bb, 4) | inferred |
| 393 | 0x42c52c | if ((unique, 0x2400, 1)) goto (ram, 0x42dc68, 1) |  | (ram, 0x42dc68, 1), (unique, 0x2400, 1) | inferred |
| 394 | 0x42c52c | (unique, 0x100019bb, 4) = cast((unique, 0x100008bb, 4)) | (unique, 0x100019bb, 4) | (unique, 0x100008bb, 4) | inferred |
| 395 | 0x42c530 | (register, 0x4040, 8) = int_sext((unique, 0x100019bf, 4)) | (register, 0x4040, 8) | (unique, 0x100019bf, 4) | inferred |
| 396 | 0x42c530 | (unique, 0x100019bf, 4) = cast((unique, 0x100008bf, 4)) | (unique, 0x100019bf, 4) | (unique, 0x100008bf, 4) | inferred |
| 397 | 0x42c53c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 398 | 0x42c540 | (register, 0x4040, 8) = int_sext((unique, 0x100019c3, 4)) | (register, 0x4040, 8) | (unique, 0x100019c3, 4) | inferred |
| 399 | 0x42c540 | (unique, 0x100019c3, 4) = cast((unique, 0x100008bb, 4)) | (unique, 0x100019c3, 4) | (unique, 0x100008bb, 4) | inferred |
| 400 | 0x42c548 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 401 | 0x42c548 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 402 | 0x42c548 | (ram, 0x9b8488, 8) = phi((ram, 0x9b8488, 8), (ram, 0x9b8488, 8)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (ram, 0x9b8488, 8) | inferred |
| 403 | 0x42c548 | (ram, 0x9b8490, 4) = phi((ram, 0x9b8490, 4), (ram, 0x9b8490, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (ram, 0x9b8490, 4) | inferred |
| 404 | 0x42c548 | (ram, 0x9be300, 4) = phi((ram, 0x9be300, 4), (ram, 0x9be300, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (ram, 0x9be300, 4) | inferred |
| 405 | 0x42c548 | (ram, 0x9be304, 4) = phi((ram, 0x9be304, 4), (ram, 0x9be304, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (ram, 0x9be304, 4) | inferred |
| 406 | 0x42c548 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 407 | 0x42c548 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 408 | 0x42c548 | (stack, 0xffffffffffffff40, 2) = phi((stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2) | inferred |
| 409 | 0x42c548 | (stack, 0xffffffffffffff42, 2) = phi((stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2) | inferred |
| 410 | 0x42c548 | (stack, 0xffffffffffffff44, 2) = phi((stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2) | inferred |
| 411 | 0x42c548 | (stack, 0xffffffffffffff46, 2) = phi((stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2) | inferred |
| 412 | 0x42c548 | (stack, 0xffffffffffffff48, 2) = phi((stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2) | inferred |
| 413 | 0x42c548 | (stack, 0xffffffffffffff4a, 2) = phi((stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2) | inferred |
| 414 | 0x42c548 | (stack, 0xffffffffffffff4c, 2) = phi((stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2) | inferred |
| 415 | 0x42c548 | (stack, 0xffffffffffffff4e, 2) = phi((stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2) | inferred |
| 416 | 0x42c548 | (stack, 0xffffffffffffff70, 1) = phi((stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1) | inferred |
| 417 | 0x42c548 | (stack, 0xffffffffffffff71, 1) = phi((stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1) | inferred |
| 418 | 0x42c548 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 419 | 0x42c548 | (stack, 0xffffffffffffff73, 1) = phi((stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1) | inferred |
| 420 | 0x42c548 | (stack, 0xffffffffffffff74, 1) = phi((stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1) | inferred |
| 421 | 0x42c548 | (stack, 0xffffffffffffff75, 1) = phi((stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1) | inferred |
| 422 | 0x42c548 | (stack, 0xffffffffffffff76, 1) = phi((stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1) | inferred |
| 423 | 0x42c548 | (stack, 0xffffffffffffff77, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1) | inferred |
| 424 | 0x42c548 | (stack, 0xffffffffffffff78, 1) = phi((stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1) | inferred |
| 425 | 0x42c548 | (stack, 0xffffffffffffff79, 1) = phi((stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1) | inferred |
| 426 | 0x42c548 | (stack, 0xffffffffffffff7a, 1) = phi((stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1) | inferred |
| 427 | 0x42c548 | (stack, 0xffffffffffffff7b, 1) = phi((stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1) | inferred |
| 428 | 0x42c548 | (stack, 0xffffffffffffff7c, 1) = phi((stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1) | inferred |
| 429 | 0x42c548 | (stack, 0xffffffffffffff7d, 1) = phi((stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1) | inferred |
| 430 | 0x42c548 | (stack, 0xffffffffffffff7e, 1) = phi((stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1) | inferred |
| 431 | 0x42c548 | (stack, 0xffffffffffffff7f, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1) | inferred |
| 432 | 0x42c548 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 433 | 0x42c548 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 434 | 0x42c548 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 435 | 0x42c548 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 436 | 0x42c548 | (ram, 0x95dc90, 8) = phi((ram, 0x95dc90, 8), (ram, 0x95dc90, 8)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (ram, 0x95dc90, 8) | inferred |
| 437 | 0x42c548 | (ram, 0x95dc98, 8) = phi((ram, 0x95dc98, 8), (ram, 0x95dc98, 8)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (ram, 0x95dc98, 8) | inferred |
| 438 | 0x42c554 | (unique, 0x23d00, 4) = (ram, 0x9be304, 4) - (const, 0x8033, 4) | (unique, 0x23d00, 4) | (ram, 0x9be304, 4), (const, 0x8033, 4) | exact |
| 439 | 0x42c558 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x2, 4) | inferred |
| 440 | 0x42c560 | (register, 0x4040, 8) = int_mult((register, 0x4098, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4098, 8), (register, 0x4040, 8) | inferred |
| 441 | 0x42c564 | if ((register, 0x105, 1)) goto (ram, 0x42c5c8, 1) |  | (ram, 0x42c5c8, 1), (register, 0x105, 1) | inferred |
| 442 | 0x42c56c | (register, 0x108, 1) = int_equal((ram, 0x9be304, 4), (const, 0x8363, 4)) | (register, 0x108, 1) | (ram, 0x9be304, 4), (const, 0x8363, 4) | inferred |
| 443 | 0x42c570 | if ((register, 0x108, 1)) goto (ram, 0x42c5c8, 1) |  | (ram, 0x42c5c8, 1), (register, 0x108, 1) | inferred |
| 444 | 0x42c578 | (register, 0x108, 1) = int_notequal((ram, 0x9be304, 4), (const, 0x1401, 4)) | (register, 0x108, 1) | (ram, 0x9be304, 4), (const, 0x1401, 4) | inferred |
| 445 | 0x42c57c | if ((register, 0x108, 1)) goto (ram, 0x42c5d4, 1) |  | (ram, 0x42c5d4, 1), (register, 0x108, 1) | inferred |
| 446 | 0x42c584 | (register, 0x4010, 8) = int_zext((unique, 0x100019c7, 4)) | (register, 0x4010, 8) | (unique, 0x100019c7, 4) | inferred |
| 447 | 0x42c584 | (unique, 0x100019c7, 4) = cast((ram, 0x9be300, 4)) | (unique, 0x100019c7, 4) | (ram, 0x9be300, 4) | inferred |
| 448 | 0x42c5a8 | goto *((ram, 0x9be300, 4)) |  | (ram, 0x9be300, 4) | inferred |
| 449 | 0x42c5a8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 450 | 0x42c5b0 | (unique, 0x24100, 8) = ptradd((stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 451 | 0x42c5b4 | (stack, 0xffffffffffffff80, 8) = copy((unique, 0x24100, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x24100, 8) | inferred |
| 452 | 0x42c5bc | (register, 0x4048, 8) = int_or((register, 0x4098, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 453 | 0x42c5c0 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 454 | 0x42c5c4 | branch((ram, 0x42c698, 1)) |  | (ram, 0x42c698, 1) | inferred |
| 455 | 0x42c5cc | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 456 | 0x42c5cc | (unique, 0x24100, 8) = ptradd((stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 457 | 0x42c5d0 | branch((ram, 0x42c64c, 1)) |  | (ram, 0x42c64c, 1) | inferred |
| 458 | 0x42c5f0 | (ram, 0x95dc90, 8)((unique, 0x10000dab, 8), (unique, 0x10000eeb, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x10000dab, 8), (unique, 0x10000eeb, 8) | inferred |
| 459 | 0x42c5f0 | (ram, 0x9b8488, 8) = indirect((ram, 0x9b8488, 8), (const, 0x1df8, 4)) | (ram, 0x9b8488, 8) | (ram, 0x9b8488, 8), (const, 0x1df8, 4) | inferred |
| 460 | 0x42c5f0 | (ram, 0x9b8490, 4) = indirect((ram, 0x9b8490, 4), (const, 0x1df8, 4)) | (ram, 0x9b8490, 4) | (ram, 0x9b8490, 4), (const, 0x1df8, 4) | inferred |
| 461 | 0x42c5f0 | (ram, 0x9be300, 4) = indirect((ram, 0x9be300, 4), (const, 0x1df8, 4)) | (ram, 0x9be300, 4) | (ram, 0x9be300, 4), (const, 0x1df8, 4) | inferred |
| 462 | 0x42c5f0 | (ram, 0x9be304, 4) = indirect((ram, 0x9be304, 4), (const, 0x1df8, 4)) | (ram, 0x9be304, 4) | (ram, 0x9be304, 4), (const, 0x1df8, 4) | inferred |
| 463 | 0x42c5f0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1df8, 4) | inferred |
| 464 | 0x42c5f0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1df8, 4) | inferred |
| 465 | 0x42c5f0 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x1df8, 4) | inferred |
| 466 | 0x42c5f0 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x1df8, 4) | inferred |
| 467 | 0x42c5f0 | (stack, 0xffffffffffffff44, 2) = indirect((stack, 0xffffffffffffff44, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff44, 2) | (stack, 0xffffffffffffff44, 2), (const, 0x1df8, 4) | inferred |
| 468 | 0x42c5f0 | (stack, 0xffffffffffffff46, 2) = indirect((stack, 0xffffffffffffff46, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff46, 2) | (stack, 0xffffffffffffff46, 2), (const, 0x1df8, 4) | inferred |
| 469 | 0x42c5f0 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x1df8, 4) | inferred |
| 470 | 0x42c5f0 | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0x1df8, 4) | inferred |
| 471 | 0x42c5f0 | (stack, 0xffffffffffffff4c, 2) = indirect((stack, 0xffffffffffffff4c, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff4c, 2) | (stack, 0xffffffffffffff4c, 2), (const, 0x1df8, 4) | inferred |
| 472 | 0x42c5f0 | (stack, 0xffffffffffffff4e, 2) = indirect((stack, 0xffffffffffffff4e, 2), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff4e, 2) | (stack, 0xffffffffffffff4e, 2), (const, 0x1df8, 4) | inferred |
| 473 | 0x42c5f0 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x1df8, 4) | inferred |
| 474 | 0x42c5f0 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x1df8, 4) | inferred |
| 475 | 0x42c5f0 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x1df8, 4) | inferred |
| 476 | 0x42c5f0 | (stack, 0xffffffffffffff73, 1) = indirect((stack, 0xffffffffffffff73, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff73, 1) | (stack, 0xffffffffffffff73, 1), (const, 0x1df8, 4) | inferred |
| 477 | 0x42c5f0 | (stack, 0xffffffffffffff74, 1) = indirect((stack, 0xffffffffffffff74, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff74, 1) | (stack, 0xffffffffffffff74, 1), (const, 0x1df8, 4) | inferred |
| 478 | 0x42c5f0 | (stack, 0xffffffffffffff75, 1) = indirect((stack, 0xffffffffffffff75, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff75, 1) | (stack, 0xffffffffffffff75, 1), (const, 0x1df8, 4) | inferred |
| 479 | 0x42c5f0 | (stack, 0xffffffffffffff76, 1) = indirect((stack, 0xffffffffffffff76, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff76, 1) | (stack, 0xffffffffffffff76, 1), (const, 0x1df8, 4) | inferred |
| 480 | 0x42c5f0 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x1df8, 4) | inferred |
| 481 | 0x42c5f0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1df8, 4) | inferred |
| 482 | 0x42c5f0 | (stack, 0xffffffffffffff79, 1) = indirect((stack, 0xffffffffffffff79, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff79, 1), (const, 0x1df8, 4) | inferred |
| 483 | 0x42c5f0 | (stack, 0xffffffffffffff7a, 1) = indirect((stack, 0xffffffffffffff7a, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff7a, 1), (const, 0x1df8, 4) | inferred |
| 484 | 0x42c5f0 | (stack, 0xffffffffffffff7b, 1) = indirect((stack, 0xffffffffffffff7b, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff7b, 1), (const, 0x1df8, 4) | inferred |
| 485 | 0x42c5f0 | (stack, 0xffffffffffffff7c, 1) = indirect((stack, 0xffffffffffffff7c, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff7c, 1) | (stack, 0xffffffffffffff7c, 1), (const, 0x1df8, 4) | inferred |
| 486 | 0x42c5f0 | (stack, 0xffffffffffffff7d, 1) = indirect((stack, 0xffffffffffffff7d, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff7d, 1) | (stack, 0xffffffffffffff7d, 1), (const, 0x1df8, 4) | inferred |
| 487 | 0x42c5f0 | (stack, 0xffffffffffffff7e, 1) = indirect((stack, 0xffffffffffffff7e, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff7e, 1) | (stack, 0xffffffffffffff7e, 1), (const, 0x1df8, 4) | inferred |
| 488 | 0x42c5f0 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x1df8, 4) | inferred |
| 489 | 0x42c5f0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1df8, 4) | inferred |
| 490 | 0x42c5f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1df8, 4) | inferred |
| 491 | 0x42c5f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1df8, 4) | inferred |
| 492 | 0x42c5f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1df8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1df8, 4) | inferred |
| 493 | 0x42c5f0 | (ram, 0x95dc90, 8) = indirect((ram, 0x95dc90, 8), (const, 0x1df8, 4)) | (ram, 0x95dc90, 8) | (ram, 0x95dc90, 8), (const, 0x1df8, 4) | inferred |
| 494 | 0x42c5f0 | (ram, 0x95dc98, 8) = indirect((ram, 0x95dc98, 8), (const, 0x1df8, 4)) | (ram, 0x95dc98, 8) | (ram, 0x95dc98, 8), (const, 0x1df8, 4) | inferred |
| 495 | 0x42c5f0 | (unique, 0x10000dab, 8) = copy((const, 0x838e54, 8)) | (unique, 0x10000dab, 8) | (const, 0x838e54, 8) | inferred |
| 496 | 0x42c5f0 | (unique, 0x10000eeb, 8) = copy((const, 0x838e8d, 8)) | (unique, 0x10000eeb, 8) | (const, 0x838e8d, 8) | inferred |
| 497 | 0x42c5f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 498 | 0x42c5f8 | branch((ram, 0x42c64c, 1)) |  | (ram, 0x42c64c, 1) | inferred |
| 499 | 0x42c61c | (ram, 0x95dc90, 8)((unique, 0x10000db3, 8), (unique, 0x10000e7b, 8), (register, 0x4010, 8), (const, 0x1401, 8)) |  | (ram, 0x95dc90, 8), (unique, 0x10000db3, 8), (unique, 0x10000e7b, 8... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -476 | local_1dc | undefined4 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -460 | local_1cc | undefined4 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined4 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -190 | local_be | undefined2 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined2 | local | 0 | 0 | 0 |
| -186 | local_ba | undefined2 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined2 | local | 0 | 0 | 0 |
| -182 | local_b6 | undefined2 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined2 | local | 0 | 0 | 0 |
| -178 | local_b2 | undefined2 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined2 | local | 0 | 0 | 0 |
| -174 | local_ae | undefined2 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined2 | local | 0 | 0 | 0 |
| -170 | local_aa | undefined2 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -143 | local_8f | undefined1 | local | 0 | 0 | 0 |
| -142 | local_8e | undefined1 | local | 0 | 0 | 0 |
| -141 | local_8d | undefined1 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined1 | local | 0 | 0 | 0 |
| -139 | local_8b | undefined1 | local | 0 | 0 | 0 |
| -138 | local_8a | undefined1 | local | 0 | 0 | 0 |
| -137 | local_89 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -135 | local_87 | undefined1 | local | 0 | 0 | 0 |
| -134 | local_86 | undefined1 | local | 0 | 0 | 0 |
| -133 | local_85 | undefined1 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined1 | local | 0 | 0 | 0 |
| -131 | local_83 | undefined1 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined1 | local | 0 | 0 | 0 |
| -129 | local_81 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 505 | **Edges:** 794

```mermaid
flowchart TD
    BB0["Block 0\n0x42c354\n0x42c37c"]
    BB1["Block 1\n0x42c380\n0x42c388"]
    BB2["Block 2\n0x42c3b0\n0x42c408"]
    BB3["Block 3\n0x42c408\n0x42c408"]
    BB4["Block 4\n0x42c408\n0x42c414"]
    BB5["Block 5\n0x42c420\n0x42c424"]
    BB6["Block 6\n0x42c428\n0x42c430"]
    BB7["Block 7\n0x42c458\n0x42c45c"]
    BB8["Block 8\n0x42c434\n0x42c438"]
    BB9["Block 9\n0x42c43c\n0x42c444"]
    BB10["Block 10\n0x42c448\n0x42c44c"]
    BB11["Block 11\n0x42c418\n0x42c41c"]
    BB12["Block 12\n0x42c464\n0x42c470"]
    BB13["Block 13\n0x42c474\n0x42c480"]
    BB14["Block 14\n0x42c484\n0x42c4b0"]
    BB15["Block 15\n0x42c4e4\n0x42c52c"]
    BB16["Block 16\n0x42c530\n0x42c544"]
    BB17["Block 17\n0x42c548\n0x42c564"]
    BB18["Block 18\n0x42c568\n0x42c570"]
    BB19["Block 19\n0x42c5c8\n0x42c5d0"]
    BB20["Block 20\n0x42c574\n0x42c57c"]
    BB21["Block 21\n0x42c5d4\n0x42c5f8"]
    BB22["Block 22\n0x42c580\n0x42c5a8"]
    BB23["Block 23\n0x42c5fc\n0x42c624"]
    BB24["Block 24\n0x42c640\n0x42c640"]
    BB25["Block 25\n0x42c638\n0x42c63c"]
    BB26["Block 26\n0x42c644\n0x42c648"]
    BB27["Block 27\n0x42c628\n0x42c634"]
    BB28["Block 28\n0x42c64c\n0x42c670"]
    BB29["Block 29\n0x42c674\n0x42c67c"]
    BB30["Block 30\n0x42c680\n0x42c688"]
    BB31["Block 31\n0x42c68c\n0x42c694"]
    BB32["Block 32\n0x42c6d4\n0x42c6f0"]
    BB33["Block 33\n0x42c5ac\n0x42c5c4"]
    BB34["Block 34\n0x42c698\n0x42c6c0"]
    BB35["Block 35\n0x42c6fc\n0x42c720"]
    BB36["Block 36\n0x42c6f4\n0x42c6f8"]
    BB37["Block 37\n0x42c72c\n0x42c72c"]
    BB38["Block 38\n0x42c724\n0x42c728"]
    BB39["Block 39\n0x42c730\n0x42c734"]
    BB40["Block 40\n0x42c6c4\n0x42c6c4"]
    BB41["Block 41\n0x42c6c8\n0x42c6d0"]
    BB42["Block 42\n0x42c738\n0x42c75c"]
    BB43["Block 43\n0x42c760\n0x42c768"]
    BB44["Block 44\n0x42c76c\n0x42c774"]
    BB45["Block 45\n0x42c778\n0x42c780"]
    BB46["Block 46\n0x42c7cc\n0x42c7f0"]
    BB47["Block 47\n0x42c784\n0x42c7ac"]
    BB48["Block 48\n0x42c7f4\n0x42c81c"]
    BB49["Block 49\n0x42c838\n0x42c838"]
    BB50["Block 50\n0x42c830\n0x42c834"]
    BB51["Block 51\n0x42c83c\n0x42c840"]
    BB52["Block 52\n0x42c820\n0x42c82c"]
    BB53["Block 53\n0x42c844\n0x42c868"]
    BB54["Block 54\n0x42c86c\n0x42c874"]
    BB55["Block 55\n0x42c878\n0x42c880"]
    BB56["Block 56\n0x42c884\n0x42c88c"]
    BB57["Block 57\n0x42c8cc\n0x42c8e8"]
    BB58["Block 58\n0x42c7b0\n0x42c7c8"]
    BB59["Block 59\n0x42c890\n0x42c8b8"]
    BB60["Block 60\n0x42c8f4\n0x42c918"]
    BB61["Block 61\n0x42c8ec\n0x42c8f0"]
    BB62["Block 62\n0x42c924\n0x42c924"]
    BB63["Block 63\n0x42c91c\n0x42c920"]
    BB64["Block 64\n0x42c928\n0x42c92c"]
    BB65["Block 65\n0x42c8bc\n0x42c8bc"]
    BB66["Block 66\n0x42c8c0\n0x42c8c8"]
    BB67["Block 67\n0x42c930\n0x42c93c"]
    BB68["Block 68\n0x42c940\n0x42c94c"]
    BB69["Block 69\n0x42c9d0\n0x42ca00"]
    BB70["Block 70\n0x42ca04\n0x42ca1c"]
    BB71["Block 71\n0x42ca58\n0x42ca78"]
    BB72["Block 72\n0x42ca7c\n0x42ca84"]
    BB73["Block 73\n0x42ca88\n0x42ca90"]
    BB74["Block 74\n0x42cad4\n0x42caf0"]
    BB75["Block 75\n0x42ca94\n0x42cac0"]
    BB76["Block 76\n0x42ca20\n0x42ca44"]
    BB77["Block 77\n0x42caf4\n0x42caf4"]
    BB78["Block 78\n0x42cacc\n0x42cad0"]
    BB79["Block 79\n0x42ca50\n0x42ca54"]
    BB80["Block 80\n0x42ca48\n0x42ca4c"]
    BB81["Block 81\n0x42cac4\n0x42cac8"]
    BB82["Block 82\n0x42caf8\n0x42cb10"]
    BB83["Block 83\n0x42cb14\n0x42cb1c"]
    BB84["Block 84\n0x42cb2c\n0x42cb54"]
    BB85["Block 85\n0x42cb80\n0x42cb8c"]
    BB86["Block 86\n0x42cb8c\n0x42cb8c"]
    BB87["Block 87\n0x42cb8c\n0x42cb9c"]
    BB88["Block 88\n0x42cb9c\n0x42cba0"]
    BB89["Block 89\n0x42cba0\n0x42cba8"]
    BB90["Block 90\n0x42cba8\n0x42cba8"]
    BB91["Block 91\n0x42cba8\n0x42cbb8"]
    BB92["Block 92\n0x42cbb8\n0x42cbb8"]
    BB93["Block 93\n0x42cbb8\n0x42cbc4"]
    BB94["Block 94\n0x42cbc4\n0x42cbc4"]
    BB95["Block 95\n0x42cbc4\n0x42cbc8"]
    BB96["Block 96\n0x42cb58\n0x42cb7c"]
    BB97["Block 97\n0x42cb20\n0x42cb28"]
    BB98["Block 98\n0x42cbcc\n0x42cbdc"]
    BB99["Block 99\n0x42cbe0\n0x42cbf0"]
    BB100["Block 100\n0x42cbf4\n0x42cc20"]
    BB101["Block 101\n0x42cc24\n0x42cc2c"]
    BB102["Block 102\n0x42cc7c\n0x42cc80"]
    BB103["Block 103\n0x42cc30\n0x42cc38"]
    BB104["Block 104\n0x42cc84\n0x42cca0"]
    BB105["Block 105\n0x42cc3c\n0x42cc70"]
    BB106["Block 106\n0x42c950\n0x42c974"]
    BB107["Block 107\n0x42cca4\n0x42cca4"]
    BB108["Block 108\n0x42c98c\n0x42c990"]
    BB109["Block 109\n0x42c984\n0x42c988"]
    BB110["Block 110\n0x42c978\n0x42c980"]
    BB111["Block 111\n0x42cc74\n0x42cc78"]
    BB112["Block 112\n0x42ccb4\n0x42cce4"]
    BB113["Block 113\n0x42cce8\n0x42ccf0"]
    BB114["Block 114\n0x42ccf4\n0x42ccfc"]
    BB115["Block 115\n0x42cd3c\n0x42cd58"]
    BB116["Block 116\n0x42cd00\n0x42cd28"]
    BB117["Block 117\n0x42c994\n0x42c9b8"]
    BB118["Block 118\n0x42cd5c\n0x42cd5c"]
    BB119["Block 119\n0x42cd34\n0x42cd38"]
    BB120["Block 120\n0x42c9c8\n0x42c9cc"]
    BB121["Block 121\n0x42c9bc\n0x42c9c4"]
    BB122["Block 122\n0x42cd2c\n0x42cd30"]
    BB123["Block 123\n0x42cd60\n0x42cd88"]
    BB124["Block 124\n0x42cd8c\n0x42cd90"]
    BB125["Block 125\n0x42cecc\n0x42cee8"]
    BB126["Block 126\n0x42cee8\n0x42cee8"]
    BB127["Block 127\n0x42cee8\n0x42cf2c"]
    BB128["Block 128\n0x42cf30\n0x42cf50"]
    BB129["Block 129\n0x42cf8c\n0x42cfa4"]
    BB130["Block 130\n0x42cfa8\n0x42cfb0"]
    BB131["Block 131\n0x42cfb4\n0x42cfbc"]
    BB132["Block 132\n0x42d000\n0x42d01c"]
    BB133["Block 133\n0x42cfc0\n0x42cfec"]
    BB134["Block 134\n0x42cf54\n0x42cf78"]
    BB135["Block 135\n0x42d020\n0x42d020"]
    BB136["Block 136\n0x42cff8\n0x42cffc"]
    BB137["Block 137\n0x42cf84\n0x42cf88"]
    BB138["Block 138\n0x42cf7c\n0x42cf80"]
    BB139["Block 139\n0x42cff0\n0x42cff4"]
    BB140["Block 140\n0x42d024\n0x42d030"]
    BB141["Block 141\n0x42d03c\n0x42d048"]
    BB142["Block 142\n0x42d04c\n0x42d05c"]
    BB143["Block 143\n0x42d05c\n0x42d05c"]
    BB144["Block 144\n0x42d034\n0x42d038"]
    BB145["Block 145\n0x42d060\n0x42d078"]
    BB146["Block 146\n0x42d07c\n0x42d08c"]
    BB147["Block 147\n0x42d090\n0x42d0a8"]
    BB148["Block 148\n0x42d0a8\n0x42d0a8"]
    BB149["Block 149\n0x42cd94\n0x42cdf4"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"switch case"| BB33
    BB22 -->|"switch case"| BB27
    BB22 -->|"switch case"| BB25
    BB22 -->|"switch case"| BB24
    BB22 -->|"switch case"| BB23
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"switch case"| BB41
    BB34 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB45
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"fallthrough"| BB53
    BB47 -->|"switch case"| BB58
    BB47 -->|"switch case"| BB52
    BB47 -->|"switch case"| BB50
    BB47 -->|"switch case"| BB49
    BB47 -->|"switch case"| BB48
    BB48 -->|"fallthrough"| BB53
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB56
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB59
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB67
    BB57 -->|"fallthrough"| BB61
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"switch case"| BB66
    BB59 -->|"switch case"| BB65
    BB59 -->|"switch case"| BB63
    BB59 -->|"switch case"| BB62
    BB59 -->|"switch case"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB67
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB67
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB78
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB78
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB77
    BB75 -->|"switch case"| BB81
    BB75 -->|"switch case"| BB80
    BB75 -->|"switch case"| BB82
    BB75 -->|"switch case"| BB79
    BB75 -->|"switch case"| BB78
    BB75 -->|"switch case"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB82
    BB78 -->|"fallthrough"| BB82
    BB79 -->|"fallthrough"| BB82
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB97
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB96
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB98
    BB96 -->|"fallthrough"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB71
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB70
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB102
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB112
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB107
    BB105 -->|"switch case"| BB111
    BB105 -->|"switch case"| BB110
    BB105 -->|"switch case"| BB109
    BB105 -->|"switch case"| BB108
    BB105 -->|"switch case"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB112
    BB108 -->|"fallthrough"| BB112
    BB109 -->|"fallthrough"| BB112
    BB110 -->|"fallthrough"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB119
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB119
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB118
    BB116 -->|"switch case"| BB122
    BB116 -->|"switch case"| BB121
    BB116 -->|"switch case"| BB120
    BB116 -->|"switch case"| BB119
    BB116 -->|"switch case"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"fallthrough"| BB123
    BB119 -->|"fallthrough"| BB123
    BB120 -->|"fallthrough"| BB123
    BB121 -->|"fallthrough"| BB123
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB125
    BB124 -->|"branch false"| BB149
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB127
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB136
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB136
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB133
    BB132 -->|"fallthrough"| BB135
    BB133 -->|"switch case"| BB139
    BB133 -->|"switch case"| BB138
    BB133 -->|"switch case"| BB140
    BB133 -->|"switch case"| BB137
    BB133 -->|"switch case"| BB136
    BB133 -->|"switch case"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"fallthrough"| BB140
    BB136 -->|"fallthrough"| BB140
    BB137 -->|"fallthrough"| BB140
    BB138 -->|"fallthrough"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB141
    BB140 -->|"branch true"| BB144
    BB141 -->|"branch false"| BB145
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB145
    BB142 -->|"branch true"| BB143
    BB143 -->|"fallthrough"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB146
    BB145 -->|"branch true"| BB129
    BB146 -->|"branch false"| BB147
    BB146 -->|"branch true"| BB128
    BB147 -->|"branch true"| BB148
    MORE["... 355 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42c354 | 0x42c37c | 0 | 2 |
| 1 | 0x42c380 | 0x42c388 | 1 | 2 |
| 2 | 0x42c3b0 | 0x42c408 | 1 | 2 |
| 3 | 0x42c408 | 0x42c408 | 1 | 1 |
| 4 | 0x42c408 | 0x42c414 | 2 | 2 |
| 5 | 0x42c420 | 0x42c424 | 1 | 2 |
| 6 | 0x42c428 | 0x42c430 | 1 | 2 |
| 7 | 0x42c458 | 0x42c45c | 2 | 1 |
| 8 | 0x42c434 | 0x42c438 | 1 | 1 |
| 9 | 0x42c43c | 0x42c444 | 2 | 2 |
| 10 | 0x42c448 | 0x42c44c | 1 | 1 |
| 11 | 0x42c418 | 0x42c41c | 1 | 1 |
| 12 | 0x42c464 | 0x42c470 | 3 | 2 |
| 13 | 0x42c474 | 0x42c480 | 1 | 2 |
| 14 | 0x42c484 | 0x42c4b0 | 1 | 1 |
| 15 | 0x42c4e4 | 0x42c52c | 3 | 2 |
| 16 | 0x42c530 | 0x42c544 | 1 | 1 |
| 17 | 0x42c548 | 0x42c564 | 2 | 2 |
| 18 | 0x42c568 | 0x42c570 | 1 | 2 |
| 19 | 0x42c5c8 | 0x42c5d0 | 2 | 1 |
| 20 | 0x42c574 | 0x42c57c | 1 | 2 |
| 21 | 0x42c5d4 | 0x42c5f8 | 1 | 1 |
| 22 | 0x42c580 | 0x42c5a8 | 1 | 5 |
| 23 | 0x42c5fc | 0x42c624 | 1 | 1 |
| 24 | 0x42c640 | 0x42c640 | 1 | 1 |
| 25 | 0x42c638 | 0x42c63c | 1 | 1 |
| 26 | 0x42c644 | 0x42c648 | 2 | 1 |
| 27 | 0x42c628 | 0x42c634 | 1 | 1 |
| 28 | 0x42c64c | 0x42c670 | 5 | 2 |
| 29 | 0x42c674 | 0x42c67c | 1 | 2 |
| 30 | 0x42c680 | 0x42c688 | 1 | 2 |
| 31 | 0x42c68c | 0x42c694 | 2 | 1 |
| 32 | 0x42c6d4 | 0x42c6f0 | 1 | 1 |
| 33 | 0x42c5ac | 0x42c5c4 | 1 | 1 |
| 34 | 0x42c698 | 0x42c6c0 | 2 | 5 |
| 35 | 0x42c6fc | 0x42c720 | 1 | 1 |
| 36 | 0x42c6f4 | 0x42c6f8 | 2 | 1 |
| 37 | 0x42c72c | 0x42c72c | 1 | 1 |
| 38 | 0x42c724 | 0x42c728 | 1 | 1 |
| 39 | 0x42c730 | 0x42c734 | 2 | 1 |
| 40 | 0x42c6c4 | 0x42c6c4 | 1 | 1 |
| 41 | 0x42c6c8 | 0x42c6d0 | 2 | 1 |
| 42 | 0x42c738 | 0x42c75c | 4 | 2 |
| 43 | 0x42c760 | 0x42c768 | 1 | 2 |
| 44 | 0x42c76c | 0x42c774 | 1 | 2 |
| 45 | 0x42c778 | 0x42c780 | 2 | 1 |
| 46 | 0x42c7cc | 0x42c7f0 | 1 | 1 |
| 47 | 0x42c784 | 0x42c7ac | 1 | 5 |
| 48 | 0x42c7f4 | 0x42c81c | 1 | 1 |
| 49 | 0x42c838 | 0x42c838 | 1 | 1 |
| 50 | 0x42c830 | 0x42c834 | 1 | 1 |
| 51 | 0x42c83c | 0x42c840 | 2 | 1 |
| 52 | 0x42c820 | 0x42c82c | 1 | 1 |
| 53 | 0x42c844 | 0x42c868 | 5 | 2 |
| 54 | 0x42c86c | 0x42c874 | 1 | 2 |
| 55 | 0x42c878 | 0x42c880 | 1 | 2 |
| 56 | 0x42c884 | 0x42c88c | 2 | 1 |
| 57 | 0x42c8cc | 0x42c8e8 | 1 | 1 |
| 58 | 0x42c7b0 | 0x42c7c8 | 1 | 1 |
| 59 | 0x42c890 | 0x42c8b8 | 2 | 5 |
| 60 | 0x42c8f4 | 0x42c918 | 1 | 1 |
| 61 | 0x42c8ec | 0x42c8f0 | 2 | 1 |
| 62 | 0x42c924 | 0x42c924 | 1 | 1 |
| 63 | 0x42c91c | 0x42c920 | 1 | 1 |
| 64 | 0x42c928 | 0x42c92c | 2 | 1 |
| 65 | 0x42c8bc | 0x42c8bc | 1 | 1 |
| 66 | 0x42c8c0 | 0x42c8c8 | 2 | 1 |
| 67 | 0x42c930 | 0x42c93c | 4 | 2 |
| 68 | 0x42c940 | 0x42c94c | 1 | 1 |
| 69 | 0x42c9d0 | 0x42ca00 | 2 | 1 |
| 70 | 0x42ca04 | 0x42ca1c | 2 | 1 |
| 71 | 0x42ca58 | 0x42ca78 | 2 | 2 |
| 72 | 0x42ca7c | 0x42ca84 | 1 | 2 |
| 73 | 0x42ca88 | 0x42ca90 | 1 | 2 |
| 74 | 0x42cad4 | 0x42caf0 | 1 | 1 |
| 75 | 0x42ca94 | 0x42cac0 | 1 | 6 |
| 76 | 0x42ca20 | 0x42ca44 | 1 | 1 |
| 77 | 0x42caf4 | 0x42caf4 | 2 | 1 |
| 78 | 0x42cacc | 0x42cad0 | 3 | 1 |
| 79 | 0x42ca50 | 0x42ca54 | 1 | 1 |
| 80 | 0x42ca48 | 0x42ca4c | 1 | 1 |
| 81 | 0x42cac4 | 0x42cac8 | 1 | 1 |
| 82 | 0x42caf8 | 0x42cb10 | 6 | 2 |
| 83 | 0x42cb14 | 0x42cb1c | 1 | 2 |
| 84 | 0x42cb2c | 0x42cb54 | 2 | 2 |
| 85 | 0x42cb80 | 0x42cb8c | 1 | 2 |
| 86 | 0x42cb8c | 0x42cb8c | 1 | 1 |
| 87 | 0x42cb8c | 0x42cb9c | 2 | 2 |
| 88 | 0x42cb9c | 0x42cba0 | 1 | 1 |
| 89 | 0x42cba0 | 0x42cba8 | 2 | 2 |
| 90 | 0x42cba8 | 0x42cba8 | 1 | 1 |
| 91 | 0x42cba8 | 0x42cbb8 | 2 | 2 |
| 92 | 0x42cbb8 | 0x42cbb8 | 1 | 1 |
| 93 | 0x42cbb8 | 0x42cbc4 | 2 | 2 |
| 94 | 0x42cbc4 | 0x42cbc4 | 1 | 1 |
| 95 | 0x42cbc4 | 0x42cbc8 | 2 | 1 |
| 96 | 0x42cb58 | 0x42cb7c | 1 | 1 |
| 97 | 0x42cb20 | 0x42cb28 | 1 | 1 |
| 98 | 0x42cbcc | 0x42cbdc | 3 | 2 |
| 99 | 0x42cbe0 | 0x42cbf0 | 1 | 2 |
| 100 | 0x42cbf4 | 0x42cc20 | 1 | 2 |
| 101 | 0x42cc24 | 0x42cc2c | 1 | 2 |
| 102 | 0x42cc7c | 0x42cc80 | 2 | 1 |
| 103 | 0x42cc30 | 0x42cc38 | 1 | 2 |
| 104 | 0x42cc84 | 0x42cca0 | 1 | 1 |
| 105 | 0x42cc3c | 0x42cc70 | 1 | 5 |
| 106 | 0x42c950 | 0x42c974 | 1 | 1 |
| 107 | 0x42cca4 | 0x42cca4 | 2 | 1 |
| 108 | 0x42c98c | 0x42c990 | 1 | 1 |
| 109 | 0x42c984 | 0x42c988 | 1 | 1 |
| 110 | 0x42c978 | 0x42c980 | 1 | 1 |
| 111 | 0x42cc74 | 0x42cc78 | 1 | 1 |
| 112 | 0x42ccb4 | 0x42cce4 | 6 | 2 |
| 113 | 0x42cce8 | 0x42ccf0 | 1 | 2 |
| 114 | 0x42ccf4 | 0x42ccfc | 1 | 2 |
| 115 | 0x42cd3c | 0x42cd58 | 1 | 1 |
| 116 | 0x42cd00 | 0x42cd28 | 1 | 5 |
| 117 | 0x42c994 | 0x42c9b8 | 1 | 1 |
| 118 | 0x42cd5c | 0x42cd5c | 2 | 1 |
| 119 | 0x42cd34 | 0x42cd38 | 3 | 1 |
| 120 | 0x42c9c8 | 0x42c9cc | 1 | 1 |
| 121 | 0x42c9bc | 0x42c9c4 | 1 | 1 |
| 122 | 0x42cd2c | 0x42cd30 | 1 | 1 |
| 123 | 0x42cd60 | 0x42cd88 | 5 | 2 |
| 124 | 0x42cd8c | 0x42cd90 | 1 | 2 |
| 125 | 0x42cecc | 0x42cee8 | 2 | 2 |
| 126 | 0x42cee8 | 0x42cee8 | 1 | 1 |
| 127 | 0x42cee8 | 0x42cf2c | 2 | 1 |
| 128 | 0x42cf30 | 0x42cf50 | 2 | 1 |
| 129 | 0x42cf8c | 0x42cfa4 | 2 | 2 |
| 130 | 0x42cfa8 | 0x42cfb0 | 1 | 2 |
| 131 | 0x42cfb4 | 0x42cfbc | 1 | 2 |
| 132 | 0x42d000 | 0x42d01c | 1 | 1 |
| 133 | 0x42cfc0 | 0x42cfec | 1 | 6 |
| 134 | 0x42cf54 | 0x42cf78 | 1 | 1 |
| 135 | 0x42d020 | 0x42d020 | 2 | 1 |
| 136 | 0x42cff8 | 0x42cffc | 3 | 1 |
| 137 | 0x42cf84 | 0x42cf88 | 1 | 1 |
| 138 | 0x42cf7c | 0x42cf80 | 1 | 1 |
| 139 | 0x42cff0 | 0x42cff4 | 1 | 1 |
| 140 | 0x42d024 | 0x42d030 | 6 | 2 |
| 141 | 0x42d03c | 0x42d048 | 1 | 2 |
| 142 | 0x42d04c | 0x42d05c | 1 | 2 |
| 143 | 0x42d05c | 0x42d05c | 1 | 1 |
| 144 | 0x42d034 | 0x42d038 | 1 | 1 |
| 145 | 0x42d060 | 0x42d078 | 4 | 2 |
| 146 | 0x42d07c | 0x42d08c | 1 | 2 |
| 147 | 0x42d090 | 0x42d0a8 | 1 | 2 |
| 148 | 0x42d0a8 | 0x42d0a8 | 1 | 1 |
| 149 | 0x42cd94 | 0x42cdf4 | 1 | 1 |
| 150 | 0x42cdf8 | 0x42ce04 | 2 | 2 |
| 151 | 0x42ce08 | 0x42ce10 | 1 | 2 |
| 152 | 0x42ce14 | 0x42ce18 | 1 | 2 |
| 153 | 0x42ce18 | 0x42ce18 | 1 | 1 |
| 154 | 0x42ce18 | 0x42ce1c | 2 | 1 |
| 155 | 0x42ce20 | 0x42ce34 | 3 | 2 |
| 156 | 0x42ce38 | 0x42ce40 | 1 | 2 |
| 157 | 0x42ce44 | 0x42ce48 | 1 | 2 |
| 158 | 0x42ce48 | 0x42ce48 | 1 | 1 |
| 159 | 0x42ce48 | 0x42ce4c | 2 | 1 |
| 160 | 0x42ce50 | 0x42ce60 | 3 | 2 |
| 161 | 0x42ce64 | 0x42ce6c | 1 | 2 |
| 162 | 0x42ce70 | 0x42ce74 | 1 | 2 |
| 163 | 0x42ce74 | 0x42ce74 | 1 | 1 |
| 164 | 0x42ce74 | 0x42ce78 | 2 | 1 |
| 165 | 0x42ce7c | 0x42ce90 | 3 | 2 |
| 166 | 0x42ce94 | 0x42ce9c | 1 | 2 |
| 167 | 0x42cea0 | 0x42cea4 | 1 | 2 |
| 168 | 0x42cea4 | 0x42cea4 | 1 | 1 |
| 169 | 0x42cea4 | 0x42cea8 | 2 | 1 |
| 170 | 0x42ceac | 0x42ceb8 | 3 | 2 |
| 171 | 0x42cebc | 0x42cec0 | 1 | 2 |
| 172 | 0x42cec0 | 0x42cec0 | 1 | 1 |
| 173 | 0x42cec0 | 0x42cec4 | 2 | 2 |
| 174 | 0x42cec4 | 0x42cec4 | 1 | 1 |
| 175 | 0x42d0b8 | 0x42d0c0 | 4 | 2 |
| 176 | 0x42d188 | 0x42d1a0 | 1 | 2 |
| 177 | 0x42d1a0 | 0x42d1a4 | 1 | 1 |
| 178 | 0x42d1a4 | 0x42d1b0 | 2 | 2 |
| 179 | 0x42d1b0 | 0x42d1b0 | 1 | 1 |
| 180 | 0x42d1b0 | 0x42d1b8 | 2 | 2 |
| 181 | 0x42d1b8 | 0x42d1b8 | 1 | 1 |
| 182 | 0x42d1b8 | 0x42d1c4 | 2 | 2 |
| 183 | 0x42d1c4 | 0x42d1c4 | 1 | 1 |
| 184 | 0x42d1c4 | 0x42d1cc | 2 | 2 |
| 185 | 0x42d1cc | 0x42d1cc | 1 | 1 |
| 186 | 0x42d1cc | 0x42d1d8 | 2 | 2 |
| 187 | 0x42d1d8 | 0x42d1d8 | 1 | 1 |
| 188 | 0x42d1d8 | 0x42d1e0 | 2 | 2 |
| 189 | 0x42d1e0 | 0x42d1e0 | 1 | 1 |
| 190 | 0x42d1e0 | 0x42d1ec | 2 | 2 |
| 191 | 0x42d1ec | 0x42d1ec | 1 | 1 |
| 192 | 0x42d1ec | 0x42d1f4 | 2 | 2 |
| 193 | 0x42d1f4 | 0x42d1f4 | 1 | 1 |
| 194 | 0x42d1f4 | 0x42d1fc | 2 | 2 |
| 195 | 0x42d1fc | 0x42d1fc | 1 | 1 |
| 196 | 0x42d1fc | 0x42d208 | 2 | 2 |
| 197 | 0x42d208 | 0x42d208 | 1 | 1 |
| 198 | 0x42d208 | 0x42d218 | 2 | 2 |
| 199 | 0x42d218 | 0x42d218 | 1 | 1 |
| 200 | 0x42d218 | 0x42d224 | 2 | 2 |
| 201 | 0x42d224 | 0x42d224 | 1 | 1 |
| 202 | 0x42d224 | 0x42d234 | 2 | 2 |
| 203 | 0x42d234 | 0x42d234 | 1 | 1 |
| 204 | 0x42d234 | 0x42d240 | 2 | 2 |
| 205 | 0x42d240 | 0x42d240 | 1 | 1 |
| 206 | 0x42d240 | 0x42d250 | 2 | 2 |
| 207 | 0x42d250 | 0x42d250 | 1 | 1 |
| 208 | 0x42d250 | 0x42d25c | 2 | 2 |
| 209 | 0x42d25c | 0x42d25c | 1 | 1 |
| 210 | 0x42d25c | 0x42d26c | 2 | 2 |
| 211 | 0x42d26c | 0x42d26c | 1 | 1 |
| 212 | 0x42d26c | 0x42d278 | 2 | 2 |
| 213 | 0x42d278 | 0x42d278 | 1 | 1 |
| 214 | 0x42d278 | 0x42d288 | 2 | 2 |
| 215 | 0x42d288 | 0x42d288 | 1 | 1 |
| 216 | 0x42d288 | 0x42d294 | 2 | 2 |
| 217 | 0x42d294 | 0x42d294 | 1 | 1 |
| 218 | 0x42d294 | 0x42d2a4 | 2 | 2 |
| 219 | 0x42d2a4 | 0x42d2a4 | 1 | 1 |
| 220 | 0x42d2a4 | 0x42d2b0 | 2 | 2 |
| 221 | 0x42d2b0 | 0x42d2b0 | 1 | 1 |
| 222 | 0x42d2b0 | 0x42d2c0 | 2 | 2 |
| 223 | 0x42d2c0 | 0x42d2c0 | 1 | 1 |
| 224 | 0x42d2c0 | 0x42d2cc | 2 | 2 |
| 225 | 0x42d2cc | 0x42d2cc | 1 | 1 |
| 226 | 0x42d2cc | 0x42d2dc | 2 | 2 |
| 227 | 0x42d2dc | 0x42d2dc | 1 | 1 |
| 228 | 0x42d2dc | 0x42d2e8 | 2 | 2 |
| 229 | 0x42d2e8 | 0x42d2e8 | 1 | 1 |
| 230 | 0x42d2e8 | 0x42d2f4 | 2 | 2 |
| 231 | 0x42d2f4 | 0x42d2f4 | 1 | 1 |
| 232 | 0x42d2f4 | 0x42d2fc | 2 | 2 |
| 233 | 0x42d2fc | 0x42d2fc | 1 | 1 |
| 234 | 0x42d2fc | 0x42d318 | 2 | 2 |
| 235 | 0x42d31c | 0x42d320 | 1 | 2 |
| 236 | 0x42d324 | 0x42d328 | 1 | 2 |
| 237 | 0x42d32c | 0x42d334 | 2 | 1 |
| 238 | 0x42d338 | 0x42d340 | 2 | 2 |
| 239 | 0x42d344 | 0x42d34c | 1 | 2 |
| 240 | 0x42d350 | 0x42d35c | 1 | 2 |
| 241 | 0x42d35c | 0x42d35c | 1 | 1 |
| 242 | 0x42d35c | 0x42d364 | 2 | 2 |
| 243 | 0x42d364 | 0x42d364 | 1 | 1 |
| 244 | 0x42d368 | 0x42d374 | 4 | 2 |
| 245 | 0x42d378 | 0x42d380 | 1 | 2 |
| 246 | 0x42d384 | 0x42d390 | 1 | 2 |
| 247 | 0x42d390 | 0x42d390 | 1 | 1 |
| 248 | 0x42d390 | 0x42d398 | 2 | 2 |
| 249 | 0x42d398 | 0x42d398 | 1 | 1 |
| 250 | 0x42d39c | 0x42d3a4 | 4 | 2 |
| 251 | 0x42d3a8 | 0x42d3b0 | 1 | 2 |
| 252 | 0x42d3b4 | 0x42d3c0 | 1 | 2 |
| 253 | 0x42d3c0 | 0x42d3c0 | 1 | 1 |
| 254 | 0x42d3c0 | 0x42d3c8 | 2 | 2 |
| 255 | 0x42d3c8 | 0x42d3c8 | 1 | 1 |
| 256 | 0x42d3cc | 0x42d3d8 | 4 | 2 |
| 257 | 0x42d3dc | 0x42d3e4 | 1 | 2 |
| 258 | 0x42d3e8 | 0x42d3f4 | 1 | 2 |
| 259 | 0x42d3f4 | 0x42d3f4 | 1 | 1 |
| 260 | 0x42d3f4 | 0x42d3fc | 2 | 2 |
| 261 | 0x42d3fc | 0x42d3fc | 1 | 1 |
| 262 | 0x42d400 | 0x42d408 | 4 | 2 |
| 263 | 0x42d40c | 0x42d41c | 1 | 2 |
| 264 | 0x42d420 | 0x42d420 | 1 | 2 |
| 265 | 0x42d4a8 | 0x42d580 | 4 | 1 |
| 266 | 0x42d424 | 0x42d49c | 1 | 1 |
| 267 | 0x42d584 | 0x42d5a0 | 2 | 1 |
| 268 | 0x42d5a4 | 0x42d5ac | 2 | 2 |
| 269 | 0x42d5b0 | 0x42d5b4 | 1 | 2 |
| 270 | 0x42d5b8 | 0x42d5bc | 2 | 2 |
| 271 | 0x42d5c0 | 0x42d5c4 | 1 | 2 |
| 272 | 0x42d640 | 0x42d650 | 1 | 1 |
| 273 | 0x42d5c8 | 0x42d5cc | 2 | 2 |
| 274 | 0x42d5d0 | 0x42d5d4 | 1 | 2 |
| 275 | 0x42d654 | 0x42d664 | 1 | 1 |
| 276 | 0x42d5d8 | 0x42d5dc | 2 | 2 |
| 277 | 0x42d5e0 | 0x42d5e4 | 1 | 2 |
| 278 | 0x42d668 | 0x42d678 | 1 | 1 |
| 279 | 0x42d5e8 | 0x42d5ec | 2 | 2 |
| 280 | 0x42d5f0 | 0x42d5f4 | 1 | 2 |
| 281 | 0x42d67c | 0x42d68c | 1 | 1 |
| 282 | 0x42d5f8 | 0x42d5fc | 2 | 2 |
| 283 | 0x42d600 | 0x42d604 | 1 | 2 |
| 284 | 0x42d690 | 0x42d69c | 1 | 1 |
| 285 | 0x42d608 | 0x42d60c | 2 | 2 |
| 286 | 0x42d610 | 0x42d614 | 1 | 2 |
| 287 | 0x42d618 | 0x42d628 | 1 | 1 |
| 288 | 0x42d62c | 0x42d63c | 1 | 1 |
| 289 | 0x42d6a0 | 0x42d6ac | 7 | 2 |
| 290 | 0x42d6ac | 0x42d6ac | 1 | 1 |
| 291 | 0x42d6ac | 0x42d6b8 | 2 | 1 |
| 292 | 0x42d6bc | 0x42d6c8 | 3 | 2 |
| 293 | 0x42d6cc | 0x42d6d0 | 1 | 2 |
| 294 | 0x42d6d4 | 0x42d6dc | 2 | 2 |
| 295 | 0x42d6e0 | 0x42d6e8 | 1 | 2 |
| 296 | 0x42d770 | 0x42d780 | 1 | 1 |
| 297 | 0x42d6ec | 0x42d6f0 | 2 | 2 |
| 298 | 0x42d6f4 | 0x42d6f8 | 1 | 2 |
| 299 | 0x42d784 | 0x42d790 | 1 | 1 |
| 300 | 0x42d6fc | 0x42d704 | 2 | 2 |
| 301 | 0x42d708 | 0x42d710 | 1 | 2 |
| 302 | 0x42d794 | 0x42d7a4 | 1 | 1 |
| 303 | 0x42d714 | 0x42d718 | 2 | 2 |
| 304 | 0x42d71c | 0x42d720 | 1 | 2 |
| 305 | 0x42d7a8 | 0x42d7b4 | 1 | 1 |
| 306 | 0x42d724 | 0x42d72c | 2 | 2 |
| 307 | 0x42d730 | 0x42d738 | 1 | 2 |
| 308 | 0x42d7b8 | 0x42d7c4 | 1 | 1 |
| 309 | 0x42d73c | 0x42d740 | 2 | 2 |
| 310 | 0x42d744 | 0x42d748 | 1 | 2 |
| 311 | 0x42d74c | 0x42d758 | 1 | 1 |
| 312 | 0x42d75c | 0x42d76c | 1 | 1 |
| 313 | 0x42d7c8 | 0x42d7d4 | 7 | 2 |
| 314 | 0x42d7d4 | 0x42d7d4 | 1 | 1 |
| 315 | 0x42d7d4 | 0x42d7e0 | 2 | 1 |
| 316 | 0x42d7e4 | 0x42d7f0 | 3 | 2 |
| 317 | 0x42d7f4 | 0x42d7f8 | 1 | 2 |
| 318 | 0x42d7fc | 0x42d804 | 2 | 2 |
| 319 | 0x42d808 | 0x42d810 | 1 | 2 |
| 320 | 0x42d898 | 0x42d8a8 | 1 | 1 |
| 321 | 0x42d814 | 0x42d818 | 2 | 2 |
| 322 | 0x42d81c | 0x42d820 | 1 | 2 |
| 323 | 0x42d8ac | 0x42d8b8 | 1 | 1 |
| 324 | 0x42d824 | 0x42d82c | 2 | 2 |
| 325 | 0x42d830 | 0x42d838 | 1 | 2 |
| 326 | 0x42d8bc | 0x42d8cc | 1 | 1 |
| 327 | 0x42d83c | 0x42d840 | 2 | 2 |
| 328 | 0x42d844 | 0x42d848 | 1 | 2 |
| 329 | 0x42d8d0 | 0x42d8dc | 1 | 1 |
| 330 | 0x42d84c | 0x42d854 | 2 | 2 |
| 331 | 0x42d858 | 0x42d860 | 1 | 2 |
| 332 | 0x42d8e0 | 0x42d8ec | 1 | 1 |
| 333 | 0x42d864 | 0x42d868 | 2 | 2 |
| 334 | 0x42d86c | 0x42d870 | 1 | 2 |
| 335 | 0x42d874 | 0x42d880 | 1 | 1 |
| 336 | 0x42d884 | 0x42d894 | 1 | 1 |
| 337 | 0x42d8f0 | 0x42d8fc | 7 | 2 |
| 338 | 0x42d8fc | 0x42d8fc | 1 | 1 |
| 339 | 0x42d8fc | 0x42d908 | 2 | 1 |
| 340 | 0x42d90c | 0x42d918 | 3 | 2 |
| 341 | 0x42d91c | 0x42d920 | 1 | 2 |
| 342 | 0x42d924 | 0x42d92c | 2 | 2 |
| 343 | 0x42d930 | 0x42d938 | 1 | 2 |
| 344 | 0x42d9c0 | 0x42d9d0 | 1 | 1 |
| 345 | 0x42d93c | 0x42d940 | 2 | 2 |
| 346 | 0x42d944 | 0x42d948 | 1 | 2 |
| 347 | 0x42d9d4 | 0x42d9e0 | 1 | 1 |
| 348 | 0x42d94c | 0x42d954 | 2 | 2 |
| 349 | 0x42d958 | 0x42d960 | 1 | 2 |
| 350 | 0x42d9e4 | 0x42d9f4 | 1 | 1 |
| 351 | 0x42d964 | 0x42d968 | 2 | 2 |
| 352 | 0x42d96c | 0x42d970 | 1 | 2 |
| 353 | 0x42d9f8 | 0x42da04 | 1 | 1 |
| 354 | 0x42d974 | 0x42d97c | 2 | 2 |
| 355 | 0x42d980 | 0x42d988 | 1 | 2 |
| 356 | 0x42da08 | 0x42da14 | 1 | 1 |
| 357 | 0x42d98c | 0x42d990 | 2 | 2 |
| 358 | 0x42d994 | 0x42d998 | 1 | 2 |
| 359 | 0x42d99c | 0x42d9a8 | 1 | 1 |
| 360 | 0x42d9ac | 0x42d9bc | 1 | 1 |
| 361 | 0x42da18 | 0x42da24 | 7 | 2 |
| 362 | 0x42da24 | 0x42da24 | 1 | 1 |
| 363 | 0x42da24 | 0x42da30 | 2 | 1 |
| 364 | 0x42da34 | 0x42da3c | 3 | 2 |
| 365 | 0x42da40 | 0x42da4c | 1 | 2 |
| 366 | 0x42da4c | 0x42da50 | 1 | 1 |
| 367 | 0x42da50 | 0x42da74 | 2 | 1 |
| 368 | 0x42da80 | 0x42daa4 | 2 | 2 |
| 369 | 0x42dacc | 0x42dad0 | 1 | 1 |
| 370 | 0x42daa8 | 0x42dab4 | 1 | 2 |
| 371 | 0x42dad4 | 0x42dad8 | 1 | 1 |
| 372 | 0x42dab8 | 0x42dac8 | 1 | 1 |
| 373 | 0x42dadc | 0x42db04 | 3 | 2 |
| 374 | 0x42db2c | 0x42db30 | 1 | 1 |
| 375 | 0x42db08 | 0x42db14 | 1 | 2 |
| 376 | 0x42db34 | 0x42db38 | 1 | 1 |
| 377 | 0x42db18 | 0x42db28 | 1 | 1 |
| 378 | 0x42db3c | 0x42db60 | 3 | 2 |
| 379 | 0x42db88 | 0x42db8c | 1 | 1 |
| 380 | 0x42db64 | 0x42db70 | 1 | 2 |
| 381 | 0x42db90 | 0x42db94 | 1 | 1 |
| 382 | 0x42db74 | 0x42db84 | 1 | 1 |
| 383 | 0x42db98 | 0x42dbbc | 3 | 2 |
| 384 | 0x42dbec | 0x42dbf4 | 1 | 1 |
| 385 | 0x42dbc0 | 0x42dbcc | 1 | 2 |
| 386 | 0x42dbd0 | 0x42dbe4 | 1 | 1 |
| 387 | 0x42dbfc | 0x42dc04 | 1 | 1 |
| 388 | 0x42dc04 | 0x42dc04 | 3 | 2 |
| 389 | 0x42da78 | 0x42da7c | 1 | 1 |
| 390 | 0x42d0c4 | 0x42d0cc | 1 | 2 |
| 391 | 0x42d0d0 | 0x42d184 | 1 | 1 |
| 392 | 0x42dc08 | 0x42dc54 | 3 | 2 |
| 393 | 0x42dc58 | 0x42dc64 | 2 | 2 |
| 394 | 0x42dc68 | 0x42dca8 | 2 | 2 |
| 395 | 0x42dcac | 0x42dcb0 | 1 | 2 |
| 396 | 0x42dce0 | 0x42dcec | 1 | 2 |
| 397 | 0x42dcf0 | 0x42dcfc | 1 | 2 |
| 398 | 0x42e5f4 | 0x42e674 | 3 | 0 |
| 399 | 0x42dcb4 | 0x42dcbc | 1 | 2 |
| 400 | 0x42dcc0 | 0x42dcd4 | 1 | 2 |
| 401 | 0x42dcd8 | 0x42dcdc | 1 | 1 |
| 402 | 0x42dd0c | 0x42dd20 | 2 | 1 |
| 403 | 0x42dd24 | 0x42dd2c | 2 | 2 |
| 404 | 0x42dd30 | 0x42dda0 | 1 | 1 |
| 405 | 0x42dda4 | 0x42dda8 | 2 | 2 |
| 406 | 0x42ddac | 0x42ddec | 1 | 1 |
| 407 | 0x42de38 | 0x42de54 | 2 | 2 |
| 408 | 0x42de58 | 0x42de60 | 1 | 2 |
| 409 | 0x42dea8 | 0x42deb0 | 2 | 1 |
| 410 | 0x42de64 | 0x42de6c | 1 | 2 |
| 411 | 0x42deb4 | 0x42ded0 | 1 | 1 |
| 412 | 0x42de70 | 0x42de98 | 1 | 5 |
| 413 | 0x42df8c | 0x42dfb0 | 1 | 1 |
| 414 | 0x42ded4 | 0x42ded4 | 2 | 1 |
| 415 | 0x42dfd0 | 0x42dfdc | 1 | 1 |
| 416 | 0x42dfc4 | 0x42dfcc | 1 | 1 |
| 417 | 0x42dfb4 | 0x42dfc0 | 1 | 1 |
| 418 | 0x42de9c | 0x42dea4 | 1 | 1 |
| 419 | 0x42ded8 | 0x42df04 | 6 | 2 |
| 420 | 0x42df08 | 0x42df10 | 1 | 2 |
| 421 | 0x42df58 | 0x42df60 | 2 | 1 |
| 422 | 0x42df14 | 0x42df1c | 1 | 2 |
| 423 | 0x42df64 | 0x42df80 | 1 | 1 |
| 424 | 0x42df20 | 0x42df48 | 1 | 5 |
| 425 | 0x42dfe0 | 0x42e004 | 1 | 1 |
| 426 | 0x42df84 | 0x42df88 | 2 | 1 |
| 427 | 0x42e020 | 0x42e024 | 1 | 1 |
| 428 | 0x42e018 | 0x42e01c | 1 | 1 |
| 429 | 0x42e008 | 0x42e014 | 1 | 1 |
| 430 | 0x42e028 | 0x42e02c | 3 | 1 |
| 431 | 0x42df4c | 0x42df54 | 1 | 1 |
| 432 | 0x42e030 | 0x42e068 | 4 | 2 |
| 433 | 0x42e06c | 0x42e074 | 1 | 2 |
| 434 | 0x42e0c4 | 0x42e0cc | 2 | 1 |
| 435 | 0x42e078 | 0x42e080 | 1 | 2 |
| 436 | 0x42e0d0 | 0x42e0f0 | 1 | 1 |
| 437 | 0x42e084 | 0x42e0b0 | 1 | 5 |
| 438 | 0x42e100 | 0x42e128 | 1 | 1 |
| 439 | 0x42e0f4 | 0x42e0fc | 2 | 1 |
| 440 | 0x42e148 | 0x42e150 | 1 | 1 |
| 441 | 0x42e13c | 0x42e144 | 1 | 1 |
| 442 | 0x42e154 | 0x42e158 | 2 | 1 |
| 443 | 0x42e12c | 0x42e138 | 1 | 1 |
| 444 | 0x42e0b4 | 0x42e0c0 | 1 | 1 |
| 445 | 0x42e160 | 0x42e198 | 5 | 2 |
| 446 | 0x42e19c | 0x42e1a4 | 1 | 2 |
| 447 | 0x42e1f0 | 0x42e1f8 | 2 | 1 |
| 448 | 0x42e1a8 | 0x42e1b4 | 1 | 2 |
| 449 | 0x42e1fc | 0x42e218 | 1 | 1 |
| 450 | 0x42e1b8 | 0x42e1e0 | 1 | 5 |
| 451 | 0x42e224 | 0x42e248 | 1 | 1 |
| 452 | 0x42e21c | 0x42e220 | 2 | 1 |
| 453 | 0x42e270 | 0x42e27c | 1 | 1 |
| 454 | 0x42e260 | 0x42e26c | 1 | 1 |
| 455 | 0x42e280 | 0x42e284 | 2 | 1 |
| 456 | 0x42e24c | 0x42e25c | 1 | 1 |
| 457 | 0x42e1e4 | 0x42e1ec | 1 | 1 |
| 458 | 0x42e28c | 0x42e2cc | 5 | 2 |
| 459 | 0x42e2d0 | 0x42e2d8 | 1 | 2 |
| 460 | 0x42e2dc | 0x42e2e4 | 1 | 2 |
| 461 | 0x42e32c | 0x42e348 | 1 | 1 |
| 462 | 0x42e2e8 | 0x42e310 | 1 | 6 |
| 463 | 0x42e354 | 0x42e378 | 1 | 1 |
| 464 | 0x42e34c | 0x42e350 | 2 | 1 |
| 465 | 0x42e320 | 0x42e328 | 3 | 1 |
| 466 | 0x42e390 | 0x42e394 | 1 | 1 |
| 467 | 0x42e37c | 0x42e380 | 1 | 1 |
| 468 | 0x42e384 | 0x42e38c | 2 | 1 |
| 469 | 0x42e314 | 0x42e31c | 1 | 1 |
| 470 | 0x42e398 | 0x42e3b8 | 5 | 2 |
| 471 | 0x42e41c | 0x42e424 | 1 | 2 |
| 472 | 0x42e49c | 0x42e4ac | 1 | 2 |
| 473 | 0x42e4b0 | 0x42e4d8 | 1 | 1 |
| 474 | 0x42e518 | 0x42e524 | 1 | 1 |
| 475 | 0x42e428 | 0x42e430 | 1 | 2 |
| 476 | 0x42e434 | 0x42e444 | 1 | 2 |
| 477 | 0x42e448 | 0x42e460 | 1 | 1 |
| 478 | 0x42e508 | 0x42e514 | 1 | 1 |
| 479 | 0x42e3bc | 0x42e3d8 | 1 | 2 |
| 480 | 0x42e3dc | 0x42e3e4 | 1 | 2 |
| 481 | 0x42e3e8 | 0x42e3f8 | 1 | 2 |
| 482 | 0x42e3fc | 0x42e418 | 1 | 1 |
| 483 | 0x42e4dc | 0x42e4e0 | 2 | 1 |
| 484 | 0x42e4f8 | 0x42e504 | 1 | 1 |
| 485 | 0x42e464 | 0x42e48c | 1 | 6 |
| 486 | 0x42e528 | 0x42e530 | 1 | 1 |
| 487 | 0x42e534 | 0x42e548 | 6 | 1 |
| 488 | 0x42de28 | 0x42de34 | 1 | 1 |
| 489 | 0x42de20 | 0x42de24 | 1 | 1 |
| 490 | 0x42de04 | 0x42de1c | 1 | 1 |
| 491 | 0x42ddf0 | 0x42de00 | 1 | 1 |
| 492 | 0x42e490 | 0x42e498 | 1 | 1 |
| 493 | 0x42e54c | 0x42e574 | 8 | 2 |
| 494 | 0x42e578 | 0x42e5ec | 2 | 2 |
| 495 | 0x42c4c0 | 0x42c4cc | 3 | 2 |
| 496 | 0x42c4cc | 0x42c4cc | 1 | 1 |
| 497 | 0x42c4cc | 0x42c4dc | 2 | 2 |
| 498 | 0x42c4dc | 0x42c4dc | 1 | 1 |
| 499 | 0x42e61c | 0x42e638 | 1 | 1 |
| 500 | 0x42e63c | 0x42e640 | 2 | 2 |
| 501 | 0x42e644 | 0x42e648 | 1 | 1 |
| 502 | 0x42e64c | 0x42e650 | 2 | 1 |
| 503 | 0x42c38c | 0x42c3ac | 1 | 1 |
| 504 | 0x42e658 | 0x42e674 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 436 | **Edges:** 669

```mermaid
flowchart TD
    BB0["Block 0\n0x42c354\n0x42c37f"]
    BB1["Block 1\n0x42c380\n0x42c38b"]
    BB2["Block 2\n0x42c38c\n0x42c3af"]
    BB3["Block 3\n0x42c3b0\n0x42c417"]
    BB4["Block 4\n0x42c418\n0x42c41f"]
    BB5["Block 5\n0x42c420\n0x42c427"]
    BB6["Block 6\n0x42c428\n0x42c433"]
    BB7["Block 7\n0x42c434\n0x42c43b"]
    BB8["Block 8\n0x42c43c\n0x42c447"]
    BB9["Block 9\n0x42c448\n0x42c44f"]
    BB10["Block 10\n0x42c450\n0x42c457"]
    BB11["Block 11\n0x42c458\n0x42c45f"]
    BB12["Block 12\n0x42c460\n0x42c463"]
    BB13["Block 13\n0x42c464\n0x42c473"]
    BB14["Block 14\n0x42c474\n0x42c483"]
    BB15["Block 15\n0x42c484\n0x42c4b3"]
    BB16["Block 16\n0x42c4b4\n0x42c4bf"]
    BB17["Block 17\n0x42c4c0\n0x42c4e3"]
    BB18["Block 18\n0x42c4e4\n0x42c52f"]
    BB19["Block 19\n0x42c530\n0x42c547"]
    BB20["Block 20\n0x42c548\n0x42c567"]
    BB21["Block 21\n0x42c568\n0x42c573"]
    BB22["Block 22\n0x42c574\n0x42c57f"]
    BB23["Block 23\n0x42c580\n0x42c597"]
    BB24["Block 24\n0x42c598\n0x42c5a7"]
    BB25["Block 25\n0x42c5a8\n0x42c5ab"]
    BB26["Block 26\n0x42c5ac\n0x42c5c7"]
    BB27["Block 27\n0x42c5c8\n0x42c5d3"]
    BB28["Block 28\n0x42c5d4\n0x42c5fb"]
    BB29["Block 29\n0x42c5fc\n0x42c627"]
    BB30["Block 30\n0x42c628\n0x42c637"]
    BB31["Block 31\n0x42c638\n0x42c63f"]
    BB32["Block 32\n0x42c640\n0x42c643"]
    BB33["Block 33\n0x42c644\n0x42c64b"]
    BB34["Block 34\n0x42c64c\n0x42c673"]
    BB35["Block 35\n0x42c674\n0x42c67f"]
    BB36["Block 36\n0x42c680\n0x42c68b"]
    BB37["Block 37\n0x42c68c\n0x42c697"]
    BB38["Block 38\n0x42c698\n0x42c6af"]
    BB39["Block 39\n0x42c6b0\n0x42c6bf"]
    BB40["Block 40\n0x42c6c0\n0x42c6c3"]
    BB41["Block 41\n0x42c6c4\n0x42c6c7"]
    BB42["Block 42\n0x42c6c8\n0x42c6d3"]
    BB43["Block 43\n0x42c6d4\n0x42c6f3"]
    BB44["Block 44\n0x42c6f4\n0x42c6fb"]
    BB45["Block 45\n0x42c6fc\n0x42c723"]
    BB46["Block 46\n0x42c724\n0x42c72b"]
    BB47["Block 47\n0x42c72c\n0x42c72f"]
    BB48["Block 48\n0x42c730\n0x42c737"]
    BB49["Block 49\n0x42c738\n0x42c75f"]
    BB50["Block 50\n0x42c760\n0x42c76b"]
    BB51["Block 51\n0x42c76c\n0x42c777"]
    BB52["Block 52\n0x42c778\n0x42c783"]
    BB53["Block 53\n0x42c784\n0x42c79b"]
    BB54["Block 54\n0x42c79c\n0x42c7ab"]
    BB55["Block 55\n0x42c7ac\n0x42c7af"]
    BB56["Block 56\n0x42c7b0\n0x42c7cb"]
    BB57["Block 57\n0x42c7cc\n0x42c7f3"]
    BB58["Block 58\n0x42c7f4\n0x42c81f"]
    BB59["Block 59\n0x42c820\n0x42c82f"]
    BB60["Block 60\n0x42c830\n0x42c837"]
    BB61["Block 61\n0x42c838\n0x42c83b"]
    BB62["Block 62\n0x42c83c\n0x42c843"]
    BB63["Block 63\n0x42c844\n0x42c86b"]
    BB64["Block 64\n0x42c86c\n0x42c877"]
    BB65["Block 65\n0x42c878\n0x42c883"]
    BB66["Block 66\n0x42c884\n0x42c88f"]
    BB67["Block 67\n0x42c890\n0x42c8a7"]
    BB68["Block 68\n0x42c8a8\n0x42c8b7"]
    BB69["Block 69\n0x42c8b8\n0x42c8bb"]
    BB70["Block 70\n0x42c8bc\n0x42c8bf"]
    BB71["Block 71\n0x42c8c0\n0x42c8cb"]
    BB72["Block 72\n0x42c8cc\n0x42c8eb"]
    BB73["Block 73\n0x42c8ec\n0x42c8f3"]
    BB74["Block 74\n0x42c8f4\n0x42c91b"]
    BB75["Block 75\n0x42c91c\n0x42c923"]
    BB76["Block 76\n0x42c924\n0x42c927"]
    BB77["Block 77\n0x42c928\n0x42c92f"]
    BB78["Block 78\n0x42c930\n0x42c93f"]
    BB79["Block 79\n0x42c940\n0x42c94f"]
    BB80["Block 80\n0x42c950\n0x42c977"]
    BB81["Block 81\n0x42c978\n0x42c983"]
    BB82["Block 82\n0x42c984\n0x42c98b"]
    BB83["Block 83\n0x42c98c\n0x42c993"]
    BB84["Block 84\n0x42c994\n0x42c9bb"]
    BB85["Block 85\n0x42c9bc\n0x42c9c7"]
    BB86["Block 86\n0x42c9c8\n0x42c9cf"]
    BB87["Block 87\n0x42c9d0\n0x42ca03"]
    BB88["Block 88\n0x42ca04\n0x42ca1f"]
    BB89["Block 89\n0x42ca20\n0x42ca47"]
    BB90["Block 90\n0x42ca48\n0x42ca4f"]
    BB91["Block 91\n0x42ca50\n0x42ca57"]
    BB92["Block 92\n0x42ca58\n0x42ca7b"]
    BB93["Block 93\n0x42ca7c\n0x42ca87"]
    BB94["Block 94\n0x42ca88\n0x42ca93"]
    BB95["Block 95\n0x42ca94\n0x42caab"]
    BB96["Block 96\n0x42caac\n0x42cabf"]
    BB97["Block 97\n0x42cac0\n0x42cac3"]
    BB98["Block 98\n0x42cac4\n0x42cacb"]
    BB99["Block 99\n0x42cacc\n0x42cad3"]
    BB100["Block 100\n0x42cad4\n0x42caf3"]
    BB101["Block 101\n0x42caf4\n0x42caf7"]
    BB102["Block 102\n0x42caf8\n0x42cb13"]
    BB103["Block 103\n0x42cb14\n0x42cb1f"]
    BB104["Block 104\n0x42cb20\n0x42cb2b"]
    BB105["Block 105\n0x42cb2c\n0x42cb57"]
    BB106["Block 106\n0x42cb58\n0x42cb7f"]
    BB107["Block 107\n0x42cb80\n0x42cbcb"]
    BB108["Block 108\n0x42cbcc\n0x42cbdf"]
    BB109["Block 109\n0x42cbe0\n0x42cbf3"]
    BB110["Block 110\n0x42cbf4\n0x42cc23"]
    BB111["Block 111\n0x42cc24\n0x42cc2f"]
    BB112["Block 112\n0x42cc30\n0x42cc3b"]
    BB113["Block 113\n0x42cc3c\n0x42cc53"]
    BB114["Block 114\n0x42cc54\n0x42cc6f"]
    BB115["Block 115\n0x42cc70\n0x42cc73"]
    BB116["Block 116\n0x42cc74\n0x42cc7b"]
    BB117["Block 117\n0x42cc7c\n0x42cc83"]
    BB118["Block 118\n0x42cc84\n0x42cca3"]
    BB119["Block 119\n0x42cca4\n0x42cca7"]
    BB120["Block 120\n0x42cca8\n0x42ccb3"]
    BB121["Block 121\n0x42ccb4\n0x42cce7"]
    BB122["Block 122\n0x42cce8\n0x42ccf3"]
    BB123["Block 123\n0x42ccf4\n0x42ccff"]
    BB124["Block 124\n0x42cd00\n0x42cd17"]
    BB125["Block 125\n0x42cd18\n0x42cd27"]
    BB126["Block 126\n0x42cd28\n0x42cd2b"]
    BB127["Block 127\n0x42cd2c\n0x42cd33"]
    BB128["Block 128\n0x42cd34\n0x42cd3b"]
    BB129["Block 129\n0x42cd3c\n0x42cd5b"]
    BB130["Block 130\n0x42cd5c\n0x42cd5f"]
    BB131["Block 131\n0x42cd60\n0x42cd8b"]
    BB132["Block 132\n0x42cd8c\n0x42cd93"]
    BB133["Block 133\n0x42cd94\n0x42cdf7"]
    BB134["Block 134\n0x42cdf8\n0x42ce07"]
    BB135["Block 135\n0x42ce08\n0x42ce13"]
    BB136["Block 136\n0x42ce14\n0x42ce1f"]
    BB137["Block 137\n0x42ce20\n0x42ce37"]
    BB138["Block 138\n0x42ce38\n0x42ce43"]
    BB139["Block 139\n0x42ce44\n0x42ce4f"]
    BB140["Block 140\n0x42ce50\n0x42ce63"]
    BB141["Block 141\n0x42ce64\n0x42ce6f"]
    BB142["Block 142\n0x42ce70\n0x42ce7b"]
    BB143["Block 143\n0x42ce7c\n0x42ce93"]
    BB144["Block 144\n0x42ce94\n0x42ce9f"]
    BB145["Block 145\n0x42cea0\n0x42ceab"]
    BB146["Block 146\n0x42ceac\n0x42cebb"]
    BB147["Block 147\n0x42cebc\n0x42cecb"]
    BB148["Block 148\n0x42cecc\n0x42cf2f"]
    BB149["Block 149\n0x42cf30\n0x42cf53"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"COMPUTED JUMP"| BB30
    BB25 -->|"COMPUTED JUMP"| BB31
    BB25 -->|"COMPUTED JUMP"| BB32
    BB26 -->|"UNCONDITIONAL JUMP"| BB38
    BB27 -->|"UNCONDITIONAL JUMP"| BB34
    BB28 -->|"UNCONDITIONAL JUMP"| BB34
    BB29 -->|"UNCONDITIONAL JUMP"| BB34
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB49
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"COMPUTED JUMP"| BB42
    BB40 -->|"COMPUTED JUMP"| BB41
    BB40 -->|"COMPUTED JUMP"| BB46
    BB40 -->|"COMPUTED JUMP"| BB47
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"UNCONDITIONAL JUMP"| BB44
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB57
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB63
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"COMPUTED JUMP"| BB56
    BB55 -->|"COMPUTED JUMP"| BB59
    BB55 -->|"COMPUTED JUMP"| BB60
    BB55 -->|"COMPUTED JUMP"| BB61
    BB56 -->|"UNCONDITIONAL JUMP"| BB67
    BB57 -->|"UNCONDITIONAL JUMP"| BB63
    BB58 -->|"UNCONDITIONAL JUMP"| BB63
    BB59 -->|"UNCONDITIONAL JUMP"| BB63
    BB60 -->|"UNCONDITIONAL JUMP"| BB62
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB72
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB78
    BB67 -->|"CONDITIONAL JUMP"| BB74
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"COMPUTED JUMP"| BB71
    BB69 -->|"COMPUTED JUMP"| BB70
    BB69 -->|"COMPUTED JUMP"| BB75
    BB69 -->|"COMPUTED JUMP"| BB76
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB78
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB78
    BB74 -->|"UNCONDITIONAL JUMP"| BB73
    BB75 -->|"UNCONDITIONAL JUMP"| BB77
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB87
    BB80 -->|"UNCONDITIONAL JUMP"| BB119
    BB81 -->|"UNCONDITIONAL JUMP"| BB121
    BB82 -->|"UNCONDITIONAL JUMP"| BB121
    BB83 -->|"UNCONDITIONAL JUMP"| BB121
    BB84 -->|"UNCONDITIONAL JUMP"| BB130
    BB85 -->|"UNCONDITIONAL JUMP"| BB131
    BB86 -->|"UNCONDITIONAL JUMP"| BB131
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB92
    BB89 -->|"UNCONDITIONAL JUMP"| BB101
    BB90 -->|"UNCONDITIONAL JUMP"| BB102
    BB91 -->|"UNCONDITIONAL JUMP"| BB102
    BB92 -->|"CONDITIONAL JUMP"| BB99
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB99
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB100
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB89
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"COMPUTED JUMP"| BB98
    BB97 -->|"COMPUTED JUMP"| BB90
    BB97 -->|"COMPUTED JUMP"| BB102
    BB97 -->|"COMPUTED JUMP"| BB91
    BB97 -->|"COMPUTED JUMP"| BB99
    BB98 -->|"UNCONDITIONAL JUMP"| BB102
    BB99 -->|"UNCONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB105
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB108
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB108
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB92
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB88
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB117
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB117
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB118
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB80
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"COMPUTED JUMP"| BB116
    BB115 -->|"COMPUTED JUMP"| BB81
    BB115 -->|"COMPUTED JUMP"| BB82
    BB115 -->|"COMPUTED JUMP"| BB83
    BB116 -->|"UNCONDITIONAL JUMP"| BB121
    BB117 -->|"UNCONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB128
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB128
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB129
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB84
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"COMPUTED JUMP"| BB127
    BB126 -->|"COMPUTED JUMP"| BB85
    BB126 -->|"COMPUTED JUMP"| BB86
    BB126 -->|"COMPUTED JUMP"| BB128
    BB127 -->|"UNCONDITIONAL JUMP"| BB131
    BB128 -->|"UNCONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB148
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB148
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB137
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB140
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB143
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB146
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB146
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB134
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 286 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42c354 | 0x42c37f | 11 |
| 1 | 0x42c380 | 0x42c38b | 3 |
| 2 | 0x42c38c | 0x42c3af | 9 |
| 3 | 0x42c3b0 | 0x42c417 | 26 |
| 4 | 0x42c418 | 0x42c41f | 2 |
| 5 | 0x42c420 | 0x42c427 | 2 |
| 6 | 0x42c428 | 0x42c433 | 3 |
| 7 | 0x42c434 | 0x42c43b | 2 |
| 8 | 0x42c43c | 0x42c447 | 3 |
| 9 | 0x42c448 | 0x42c44f | 2 |
| 10 | 0x42c450 | 0x42c457 | 2 |
| 11 | 0x42c458 | 0x42c45f | 2 |
| 12 | 0x42c460 | 0x42c463 | 1 |
| 13 | 0x42c464 | 0x42c473 | 4 |
| 14 | 0x42c474 | 0x42c483 | 4 |
| 15 | 0x42c484 | 0x42c4b3 | 12 |
| 16 | 0x42c4b4 | 0x42c4bf | 3 |
| 17 | 0x42c4c0 | 0x42c4e3 | 9 |
| 18 | 0x42c4e4 | 0x42c52f | 19 |
| 19 | 0x42c530 | 0x42c547 | 6 |
| 20 | 0x42c548 | 0x42c567 | 8 |
| 21 | 0x42c568 | 0x42c573 | 3 |
| 22 | 0x42c574 | 0x42c57f | 3 |
| 23 | 0x42c580 | 0x42c597 | 6 |
| 24 | 0x42c598 | 0x42c5a7 | 4 |
| 25 | 0x42c5a8 | 0x42c5ab | 1 |
| 26 | 0x42c5ac | 0x42c5c7 | 7 |
| 27 | 0x42c5c8 | 0x42c5d3 | 3 |
| 28 | 0x42c5d4 | 0x42c5fb | 10 |
| 29 | 0x42c5fc | 0x42c627 | 11 |
| 30 | 0x42c628 | 0x42c637 | 4 |
| 31 | 0x42c638 | 0x42c63f | 2 |
| 32 | 0x42c640 | 0x42c643 | 1 |
| 33 | 0x42c644 | 0x42c64b | 2 |
| 34 | 0x42c64c | 0x42c673 | 10 |
| 35 | 0x42c674 | 0x42c67f | 3 |
| 36 | 0x42c680 | 0x42c68b | 3 |
| 37 | 0x42c68c | 0x42c697 | 3 |
| 38 | 0x42c698 | 0x42c6af | 6 |
| 39 | 0x42c6b0 | 0x42c6bf | 4 |
| 40 | 0x42c6c0 | 0x42c6c3 | 1 |
| 41 | 0x42c6c4 | 0x42c6c7 | 1 |
| 42 | 0x42c6c8 | 0x42c6d3 | 3 |
| 43 | 0x42c6d4 | 0x42c6f3 | 8 |
| 44 | 0x42c6f4 | 0x42c6fb | 2 |
| 45 | 0x42c6fc | 0x42c723 | 10 |
| 46 | 0x42c724 | 0x42c72b | 2 |
| 47 | 0x42c72c | 0x42c72f | 1 |
| 48 | 0x42c730 | 0x42c737 | 2 |
| 49 | 0x42c738 | 0x42c75f | 10 |
| 50 | 0x42c760 | 0x42c76b | 3 |
| 51 | 0x42c76c | 0x42c777 | 3 |
| 52 | 0x42c778 | 0x42c783 | 3 |
| 53 | 0x42c784 | 0x42c79b | 6 |
| 54 | 0x42c79c | 0x42c7ab | 4 |
| 55 | 0x42c7ac | 0x42c7af | 1 |
| 56 | 0x42c7b0 | 0x42c7cb | 7 |
| 57 | 0x42c7cc | 0x42c7f3 | 10 |
| 58 | 0x42c7f4 | 0x42c81f | 11 |
| 59 | 0x42c820 | 0x42c82f | 4 |
| 60 | 0x42c830 | 0x42c837 | 2 |
| 61 | 0x42c838 | 0x42c83b | 1 |
| 62 | 0x42c83c | 0x42c843 | 2 |
| 63 | 0x42c844 | 0x42c86b | 10 |
| 64 | 0x42c86c | 0x42c877 | 3 |
| 65 | 0x42c878 | 0x42c883 | 3 |
| 66 | 0x42c884 | 0x42c88f | 3 |
| 67 | 0x42c890 | 0x42c8a7 | 6 |
| 68 | 0x42c8a8 | 0x42c8b7 | 4 |
| 69 | 0x42c8b8 | 0x42c8bb | 1 |
| 70 | 0x42c8bc | 0x42c8bf | 1 |
| 71 | 0x42c8c0 | 0x42c8cb | 3 |
| 72 | 0x42c8cc | 0x42c8eb | 8 |
| 73 | 0x42c8ec | 0x42c8f3 | 2 |
| 74 | 0x42c8f4 | 0x42c91b | 10 |
| 75 | 0x42c91c | 0x42c923 | 2 |
| 76 | 0x42c924 | 0x42c927 | 1 |
| 77 | 0x42c928 | 0x42c92f | 2 |
| 78 | 0x42c930 | 0x42c93f | 4 |
| 79 | 0x42c940 | 0x42c94f | 4 |
| 80 | 0x42c950 | 0x42c977 | 10 |
| 81 | 0x42c978 | 0x42c983 | 3 |
| 82 | 0x42c984 | 0x42c98b | 2 |
| 83 | 0x42c98c | 0x42c993 | 2 |
| 84 | 0x42c994 | 0x42c9bb | 10 |
| 85 | 0x42c9bc | 0x42c9c7 | 3 |
| 86 | 0x42c9c8 | 0x42c9cf | 2 |
| 87 | 0x42c9d0 | 0x42ca03 | 13 |
| 88 | 0x42ca04 | 0x42ca1f | 7 |
| 89 | 0x42ca20 | 0x42ca47 | 10 |
| 90 | 0x42ca48 | 0x42ca4f | 2 |
| 91 | 0x42ca50 | 0x42ca57 | 2 |
| 92 | 0x42ca58 | 0x42ca7b | 9 |
| 93 | 0x42ca7c | 0x42ca87 | 3 |
| 94 | 0x42ca88 | 0x42ca93 | 3 |
| 95 | 0x42ca94 | 0x42caab | 6 |
| 96 | 0x42caac | 0x42cabf | 5 |
| 97 | 0x42cac0 | 0x42cac3 | 1 |
| 98 | 0x42cac4 | 0x42cacb | 2 |
| 99 | 0x42cacc | 0x42cad3 | 2 |
| 100 | 0x42cad4 | 0x42caf3 | 8 |
| 101 | 0x42caf4 | 0x42caf7 | 1 |
| 102 | 0x42caf8 | 0x42cb13 | 7 |
| 103 | 0x42cb14 | 0x42cb1f | 3 |
| 104 | 0x42cb20 | 0x42cb2b | 3 |
| 105 | 0x42cb2c | 0x42cb57 | 11 |
| 106 | 0x42cb58 | 0x42cb7f | 10 |
| 107 | 0x42cb80 | 0x42cbcb | 19 |
| 108 | 0x42cbcc | 0x42cbdf | 5 |
| 109 | 0x42cbe0 | 0x42cbf3 | 5 |
| 110 | 0x42cbf4 | 0x42cc23 | 12 |
| 111 | 0x42cc24 | 0x42cc2f | 3 |
| 112 | 0x42cc30 | 0x42cc3b | 3 |
| 113 | 0x42cc3c | 0x42cc53 | 6 |
| 114 | 0x42cc54 | 0x42cc6f | 7 |
| 115 | 0x42cc70 | 0x42cc73 | 1 |
| 116 | 0x42cc74 | 0x42cc7b | 2 |
| 117 | 0x42cc7c | 0x42cc83 | 2 |
| 118 | 0x42cc84 | 0x42cca3 | 8 |
| 119 | 0x42cca4 | 0x42cca7 | 1 |
| 120 | 0x42cca8 | 0x42ccb3 | 3 |
| 121 | 0x42ccb4 | 0x42cce7 | 13 |
| 122 | 0x42cce8 | 0x42ccf3 | 3 |
| 123 | 0x42ccf4 | 0x42ccff | 3 |
| 124 | 0x42cd00 | 0x42cd17 | 6 |
| 125 | 0x42cd18 | 0x42cd27 | 4 |
| 126 | 0x42cd28 | 0x42cd2b | 1 |
| 127 | 0x42cd2c | 0x42cd33 | 2 |
| 128 | 0x42cd34 | 0x42cd3b | 2 |
| 129 | 0x42cd3c | 0x42cd5b | 8 |
| 130 | 0x42cd5c | 0x42cd5f | 1 |
| 131 | 0x42cd60 | 0x42cd8b | 11 |
| 132 | 0x42cd8c | 0x42cd93 | 2 |
| 133 | 0x42cd94 | 0x42cdf7 | 25 |
| 134 | 0x42cdf8 | 0x42ce07 | 4 |
| 135 | 0x42ce08 | 0x42ce13 | 3 |
| 136 | 0x42ce14 | 0x42ce1f | 3 |
| 137 | 0x42ce20 | 0x42ce37 | 6 |
| 138 | 0x42ce38 | 0x42ce43 | 3 |
| 139 | 0x42ce44 | 0x42ce4f | 3 |
| 140 | 0x42ce50 | 0x42ce63 | 5 |
| 141 | 0x42ce64 | 0x42ce6f | 3 |
| 142 | 0x42ce70 | 0x42ce7b | 3 |
| 143 | 0x42ce7c | 0x42ce93 | 6 |
| 144 | 0x42ce94 | 0x42ce9f | 3 |
| 145 | 0x42cea0 | 0x42ceab | 3 |
| 146 | 0x42ceac | 0x42cebb | 4 |
| 147 | 0x42cebc | 0x42cecb | 4 |
| 148 | 0x42cecc | 0x42cf2f | 25 |
| 149 | 0x42cf30 | 0x42cf53 | 9 |
| 150 | 0x42cf54 | 0x42cf7b | 10 |
| 151 | 0x42cf7c | 0x42cf83 | 2 |
| 152 | 0x42cf84 | 0x42cf8b | 2 |
| 153 | 0x42cf8c | 0x42cfa7 | 7 |
| 154 | 0x42cfa8 | 0x42cfb3 | 3 |
| 155 | 0x42cfb4 | 0x42cfbf | 3 |
| 156 | 0x42cfc0 | 0x42cfd7 | 6 |
| 157 | 0x42cfd8 | 0x42cfeb | 5 |
| 158 | 0x42cfec | 0x42cfef | 1 |
| 159 | 0x42cff0 | 0x42cff7 | 2 |
| 160 | 0x42cff8 | 0x42cfff | 2 |
| 161 | 0x42d000 | 0x42d01f | 8 |
| 162 | 0x42d020 | 0x42d023 | 1 |
| 163 | 0x42d024 | 0x42d033 | 4 |
| 164 | 0x42d034 | 0x42d03b | 2 |
| 165 | 0x42d03c | 0x42d04b | 4 |
| 166 | 0x42d04c | 0x42d05f | 5 |
| 167 | 0x42d060 | 0x42d07b | 7 |
| 168 | 0x42d07c | 0x42d08f | 5 |
| 169 | 0x42d090 | 0x42d0b7 | 10 |
| 170 | 0x42d0b8 | 0x42d0c3 | 3 |
| 171 | 0x42d0c4 | 0x42d0cf | 3 |
| 172 | 0x42d0d0 | 0x42d187 | 46 |
| 173 | 0x42d188 | 0x42d31b | 101 |
| 174 | 0x42d31c | 0x42d323 | 2 |
| 175 | 0x42d324 | 0x42d32b | 2 |
| 176 | 0x42d32c | 0x42d337 | 3 |
| 177 | 0x42d338 | 0x42d343 | 3 |
| 178 | 0x42d344 | 0x42d34f | 3 |
| 179 | 0x42d350 | 0x42d367 | 6 |
| 180 | 0x42d368 | 0x42d377 | 4 |
| 181 | 0x42d378 | 0x42d383 | 3 |
| 182 | 0x42d384 | 0x42d39b | 6 |
| 183 | 0x42d39c | 0x42d3a7 | 3 |
| 184 | 0x42d3a8 | 0x42d3b3 | 3 |
| 185 | 0x42d3b4 | 0x42d3cb | 6 |
| 186 | 0x42d3cc | 0x42d3db | 4 |
| 187 | 0x42d3dc | 0x42d3e7 | 3 |
| 188 | 0x42d3e8 | 0x42d3ff | 6 |
| 189 | 0x42d400 | 0x42d40b | 3 |
| 190 | 0x42d40c | 0x42d41f | 5 |
| 191 | 0x42d420 | 0x42d423 | 1 |
| 192 | 0x42d424 | 0x42d49f | 31 |
| 193 | 0x42d4a0 | 0x42d4a7 | 2 |
| 194 | 0x42d4a8 | 0x42d583 | 55 |
| 195 | 0x42d584 | 0x42d5a3 | 8 |
| 196 | 0x42d5a4 | 0x42d5af | 3 |
| 197 | 0x42d5b0 | 0x42d5b7 | 2 |
| 198 | 0x42d5b8 | 0x42d5bf | 2 |
| 199 | 0x42d5c0 | 0x42d5c7 | 2 |
| 200 | 0x42d5c8 | 0x42d5cf | 2 |
| 201 | 0x42d5d0 | 0x42d5d7 | 2 |
| 202 | 0x42d5d8 | 0x42d5df | 2 |
| 203 | 0x42d5e0 | 0x42d5e7 | 2 |
| 204 | 0x42d5e8 | 0x42d5ef | 2 |
| 205 | 0x42d5f0 | 0x42d5f7 | 2 |
| 206 | 0x42d5f8 | 0x42d5ff | 2 |
| 207 | 0x42d600 | 0x42d607 | 2 |
| 208 | 0x42d608 | 0x42d60f | 2 |
| 209 | 0x42d610 | 0x42d617 | 2 |
| 210 | 0x42d618 | 0x42d62b | 5 |
| 211 | 0x42d62c | 0x42d63f | 5 |
| 212 | 0x42d640 | 0x42d653 | 5 |
| 213 | 0x42d654 | 0x42d667 | 5 |
| 214 | 0x42d668 | 0x42d67b | 5 |
| 215 | 0x42d67c | 0x42d68f | 5 |
| 216 | 0x42d690 | 0x42d69f | 4 |
| 217 | 0x42d6a0 | 0x42d6bb | 7 |
| 218 | 0x42d6bc | 0x42d6cb | 4 |
| 219 | 0x42d6cc | 0x42d6d3 | 2 |
| 220 | 0x42d6d4 | 0x42d6df | 3 |
| 221 | 0x42d6e0 | 0x42d6eb | 3 |
| 222 | 0x42d6ec | 0x42d6f3 | 2 |
| 223 | 0x42d6f4 | 0x42d6fb | 2 |
| 224 | 0x42d6fc | 0x42d707 | 3 |
| 225 | 0x42d708 | 0x42d713 | 3 |
| 226 | 0x42d714 | 0x42d71b | 2 |
| 227 | 0x42d71c | 0x42d723 | 2 |
| 228 | 0x42d724 | 0x42d72f | 3 |
| 229 | 0x42d730 | 0x42d73b | 3 |
| 230 | 0x42d73c | 0x42d743 | 2 |
| 231 | 0x42d744 | 0x42d74b | 2 |
| 232 | 0x42d74c | 0x42d75b | 4 |
| 233 | 0x42d75c | 0x42d76f | 5 |
| 234 | 0x42d770 | 0x42d783 | 5 |
| 235 | 0x42d784 | 0x42d793 | 4 |
| 236 | 0x42d794 | 0x42d7a7 | 5 |
| 237 | 0x42d7a8 | 0x42d7b7 | 4 |
| 238 | 0x42d7b8 | 0x42d7c7 | 4 |
| 239 | 0x42d7c8 | 0x42d7e3 | 7 |
| 240 | 0x42d7e4 | 0x42d7f3 | 4 |
| 241 | 0x42d7f4 | 0x42d7fb | 2 |
| 242 | 0x42d7fc | 0x42d807 | 3 |
| 243 | 0x42d808 | 0x42d813 | 3 |
| 244 | 0x42d814 | 0x42d81b | 2 |
| 245 | 0x42d81c | 0x42d823 | 2 |
| 246 | 0x42d824 | 0x42d82f | 3 |
| 247 | 0x42d830 | 0x42d83b | 3 |
| 248 | 0x42d83c | 0x42d843 | 2 |
| 249 | 0x42d844 | 0x42d84b | 2 |
| 250 | 0x42d84c | 0x42d857 | 3 |
| 251 | 0x42d858 | 0x42d863 | 3 |
| 252 | 0x42d864 | 0x42d86b | 2 |
| 253 | 0x42d86c | 0x42d873 | 2 |
| 254 | 0x42d874 | 0x42d883 | 4 |
| 255 | 0x42d884 | 0x42d897 | 5 |
| 256 | 0x42d898 | 0x42d8ab | 5 |
| 257 | 0x42d8ac | 0x42d8bb | 4 |
| 258 | 0x42d8bc | 0x42d8cf | 5 |
| 259 | 0x42d8d0 | 0x42d8df | 4 |
| 260 | 0x42d8e0 | 0x42d8ef | 4 |
| 261 | 0x42d8f0 | 0x42d90b | 7 |
| 262 | 0x42d90c | 0x42d91b | 4 |
| 263 | 0x42d91c | 0x42d923 | 2 |
| 264 | 0x42d924 | 0x42d92f | 3 |
| 265 | 0x42d930 | 0x42d93b | 3 |
| 266 | 0x42d93c | 0x42d943 | 2 |
| 267 | 0x42d944 | 0x42d94b | 2 |
| 268 | 0x42d94c | 0x42d957 | 3 |
| 269 | 0x42d958 | 0x42d963 | 3 |
| 270 | 0x42d964 | 0x42d96b | 2 |
| 271 | 0x42d96c | 0x42d973 | 2 |
| 272 | 0x42d974 | 0x42d97f | 3 |
| 273 | 0x42d980 | 0x42d98b | 3 |
| 274 | 0x42d98c | 0x42d993 | 2 |
| 275 | 0x42d994 | 0x42d99b | 2 |
| 276 | 0x42d99c | 0x42d9ab | 4 |
| 277 | 0x42d9ac | 0x42d9bf | 5 |
| 278 | 0x42d9c0 | 0x42d9d3 | 5 |
| 279 | 0x42d9d4 | 0x42d9e3 | 4 |
| 280 | 0x42d9e4 | 0x42d9f7 | 5 |
| 281 | 0x42d9f8 | 0x42da07 | 4 |
| 282 | 0x42da08 | 0x42da17 | 4 |
| 283 | 0x42da18 | 0x42da33 | 7 |
| 284 | 0x42da34 | 0x42da3f | 3 |
| 285 | 0x42da40 | 0x42da77 | 14 |
| 286 | 0x42da78 | 0x42da7f | 2 |
| 287 | 0x42da80 | 0x42daa7 | 10 |
| 288 | 0x42daa8 | 0x42dab7 | 4 |
| 289 | 0x42dab8 | 0x42dacb | 5 |
| 290 | 0x42dacc | 0x42dad3 | 2 |
| 291 | 0x42dad4 | 0x42dadb | 2 |
| 292 | 0x42dadc | 0x42db07 | 11 |
| 293 | 0x42db08 | 0x42db17 | 4 |
| 294 | 0x42db18 | 0x42db2b | 5 |
| 295 | 0x42db2c | 0x42db33 | 2 |
| 296 | 0x42db34 | 0x42db3b | 2 |
| 297 | 0x42db3c | 0x42db63 | 10 |
| 298 | 0x42db64 | 0x42db73 | 4 |
| 299 | 0x42db74 | 0x42db87 | 5 |
| 300 | 0x42db88 | 0x42db8f | 2 |
| 301 | 0x42db90 | 0x42db97 | 2 |
| 302 | 0x42db98 | 0x42dbbf | 10 |
| 303 | 0x42dbc0 | 0x42dbcf | 4 |
| 304 | 0x42dbd0 | 0x42dbe7 | 6 |
| 305 | 0x42dbe8 | 0x42dbeb | 1 |
| 306 | 0x42dbec | 0x42dbf7 | 3 |
| 307 | 0x42dbf8 | 0x42dbfb | 1 |
| 308 | 0x42dbfc | 0x42dc07 | 3 |
| 309 | 0x42dc08 | 0x42dc57 | 20 |
| 310 | 0x42dc58 | 0x42dc67 | 4 |
| 311 | 0x42dc68 | 0x42dcab | 17 |
| 312 | 0x42dcac | 0x42dcb3 | 2 |
| 313 | 0x42dcb4 | 0x42dcbf | 3 |
| 314 | 0x42dcc0 | 0x42dcd7 | 6 |
| 315 | 0x42dcd8 | 0x42dcdf | 2 |
| 316 | 0x42dce0 | 0x42dcef | 4 |
| 317 | 0x42dcf0 | 0x42dcff | 4 |
| 318 | 0x42dd00 | 0x42dd03 | 1 |
| 319 | 0x42dd04 | 0x42dd0b | 2 |
| 320 | 0x42dd0c | 0x42dd23 | 6 |
| 321 | 0x42dd24 | 0x42dd2f | 3 |
| 322 | 0x42dd30 | 0x42dda3 | 29 |
| 323 | 0x42dda4 | 0x42ddab | 2 |
| 324 | 0x42ddac | 0x42ddef | 17 |
| 325 | 0x42ddf0 | 0x42de03 | 5 |
| 326 | 0x42de04 | 0x42de1f | 7 |
| 327 | 0x42de20 | 0x42de27 | 2 |
| 328 | 0x42de28 | 0x42de37 | 4 |
| 329 | 0x42de38 | 0x42de57 | 8 |
| 330 | 0x42de58 | 0x42de63 | 3 |
| 331 | 0x42de64 | 0x42de6f | 3 |
| 332 | 0x42de70 | 0x42de87 | 6 |
| 333 | 0x42de88 | 0x42de97 | 4 |
| 334 | 0x42de98 | 0x42de9b | 1 |
| 335 | 0x42de9c | 0x42dea7 | 3 |
| 336 | 0x42dea8 | 0x42deb3 | 3 |
| 337 | 0x42deb4 | 0x42ded3 | 8 |
| 338 | 0x42ded4 | 0x42ded7 | 1 |
| 339 | 0x42ded8 | 0x42df07 | 12 |
| 340 | 0x42df08 | 0x42df13 | 3 |
| 341 | 0x42df14 | 0x42df1f | 3 |
| 342 | 0x42df20 | 0x42df37 | 6 |
| 343 | 0x42df38 | 0x42df47 | 4 |
| 344 | 0x42df48 | 0x42df4b | 1 |
| 345 | 0x42df4c | 0x42df57 | 3 |
| 346 | 0x42df58 | 0x42df63 | 3 |
| 347 | 0x42df64 | 0x42df83 | 8 |
| 348 | 0x42df84 | 0x42df8b | 2 |
| 349 | 0x42df8c | 0x42dfb3 | 10 |
| 350 | 0x42dfb4 | 0x42dfc3 | 4 |
| 351 | 0x42dfc4 | 0x42dfcf | 3 |
| 352 | 0x42dfd0 | 0x42dfdf | 4 |
| 353 | 0x42dfe0 | 0x42e007 | 10 |
| 354 | 0x42e008 | 0x42e017 | 4 |
| 355 | 0x42e018 | 0x42e01f | 2 |
| 356 | 0x42e020 | 0x42e027 | 2 |
| 357 | 0x42e028 | 0x42e02f | 2 |
| 358 | 0x42e030 | 0x42e06b | 15 |
| 359 | 0x42e06c | 0x42e077 | 3 |
| 360 | 0x42e078 | 0x42e083 | 3 |
| 361 | 0x42e084 | 0x42e09b | 6 |
| 362 | 0x42e09c | 0x42e0af | 5 |
| 363 | 0x42e0b0 | 0x42e0b3 | 1 |
| 364 | 0x42e0b4 | 0x42e0c3 | 4 |
| 365 | 0x42e0c4 | 0x42e0cf | 3 |
| 366 | 0x42e0d0 | 0x42e0f3 | 9 |
| 367 | 0x42e0f4 | 0x42e0ff | 3 |
| 368 | 0x42e100 | 0x42e12b | 11 |
| 369 | 0x42e12c | 0x42e13b | 4 |
| 370 | 0x42e13c | 0x42e147 | 3 |
| 371 | 0x42e148 | 0x42e153 | 3 |
| 372 | 0x42e154 | 0x42e15b | 2 |
| 373 | 0x42e15c | 0x42e15f | 1 |
| 374 | 0x42e160 | 0x42e19b | 15 |
| 375 | 0x42e19c | 0x42e1a7 | 3 |
| 376 | 0x42e1a8 | 0x42e1b7 | 4 |
| 377 | 0x42e1b8 | 0x42e1cf | 6 |
| 378 | 0x42e1d0 | 0x42e1df | 4 |
| 379 | 0x42e1e0 | 0x42e1e3 | 1 |
| 380 | 0x42e1e4 | 0x42e1ef | 3 |
| 381 | 0x42e1f0 | 0x42e1fb | 3 |
| 382 | 0x42e1fc | 0x42e21b | 8 |
| 383 | 0x42e21c | 0x42e223 | 2 |
| 384 | 0x42e224 | 0x42e24b | 10 |
| 385 | 0x42e24c | 0x42e25f | 5 |
| 386 | 0x42e260 | 0x42e26f | 4 |
| 387 | 0x42e270 | 0x42e27f | 4 |
| 388 | 0x42e280 | 0x42e287 | 2 |
| 389 | 0x42e288 | 0x42e28b | 1 |
| 390 | 0x42e28c | 0x42e2cf | 17 |
| 391 | 0x42e2d0 | 0x42e2db | 3 |
| 392 | 0x42e2dc | 0x42e2e7 | 3 |
| 393 | 0x42e2e8 | 0x42e2ff | 6 |
| 394 | 0x42e300 | 0x42e30f | 4 |
| 395 | 0x42e310 | 0x42e313 | 1 |
| 396 | 0x42e314 | 0x42e31f | 3 |
| 397 | 0x42e320 | 0x42e32b | 3 |
| 398 | 0x42e32c | 0x42e34b | 8 |
| 399 | 0x42e34c | 0x42e353 | 2 |
| 400 | 0x42e354 | 0x42e37b | 10 |
| 401 | 0x42e37c | 0x42e383 | 2 |
| 402 | 0x42e384 | 0x42e38f | 3 |
| 403 | 0x42e390 | 0x42e397 | 2 |
| 404 | 0x42e398 | 0x42e3bb | 9 |
| 405 | 0x42e3bc | 0x42e3db | 8 |
| 406 | 0x42e3dc | 0x42e3e7 | 3 |
| 407 | 0x42e3e8 | 0x42e3fb | 5 |
| 408 | 0x42e3fc | 0x42e41b | 8 |
| 409 | 0x42e41c | 0x42e427 | 3 |
| 410 | 0x42e428 | 0x42e433 | 3 |
| 411 | 0x42e434 | 0x42e447 | 5 |
| 412 | 0x42e448 | 0x42e463 | 7 |
| 413 | 0x42e464 | 0x42e47b | 6 |
| 414 | 0x42e47c | 0x42e48b | 4 |
| 415 | 0x42e48c | 0x42e48f | 1 |
| 416 | 0x42e490 | 0x42e49b | 3 |
| 417 | 0x42e49c | 0x42e4af | 5 |
| 418 | 0x42e4b0 | 0x42e4db | 11 |
| 419 | 0x42e4dc | 0x42e4e3 | 2 |
| 420 | 0x42e4e4 | 0x42e4f7 | 5 |
| 421 | 0x42e4f8 | 0x42e507 | 4 |
| 422 | 0x42e508 | 0x42e517 | 4 |
| 423 | 0x42e518 | 0x42e527 | 4 |
| 424 | 0x42e528 | 0x42e533 | 3 |
| 425 | 0x42e534 | 0x42e54b | 6 |
| 426 | 0x42e54c | 0x42e577 | 11 |
| 427 | 0x42e578 | 0x42e5ef | 30 |
| 428 | 0x42e5f0 | 0x42e5f3 | 1 |
| 429 | 0x42e5f4 | 0x42e61b | 10 |
| 430 | 0x42e61c | 0x42e63b | 8 |
| 431 | 0x42e63c | 0x42e643 | 2 |
| 432 | 0x42e644 | 0x42e64b | 2 |
| 433 | 0x42e64c | 0x42e653 | 2 |
| 434 | 0x42e654 | 0x42e657 | 1 |
| 435 | 0x42e658 | 0x42e677 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 15 | 16 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 22 | 26 |
| 22 | 27 |
| 17 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 30 | 32 |
| 22 | 33 |
| 17 | 34 |
| 34 | 35 |
| 17 | 36 |
| 34 | 37 |
| 34 | 38 |
| 34 | 39 |
| 34 | 40 |
| 34 | 41 |
| 17 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 44 | 46 |
| 43 | 47 |
| 47 | 48 |
| 47 | 49 |
| 47 | 50 |
| 47 | 51 |
| 47 | 52 |
| 42 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 55 | 57 |
| 47 | 58 |
| 42 | 59 |
| 59 | 60 |
| 42 | 61 |
| 59 | 62 |
| 59 | 63 |
| 59 | 64 |
| 59 | 65 |
| 59 | 66 |
| 42 | 67 |
| 67 | 68 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 73 | 77 |
| 71 | 78 |
| 75 | 79 |
| 75 | 80 |
| 75 | 81 |
| 71 | 82 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 87 | 88 |
| 87 | 89 |
| 84 | 96 |
| 83 | 97 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 101 | 103 |
| 103 | 104 |
| 103 | 105 |
| 105 | 106 |
| 103 | 107 |
| 105 | 108 |
| 105 | 109 |
| 105 | 110 |
| 105 | 111 |
| 100 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 116 | 117 |
| 114 | 118 |
| 112 | 119 |
| 116 | 120 |
| 116 | 121 |
| 116 | 122 |
| 112 | 123 |
| 123 | 124 |
| 123 | 125 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 131 | 135 |
| 129 | 136 |
| 133 | 137 |
| 133 | 138 |
| 133 | 139 |
| 129 | 140 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |
| 140 | 144 |
| 140 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 124 | 149 |
| 150 | 151 |
| 151 | 152 |
| 155 | 156 |
| 156 | 157 |
| 160 | 161 |
| 161 | 162 |
| 165 | 166 |
| 166 | 167 |
| 170 | 171 |
| 173 | 174 |
| 175 | 176 |
| 176 | 177 |
| 176 | 178 |
| 234 | 235 |
| 235 | 236 |
| 235 | 237 |
| 238 | 239 |
| 239 | 240 |
| 242 | 243 |
| 244 | 245 |
| 245 | 246 |
| 248 | 249 |
| 250 | 251 |
| 251 | 252 |
| 254 | 255 |
| 256 | 257 |
| 257 | 258 |
| 260 | 261 |
| 262 | 263 |
| 263 | 264 |
| 264 | 266 |
| 268 | 269 |
| 268 | 270 |
| 270 | 271 |
| 271 | 272 |
| 270 | 273 |
| 273 | 274 |
| 274 | 275 |
| 273 | 276 |
| 276 | 277 |
| 277 | 278 |
| 276 | 279 |
| 279 | 280 |
| 280 | 281 |
| 279 | 282 |
| 282 | 283 |
| 283 | 284 |
| 282 | 285 |
| 285 | 286 |
| 286 | 287 |
| 269 | 288 |
| 268 | 289 |
| 292 | 293 |
| 292 | 294 |
| 294 | 295 |
| 295 | 296 |
| 294 | 297 |
| 297 | 298 |
| 298 | 299 |
| 297 | 300 |
| 300 | 301 |
| 301 | 302 |
| 300 | 303 |
| 303 | 304 |
| 304 | 305 |
| 303 | 306 |
| 306 | 307 |
| 307 | 308 |
| 306 | 309 |
| 309 | 310 |
| 310 | 311 |
| 293 | 312 |
| 292 | 313 |
| 316 | 317 |
| 316 | 318 |
| 318 | 319 |
| 319 | 320 |
| 318 | 321 |
| 321 | 322 |
| 322 | 323 |
| 321 | 324 |
| 324 | 325 |
| 325 | 326 |
| 324 | 327 |
| 327 | 328 |
| 328 | 329 |
| 327 | 330 |
| 330 | 331 |
| 331 | 332 |
| 330 | 333 |
| 333 | 334 |
| 334 | 335 |
| 317 | 336 |
| 316 | 337 |
| 340 | 341 |
| 340 | 342 |
| 342 | 343 |
| 343 | 344 |
| 342 | 345 |
| 345 | 346 |
| 346 | 347 |
| 345 | 348 |
| 348 | 349 |
| 349 | 350 |
| 348 | 351 |
| 351 | 352 |
| 352 | 353 |
| 351 | 354 |
| 354 | 355 |
| 355 | 356 |
| 354 | 357 |
| 357 | 358 |
| 358 | 359 |
| 341 | 360 |
| 340 | 361 |
| 364 | 365 |
| 365 | 366 |
| 365 | 367 |
| 367 | 368 |
| 368 | 369 |
| 368 | 370 |
| 370 | 371 |
| 370 | 372 |
| 368 | 373 |
| 373 | 374 |
| 373 | 375 |
| 375 | 376 |
| 375 | 377 |
| 373 | 378 |
| 378 | 379 |
| 378 | 380 |
| 380 | 381 |
| 380 | 382 |
| 378 | 383 |
| 383 | 384 |
| 383 | 385 |
| 385 | 386 |
| 385 | 387 |
| 383 | 388 |
| 388 | 389 |
| 175 | 390 |
| 390 | 391 |
| 394 | 395 |
| 395 | 396 |
| 396 | 397 |
| 394 | 398 |
| 395 | 399 |
| 399 | 400 |
| 400 | 401 |
| 399 | 402 |
| 399 | 403 |

---

[Next part →](NVCompressToDXT_0x42c354_3.md)