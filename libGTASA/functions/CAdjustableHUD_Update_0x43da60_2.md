_Part 2 of 2_ | [Previous part](CAdjustableHUD_Update_0x43da60.md)

---

| 4303 | `0x43f1fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (register, 0x5060, 4)` | Store value to memory address |
| 4304 | `0x43f1fc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x43f1fc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x43f1fc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x43f1fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x43f1fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x43f200` | **BRANCH** | `` | `(ram, 0x43f40c, 1)` | Unconditional jump to target address |
| 4310 | `0x43f20c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4311 | `0x43f210` | **PTRSUB** | `(unique, 0x100020ce, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4312 | `0x43f210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100020ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4313 | `0x43f218` | **COPY** | `(unique, 0x10005f09, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 4314 | `0x43f21c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100020e6, 8)` | Load value from memory address |
| 4315 | `0x43f21c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10005f09, 4), (unique, 0x10005f0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x43f21c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x43f21c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x43f21c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x43f21c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x43f21c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x43f21c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x43f21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4323 | `0x43f21c` | **PTRSUB** | `(unique, 0x100020e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4324 | `0x43f220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100020f6, 8)` | Load value from memory address |
| 4325 | `0x43f220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 4326 | `0x43f220` | **PTRSUB** | `(unique, 0x100020f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4327 | `0x43f224` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4328 | `0x43f224` | **PTRSUB** | `(unique, 0x100020fe, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4329 | `0x43f224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4330 | `0x43f228` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4331 | `0x43f228` | **PTRSUB** | `(unique, 0x1000210e, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 4332 | `0x43f228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000210e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4333 | `0x43f22c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4334 | `0x43f230` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 4335 | `0x43f234` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 4336 | `0x43f238` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 4337 | `0x43f23c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4338 | `0x43f240` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4339 | `0x43f240` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4340 | `0x43f248` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4341 | `0x43f248` | **CBRANCH** | `` | `(ram, 0x43f264, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4342 | `0x43f24c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 4343 | `0x43f254` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 4344 | `0x43f258` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4345 | `0x43f25c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4346 | `0x43f260` | **BRANCH** | `` | `(ram, 0x43f268, 1)` | Unconditional jump to target address |
| 4347 | `0x43f264` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4348 | `0x43f268` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x43f268` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x43f26c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 4351 | `0x43f270` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4352 | `0x43f278` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0xbd89374c, 4)` | Floating-point multiplication |
| 4353 | `0x43f278` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4354 | `0x43f280` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 4355 | `0x43f280` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4356 | `0x43f284` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4357 | `0x43f288` | **CALLOTHER** | `(register, 0x5160, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4358 | `0x43f290` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 4359 | `0x43f294` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 4360 | `0x43f29c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 4361 | `0x43f2a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4362 | `0x43f2a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4363 | `0x43f2a4` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4364 | `0x43f2a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 4365 | `0x43f2ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4366 | `0x43f2ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4367 | `0x43f2b0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4368 | `0x43f2b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4369 | `0x43f2c0` | **PTRSUB** | `(unique, 0x1000211e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 4370 | `0x43f2c0` | **INT_ADD** | `(unique, 0x10006109, 8)` | `(unique, 0x10006101, 8), (const, 0x4, 8)` | Integer addition |
| 4371 | `0x43f2c0` | **CAST** | `(unique, 0x10006101, 8)` | `(unique, 0x1000211e, 8)` | Type cast without changing bit representation |
| 4372 | `0x43f2c0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10006109, 8)` | Type cast without changing bit representation |
| 4373 | `0x43f2c4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 4374 | `0x43f2c8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 4375 | `0x43f2cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4376 | `0x43f2d0` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4377 | `0x43f2d4` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4378 | `0x43f2d8` | **CALLOTHER** | `(unique, 0x10006111, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4379 | `0x43f2d8` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x10006111, 4)` | Type cast without changing bit representation |
| 4380 | `0x43f2dc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4381 | `0x43f2e0` | **CALL** | `` | `(ram, 0x31a250, 8), (const, 0x70, 4), (register, 0x4008, 8), (unique,...` | Direct function call |
| 4382 | `0x43f2e0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x43f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x43f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x43f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x43f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x43f2e0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x43f2e0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x43f2e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x43f2e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x43f2e0` | **CAST** | `(unique, 0x10006115, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 4392 | `0x43f2e4` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 4393 | `0x43f2e4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x43f2e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x43f2e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x43f2e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x43f2e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x43f2e4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x43f2e4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x43f2e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x43f2e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x43f2e8` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 4403 | `0x43f2e8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x43f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x43f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x43f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x43f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x43f2e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x43f2e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x43f2e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x43f2e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x43f2ec` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 4413 | `0x43f2ec` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x43f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x43f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x43f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x43f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x43f2ec` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x43f2ec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x43f2ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x43f2ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x43f2f0` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 4423 | `0x43f2f0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x43f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x43f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x43f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x43f2f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x43f2f0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x43f2f0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x43f2f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x43f2f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x43f2f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4433 | `0x43f2f4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4434 | `0x43f2f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4435 | `0x43f300` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4436 | `0x43f304` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000611d, 4)` | Sign-extend integer to a larger bit-width |
| 4437 | `0x43f304` | **CAST** | `(unique, 0x1000611d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4438 | `0x43f308` | **INT_SEXT** | `(unique, 0x1000216e, 8)` | `(unique, 0x10006121, 4)` | Sign-extend integer to a larger bit-width |
| 4439 | `0x43f308` | **INT_SEXT** | `(unique, 0x10002176, 8)` | `(unique, 0x10006125, 4)` | Sign-extend integer to a larger bit-width |
| 4440 | `0x43f308` | **CAST** | `(unique, 0x10006121, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4441 | `0x43f308` | **CAST** | `(unique, 0x10006125, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4442 | `0x43f30c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 4443 | `0x43f30c` | **PTRSUB** | `(unique, 0x10002186, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4444 | `0x43f30c` | **PTRADD** | `(unique, 0x10003015, 8)` | `(unique, 0x10002186, 8), (unique, 0x1000216e, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4445 | `0x43f30c` | **PTRSUB** | `(unique, 0x1000301d, 8)` | `(unique, 0x10003015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4446 | `0x43f30c` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x1000301d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4447 | `0x43f328` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000373e, 8)` | Load value from memory address |
| 4448 | `0x43f328` | **PTRSUB** | `(unique, 0x1000219e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x43f328` | **PTRADD** | `(unique, 0x1000302d, 8)` | `(unique, 0x1000219e, 8), (unique, 0x10002176, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4450 | `0x43f328` | **PTRSUB** | `(register, 0x4060, 8)` | `(unique, 0x1000302d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4451 | `0x43f328` | **PTRSUB** | `(unique, 0x1000373e, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4452 | `0x43f334` | **CALLOTHER** | `(unique, 0x10006129, 4)` | `(const, 0xa9, 4), (register, 0x51e0, 4), (register, 0x5160, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4453 | `0x43f334` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10006129, 4)` | Type cast without changing bit representation |
| 4454 | `0x43f338` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4455 | `0x43f33c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 4456 | `0x43f340` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4457 | `0x43f348` | **COPY** | `(unique, 0x10005dad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4458 | `0x43f348` | **COPY** | `(unique, 0x10005ef1, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 4459 | `0x43f34c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f6b, 8), (register, 0x4068, 8)` | Integer inequality comparison (!=) |
| 4460 | `0x43f34c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x43f34c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10005dad, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x43f34c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10005ef1, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x43f34c` | **INT_2COMP** | `(unique, 0x10000f6b, 8)` | `(register, 0x4048, 8)` | Two's complement negation (unary minus) |
| 4464 | `0x43f350` | **CBRANCH** | `` | `(ram, 0x43f3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4465 | `0x43f350` | **COPY** | `(unique, 0x10005ef5, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4466 | `0x43f354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100021b6, 8)` | Load value from memory address |
| 4467 | `0x43f354` | **PTRADD** | `(unique, 0x100021ae, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4468 | `0x43f354` | **INT_ADD** | `(unique, 0x10006135, 8)` | `(unique, 0x1000612d, 8), (const, 0x5, 8)` | Integer addition |
| 4469 | `0x43f354` | **CAST** | `(unique, 0x1000612d, 8)` | `(unique, 0x100021ae, 8)` | Type cast without changing bit representation |
| 4470 | `0x43f354` | **CAST** | `(unique, 0x100021b6, 8)` | `(unique, 0x10006135, 8)` | Type cast without changing bit representation |
| 4471 | `0x43f358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4472 | `0x43f358` | **CBRANCH** | `` | `(ram, 0x43f3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4473 | `0x43f358` | **COPY** | `(unique, 0x10005ef9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4474 | `0x43f35c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100021c6, 8)` | Load value from memory address |
| 4475 | `0x43f35c` | **PTRSUB** | `(unique, 0x100021c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x43f360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000613d, 8)` | Load value from memory address |
| 4477 | `0x43f360` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4478 | `0x43f360` | **CAST** | `(unique, 0x1000613d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4479 | `0x43f364` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 4480 | `0x43f368` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4481 | `0x43f368` | **CBRANCH** | `` | `(ram, 0x43f3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4482 | `0x43f368` | **COPY** | `(unique, 0x10005efd, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4483 | `0x43f36c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100021d6, 8)` | Load value from memory address |
| 4484 | `0x43f36c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4485 | `0x43f36c` | **PTRSUB** | `(unique, 0x100021d6, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4486 | `0x43f36c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4487 | `0x43f370` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4488 | `0x43f370` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4489 | `0x43f370` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4490 | `0x43f370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4491 | `0x43f374` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4492 | `0x43f378` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 4493 | `0x43f37c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4494 | `0x43f37c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4495 | `0x43f380` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4496 | `0x43f384` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4497 | `0x43f384` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 4498 | `0x43f388` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 4499 | `0x43f38c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 4500 | `0x43f390` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4501 | `0x43f390` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4502 | `0x43f394` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 4503 | `0x43f398` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4504 | `0x43f398` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4505 | `0x43f39c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 4506 | `0x43f3a0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4507 | `0x43f3a0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4508 | `0x43f3a0` | **CBRANCH** | `` | `(ram, 0x43f3a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4509 | `0x43f3a0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4510 | `0x43f3a0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4511 | `0x43f3a0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5080, 4)` | Test whether floating-point value is NaN |
| 4512 | `0x43f3a0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 4513 | `0x43f3a0` | **CBRANCH** | `` | `(ram, 0x43f3a4, 1), (unique, 0x10001371, 1)` | Conditional branch based on boolean condition |
| 4514 | `0x43f3a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 4515 | `0x43f3a0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4516 | `0x43f3a0` | **BOOL_AND** | `(unique, 0x10001371, 1)` | `(unique, 0x10001372, 1), (unique, 0x10001373, 1)` | Boolean AND |
| 4517 | `0x43f3a0` | **BOOL_NEGATE** | `(unique, 0x10001372, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 4518 | `0x43f3a0` | **BOOL_NEGATE** | `(unique, 0x10001373, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 4519 | `0x43f3a4` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 4520 | `0x43f3a4` | **CBRANCH** | `` | `(ram, 0x43f3a8, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 4521 | `0x43f3a4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x43f3a4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x43f3a4` | **COPY** | `(unique, 0x10005f01, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4524 | `0x43f3a4` | **COPY** | `(unique, 0x10005f05, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 4525 | `0x43f3a8` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 4526 | `0x43f3a8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10005ef5, 4), (unique, 0x10005ef9, 4), (unique, 0x10005efd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x43f3ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffffffffffffffed, 8)` | Integer inequality comparison (!=) |
| 4528 | `0x43f3b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4529 | `0x43f3b4` | **CBRANCH** | `` | `(ram, 0x43f34c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4530 | `0x43f3b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x497423fe, 4)` | Floating-point equality comparison |
| 4531 | `0x43f3bc` | **CBRANCH** | `` | `(ram, 0x43f3e8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4532 | `0x43f3c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 4533 | `0x43f3c8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40b0, 4), (const, 0x63, 4)` | Signed integer less-than (<) |
| 4534 | `0x43f3c8` | **CBRANCH** | `` | `(ram, 0x43f21c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4535 | `0x43f3c8` | **COPY** | `(unique, 0x10005f0d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 4536 | `0x43f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 4537 | `0x43f3d0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4538 | `0x43f3d0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xc37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x43f3d0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xc37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x43f3d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x43f3d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x43f3d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x43f3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4544 | `0x43f3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5060, 8)` | Store value to memory address |
| 4545 | `0x43f3d4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x43f3d4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x43f3d4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x43f3d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x43f3d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x43f3d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x530, 8)` | Pointer subtraction or struct field offset access |
| 4551 | `0x43f3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4552 | `0x43f3d8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xc3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x43f3d8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xc3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x43f3d8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x43f3d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x43f3d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x43f3d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52c, 8)` | Pointer subtraction or struct field offset access |
| 4558 | `0x43f3dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4559 | `0x43f3dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 4560 | `0x43f3e0` | **INT_NOTEQUAL** | `(unique, 0x10003826, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4561 | `0x43f3e0` | **CBRANCH** | `` | `(ram, 0x43f460, 1), (unique, 0x10003826, 1)` | Conditional branch based on boolean condition |
| 4562 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003827, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003828, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003830, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003834, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003838, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003840, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003848, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x1000384c, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x10003850, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x43f3e0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x43f3ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 4573 | `0x43f3f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point addition |
| 4574 | `0x43f3f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4575 | `0x43f3fc` | **PTRSUB** | `(unique, 0x10002226, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4576 | `0x43f3fc` | **INT_ADD** | `(unique, 0x1000303d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8)` | Integer addition |
| 4577 | `0x43f3fc` | **PTRADD** | `(unique, 0x10003045, 8)` | `(unique, 0x10002226, 8), (unique, 0x1000303d, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4578 | `0x43f3fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10003045, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4579 | `0x43f400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003746, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4580 | `0x43f400` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x43f400` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x43f400` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x43f400` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x43f400` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x43f400` | **PTRSUB** | `(unique, 0x10003746, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4586 | `0x43f404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10006145, 4)` | Store value to memory address |
| 4587 | `0x43f404` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x43f404` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x43f404` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x43f404` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x43f404` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x43f404` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4593 | `0x43f404` | **CAST** | `(unique, 0x10006145, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4594 | `0x43f408` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5060, 4)` | Store value to memory address |
| 4595 | `0x43f408` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x43f408` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x43f408` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x43f408` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x43f408` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x43f40c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000614d, 4)` | Store value to memory address |
| 4601 | `0x43f40c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x43f40c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x43f40c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x43f40c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x43f40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x43f40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x43f40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x43f40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x43f40c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x43f40c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x43f40c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x43f40c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x43f40c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x43f40c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4615 | `0x43f40c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x43f40c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4617 | `0x43f40c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4618 | `0x43f40c` | **CAST** | `(unique, 0x1000614d, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 4619 | `0x43f410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4620 | `0x43f410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 4621 | `0x43f424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be530, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4622 | `0x43f428` | **CBRANCH** | `` | `(ram, 0x43eda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4623 | `0x43f43c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4624 | `0x43f440` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 4625 | `0x43f444` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5180, 4)` | Floating-point addition |
| 4626 | `0x43f448` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4627 | `0x43f44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000375e, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4628 | `0x43f44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4629 | `0x43f44c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x43f44c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x43f44c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x43f44c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x43f44c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x43f44c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x43f44c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x43f44c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x43f44c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x43f44c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x43f44c` | **PTRSUB** | `(unique, 0x10002286, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4640 | `0x43f44c` | **PTRSUB** | `(unique, 0x1000229e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4641 | `0x43f44c` | **PTRADD** | `(unique, 0x10003055, 8)` | `(unique, 0x10002286, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4642 | `0x43f44c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4643 | `0x43f44c` | **PTRADD** | `(unique, 0x10003065, 8)` | `(unique, 0x1000229e, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4644 | `0x43f44c` | **PTRSUB** | `(unique, 0x1000306d, 8)` | `(unique, 0x10003065, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4645 | `0x43f44c` | **PTRSUB** | `(unique, 0x1000375e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4646 | `0x43f44c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000306d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4647 | `0x43f450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 4648 | `0x43f450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4649 | `0x43f450` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x43f450` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x43f450` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x43f450` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x43f450` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x43f450` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x43f450` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x43f450` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x43f450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x43f450` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x43f450` | **PTRSUB** | `(unique, 0x100022b6, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4660 | `0x43f450` | **PTRSUB** | `(unique, 0x100022ce, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4661 | `0x43f450` | **PTRADD** | `(unique, 0x1000307d, 8)` | `(unique, 0x100022b6, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4662 | `0x43f450` | **PTRSUB** | `(unique, 0x10003085, 8)` | `(unique, 0x1000307d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4663 | `0x43f450` | **PTRADD** | `(unique, 0x10003095, 8)` | `(unique, 0x100022ce, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4664 | `0x43f450` | **PTRSUB** | `(unique, 0x1000309d, 8)` | `(unique, 0x10003095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4665 | `0x43f450` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10003085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4666 | `0x43f450` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000309d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4667 | `0x43f454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 4668 | `0x43f454` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x43f454` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4670 | `0x43f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4671 | `0x43f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4672 | `0x43f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x43f454` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4674 | `0x43f454` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x43f454` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x43f454` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x43f454` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x43f454` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x43f454` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x43f454` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x43f454` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x43f454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4683 | `0x43f458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4684 | `0x43f458` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9be530, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x43f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x43f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x43f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x43f458` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x43f458` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9be528, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x43f458` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x43f458` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x43f458` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x43f458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 4694 | `0x43f464` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 4695 | `0x43f470` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4696 | `0x43f474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022fe, 8), (const, 0x1, 4)` | Store value to memory address |
| 4697 | `0x43f474` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(unique, 0x10003827, 1), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x43f474` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(unique, 0x10003840, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x43f474` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x10003848, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x43f474` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(unique, 0x1000384c, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x43f474` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(unique, 0x10003850, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x43f474` | **PTRSUB** | `(unique, 0x100022ee, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4703 | `0x43f474` | **PTRSUB** | `(unique, 0x100022fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4704 | `0x43f474` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100022ee, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 4705 | `0x43f480` | **COPY** | `(unique, 0x10005d85, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4706 | `0x43f484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 4707 | `0x43f484` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4708 | `0x43f484` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10005d85, 8), (unique, 0x10005d8d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x43f484` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x43f484` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x43f484` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x43f484` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x43f484` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x43f484` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4715 | `0x43f484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x43f484` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x43f484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x43f484` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4719 | `0x43f484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4720 | `0x43f490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4721 | `0x43f490` | **PTRSUB** | `(unique, 0x1000231e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4722 | `0x43f490` | **PTRADD** | `(unique, 0x100030b5, 8)` | `(unique, 0x1000231e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4723 | `0x43f490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100030b5, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 4724 | `0x43f494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4725 | `0x43f494` | **CBRANCH** | `` | `(ram, 0x43f534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4726 | `0x43f49c` | **LOAD** | `(unique, 0x10004abd, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4727 | `0x43f49c` | **PTRSUB** | `(unique, 0x1000233e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4728 | `0x43f49c` | **PTRADD** | `(unique, 0x100030c5, 8)` | `(unique, 0x1000233e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4729 | `0x43f49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100030c5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4730 | `0x43f4a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10001049, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4731 | `0x43f4a0` | **CBRANCH** | `` | `(ram, 0x43f534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4732 | `0x43f4a0` | **INT_AND** | `(unique, 0x10001049, 1)` | `(unique, 0x10004abd, 4), (const, 0x1, 4)` | Bitwise AND |
| 4733 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10002376, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4734 | `0x43f4a8` | **PTRSUB** | `(unique, 0x1000238e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4735 | `0x43f4a8` | **PTRADD** | `(unique, 0x100030d5, 8)` | `(unique, 0x10002376, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4736 | `0x43f4a8` | **PTRADD** | `(unique, 0x100030e5, 8)` | `(unique, 0x1000238e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4737 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004ac1, 8)` | `(unique, 0x100030d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4738 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004ac9, 8)` | `(unique, 0x10004ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4739 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004ad1, 8)` | `(unique, 0x100030d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4740 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004ad9, 8)` | `(unique, 0x10004ad1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4741 | `0x43f4a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ac9, 8)` | Load value from memory address |
| 4742 | `0x43f4a8` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ad9, 8)` | Load value from memory address |
| 4743 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004ae1, 8)` | `(unique, 0x100030e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4744 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004ae9, 8)` | `(unique, 0x10004ae1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4745 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004af1, 8)` | `(unique, 0x100030e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4746 | `0x43f4a8` | **PTRSUB** | `(unique, 0x10004af9, 8)` | `(unique, 0x10004af1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4747 | `0x43f4a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ae9, 8)` | Load value from memory address |
| 4748 | `0x43f4a8` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10004af9, 8)` | Load value from memory address |
| 4749 | `0x43f4ac` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4750 | `0x43f4b4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10006151, 4), (unique, 0x10006155, 4)` | Floating-point addition |
| 4751 | `0x43f4b4` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(unique, 0x10006159, 4), (unique, 0x1000615d, 4)` | Floating-point addition |
| 4752 | `0x43f4b4` | **CAST** | `(unique, 0x10006151, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 4753 | `0x43f4b4` | **CAST** | `(unique, 0x10006155, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 4754 | `0x43f4b4` | **CAST** | `(unique, 0x10006159, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 4755 | `0x43f4b4` | **CAST** | `(unique, 0x1000615d, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 4756 | `0x43f4b8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10006161, 4), (unique, 0x10006165, 4)` | Floating-point subtraction |
| 4757 | `0x43f4b8` | **CAST** | `(unique, 0x10006161, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 4758 | `0x43f4b8` | **CAST** | `(unique, 0x10006165, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 4759 | `0x43f4bc` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 4760 | `0x43f4c0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4761 | `0x43f4c0` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4762 | `0x43f4c4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4763 | `0x43f4c8` | **COPY** | `(unique, 0x10005da5, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 4764 | `0x43f4c8` | **COPY** | `(unique, 0x10005f11, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4765 | `0x43f4cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 4766 | `0x43f4cc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4767 | `0x43f4cc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10005da5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4768 | `0x43f4cc` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10005f11, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4769 | `0x43f4d0` | **CBRANCH** | `` | `(ram, 0x43f51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4770 | `0x43f4d0` | **COPY** | `(unique, 0x10005f15, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4771 | `0x43f4d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 4772 | `0x43f4d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4773 | `0x43f4d8` | **CBRANCH** | `` | `(ram, 0x43f51c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4774 | `0x43f4d8` | **COPY** | `(unique, 0x10005f19, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4775 | `0x43f4dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4776 | `0x43f4dc` | **LOAD** | `(unique, 0x10004b01, 4)` | `(const, 0x1b1, 4), (unique, 0x10006169, 8)` | Load value from memory address |
| 4777 | `0x43f4dc` | **CAST** | `(unique, 0x10006169, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4778 | `0x43f4e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000104a, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4779 | `0x43f4e0` | **CBRANCH** | `` | `(ram, 0x43f51c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4780 | `0x43f4e0` | **INT_AND** | `(unique, 0x1000104a, 1)` | `(unique, 0x10004b01, 4), (const, 0x1, 4)` | Bitwise AND |
| 4781 | `0x43f4e0` | **COPY** | `(unique, 0x10005f1d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4782 | `0x43f4e4` | **PTRADD** | `(unique, 0x10006171, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4783 | `0x43f4e4` | **PTRSUB** | `(unique, 0x10004b05, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4784 | `0x43f4e4` | **PTRSUB** | `(unique, 0x10004b0d, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4785 | `0x43f4e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b05, 8)` | Load value from memory address |
| 4786 | `0x43f4e4` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b0d, 8)` | Load value from memory address |
| 4787 | `0x43f4e4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10006171, 8)` | Type cast without changing bit representation |
| 4788 | `0x43f4e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4789 | `0x43f4e8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10006179, 8)` | Load value from memory address |
| 4790 | `0x43f4e8` | **CAST** | `(unique, 0x10006179, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4791 | `0x43f4ec` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 4792 | `0x43f4ec` | **FLOAT_NEG** | `(register, 0x5204, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 4793 | `0x43f4f0` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x10006181, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4794 | `0x43f4f0` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(unique, 0x1000618d, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 4795 | `0x43f4f0` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4796 | `0x43f4f0` | **SUBPIECE** | `(register, 0x50e4, 4)` | `(unique, 0x10004b15, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4797 | `0x43f4f0` | **INT_RIGHT** | `(unique, 0x10004b15, 8)` | `(unique, 0x10006185, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4798 | `0x43f4f0` | **CAST** | `(unique, 0x10006181, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 4799 | `0x43f4f0` | **CAST** | `(unique, 0x10006185, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 4800 | `0x43f4f0` | **CAST** | `(unique, 0x1000618d, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 4801 | `0x43f4f4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4802 | `0x43f4f4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5224, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4803 | `0x43f4f4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 4804 | `0x43f4f4` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 4805 | `0x43f4f8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x10006191, 4)` | Floating-point subtraction |
| 4806 | `0x43f4f8` | **CAST** | `(unique, 0x10006191, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 4807 | `0x43f4fc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4808 | `0x43f4fc` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5204, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 4809 | `0x43f500` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 4810 | `0x43f504` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 4811 | `0x43f508` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 4812 | `0x43f50c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4813 | `0x43f50c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4814 | `0x43f510` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 4815 | `0x43f514` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4816 | `0x43f514` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4817 | `0x43f514` | **CBRANCH** | `` | `(ram, 0x43f518, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4818 | `0x43f514` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4819 | `0x43f514` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4820 | `0x43f514` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50e0, 4)` | Test whether floating-point value is NaN |
| 4821 | `0x43f514` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 4822 | `0x43f514` | **CBRANCH** | `` | `(ram, 0x43f518, 1), (unique, 0x10001382, 1)` | Conditional branch based on boolean condition |
| 4823 | `0x43f514` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 4824 | `0x43f514` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4825 | `0x43f514` | **BOOL_AND** | `(unique, 0x10001382, 1)` | `(unique, 0x10001383, 1), (unique, 0x10001384, 1)` | Boolean AND |
| 4826 | `0x43f514` | **BOOL_NEGATE** | `(unique, 0x10001383, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 4827 | `0x43f514` | **BOOL_NEGATE** | `(unique, 0x10001384, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 4828 | `0x43f518` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 4829 | `0x43f518` | **CBRANCH** | `` | `(ram, 0x43f51c, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 4830 | `0x43f518` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4831 | `0x43f518` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4832 | `0x43f518` | **COPY** | `(unique, 0x10005f21, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4833 | `0x43f518` | **COPY** | `(unique, 0x10005f25, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 4834 | `0x43f51c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 4835 | `0x43f51c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10005f15, 4), (unique, 0x10005f19, 4), (unique, 0x10005f1d...` | SSA phi-node: merge values from multiple control-flow paths |
| 4836 | `0x43f520` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x13, 8)` | Integer inequality comparison (!=) |
| 4837 | `0x43f524` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4838 | `0x43f528` | **CBRANCH** | `` | `(ram, 0x43f4cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4839 | `0x43f52c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x497423fe, 4)` | Floating-point inequality comparison |
| 4840 | `0x43f530` | **CBRANCH** | `` | `(ram, 0x43f63c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4841 | `0x43f538` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4842 | `0x43f53c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Signed integer less-than (<) |
| 4843 | `0x43f53c` | **CBRANCH** | `` | `(ram, 0x43f484, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4844 | `0x43f53c` | **COPY** | `(unique, 0x10005d8d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4845 | `0x43f540` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 4846 | `0x43f54c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4847 | `0x43f550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023ae, 8), (const, 0x2, 4)` | Store value to memory address |
| 4848 | `0x43f550` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4849 | `0x43f550` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4850 | `0x43f550` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4851 | `0x43f550` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4852 | `0x43f550` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x833, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4853 | `0x43f550` | **PTRSUB** | `(unique, 0x1000239e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4854 | `0x43f550` | **PTRSUB** | `(unique, 0x100023ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4855 | `0x43f550` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000239e, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 4856 | `0x43f554` | **COPY** | `(unique, 0x10005d65, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4857 | `0x43f558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 4858 | `0x43f558` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4859 | `0x43f558` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10005d65, 8), (unique, 0x10005d6d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4860 | `0x43f558` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4861 | `0x43f558` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4862 | `0x43f558` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x43f558` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4864 | `0x43f558` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x43f558` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4866 | `0x43f558` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x43f558` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4868 | `0x43f558` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x43f558` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4870 | `0x43f558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 4871 | `0x43f558` | **COPY** | `(unique, 0x10005d5d, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 4872 | `0x43f564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4873 | `0x43f564` | **PTRSUB** | `(unique, 0x100023ce, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4874 | `0x43f564` | **PTRADD** | `(unique, 0x10003105, 8)` | `(unique, 0x100023ce, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4875 | `0x43f564` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003105, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 4876 | `0x43f568` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4877 | `0x43f568` | **CBRANCH** | `` | `(ram, 0x43f608, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4878 | `0x43f570` | **LOAD** | `(unique, 0x10004b1d, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4879 | `0x43f570` | **PTRSUB** | `(unique, 0x100023ee, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4880 | `0x43f570` | **PTRADD** | `(unique, 0x10003115, 8)` | `(unique, 0x100023ee, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4881 | `0x43f570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10003115, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4882 | `0x43f570` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10004b1d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4883 | `0x43f574` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000104c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4884 | `0x43f574` | **CBRANCH** | `` | `(ram, 0x43f608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4885 | `0x43f574` | **INT_RIGHT** | `(unique, 0x1000104b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4886 | `0x43f574` | **INT_AND** | `(unique, 0x1000104c, 1)` | `(unique, 0x1000104b, 1), (const, 0x1, 1)` | Bitwise AND |
| 4887 | `0x43f57c` | **PTRSUB** | `(unique, 0x10002426, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4888 | `0x43f57c` | **PTRSUB** | `(unique, 0x1000243e, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4889 | `0x43f57c` | **PTRADD** | `(unique, 0x10003125, 8)` | `(unique, 0x10002426, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4890 | `0x43f57c` | **PTRADD** | `(unique, 0x10003135, 8)` | `(unique, 0x1000243e, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 4891 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b21, 8)` | `(unique, 0x10003125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4892 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b29, 8)` | `(unique, 0x10004b21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4893 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b31, 8)` | `(unique, 0x10003125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4894 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b39, 8)` | `(unique, 0x10004b31, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4895 | `0x43f57c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b29, 8)` | Load value from memory address |
| 4896 | `0x43f57c` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b39, 8)` | Load value from memory address |
| 4897 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b41, 8)` | `(unique, 0x10003135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4898 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b49, 8)` | `(unique, 0x10004b41, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4899 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b51, 8)` | `(unique, 0x10003135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4900 | `0x43f57c` | **PTRSUB** | `(unique, 0x10004b59, 8)` | `(unique, 0x10004b51, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4901 | `0x43f57c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b49, 8)` | Load value from memory address |
| 4902 | `0x43f57c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b59, 8)` | Load value from memory address |
| 4903 | `0x43f580` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4904 | `0x43f588` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10006195, 4), (unique, 0x10006199, 4)` | Floating-point addition |
| 4905 | `0x43f588` | **FLOAT_ADD** | `(register, 0x50a4, 4)` | `(unique, 0x1000619d, 4), (unique, 0x100061a1, 4)` | Floating-point addition |
| 4906 | `0x43f588` | **CAST** | `(unique, 0x10006195, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 4907 | `0x43f588` | **CAST** | `(unique, 0x10006199, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 4908 | `0x43f588` | **CAST** | `(unique, 0x1000619d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 4909 | `0x43f588` | **CAST** | `(unique, 0x100061a1, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 4910 | `0x43f58c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100061a5, 4), (unique, 0x100061a9, 4)` | Floating-point subtraction |
| 4911 | `0x43f58c` | **CAST** | `(unique, 0x100061a5, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 4912 | `0x43f58c` | **CAST** | `(unique, 0x100061a9, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 4913 | `0x43f590` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 4914 | `0x43f594` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4915 | `0x43f594` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x50a4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4916 | `0x43f598` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4917 | `0x43f59c` | **COPY** | `(unique, 0x10005d9d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 4918 | `0x43f59c` | **COPY** | `(unique, 0x10005f29, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4919 | `0x43f5a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 4920 | `0x43f5a0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4921 | `0x43f5a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10005d9d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4922 | `0x43f5a0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10005f29, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4923 | `0x43f5a4` | **CBRANCH** | `` | `(ram, 0x43f5f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4924 | `0x43f5a4` | **COPY** | `(unique, 0x10005f2d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4925 | `0x43f5a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 4926 | `0x43f5ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4927 | `0x43f5ac` | **CBRANCH** | `` | `(ram, 0x43f5f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4928 | `0x43f5ac` | **COPY** | `(unique, 0x10005f31, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4929 | `0x43f5b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4930 | `0x43f5b0` | **LOAD** | `(unique, 0x10004b61, 4)` | `(const, 0x1b1, 4), (unique, 0x100061ad, 8)` | Load value from memory address |
| 4931 | `0x43f5b0` | **SUBPIECE** | `(unique, 0x4d400, 1)` | `(unique, 0x10004b61, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4932 | `0x43f5b0` | **CAST** | `(unique, 0x100061ad, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4933 | `0x43f5b4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000104e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4934 | `0x43f5b4` | **CBRANCH** | `` | `(ram, 0x43f5f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4935 | `0x43f5b4` | **INT_RIGHT** | `(unique, 0x1000104d, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4936 | `0x43f5b4` | **INT_AND** | `(unique, 0x1000104e, 1)` | `(unique, 0x1000104d, 1), (const, 0x1, 1)` | Bitwise AND |
| 4937 | `0x43f5b4` | **COPY** | `(unique, 0x10005f35, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4938 | `0x43f5b8` | **PTRADD** | `(unique, 0x100061b5, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4939 | `0x43f5b8` | **PTRSUB** | `(unique, 0x10004b65, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4940 | `0x43f5b8` | **PTRSUB** | `(unique, 0x10004b6d, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4941 | `0x43f5b8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b65, 8)` | Load value from memory address |
| 4942 | `0x43f5b8` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b6d, 8)` | Load value from memory address |
| 4943 | `0x43f5b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100061b5, 8)` | Type cast without changing bit representation |
| 4944 | `0x43f5bc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4945 | `0x43f5bc` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100061bd, 8)` | Load value from memory address |
| 4946 | `0x43f5bc` | **CAST** | `(unique, 0x100061bd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4947 | `0x43f5c0` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 4948 | `0x43f5c0` | **FLOAT_NEG** | `(register, 0x5204, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 4949 | `0x43f5c4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x100061c5, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 4950 | `0x43f5c4` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(unique, 0x100061d1, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 4951 | `0x43f5c4` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4952 | `0x43f5c4` | **SUBPIECE** | `(register, 0x50e4, 4)` | `(unique, 0x10004b75, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4953 | `0x43f5c4` | **INT_RIGHT** | `(unique, 0x10004b75, 8)` | `(unique, 0x100061c9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4954 | `0x43f5c4` | **CAST** | `(unique, 0x100061c5, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 4955 | `0x43f5c4` | **CAST** | `(unique, 0x100061c9, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 4956 | `0x43f5c4` | **CAST** | `(unique, 0x100061d1, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 4957 | `0x43f5c8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4958 | `0x43f5c8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5224, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4959 | `0x43f5c8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 4960 | `0x43f5c8` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 4961 | `0x43f5cc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x100061d5, 4)` | Floating-point subtraction |
| 4962 | `0x43f5cc` | **CAST** | `(unique, 0x100061d5, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 4963 | `0x43f5d0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 4964 | `0x43f5d0` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5204, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 4965 | `0x43f5d4` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 4966 | `0x43f5d8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e4, 4)` | Floating-point addition |
| 4967 | `0x43f5dc` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 4968 | `0x43f5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 4969 | `0x43f5e0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4970 | `0x43f5e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 4971 | `0x43f5e8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4972 | `0x43f5e8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4973 | `0x43f5e8` | **CBRANCH** | `` | `(ram, 0x43f5ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4974 | `0x43f5e8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4975 | `0x43f5e8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4976 | `0x43f5e8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x50e0, 4)` | Test whether floating-point value is NaN |
| 4977 | `0x43f5e8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x50a0, 4)` | Test whether floating-point value is NaN |
| 4978 | `0x43f5e8` | **CBRANCH** | `` | `(ram, 0x43f5ec, 1), (unique, 0x10001392, 1)` | Conditional branch based on boolean condition |
| 4979 | `0x43f5e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 4980 | `0x43f5e8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4981 | `0x43f5e8` | **BOOL_AND** | `(unique, 0x10001392, 1)` | `(unique, 0x10001393, 1), (unique, 0x10001394, 1)` | Boolean AND |
| 4982 | `0x43f5e8` | **BOOL_NEGATE** | `(unique, 0x10001393, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 4983 | `0x43f5e8` | **BOOL_NEGATE** | `(unique, 0x10001394, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 4984 | `0x43f5ec` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 4985 | `0x43f5ec` | **CBRANCH** | `` | `(ram, 0x43f5f0, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 4986 | `0x43f5ec` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4987 | `0x43f5ec` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4988 | `0x43f5ec` | **COPY** | `(unique, 0x10005f39, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 4989 | `0x43f5ec` | **COPY** | `(unique, 0x10005f3d, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 4990 | `0x43f5f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 4991 | `0x43f5f0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10005f2d, 4), (unique, 0x10005f31, 4), (unique, 0x10005f35...` | SSA phi-node: merge values from multiple control-flow paths |
| 4992 | `0x43f5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x13, 8)` | Integer inequality comparison (!=) |
| 4993 | `0x43f5f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4994 | `0x43f5fc` | **CBRANCH** | `` | `(ram, 0x43f5a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4995 | `0x43f600` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x497423fe, 4)` | Floating-point inequality comparison |
| 4996 | `0x43f604` | **CBRANCH** | `` | `(ram, 0x43f63c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4997 | `0x43f60c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 4998 | `0x43f610` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Signed integer less-than (<) |
| 4999 | `0x43f610` | **CBRANCH** | `` | `(ram, 0x43f558, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5000 | `0x43f610` | **COPY** | `(unique, 0x10005d6d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5001 | `0x43f620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be528, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5002 | `0x43f620` | **CBRANCH** | `` | `(ram, 0x43f658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5003 | `0x43f628` | **CALL** | `` | `(ram, 0x43f790, 8), (ram, 0x9be528, 8)` | Direct function call |
| 5004 | `0x43f628` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x43f628` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10003828, 8), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5006 | `0x43f628` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10003830, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5007 | `0x43f628` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10003834, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5008 | `0x43f628` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10003838, 8), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5009 | `0x43f628` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5010 | `0x43f628` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5011 | `0x43f628` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5012 | `0x43f628` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5013 | `0x43f630` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x10005d5d, 8)` | Direct function call |
| 5014 | `0x43f630` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5015 | `0x43f630` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5016 | `0x43f630` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5017 | `0x43f630` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5018 | `0x43f630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5019 | `0x43f630` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5020 | `0x43f630` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5021 | `0x43f630` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5022 | `0x43f630` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x938, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5023 | `0x43f634` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5024 | `0x43f638` | **BRANCH** | `` | `(ram, 0x43f668, 1)` | Unconditional jump to target address |
| 5025 | `0x43f63c` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5026 | `0x43f63c` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5027 | `0x43f63c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5028 | `0x43f63c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5029 | `0x43f63c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5030 | `0x43f648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 5031 | `0x43f648` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5032 | `0x43f648` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5033 | `0x43f648` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5034 | `0x43f648` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5035 | `0x43f648` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5036 | `0x43f648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x528, 8)` | Pointer subtraction or struct field offset access |
| 5037 | `0x43f64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004b7d, 8), (const, 0x1, 1)` | Store value to memory address |
| 5038 | `0x43f64c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5039 | `0x43f64c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5040 | `0x43f64c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5041 | `0x43f64c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5042 | `0x43f64c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5043 | `0x43f64c` | **PTRSUB** | `(unique, 0x10004b7d, 8)` | `(register, 0x4000, 8), (const, 0x52d, 8)` | Pointer subtraction or struct field offset access |
| 5044 | `0x43f64c` | **PTRSUB** | `(unique, 0x10004b85, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 5045 | `0x43f64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004b85, 8), (const, 0x0, 1)` | Store value to memory address |
| 5046 | `0x43f650` | **CALL** | `` | `(ram, 0x32c130, 8)` | Direct function call |
| 5047 | `0x43f650` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5048 | `0x43f650` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10003828, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5049 | `0x43f650` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10003830, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5050 | `0x43f650` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10003834, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5051 | `0x43f650` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10003838, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5052 | `0x43f650` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5053 | `0x43f650` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5054 | `0x43f650` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5055 | `0x43f650` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5056 | `0x43f65c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x548, 8)` | Direct function call |
| 5057 | `0x43f65c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5058 | `0x43f65c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10003828, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5059 | `0x43f65c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10003830, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5060 | `0x43f65c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10003834, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5061 | `0x43f65c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x10003838, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5062 | `0x43f65c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5063 | `0x43f65c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5064 | `0x43f65c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5065 | `0x43f65c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5066 | `0x43f664` | **CALL** | `` | `(ram, 0x43d3a4, 8), (register, 0x4000, 8)` | Direct function call |
| 5067 | `0x43f664` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5068 | `0x43f664` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5069 | `0x43f664` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5070 | `0x43f664` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5071 | `0x43f664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5072 | `0x43f664` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5073 | `0x43f664` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5074 | `0x43f664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5075 | `0x43f664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5076 | `0x43f668` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5077 | `0x43f668` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5078 | `0x43f668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5079 | `0x43f668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5080 | `0x43f668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5081 | `0x43f668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5082 | `0x43f668` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5083 | `0x43f668` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5084 | `0x43f668` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5085 | `0x43f66c` | **CALL** | `` | `(ram, 0x329a50, 8)` | Direct function call |
| 5086 | `0x43f66c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5087 | `0x43f66c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5088 | `0x43f66c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5089 | `0x43f66c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5090 | `0x43f66c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5091 | `0x43f66c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(unique, 0x10005f41, 8), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5092 | `0x43f66c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5093 | `0x43f66c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5094 | `0x43f66c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5095 | `0x43f66c` | **COPY** | `(unique, 0x10005f41, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 5096 | `0x43f670` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (unique, 0x10003827, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5097 | `0x43f670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x10003828, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5098 | `0x43f670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10003830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5099 | `0x43f670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10003834, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5100 | `0x43f670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (unique, 0x10003838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5101 | `0x43f670` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (unique, 0x10003840, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5102 | `0x43f670` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (unique, 0x10003848, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5103 | `0x43f670` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (unique, 0x1000384c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5104 | `0x43f670` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (unique, 0x10003850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5105 | `0x43f674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c3e0, 8), (const, 0x0, 4)` | Direct function call |
| 5106 | `0x43f674` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5107 | `0x43f674` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5108 | `0x43f674` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5109 | `0x43f674` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5110 | `0x43f674` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5111 | `0x43f674` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5112 | `0x43f674` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5113 | `0x43f674` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5114 | `0x43f674` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5115 | `0x43f678` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5116 | `0x43f678` | **CBRANCH** | `` | `(ram, 0x43f768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5117 | `0x43f680` | **PTRSUB** | `(unique, 0x10004b8d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5118 | `0x43f680` | **PTRADD** | `(unique, 0x10004b95, 8)` | `(unique, 0x10004b8d, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5119 | `0x43f680` | **PTRSUB** | `(unique, 0x10004b9d, 8)` | `(unique, 0x10004b95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5120 | `0x43f680` | **PTRSUB** | `(unique, 0x10004ba5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5121 | `0x43f680` | **PTRADD** | `(unique, 0x10004bad, 8)` | `(unique, 0x10004ba5, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5122 | `0x43f680` | **PTRSUB** | `(unique, 0x10004bb5, 8)` | `(unique, 0x10004bad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5123 | `0x43f680` | **LOAD** | `(unique, 0x10004bbd, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b9d, 8)` | Load value from memory address |
| 5124 | `0x43f680` | **LOAD** | `(unique, 0x10004bc1, 4)` | `(const, 0x1b1, 4), (unique, 0x10004bb5, 8)` | Load value from memory address |
| 5125 | `0x43f680` | **PTRSUB** | `(unique, 0x10004c05, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5126 | `0x43f680` | **PTRADD** | `(unique, 0x10004c0d, 8)` | `(unique, 0x10004c05, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5127 | `0x43f680` | **PTRSUB** | `(unique, 0x10004c15, 8)` | `(unique, 0x10004c0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5128 | `0x43f680` | **PTRSUB** | `(unique, 0x10004c1d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5129 | `0x43f680` | **PTRADD** | `(unique, 0x10004c25, 8)` | `(unique, 0x10004c1d, 8), (const, 0x0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5130 | `0x43f680` | **PTRSUB** | `(unique, 0x10004c2d, 8)` | `(unique, 0x10004c25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5131 | `0x43f680` | **LOAD** | `(unique, 0x10004c35, 4)` | `(const, 0x1b1, 4), (unique, 0x10004c15, 8)` | Load value from memory address |
| 5132 | `0x43f680` | **LOAD** | `(unique, 0x10004c39, 4)` | `(const, 0x1b1, 4), (unique, 0x10004c2d, 8)` | Load value from memory address |
| 5133 | `0x43f688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004bdd, 8), (unique, 0x10004bbd, 4)` | Store value to memory address |
| 5134 | `0x43f688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004c55, 8), (unique, 0x10004c35, 4)` | Store value to memory address |
| 5135 | `0x43f688` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x273c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5136 | `0x43f688` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x273d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5137 | `0x43f688` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x273c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5138 | `0x43f688` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x273d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5139 | `0x43f688` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x273c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5140 | `0x43f688` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x273d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5141 | `0x43f688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x273c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5142 | `0x43f688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x273d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5143 | `0x43f688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x273c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5144 | `0x43f688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x273d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5145 | `0x43f688` | **PTRSUB** | `(unique, 0x10004bc5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5146 | `0x43f688` | **PTRADD** | `(unique, 0x10004bcd, 8)` | `(unique, 0x10004bc5, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5147 | `0x43f688` | **PTRSUB** | `(unique, 0x10004bd5, 8)` | `(unique, 0x10004bcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5148 | `0x43f688` | **PTRSUB** | `(unique, 0x10004bdd, 8)` | `(unique, 0x10004bd5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5149 | `0x43f688` | **PTRSUB** | `(unique, 0x10004be5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5150 | `0x43f688` | **PTRADD** | `(unique, 0x10004bed, 8)` | `(unique, 0x10004be5, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5151 | `0x43f688` | **PTRSUB** | `(unique, 0x10004bf5, 8)` | `(unique, 0x10004bed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5152 | `0x43f688` | **PTRSUB** | `(unique, 0x10004bfd, 8)` | `(unique, 0x10004bf5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5153 | `0x43f688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004bfd, 8), (unique, 0x10004bc1, 4)` | Store value to memory address |
| 5154 | `0x43f688` | **PTRSUB** | `(unique, 0x10004c3d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5155 | `0x43f688` | **PTRADD** | `(unique, 0x10004c45, 8)` | `(unique, 0x10004c3d, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5156 | `0x43f688` | **PTRSUB** | `(unique, 0x10004c4d, 8)` | `(unique, 0x10004c45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5157 | `0x43f688` | **PTRSUB** | `(unique, 0x10004c55, 8)` | `(unique, 0x10004c4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5158 | `0x43f688` | **PTRSUB** | `(unique, 0x10004c5d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5159 | `0x43f688` | **PTRADD** | `(unique, 0x10004c65, 8)` | `(unique, 0x10004c5d, 8), (const, 0x0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5160 | `0x43f688` | **PTRSUB** | `(unique, 0x10004c6d, 8)` | `(unique, 0x10004c65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5161 | `0x43f688` | **PTRSUB** | `(unique, 0x10004c75, 8)` | `(unique, 0x10004c6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5162 | `0x43f688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004c75, 8), (unique, 0x10004c39, 4)` | Store value to memory address |
| 5163 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004c7d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5164 | `0x43f68c` | **PTRADD** | `(unique, 0x10004c85, 8)` | `(unique, 0x10004c7d, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5165 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004c8d, 8)` | `(unique, 0x10004c85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5166 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004c95, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5167 | `0x43f68c` | **PTRADD** | `(unique, 0x10004c9d, 8)` | `(unique, 0x10004c95, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5168 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004ca5, 8)` | `(unique, 0x10004c9d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5169 | `0x43f68c` | **LOAD** | `(unique, 0x10004cad, 4)` | `(const, 0x1b1, 4), (unique, 0x10004c8d, 8)` | Load value from memory address |
| 5170 | `0x43f68c` | **LOAD** | `(unique, 0x10004cb1, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ca5, 8)` | Load value from memory address |
| 5171 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004cf5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5172 | `0x43f68c` | **PTRADD** | `(unique, 0x10004cfd, 8)` | `(unique, 0x10004cf5, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5173 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004d05, 8)` | `(unique, 0x10004cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5174 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004d0d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5175 | `0x43f68c` | **PTRADD** | `(unique, 0x10004d15, 8)` | `(unique, 0x10004d0d, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5176 | `0x43f68c` | **PTRSUB** | `(unique, 0x10004d1d, 8)` | `(unique, 0x10004d15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5177 | `0x43f68c` | **LOAD** | `(unique, 0x10004d25, 4)` | `(const, 0x1b1, 4), (unique, 0x10004d05, 8)` | Load value from memory address |
| 5178 | `0x43f68c` | **LOAD** | `(unique, 0x10004d29, 4)` | `(const, 0x1b1, 4), (unique, 0x10004d1d, 8)` | Load value from memory address |
| 5179 | `0x43f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ccd, 8), (unique, 0x10004cad, 4)` | Store value to memory address |
| 5180 | `0x43f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004d45, 8), (unique, 0x10004d25, 4)` | Store value to memory address |
| 5181 | `0x43f694` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x273f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5182 | `0x43f694` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5183 | `0x43f694` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x273f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5184 | `0x43f694` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5185 | `0x43f694` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x273f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5186 | `0x43f694` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5187 | `0x43f694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x273f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5188 | `0x43f694` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5189 | `0x43f694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x273f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5190 | `0x43f694` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5191 | `0x43f694` | **PTRSUB** | `(unique, 0x10004cb5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5192 | `0x43f694` | **PTRADD** | `(unique, 0x10004cbd, 8)` | `(unique, 0x10004cb5, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5193 | `0x43f694` | **PTRSUB** | `(unique, 0x10004cc5, 8)` | `(unique, 0x10004cbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5194 | `0x43f694` | **PTRSUB** | `(unique, 0x10004ccd, 8)` | `(unique, 0x10004cc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5195 | `0x43f694` | **PTRSUB** | `(unique, 0x10004cd5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5196 | `0x43f694` | **PTRADD** | `(unique, 0x10004cdd, 8)` | `(unique, 0x10004cd5, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5197 | `0x43f694` | **PTRSUB** | `(unique, 0x10004ce5, 8)` | `(unique, 0x10004cdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5198 | `0x43f694` | **PTRSUB** | `(unique, 0x10004ced, 8)` | `(unique, 0x10004ce5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5199 | `0x43f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ced, 8), (unique, 0x10004cb1, 4)` | Store value to memory address |
| 5200 | `0x43f694` | **PTRSUB** | `(unique, 0x10004d2d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5201 | `0x43f694` | **PTRADD** | `(unique, 0x10004d35, 8)` | `(unique, 0x10004d2d, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5202 | `0x43f694` | **PTRSUB** | `(unique, 0x10004d3d, 8)` | `(unique, 0x10004d35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5203 | `0x43f694` | **PTRSUB** | `(unique, 0x10004d45, 8)` | `(unique, 0x10004d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5204 | `0x43f694` | **PTRSUB** | `(unique, 0x10004d4d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5205 | `0x43f694` | **PTRADD** | `(unique, 0x10004d55, 8)` | `(unique, 0x10004d4d, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5206 | `0x43f694` | **PTRSUB** | `(unique, 0x10004d5d, 8)` | `(unique, 0x10004d55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5207 | `0x43f694` | **PTRSUB** | `(unique, 0x10004d65, 8)` | `(unique, 0x10004d5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5208 | `0x43f694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004d65, 8), (unique, 0x10004d29, 4)` | Store value to memory address |
| 5209 | `0x43f698` | **PTRSUB** | `(unique, 0x10004d6d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5210 | `0x43f698` | **PTRADD** | `(unique, 0x10004d75, 8)` | `(unique, 0x10004d6d, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5211 | `0x43f698` | **PTRSUB** | `(unique, 0x10004d7d, 8)` | `(unique, 0x10004d75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5212 | `0x43f698` | **PTRSUB** | `(unique, 0x10004d85, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5213 | `0x43f698` | **PTRADD** | `(unique, 0x10004d8d, 8)` | `(unique, 0x10004d85, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5214 | `0x43f698` | **PTRSUB** | `(unique, 0x10004d95, 8)` | `(unique, 0x10004d8d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5215 | `0x43f698` | **LOAD** | `(unique, 0x10004d9d, 4)` | `(const, 0x1b1, 4), (unique, 0x10004d7d, 8)` | Load value from memory address |
| 5216 | `0x43f698` | **LOAD** | `(unique, 0x10004da1, 4)` | `(const, 0x1b1, 4), (unique, 0x10004d95, 8)` | Load value from memory address |
| 5217 | `0x43f698` | **PTRSUB** | `(unique, 0x10004de5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5218 | `0x43f698` | **PTRADD** | `(unique, 0x10004ded, 8)` | `(unique, 0x10004de5, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5219 | `0x43f698` | **PTRSUB** | `(unique, 0x10004df5, 8)` | `(unique, 0x10004ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5220 | `0x43f698` | **PTRSUB** | `(unique, 0x10004dfd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5221 | `0x43f698` | **PTRADD** | `(unique, 0x10004e05, 8)` | `(unique, 0x10004dfd, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5222 | `0x43f698` | **PTRSUB** | `(unique, 0x10004e0d, 8)` | `(unique, 0x10004e05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5223 | `0x43f698` | **LOAD** | `(unique, 0x10004e15, 4)` | `(const, 0x1b1, 4), (unique, 0x10004df5, 8)` | Load value from memory address |
| 5224 | `0x43f698` | **LOAD** | `(unique, 0x10004e19, 4)` | `(const, 0x1b1, 4), (unique, 0x10004e0d, 8)` | Load value from memory address |
| 5225 | `0x43f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004dbd, 8), (unique, 0x10004d9d, 4)` | Store value to memory address |
| 5226 | `0x43f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004e35, 8), (unique, 0x10004e15, 4)` | Store value to memory address |
| 5227 | `0x43f6a0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5228 | `0x43f6a0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5229 | `0x43f6a0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5230 | `0x43f6a0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5231 | `0x43f6a0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5232 | `0x43f6a0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5233 | `0x43f6a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5234 | `0x43f6a0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5235 | `0x43f6a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5236 | `0x43f6a0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5237 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004da5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5238 | `0x43f6a0` | **PTRADD** | `(unique, 0x10004dad, 8)` | `(unique, 0x10004da5, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5239 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004db5, 8)` | `(unique, 0x10004dad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5240 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004dbd, 8)` | `(unique, 0x10004db5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5241 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004dc5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5242 | `0x43f6a0` | **PTRADD** | `(unique, 0x10004dcd, 8)` | `(unique, 0x10004dc5, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5243 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004dd5, 8)` | `(unique, 0x10004dcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5244 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004ddd, 8)` | `(unique, 0x10004dd5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5245 | `0x43f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ddd, 8), (unique, 0x10004da1, 4)` | Store value to memory address |
| 5246 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004e1d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5247 | `0x43f6a0` | **PTRADD** | `(unique, 0x10004e25, 8)` | `(unique, 0x10004e1d, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5248 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004e2d, 8)` | `(unique, 0x10004e25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5249 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004e35, 8)` | `(unique, 0x10004e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5250 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004e3d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5251 | `0x43f6a0` | **PTRADD** | `(unique, 0x10004e45, 8)` | `(unique, 0x10004e3d, 8), (const, 0x2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5252 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004e4d, 8)` | `(unique, 0x10004e45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5253 | `0x43f6a0` | **PTRSUB** | `(unique, 0x10004e55, 8)` | `(unique, 0x10004e4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5254 | `0x43f6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004e55, 8), (unique, 0x10004e19, 4)` | Store value to memory address |
| 5255 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004e5d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5256 | `0x43f6a4` | **PTRADD** | `(unique, 0x10004e65, 8)` | `(unique, 0x10004e5d, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5257 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004e6d, 8)` | `(unique, 0x10004e65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5258 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004e75, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5259 | `0x43f6a4` | **PTRADD** | `(unique, 0x10004e7d, 8)` | `(unique, 0x10004e75, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5260 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004e85, 8)` | `(unique, 0x10004e7d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5261 | `0x43f6a4` | **LOAD** | `(unique, 0x10004e8d, 4)` | `(const, 0x1b1, 4), (unique, 0x10004e6d, 8)` | Load value from memory address |
| 5262 | `0x43f6a4` | **LOAD** | `(unique, 0x10004e91, 4)` | `(const, 0x1b1, 4), (unique, 0x10004e85, 8)` | Load value from memory address |
| 5263 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004ed5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5264 | `0x43f6a4` | **PTRADD** | `(unique, 0x10004edd, 8)` | `(unique, 0x10004ed5, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5265 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004ee5, 8)` | `(unique, 0x10004edd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5266 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004eed, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5267 | `0x43f6a4` | **PTRADD** | `(unique, 0x10004ef5, 8)` | `(unique, 0x10004eed, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5268 | `0x43f6a4` | **PTRSUB** | `(unique, 0x10004efd, 8)` | `(unique, 0x10004ef5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5269 | `0x43f6a4` | **LOAD** | `(unique, 0x10004f05, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ee5, 8)` | Load value from memory address |
| 5270 | `0x43f6a4` | **LOAD** | `(unique, 0x10004f09, 4)` | `(const, 0x1b1, 4), (unique, 0x10004efd, 8)` | Load value from memory address |
| 5271 | `0x43f6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ead, 8), (unique, 0x10004e8d, 4)` | Store value to memory address |
| 5272 | `0x43f6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004f25, 8), (unique, 0x10004f05, 4)` | Store value to memory address |
| 5273 | `0x43f6ac` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5274 | `0x43f6ac` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5275 | `0x43f6ac` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5276 | `0x43f6ac` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5277 | `0x43f6ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5278 | `0x43f6ac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5279 | `0x43f6ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5280 | `0x43f6ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5281 | `0x43f6ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5282 | `0x43f6ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5283 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004e95, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5284 | `0x43f6ac` | **PTRADD** | `(unique, 0x10004e9d, 8)` | `(unique, 0x10004e95, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5285 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004ea5, 8)` | `(unique, 0x10004e9d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5286 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004ead, 8)` | `(unique, 0x10004ea5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5287 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004eb5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5288 | `0x43f6ac` | **PTRADD** | `(unique, 0x10004ebd, 8)` | `(unique, 0x10004eb5, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5289 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004ec5, 8)` | `(unique, 0x10004ebd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5290 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004ecd, 8)` | `(unique, 0x10004ec5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5291 | `0x43f6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ecd, 8), (unique, 0x10004e91, 4)` | Store value to memory address |
| 5292 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004f0d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5293 | `0x43f6ac` | **PTRADD** | `(unique, 0x10004f15, 8)` | `(unique, 0x10004f0d, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5294 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004f1d, 8)` | `(unique, 0x10004f15, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5295 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004f25, 8)` | `(unique, 0x10004f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5296 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004f2d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5297 | `0x43f6ac` | **PTRADD** | `(unique, 0x10004f35, 8)` | `(unique, 0x10004f2d, 8), (const, 0x3, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5298 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004f3d, 8)` | `(unique, 0x10004f35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5299 | `0x43f6ac` | **PTRSUB** | `(unique, 0x10004f45, 8)` | `(unique, 0x10004f3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5300 | `0x43f6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004f45, 8), (unique, 0x10004f09, 4)` | Store value to memory address |
| 5301 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004f4d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5302 | `0x43f6b0` | **PTRADD** | `(unique, 0x10004f55, 8)` | `(unique, 0x10004f4d, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5303 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004f5d, 8)` | `(unique, 0x10004f55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5304 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004f65, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5305 | `0x43f6b0` | **PTRADD** | `(unique, 0x10004f6d, 8)` | `(unique, 0x10004f65, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5306 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004f75, 8)` | `(unique, 0x10004f6d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5307 | `0x43f6b0` | **LOAD** | `(unique, 0x10004f7d, 4)` | `(const, 0x1b1, 4), (unique, 0x10004f5d, 8)` | Load value from memory address |
| 5308 | `0x43f6b0` | **LOAD** | `(unique, 0x10004f81, 4)` | `(const, 0x1b1, 4), (unique, 0x10004f75, 8)` | Load value from memory address |
| 5309 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004fc5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5310 | `0x43f6b0` | **PTRADD** | `(unique, 0x10004fcd, 8)` | `(unique, 0x10004fc5, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5311 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004fd5, 8)` | `(unique, 0x10004fcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5312 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004fdd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5313 | `0x43f6b0` | **PTRADD** | `(unique, 0x10004fe5, 8)` | `(unique, 0x10004fdd, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5314 | `0x43f6b0` | **PTRSUB** | `(unique, 0x10004fed, 8)` | `(unique, 0x10004fe5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5315 | `0x43f6b0` | **LOAD** | `(unique, 0x10004ff5, 4)` | `(const, 0x1b1, 4), (unique, 0x10004fd5, 8)` | Load value from memory address |
| 5316 | `0x43f6b0` | **LOAD** | `(unique, 0x10004ff9, 4)` | `(const, 0x1b1, 4), (unique, 0x10004fed, 8)` | Load value from memory address |
| 5317 | `0x43f6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004f9d, 8), (unique, 0x10004f7d, 4)` | Store value to memory address |
| 5318 | `0x43f6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005015, 8), (unique, 0x10004ff5, 4)` | Store value to memory address |
| 5319 | `0x43f6b8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5320 | `0x43f6b8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5321 | `0x43f6b8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5322 | `0x43f6b8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5323 | `0x43f6b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5324 | `0x43f6b8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5325 | `0x43f6b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5326 | `0x43f6b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5327 | `0x43f6b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2748, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5328 | `0x43f6b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5329 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004f85, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5330 | `0x43f6b8` | **PTRADD** | `(unique, 0x10004f8d, 8)` | `(unique, 0x10004f85, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5331 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004f95, 8)` | `(unique, 0x10004f8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5332 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004f9d, 8)` | `(unique, 0x10004f95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5333 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004fa5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5334 | `0x43f6b8` | **PTRADD** | `(unique, 0x10004fad, 8)` | `(unique, 0x10004fa5, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5335 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004fb5, 8)` | `(unique, 0x10004fad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5336 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004fbd, 8)` | `(unique, 0x10004fb5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5337 | `0x43f6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004fbd, 8), (unique, 0x10004f81, 4)` | Store value to memory address |
| 5338 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10004ffd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5339 | `0x43f6b8` | **PTRADD** | `(unique, 0x10005005, 8)` | `(unique, 0x10004ffd, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5340 | `0x43f6b8` | **PTRSUB** | `(unique, 0x1000500d, 8)` | `(unique, 0x10005005, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5341 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10005015, 8)` | `(unique, 0x1000500d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5342 | `0x43f6b8` | **PTRSUB** | `(unique, 0x1000501d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5343 | `0x43f6b8` | **PTRADD** | `(unique, 0x10005025, 8)` | `(unique, 0x1000501d, 8), (const, 0x4, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5344 | `0x43f6b8` | **PTRSUB** | `(unique, 0x1000502d, 8)` | `(unique, 0x10005025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5345 | `0x43f6b8` | **PTRSUB** | `(unique, 0x10005035, 8)` | `(unique, 0x1000502d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5346 | `0x43f6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005035, 8), (unique, 0x10004ff9, 4)` | Store value to memory address |
| 5347 | `0x43f6bc` | **PTRSUB** | `(unique, 0x1000503d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5348 | `0x43f6bc` | **PTRADD** | `(unique, 0x10005045, 8)` | `(unique, 0x1000503d, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5349 | `0x43f6bc` | **PTRSUB** | `(unique, 0x1000504d, 8)` | `(unique, 0x10005045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5350 | `0x43f6bc` | **PTRSUB** | `(unique, 0x10005055, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5351 | `0x43f6bc` | **PTRADD** | `(unique, 0x1000505d, 8)` | `(unique, 0x10005055, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5352 | `0x43f6bc` | **PTRSUB** | `(unique, 0x10005065, 8)` | `(unique, 0x1000505d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5353 | `0x43f6bc` | **LOAD** | `(unique, 0x1000506d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000504d, 8)` | Load value from memory address |
| 5354 | `0x43f6bc` | **LOAD** | `(unique, 0x10005071, 4)` | `(const, 0x1b1, 4), (unique, 0x10005065, 8)` | Load value from memory address |
| 5355 | `0x43f6bc` | **PTRSUB** | `(unique, 0x100050b5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5356 | `0x43f6bc` | **PTRADD** | `(unique, 0x100050bd, 8)` | `(unique, 0x100050b5, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5357 | `0x43f6bc` | **PTRSUB** | `(unique, 0x100050c5, 8)` | `(unique, 0x100050bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5358 | `0x43f6bc` | **PTRSUB** | `(unique, 0x100050cd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5359 | `0x43f6bc` | **PTRADD** | `(unique, 0x100050d5, 8)` | `(unique, 0x100050cd, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5360 | `0x43f6bc` | **PTRSUB** | `(unique, 0x100050dd, 8)` | `(unique, 0x100050d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5361 | `0x43f6bc` | **LOAD** | `(unique, 0x100050e5, 4)` | `(const, 0x1b1, 4), (unique, 0x100050c5, 8)` | Load value from memory address |
| 5362 | `0x43f6bc` | **LOAD** | `(unique, 0x100050e9, 4)` | `(const, 0x1b1, 4), (unique, 0x100050dd, 8)` | Load value from memory address |
| 5363 | `0x43f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000508d, 8), (unique, 0x1000506d, 4)` | Store value to memory address |
| 5364 | `0x43f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005105, 8), (unique, 0x100050e5, 4)` | Store value to memory address |
| 5365 | `0x43f6c4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x274b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5366 | `0x43f6c4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x274c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5367 | `0x43f6c4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x274b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5368 | `0x43f6c4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x274c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5369 | `0x43f6c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x274b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5370 | `0x43f6c4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x274c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5371 | `0x43f6c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x274b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5372 | `0x43f6c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x274c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5373 | `0x43f6c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5374 | `0x43f6c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5375 | `0x43f6c4` | **PTRSUB** | `(unique, 0x10005075, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5376 | `0x43f6c4` | **PTRADD** | `(unique, 0x1000507d, 8)` | `(unique, 0x10005075, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5377 | `0x43f6c4` | **PTRSUB** | `(unique, 0x10005085, 8)` | `(unique, 0x1000507d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5378 | `0x43f6c4` | **PTRSUB** | `(unique, 0x1000508d, 8)` | `(unique, 0x10005085, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5379 | `0x43f6c4` | **PTRSUB** | `(unique, 0x10005095, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5380 | `0x43f6c4` | **PTRADD** | `(unique, 0x1000509d, 8)` | `(unique, 0x10005095, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5381 | `0x43f6c4` | **PTRSUB** | `(unique, 0x100050a5, 8)` | `(unique, 0x1000509d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5382 | `0x43f6c4` | **PTRSUB** | `(unique, 0x100050ad, 8)` | `(unique, 0x100050a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5383 | `0x43f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100050ad, 8), (unique, 0x10005071, 4)` | Store value to memory address |
| 5384 | `0x43f6c4` | **PTRSUB** | `(unique, 0x100050ed, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5385 | `0x43f6c4` | **PTRADD** | `(unique, 0x100050f5, 8)` | `(unique, 0x100050ed, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5386 | `0x43f6c4` | **PTRSUB** | `(unique, 0x100050fd, 8)` | `(unique, 0x100050f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5387 | `0x43f6c4` | **PTRSUB** | `(unique, 0x10005105, 8)` | `(unique, 0x100050fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5388 | `0x43f6c4` | **PTRSUB** | `(unique, 0x1000510d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5389 | `0x43f6c4` | **PTRADD** | `(unique, 0x10005115, 8)` | `(unique, 0x1000510d, 8), (const, 0x5, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5390 | `0x43f6c4` | **PTRSUB** | `(unique, 0x1000511d, 8)` | `(unique, 0x10005115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5391 | `0x43f6c4` | **PTRSUB** | `(unique, 0x10005125, 8)` | `(unique, 0x1000511d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5392 | `0x43f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005125, 8), (unique, 0x100050e9, 4)` | Store value to memory address |
| 5393 | `0x43f6c8` | **PTRSUB** | `(unique, 0x1000512d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5394 | `0x43f6c8` | **PTRADD** | `(unique, 0x10005135, 8)` | `(unique, 0x1000512d, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5395 | `0x43f6c8` | **PTRSUB** | `(unique, 0x1000513d, 8)` | `(unique, 0x10005135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5396 | `0x43f6c8` | **PTRSUB** | `(unique, 0x10005145, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5397 | `0x43f6c8` | **PTRADD** | `(unique, 0x1000514d, 8)` | `(unique, 0x10005145, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5398 | `0x43f6c8` | **PTRSUB** | `(unique, 0x10005155, 8)` | `(unique, 0x1000514d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5399 | `0x43f6c8` | **LOAD** | `(unique, 0x1000515d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000513d, 8)` | Load value from memory address |
| 5400 | `0x43f6c8` | **LOAD** | `(unique, 0x10005161, 4)` | `(const, 0x1b1, 4), (unique, 0x10005155, 8)` | Load value from memory address |
| 5401 | `0x43f6c8` | **PTRSUB** | `(unique, 0x100051a5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5402 | `0x43f6c8` | **PTRADD** | `(unique, 0x100051ad, 8)` | `(unique, 0x100051a5, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5403 | `0x43f6c8` | **PTRSUB** | `(unique, 0x100051b5, 8)` | `(unique, 0x100051ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5404 | `0x43f6c8` | **PTRSUB** | `(unique, 0x100051bd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5405 | `0x43f6c8` | **PTRADD** | `(unique, 0x100051c5, 8)` | `(unique, 0x100051bd, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5406 | `0x43f6c8` | **PTRSUB** | `(unique, 0x100051cd, 8)` | `(unique, 0x100051c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5407 | `0x43f6c8` | **LOAD** | `(unique, 0x100051d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100051b5, 8)` | Load value from memory address |
| 5408 | `0x43f6c8` | **LOAD** | `(unique, 0x100051d9, 4)` | `(const, 0x1b1, 4), (unique, 0x100051cd, 8)` | Load value from memory address |
| 5409 | `0x43f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000517d, 8), (unique, 0x1000515d, 4)` | Store value to memory address |
| 5410 | `0x43f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100051f5, 8), (unique, 0x100051d5, 4)` | Store value to memory address |
| 5411 | `0x43f6d0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x274e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5412 | `0x43f6d0` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x274f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5413 | `0x43f6d0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x274e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5414 | `0x43f6d0` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x274f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5415 | `0x43f6d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5416 | `0x43f6d0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x274f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5417 | `0x43f6d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5418 | `0x43f6d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x274f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5419 | `0x43f6d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5420 | `0x43f6d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x274f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5421 | `0x43f6d0` | **PTRSUB** | `(unique, 0x10005165, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5422 | `0x43f6d0` | **PTRADD** | `(unique, 0x1000516d, 8)` | `(unique, 0x10005165, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5423 | `0x43f6d0` | **PTRSUB** | `(unique, 0x10005175, 8)` | `(unique, 0x1000516d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5424 | `0x43f6d0` | **PTRSUB** | `(unique, 0x1000517d, 8)` | `(unique, 0x10005175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5425 | `0x43f6d0` | **PTRSUB** | `(unique, 0x10005185, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5426 | `0x43f6d0` | **PTRADD** | `(unique, 0x1000518d, 8)` | `(unique, 0x10005185, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5427 | `0x43f6d0` | **PTRSUB** | `(unique, 0x10005195, 8)` | `(unique, 0x1000518d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5428 | `0x43f6d0` | **PTRSUB** | `(unique, 0x1000519d, 8)` | `(unique, 0x10005195, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5429 | `0x43f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000519d, 8), (unique, 0x10005161, 4)` | Store value to memory address |
| 5430 | `0x43f6d0` | **PTRSUB** | `(unique, 0x100051dd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5431 | `0x43f6d0` | **PTRADD** | `(unique, 0x100051e5, 8)` | `(unique, 0x100051dd, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5432 | `0x43f6d0` | **PTRSUB** | `(unique, 0x100051ed, 8)` | `(unique, 0x100051e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5433 | `0x43f6d0` | **PTRSUB** | `(unique, 0x100051f5, 8)` | `(unique, 0x100051ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5434 | `0x43f6d0` | **PTRSUB** | `(unique, 0x100051fd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5435 | `0x43f6d0` | **PTRADD** | `(unique, 0x10005205, 8)` | `(unique, 0x100051fd, 8), (const, 0x6, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5436 | `0x43f6d0` | **PTRSUB** | `(unique, 0x1000520d, 8)` | `(unique, 0x10005205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5437 | `0x43f6d0` | **PTRSUB** | `(unique, 0x10005215, 8)` | `(unique, 0x1000520d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5438 | `0x43f6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005215, 8), (unique, 0x100051d9, 4)` | Store value to memory address |
| 5439 | `0x43f6d4` | **PTRSUB** | `(unique, 0x1000521d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5440 | `0x43f6d4` | **PTRADD** | `(unique, 0x10005225, 8)` | `(unique, 0x1000521d, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5441 | `0x43f6d4` | **PTRSUB** | `(unique, 0x1000522d, 8)` | `(unique, 0x10005225, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5442 | `0x43f6d4` | **PTRSUB** | `(unique, 0x10005235, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5443 | `0x43f6d4` | **PTRADD** | `(unique, 0x1000523d, 8)` | `(unique, 0x10005235, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5444 | `0x43f6d4` | **PTRSUB** | `(unique, 0x10005245, 8)` | `(unique, 0x1000523d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5445 | `0x43f6d4` | **LOAD** | `(unique, 0x1000524d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000522d, 8)` | Load value from memory address |
| 5446 | `0x43f6d4` | **LOAD** | `(unique, 0x10005251, 4)` | `(const, 0x1b1, 4), (unique, 0x10005245, 8)` | Load value from memory address |
| 5447 | `0x43f6d4` | **PTRSUB** | `(unique, 0x10005295, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5448 | `0x43f6d4` | **PTRADD** | `(unique, 0x1000529d, 8)` | `(unique, 0x10005295, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5449 | `0x43f6d4` | **PTRSUB** | `(unique, 0x100052a5, 8)` | `(unique, 0x1000529d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5450 | `0x43f6d4` | **PTRSUB** | `(unique, 0x100052ad, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5451 | `0x43f6d4` | **PTRADD** | `(unique, 0x100052b5, 8)` | `(unique, 0x100052ad, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5452 | `0x43f6d4` | **PTRSUB** | `(unique, 0x100052bd, 8)` | `(unique, 0x100052b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5453 | `0x43f6d4` | **LOAD** | `(unique, 0x100052c5, 4)` | `(const, 0x1b1, 4), (unique, 0x100052a5, 8)` | Load value from memory address |
| 5454 | `0x43f6d4` | **LOAD** | `(unique, 0x100052c9, 4)` | `(const, 0x1b1, 4), (unique, 0x100052bd, 8)` | Load value from memory address |
| 5455 | `0x43f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000526d, 8), (unique, 0x1000524d, 4)` | Store value to memory address |
| 5456 | `0x43f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100052e5, 8), (unique, 0x100052c5, 4)` | Store value to memory address |
| 5457 | `0x43f6dc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5458 | `0x43f6dc` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5459 | `0x43f6dc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5460 | `0x43f6dc` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5461 | `0x43f6dc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5462 | `0x43f6dc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5463 | `0x43f6dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5464 | `0x43f6dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5465 | `0x43f6dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5466 | `0x43f6dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2752, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5467 | `0x43f6dc` | **PTRSUB** | `(unique, 0x10005255, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5468 | `0x43f6dc` | **PTRADD** | `(unique, 0x1000525d, 8)` | `(unique, 0x10005255, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5469 | `0x43f6dc` | **PTRSUB** | `(unique, 0x10005265, 8)` | `(unique, 0x1000525d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5470 | `0x43f6dc` | **PTRSUB** | `(unique, 0x1000526d, 8)` | `(unique, 0x10005265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5471 | `0x43f6dc` | **PTRSUB** | `(unique, 0x10005275, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5472 | `0x43f6dc` | **PTRADD** | `(unique, 0x1000527d, 8)` | `(unique, 0x10005275, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5473 | `0x43f6dc` | **PTRSUB** | `(unique, 0x10005285, 8)` | `(unique, 0x1000527d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5474 | `0x43f6dc` | **PTRSUB** | `(unique, 0x1000528d, 8)` | `(unique, 0x10005285, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5475 | `0x43f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000528d, 8), (unique, 0x10005251, 4)` | Store value to memory address |
| 5476 | `0x43f6dc` | **PTRSUB** | `(unique, 0x100052cd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5477 | `0x43f6dc` | **PTRADD** | `(unique, 0x100052d5, 8)` | `(unique, 0x100052cd, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5478 | `0x43f6dc` | **PTRSUB** | `(unique, 0x100052dd, 8)` | `(unique, 0x100052d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5479 | `0x43f6dc` | **PTRSUB** | `(unique, 0x100052e5, 8)` | `(unique, 0x100052dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5480 | `0x43f6dc` | **PTRSUB** | `(unique, 0x100052ed, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5481 | `0x43f6dc` | **PTRADD** | `(unique, 0x100052f5, 8)` | `(unique, 0x100052ed, 8), (const, 0x7, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5482 | `0x43f6dc` | **PTRSUB** | `(unique, 0x100052fd, 8)` | `(unique, 0x100052f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5483 | `0x43f6dc` | **PTRSUB** | `(unique, 0x10005305, 8)` | `(unique, 0x100052fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5484 | `0x43f6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005305, 8), (unique, 0x100052c9, 4)` | Store value to memory address |
| 5485 | `0x43f6e0` | **PTRSUB** | `(unique, 0x1000530d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5486 | `0x43f6e0` | **PTRADD** | `(unique, 0x10005315, 8)` | `(unique, 0x1000530d, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5487 | `0x43f6e0` | **PTRSUB** | `(unique, 0x1000531d, 8)` | `(unique, 0x10005315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5488 | `0x43f6e0` | **PTRSUB** | `(unique, 0x10005325, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5489 | `0x43f6e0` | **PTRADD** | `(unique, 0x1000532d, 8)` | `(unique, 0x10005325, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5490 | `0x43f6e0` | **PTRSUB** | `(unique, 0x10005335, 8)` | `(unique, 0x1000532d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5491 | `0x43f6e0` | **LOAD** | `(unique, 0x1000533d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000531d, 8)` | Load value from memory address |
| 5492 | `0x43f6e0` | **LOAD** | `(unique, 0x10005341, 4)` | `(const, 0x1b1, 4), (unique, 0x10005335, 8)` | Load value from memory address |
| 5493 | `0x43f6e0` | **PTRSUB** | `(unique, 0x10005385, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5494 | `0x43f6e0` | **PTRADD** | `(unique, 0x1000538d, 8)` | `(unique, 0x10005385, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5495 | `0x43f6e0` | **PTRSUB** | `(unique, 0x10005395, 8)` | `(unique, 0x1000538d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5496 | `0x43f6e0` | **PTRSUB** | `(unique, 0x1000539d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5497 | `0x43f6e0` | **PTRADD** | `(unique, 0x100053a5, 8)` | `(unique, 0x1000539d, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5498 | `0x43f6e0` | **PTRSUB** | `(unique, 0x100053ad, 8)` | `(unique, 0x100053a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5499 | `0x43f6e0` | **LOAD** | `(unique, 0x100053b5, 4)` | `(const, 0x1b1, 4), (unique, 0x10005395, 8)` | Load value from memory address |
| 5500 | `0x43f6e0` | **LOAD** | `(unique, 0x100053b9, 4)` | `(const, 0x1b1, 4), (unique, 0x100053ad, 8)` | Load value from memory address |
| 5501 | `0x43f6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000535d, 8), (unique, 0x1000533d, 4)` | Store value to memory address |
| 5502 | `0x43f6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100053d5, 8), (unique, 0x100053b5, 4)` | Store value to memory address |
| 5503 | `0x43f6e8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5504 | `0x43f6e8` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5505 | `0x43f6e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5506 | `0x43f6e8` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5507 | `0x43f6e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5508 | `0x43f6e8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5509 | `0x43f6e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5510 | `0x43f6e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5511 | `0x43f6e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5512 | `0x43f6e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5513 | `0x43f6e8` | **PTRSUB** | `(unique, 0x10005345, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5514 | `0x43f6e8` | **PTRADD** | `(unique, 0x1000534d, 8)` | `(unique, 0x10005345, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5515 | `0x43f6e8` | **PTRSUB** | `(unique, 0x10005355, 8)` | `(unique, 0x1000534d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5516 | `0x43f6e8` | **PTRSUB** | `(unique, 0x1000535d, 8)` | `(unique, 0x10005355, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5517 | `0x43f6e8` | **PTRSUB** | `(unique, 0x10005365, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5518 | `0x43f6e8` | **PTRADD** | `(unique, 0x1000536d, 8)` | `(unique, 0x10005365, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5519 | `0x43f6e8` | **PTRSUB** | `(unique, 0x10005375, 8)` | `(unique, 0x1000536d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5520 | `0x43f6e8` | **PTRSUB** | `(unique, 0x1000537d, 8)` | `(unique, 0x10005375, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5521 | `0x43f6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000537d, 8), (unique, 0x10005341, 4)` | Store value to memory address |
| 5522 | `0x43f6e8` | **PTRSUB** | `(unique, 0x100053bd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5523 | `0x43f6e8` | **PTRADD** | `(unique, 0x100053c5, 8)` | `(unique, 0x100053bd, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5524 | `0x43f6e8` | **PTRSUB** | `(unique, 0x100053cd, 8)` | `(unique, 0x100053c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5525 | `0x43f6e8` | **PTRSUB** | `(unique, 0x100053d5, 8)` | `(unique, 0x100053cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5526 | `0x43f6e8` | **PTRSUB** | `(unique, 0x100053dd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5527 | `0x43f6e8` | **PTRADD** | `(unique, 0x100053e5, 8)` | `(unique, 0x100053dd, 8), (const, 0x8, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5528 | `0x43f6e8` | **PTRSUB** | `(unique, 0x100053ed, 8)` | `(unique, 0x100053e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5529 | `0x43f6e8` | **PTRSUB** | `(unique, 0x100053f5, 8)` | `(unique, 0x100053ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5530 | `0x43f6e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100053f5, 8), (unique, 0x100053b9, 4)` | Store value to memory address |
| 5531 | `0x43f6ec` | **PTRSUB** | `(unique, 0x100053fd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5532 | `0x43f6ec` | **PTRADD** | `(unique, 0x10005405, 8)` | `(unique, 0x100053fd, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5533 | `0x43f6ec` | **PTRSUB** | `(unique, 0x1000540d, 8)` | `(unique, 0x10005405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5534 | `0x43f6ec` | **PTRSUB** | `(unique, 0x10005415, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5535 | `0x43f6ec` | **PTRADD** | `(unique, 0x1000541d, 8)` | `(unique, 0x10005415, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5536 | `0x43f6ec` | **PTRSUB** | `(unique, 0x10005425, 8)` | `(unique, 0x1000541d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5537 | `0x43f6ec` | **LOAD** | `(unique, 0x1000542d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000540d, 8)` | Load value from memory address |
| 5538 | `0x43f6ec` | **LOAD** | `(unique, 0x10005431, 4)` | `(const, 0x1b1, 4), (unique, 0x10005425, 8)` | Load value from memory address |
| 5539 | `0x43f6ec` | **PTRSUB** | `(unique, 0x10005475, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5540 | `0x43f6ec` | **PTRADD** | `(unique, 0x1000547d, 8)` | `(unique, 0x10005475, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5541 | `0x43f6ec` | **PTRSUB** | `(unique, 0x10005485, 8)` | `(unique, 0x1000547d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5542 | `0x43f6ec` | **PTRSUB** | `(unique, 0x1000548d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5543 | `0x43f6ec` | **PTRADD** | `(unique, 0x10005495, 8)` | `(unique, 0x1000548d, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5544 | `0x43f6ec` | **PTRSUB** | `(unique, 0x1000549d, 8)` | `(unique, 0x10005495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5545 | `0x43f6ec` | **LOAD** | `(unique, 0x100054a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10005485, 8)` | Load value from memory address |
| 5546 | `0x43f6ec` | **LOAD** | `(unique, 0x100054a9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000549d, 8)` | Load value from memory address |
| 5547 | `0x43f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000544d, 8), (unique, 0x1000542d, 4)` | Store value to memory address |
| 5548 | `0x43f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100054c5, 8), (unique, 0x100054a5, 4)` | Store value to memory address |
| 5549 | `0x43f6f4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5550 | `0x43f6f4` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5551 | `0x43f6f4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5552 | `0x43f6f4` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5553 | `0x43f6f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5554 | `0x43f6f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5555 | `0x43f6f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5556 | `0x43f6f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5557 | `0x43f6f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5558 | `0x43f6f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2758, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5559 | `0x43f6f4` | **PTRSUB** | `(unique, 0x10005435, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5560 | `0x43f6f4` | **PTRADD** | `(unique, 0x1000543d, 8)` | `(unique, 0x10005435, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5561 | `0x43f6f4` | **PTRSUB** | `(unique, 0x10005445, 8)` | `(unique, 0x1000543d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5562 | `0x43f6f4` | **PTRSUB** | `(unique, 0x1000544d, 8)` | `(unique, 0x10005445, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5563 | `0x43f6f4` | **PTRSUB** | `(unique, 0x10005455, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5564 | `0x43f6f4` | **PTRADD** | `(unique, 0x1000545d, 8)` | `(unique, 0x10005455, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5565 | `0x43f6f4` | **PTRSUB** | `(unique, 0x10005465, 8)` | `(unique, 0x1000545d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5566 | `0x43f6f4` | **PTRSUB** | `(unique, 0x1000546d, 8)` | `(unique, 0x10005465, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5567 | `0x43f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000546d, 8), (unique, 0x10005431, 4)` | Store value to memory address |
| 5568 | `0x43f6f4` | **PTRSUB** | `(unique, 0x100054ad, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5569 | `0x43f6f4` | **PTRADD** | `(unique, 0x100054b5, 8)` | `(unique, 0x100054ad, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5570 | `0x43f6f4` | **PTRSUB** | `(unique, 0x100054bd, 8)` | `(unique, 0x100054b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5571 | `0x43f6f4` | **PTRSUB** | `(unique, 0x100054c5, 8)` | `(unique, 0x100054bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5572 | `0x43f6f4` | **PTRSUB** | `(unique, 0x100054cd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5573 | `0x43f6f4` | **PTRADD** | `(unique, 0x100054d5, 8)` | `(unique, 0x100054cd, 8), (const, 0x9, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5574 | `0x43f6f4` | **PTRSUB** | `(unique, 0x100054dd, 8)` | `(unique, 0x100054d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5575 | `0x43f6f4` | **PTRSUB** | `(unique, 0x100054e5, 8)` | `(unique, 0x100054dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5576 | `0x43f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100054e5, 8), (unique, 0x100054a9, 4)` | Store value to memory address |
| 5577 | `0x43f6f8` | **PTRSUB** | `(unique, 0x100054ed, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5578 | `0x43f6f8` | **PTRADD** | `(unique, 0x100054f5, 8)` | `(unique, 0x100054ed, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5579 | `0x43f6f8` | **PTRSUB** | `(unique, 0x100054fd, 8)` | `(unique, 0x100054f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5580 | `0x43f6f8` | **PTRSUB** | `(unique, 0x10005505, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5581 | `0x43f6f8` | **PTRADD** | `(unique, 0x1000550d, 8)` | `(unique, 0x10005505, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5582 | `0x43f6f8` | **PTRSUB** | `(unique, 0x10005515, 8)` | `(unique, 0x1000550d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5583 | `0x43f6f8` | **LOAD** | `(unique, 0x1000551d, 4)` | `(const, 0x1b1, 4), (unique, 0x100054fd, 8)` | Load value from memory address |
| 5584 | `0x43f6f8` | **LOAD** | `(unique, 0x10005521, 4)` | `(const, 0x1b1, 4), (unique, 0x10005515, 8)` | Load value from memory address |
| 5585 | `0x43f6f8` | **PTRSUB** | `(unique, 0x10005565, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5586 | `0x43f6f8` | **PTRADD** | `(unique, 0x1000556d, 8)` | `(unique, 0x10005565, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5587 | `0x43f6f8` | **PTRSUB** | `(unique, 0x10005575, 8)` | `(unique, 0x1000556d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5588 | `0x43f6f8` | **PTRSUB** | `(unique, 0x1000557d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5589 | `0x43f6f8` | **PTRADD** | `(unique, 0x10005585, 8)` | `(unique, 0x1000557d, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5590 | `0x43f6f8` | **PTRSUB** | `(unique, 0x1000558d, 8)` | `(unique, 0x10005585, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5591 | `0x43f6f8` | **LOAD** | `(unique, 0x10005595, 4)` | `(const, 0x1b1, 4), (unique, 0x10005575, 8)` | Load value from memory address |
| 5592 | `0x43f6f8` | **LOAD** | `(unique, 0x10005599, 4)` | `(const, 0x1b1, 4), (unique, 0x1000558d, 8)` | Load value from memory address |
| 5593 | `0x43f700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000553d, 8), (unique, 0x1000551d, 4)` | Store value to memory address |
| 5594 | `0x43f700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100055b5, 8), (unique, 0x10005595, 4)` | Store value to memory address |
| 5595 | `0x43f700` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5596 | `0x43f700` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x275b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5597 | `0x43f700` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5598 | `0x43f700` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x275b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5599 | `0x43f700` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5600 | `0x43f700` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x275b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5601 | `0x43f700` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5602 | `0x43f700` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x275b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5603 | `0x43f700` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x275a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5604 | `0x43f700` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x275b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5605 | `0x43f700` | **PTRSUB** | `(unique, 0x10005525, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5606 | `0x43f700` | **PTRADD** | `(unique, 0x1000552d, 8)` | `(unique, 0x10005525, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5607 | `0x43f700` | **PTRSUB** | `(unique, 0x10005535, 8)` | `(unique, 0x1000552d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5608 | `0x43f700` | **PTRSUB** | `(unique, 0x1000553d, 8)` | `(unique, 0x10005535, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5609 | `0x43f700` | **PTRSUB** | `(unique, 0x10005545, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5610 | `0x43f700` | **PTRADD** | `(unique, 0x1000554d, 8)` | `(unique, 0x10005545, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5611 | `0x43f700` | **PTRSUB** | `(unique, 0x10005555, 8)` | `(unique, 0x1000554d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5612 | `0x43f700` | **PTRSUB** | `(unique, 0x1000555d, 8)` | `(unique, 0x10005555, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5613 | `0x43f700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000555d, 8), (unique, 0x10005521, 4)` | Store value to memory address |
| 5614 | `0x43f700` | **PTRSUB** | `(unique, 0x1000559d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5615 | `0x43f700` | **PTRADD** | `(unique, 0x100055a5, 8)` | `(unique, 0x1000559d, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5616 | `0x43f700` | **PTRSUB** | `(unique, 0x100055ad, 8)` | `(unique, 0x100055a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5617 | `0x43f700` | **PTRSUB** | `(unique, 0x100055b5, 8)` | `(unique, 0x100055ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5618 | `0x43f700` | **PTRSUB** | `(unique, 0x100055bd, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5619 | `0x43f700` | **PTRADD** | `(unique, 0x100055c5, 8)` | `(unique, 0x100055bd, 8), (const, 0xa, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5620 | `0x43f700` | **PTRSUB** | `(unique, 0x100055cd, 8)` | `(unique, 0x100055c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5621 | `0x43f700` | **PTRSUB** | `(unique, 0x100055d5, 8)` | `(unique, 0x100055cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5622 | `0x43f700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100055d5, 8), (unique, 0x10005599, 4)` | Store value to memory address |
| 5623 | `0x43f704` | **PTRSUB** | `(unique, 0x100055dd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5624 | `0x43f704` | **PTRADD** | `(unique, 0x100055e5, 8)` | `(unique, 0x100055dd, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5625 | `0x43f704` | **PTRSUB** | `(unique, 0x100055ed, 8)` | `(unique, 0x100055e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5626 | `0x43f704` | **PTRSUB** | `(unique, 0x100055f5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5627 | `0x43f704` | **PTRADD** | `(unique, 0x100055fd, 8)` | `(unique, 0x100055f5, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5628 | `0x43f704` | **PTRSUB** | `(unique, 0x10005605, 8)` | `(unique, 0x100055fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5629 | `0x43f704` | **LOAD** | `(unique, 0x1000560d, 4)` | `(const, 0x1b1, 4), (unique, 0x100055ed, 8)` | Load value from memory address |
| 5630 | `0x43f704` | **LOAD** | `(unique, 0x10005611, 4)` | `(const, 0x1b1, 4), (unique, 0x10005605, 8)` | Load value from memory address |
| 5631 | `0x43f704` | **PTRSUB** | `(unique, 0x10005655, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5632 | `0x43f704` | **PTRADD** | `(unique, 0x1000565d, 8)` | `(unique, 0x10005655, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5633 | `0x43f704` | **PTRSUB** | `(unique, 0x10005665, 8)` | `(unique, 0x1000565d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5634 | `0x43f704` | **PTRSUB** | `(unique, 0x1000566d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5635 | `0x43f704` | **PTRADD** | `(unique, 0x10005675, 8)` | `(unique, 0x1000566d, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5636 | `0x43f704` | **PTRSUB** | `(unique, 0x1000567d, 8)` | `(unique, 0x10005675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5637 | `0x43f704` | **LOAD** | `(unique, 0x10005685, 4)` | `(const, 0x1b1, 4), (unique, 0x10005665, 8)` | Load value from memory address |
| 5638 | `0x43f704` | **LOAD** | `(unique, 0x10005689, 4)` | `(const, 0x1b1, 4), (unique, 0x1000567d, 8)` | Load value from memory address |
| 5639 | `0x43f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000562d, 8), (unique, 0x1000560d, 4)` | Store value to memory address |
| 5640 | `0x43f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100056a5, 8), (unique, 0x10005685, 4)` | Store value to memory address |
| 5641 | `0x43f70c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x275d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5642 | `0x43f70c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x275e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5643 | `0x43f70c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x275d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5644 | `0x43f70c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x275e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5645 | `0x43f70c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x275d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5646 | `0x43f70c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x275e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5647 | `0x43f70c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x275d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5648 | `0x43f70c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x275e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5649 | `0x43f70c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x275d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5650 | `0x43f70c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x275e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5651 | `0x43f70c` | **PTRSUB** | `(unique, 0x10005615, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5652 | `0x43f70c` | **PTRADD** | `(unique, 0x1000561d, 8)` | `(unique, 0x10005615, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5653 | `0x43f70c` | **PTRSUB** | `(unique, 0x10005625, 8)` | `(unique, 0x1000561d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5654 | `0x43f70c` | **PTRSUB** | `(unique, 0x1000562d, 8)` | `(unique, 0x10005625, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5655 | `0x43f70c` | **PTRSUB** | `(unique, 0x10005635, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5656 | `0x43f70c` | **PTRADD** | `(unique, 0x1000563d, 8)` | `(unique, 0x10005635, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5657 | `0x43f70c` | **PTRSUB** | `(unique, 0x10005645, 8)` | `(unique, 0x1000563d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5658 | `0x43f70c` | **PTRSUB** | `(unique, 0x1000564d, 8)` | `(unique, 0x10005645, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5659 | `0x43f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000564d, 8), (unique, 0x10005611, 4)` | Store value to memory address |
| 5660 | `0x43f70c` | **PTRSUB** | `(unique, 0x1000568d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5661 | `0x43f70c` | **PTRADD** | `(unique, 0x10005695, 8)` | `(unique, 0x1000568d, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5662 | `0x43f70c` | **PTRSUB** | `(unique, 0x1000569d, 8)` | `(unique, 0x10005695, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5663 | `0x43f70c` | **PTRSUB** | `(unique, 0x100056a5, 8)` | `(unique, 0x1000569d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5664 | `0x43f70c` | **PTRSUB** | `(unique, 0x100056ad, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5665 | `0x43f70c` | **PTRADD** | `(unique, 0x100056b5, 8)` | `(unique, 0x100056ad, 8), (const, 0xb, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5666 | `0x43f70c` | **PTRSUB** | `(unique, 0x100056bd, 8)` | `(unique, 0x100056b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5667 | `0x43f70c` | **PTRSUB** | `(unique, 0x100056c5, 8)` | `(unique, 0x100056bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5668 | `0x43f70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100056c5, 8), (unique, 0x10005689, 4)` | Store value to memory address |
| 5669 | `0x43f710` | **PTRSUB** | `(unique, 0x100056cd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5670 | `0x43f710` | **PTRADD** | `(unique, 0x100056d5, 8)` | `(unique, 0x100056cd, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5671 | `0x43f710` | **PTRSUB** | `(unique, 0x100056dd, 8)` | `(unique, 0x100056d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5672 | `0x43f710` | **PTRSUB** | `(unique, 0x100056e5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5673 | `0x43f710` | **PTRADD** | `(unique, 0x100056ed, 8)` | `(unique, 0x100056e5, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5674 | `0x43f710` | **PTRSUB** | `(unique, 0x100056f5, 8)` | `(unique, 0x100056ed, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5675 | `0x43f710` | **LOAD** | `(unique, 0x100056fd, 4)` | `(const, 0x1b1, 4), (unique, 0x100056dd, 8)` | Load value from memory address |
| 5676 | `0x43f710` | **LOAD** | `(unique, 0x10005701, 4)` | `(const, 0x1b1, 4), (unique, 0x100056f5, 8)` | Load value from memory address |
| 5677 | `0x43f710` | **PTRSUB** | `(unique, 0x10005745, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5678 | `0x43f710` | **PTRADD** | `(unique, 0x1000574d, 8)` | `(unique, 0x10005745, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5679 | `0x43f710` | **PTRSUB** | `(unique, 0x10005755, 8)` | `(unique, 0x1000574d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5680 | `0x43f710` | **PTRSUB** | `(unique, 0x1000575d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5681 | `0x43f710` | **PTRADD** | `(unique, 0x10005765, 8)` | `(unique, 0x1000575d, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5682 | `0x43f710` | **PTRSUB** | `(unique, 0x1000576d, 8)` | `(unique, 0x10005765, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5683 | `0x43f710` | **LOAD** | `(unique, 0x10005775, 4)` | `(const, 0x1b1, 4), (unique, 0x10005755, 8)` | Load value from memory address |
| 5684 | `0x43f710` | **LOAD** | `(unique, 0x10005779, 4)` | `(const, 0x1b1, 4), (unique, 0x1000576d, 8)` | Load value from memory address |
| 5685 | `0x43f718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000571d, 8), (unique, 0x100056fd, 4)` | Store value to memory address |
| 5686 | `0x43f718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005795, 8), (unique, 0x10005775, 4)` | Store value to memory address |
| 5687 | `0x43f718` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5688 | `0x43f718` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5689 | `0x43f718` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5690 | `0x43f718` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5691 | `0x43f718` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5692 | `0x43f718` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5693 | `0x43f718` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5694 | `0x43f718` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5695 | `0x43f718` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5696 | `0x43f718` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2761, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5697 | `0x43f718` | **PTRSUB** | `(unique, 0x10005705, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5698 | `0x43f718` | **PTRADD** | `(unique, 0x1000570d, 8)` | `(unique, 0x10005705, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5699 | `0x43f718` | **PTRSUB** | `(unique, 0x10005715, 8)` | `(unique, 0x1000570d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5700 | `0x43f718` | **PTRSUB** | `(unique, 0x1000571d, 8)` | `(unique, 0x10005715, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5701 | `0x43f718` | **PTRSUB** | `(unique, 0x10005725, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5702 | `0x43f718` | **PTRADD** | `(unique, 0x1000572d, 8)` | `(unique, 0x10005725, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5703 | `0x43f718` | **PTRSUB** | `(unique, 0x10005735, 8)` | `(unique, 0x1000572d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5704 | `0x43f718` | **PTRSUB** | `(unique, 0x1000573d, 8)` | `(unique, 0x10005735, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5705 | `0x43f718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000573d, 8), (unique, 0x10005701, 4)` | Store value to memory address |
| 5706 | `0x43f718` | **PTRSUB** | `(unique, 0x1000577d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5707 | `0x43f718` | **PTRADD** | `(unique, 0x10005785, 8)` | `(unique, 0x1000577d, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5708 | `0x43f718` | **PTRSUB** | `(unique, 0x1000578d, 8)` | `(unique, 0x10005785, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5709 | `0x43f718` | **PTRSUB** | `(unique, 0x10005795, 8)` | `(unique, 0x1000578d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5710 | `0x43f718` | **PTRSUB** | `(unique, 0x1000579d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5711 | `0x43f718` | **PTRADD** | `(unique, 0x100057a5, 8)` | `(unique, 0x1000579d, 8), (const, 0xc, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5712 | `0x43f718` | **PTRSUB** | `(unique, 0x100057ad, 8)` | `(unique, 0x100057a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5713 | `0x43f718` | **PTRSUB** | `(unique, 0x100057b5, 8)` | `(unique, 0x100057ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5714 | `0x43f718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100057b5, 8), (unique, 0x10005779, 4)` | Store value to memory address |
| 5715 | `0x43f71c` | **PTRSUB** | `(unique, 0x100057bd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5716 | `0x43f71c` | **PTRADD** | `(unique, 0x100057c5, 8)` | `(unique, 0x100057bd, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5717 | `0x43f71c` | **PTRSUB** | `(unique, 0x100057cd, 8)` | `(unique, 0x100057c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5718 | `0x43f71c` | **PTRSUB** | `(unique, 0x100057d5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5719 | `0x43f71c` | **PTRADD** | `(unique, 0x100057dd, 8)` | `(unique, 0x100057d5, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5720 | `0x43f71c` | **PTRSUB** | `(unique, 0x100057e5, 8)` | `(unique, 0x100057dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5721 | `0x43f71c` | **LOAD** | `(unique, 0x100057ed, 4)` | `(const, 0x1b1, 4), (unique, 0x100057cd, 8)` | Load value from memory address |
| 5722 | `0x43f71c` | **LOAD** | `(unique, 0x100057f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100057e5, 8)` | Load value from memory address |
| 5723 | `0x43f71c` | **PTRSUB** | `(unique, 0x10005835, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5724 | `0x43f71c` | **PTRADD** | `(unique, 0x1000583d, 8)` | `(unique, 0x10005835, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5725 | `0x43f71c` | **PTRSUB** | `(unique, 0x10005845, 8)` | `(unique, 0x1000583d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5726 | `0x43f71c` | **PTRSUB** | `(unique, 0x1000584d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5727 | `0x43f71c` | **PTRADD** | `(unique, 0x10005855, 8)` | `(unique, 0x1000584d, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5728 | `0x43f71c` | **PTRSUB** | `(unique, 0x1000585d, 8)` | `(unique, 0x10005855, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5729 | `0x43f71c` | **LOAD** | `(unique, 0x10005865, 4)` | `(const, 0x1b1, 4), (unique, 0x10005845, 8)` | Load value from memory address |
| 5730 | `0x43f71c` | **LOAD** | `(unique, 0x10005869, 4)` | `(const, 0x1b1, 4), (unique, 0x1000585d, 8)` | Load value from memory address |
| 5731 | `0x43f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000580d, 8), (unique, 0x100057ed, 4)` | Store value to memory address |
| 5732 | `0x43f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005885, 8), (unique, 0x10005865, 4)` | Store value to memory address |
| 5733 | `0x43f724` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5734 | `0x43f724` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5735 | `0x43f724` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5736 | `0x43f724` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5737 | `0x43f724` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5738 | `0x43f724` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5739 | `0x43f724` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5740 | `0x43f724` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5741 | `0x43f724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2763, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5742 | `0x43f724` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5743 | `0x43f724` | **PTRSUB** | `(unique, 0x100057f5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5744 | `0x43f724` | **PTRADD** | `(unique, 0x100057fd, 8)` | `(unique, 0x100057f5, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5745 | `0x43f724` | **PTRSUB** | `(unique, 0x10005805, 8)` | `(unique, 0x100057fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5746 | `0x43f724` | **PTRSUB** | `(unique, 0x1000580d, 8)` | `(unique, 0x10005805, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5747 | `0x43f724` | **PTRSUB** | `(unique, 0x10005815, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5748 | `0x43f724` | **PTRADD** | `(unique, 0x1000581d, 8)` | `(unique, 0x10005815, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5749 | `0x43f724` | **PTRSUB** | `(unique, 0x10005825, 8)` | `(unique, 0x1000581d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5750 | `0x43f724` | **PTRSUB** | `(unique, 0x1000582d, 8)` | `(unique, 0x10005825, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5751 | `0x43f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000582d, 8), (unique, 0x100057f1, 4)` | Store value to memory address |
| 5752 | `0x43f724` | **PTRSUB** | `(unique, 0x1000586d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5753 | `0x43f724` | **PTRADD** | `(unique, 0x10005875, 8)` | `(unique, 0x1000586d, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5754 | `0x43f724` | **PTRSUB** | `(unique, 0x1000587d, 8)` | `(unique, 0x10005875, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5755 | `0x43f724` | **PTRSUB** | `(unique, 0x10005885, 8)` | `(unique, 0x1000587d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5756 | `0x43f724` | **PTRSUB** | `(unique, 0x1000588d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5757 | `0x43f724` | **PTRADD** | `(unique, 0x10005895, 8)` | `(unique, 0x1000588d, 8), (const, 0xd, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5758 | `0x43f724` | **PTRSUB** | `(unique, 0x1000589d, 8)` | `(unique, 0x10005895, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5759 | `0x43f724` | **PTRSUB** | `(unique, 0x100058a5, 8)` | `(unique, 0x1000589d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5760 | `0x43f724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100058a5, 8), (unique, 0x10005869, 4)` | Store value to memory address |
| 5761 | `0x43f728` | **PTRSUB** | `(unique, 0x100058ad, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5762 | `0x43f728` | **PTRADD** | `(unique, 0x100058b5, 8)` | `(unique, 0x100058ad, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5763 | `0x43f728` | **PTRSUB** | `(unique, 0x100058bd, 8)` | `(unique, 0x100058b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5764 | `0x43f728` | **PTRSUB** | `(unique, 0x100058c5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5765 | `0x43f728` | **PTRADD** | `(unique, 0x100058cd, 8)` | `(unique, 0x100058c5, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5766 | `0x43f728` | **PTRSUB** | `(unique, 0x100058d5, 8)` | `(unique, 0x100058cd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5767 | `0x43f728` | **LOAD** | `(unique, 0x100058dd, 4)` | `(const, 0x1b1, 4), (unique, 0x100058bd, 8)` | Load value from memory address |
| 5768 | `0x43f728` | **LOAD** | `(unique, 0x100058e1, 4)` | `(const, 0x1b1, 4), (unique, 0x100058d5, 8)` | Load value from memory address |
| 5769 | `0x43f728` | **PTRSUB** | `(unique, 0x10005925, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5770 | `0x43f728` | **PTRADD** | `(unique, 0x1000592d, 8)` | `(unique, 0x10005925, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5771 | `0x43f728` | **PTRSUB** | `(unique, 0x10005935, 8)` | `(unique, 0x1000592d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5772 | `0x43f728` | **PTRSUB** | `(unique, 0x1000593d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5773 | `0x43f728` | **PTRADD** | `(unique, 0x10005945, 8)` | `(unique, 0x1000593d, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5774 | `0x43f728` | **PTRSUB** | `(unique, 0x1000594d, 8)` | `(unique, 0x10005945, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5775 | `0x43f728` | **LOAD** | `(unique, 0x10005955, 4)` | `(const, 0x1b1, 4), (unique, 0x10005935, 8)` | Load value from memory address |
| 5776 | `0x43f728` | **LOAD** | `(unique, 0x10005959, 4)` | `(const, 0x1b1, 4), (unique, 0x1000594d, 8)` | Load value from memory address |
| 5777 | `0x43f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100058fd, 8), (unique, 0x100058dd, 4)` | Store value to memory address |
| 5778 | `0x43f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005975, 8), (unique, 0x10005955, 4)` | Store value to memory address |
| 5779 | `0x43f730` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5780 | `0x43f730` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5781 | `0x43f730` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5782 | `0x43f730` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5783 | `0x43f730` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5784 | `0x43f730` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5785 | `0x43f730` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5786 | `0x43f730` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5787 | `0x43f730` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5788 | `0x43f730` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5789 | `0x43f730` | **PTRSUB** | `(unique, 0x100058e5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5790 | `0x43f730` | **PTRADD** | `(unique, 0x100058ed, 8)` | `(unique, 0x100058e5, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5791 | `0x43f730` | **PTRSUB** | `(unique, 0x100058f5, 8)` | `(unique, 0x100058ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5792 | `0x43f730` | **PTRSUB** | `(unique, 0x100058fd, 8)` | `(unique, 0x100058f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5793 | `0x43f730` | **PTRSUB** | `(unique, 0x10005905, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5794 | `0x43f730` | **PTRADD** | `(unique, 0x1000590d, 8)` | `(unique, 0x10005905, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5795 | `0x43f730` | **PTRSUB** | `(unique, 0x10005915, 8)` | `(unique, 0x1000590d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5796 | `0x43f730` | **PTRSUB** | `(unique, 0x1000591d, 8)` | `(unique, 0x10005915, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5797 | `0x43f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000591d, 8), (unique, 0x100058e1, 4)` | Store value to memory address |
| 5798 | `0x43f730` | **PTRSUB** | `(unique, 0x1000595d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5799 | `0x43f730` | **PTRADD** | `(unique, 0x10005965, 8)` | `(unique, 0x1000595d, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5800 | `0x43f730` | **PTRSUB** | `(unique, 0x1000596d, 8)` | `(unique, 0x10005965, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5801 | `0x43f730` | **PTRSUB** | `(unique, 0x10005975, 8)` | `(unique, 0x1000596d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5802 | `0x43f730` | **PTRSUB** | `(unique, 0x1000597d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5803 | `0x43f730` | **PTRADD** | `(unique, 0x10005985, 8)` | `(unique, 0x1000597d, 8), (const, 0xe, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5804 | `0x43f730` | **PTRSUB** | `(unique, 0x1000598d, 8)` | `(unique, 0x10005985, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5805 | `0x43f730` | **PTRSUB** | `(unique, 0x10005995, 8)` | `(unique, 0x1000598d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5806 | `0x43f730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005995, 8), (unique, 0x10005959, 4)` | Store value to memory address |
| 5807 | `0x43f734` | **PTRSUB** | `(unique, 0x1000599d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5808 | `0x43f734` | **PTRADD** | `(unique, 0x100059a5, 8)` | `(unique, 0x1000599d, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5809 | `0x43f734` | **PTRSUB** | `(unique, 0x100059ad, 8)` | `(unique, 0x100059a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5810 | `0x43f734` | **PTRSUB** | `(unique, 0x100059b5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5811 | `0x43f734` | **PTRADD** | `(unique, 0x100059bd, 8)` | `(unique, 0x100059b5, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5812 | `0x43f734` | **PTRSUB** | `(unique, 0x100059c5, 8)` | `(unique, 0x100059bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5813 | `0x43f734` | **LOAD** | `(unique, 0x100059cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100059ad, 8)` | Load value from memory address |
| 5814 | `0x43f734` | **LOAD** | `(unique, 0x100059d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100059c5, 8)` | Load value from memory address |
| 5815 | `0x43f734` | **PTRSUB** | `(unique, 0x10005a15, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5816 | `0x43f734` | **PTRADD** | `(unique, 0x10005a1d, 8)` | `(unique, 0x10005a15, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5817 | `0x43f734` | **PTRSUB** | `(unique, 0x10005a25, 8)` | `(unique, 0x10005a1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5818 | `0x43f734` | **PTRSUB** | `(unique, 0x10005a2d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5819 | `0x43f734` | **PTRADD** | `(unique, 0x10005a35, 8)` | `(unique, 0x10005a2d, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5820 | `0x43f734` | **PTRSUB** | `(unique, 0x10005a3d, 8)` | `(unique, 0x10005a35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5821 | `0x43f734` | **LOAD** | `(unique, 0x10005a45, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a25, 8)` | Load value from memory address |
| 5822 | `0x43f734` | **LOAD** | `(unique, 0x10005a49, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a3d, 8)` | Load value from memory address |
| 5823 | `0x43f73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100059ed, 8), (unique, 0x100059cd, 4)` | Store value to memory address |
| 5824 | `0x43f73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005a65, 8), (unique, 0x10005a45, 4)` | Store value to memory address |
| 5825 | `0x43f73c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5826 | `0x43f73c` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x276a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5827 | `0x43f73c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5828 | `0x43f73c` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x276a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5829 | `0x43f73c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5830 | `0x43f73c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x276a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5831 | `0x43f73c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5832 | `0x43f73c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5833 | `0x43f73c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2769, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5834 | `0x43f73c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5835 | `0x43f73c` | **PTRSUB** | `(unique, 0x100059d5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5836 | `0x43f73c` | **PTRADD** | `(unique, 0x100059dd, 8)` | `(unique, 0x100059d5, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5837 | `0x43f73c` | **PTRSUB** | `(unique, 0x100059e5, 8)` | `(unique, 0x100059dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5838 | `0x43f73c` | **PTRSUB** | `(unique, 0x100059ed, 8)` | `(unique, 0x100059e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5839 | `0x43f73c` | **PTRSUB** | `(unique, 0x100059f5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5840 | `0x43f73c` | **PTRADD** | `(unique, 0x100059fd, 8)` | `(unique, 0x100059f5, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5841 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a05, 8)` | `(unique, 0x100059fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5842 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a0d, 8)` | `(unique, 0x10005a05, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5843 | `0x43f73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005a0d, 8), (unique, 0x100059d1, 4)` | Store value to memory address |
| 5844 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a4d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5845 | `0x43f73c` | **PTRADD** | `(unique, 0x10005a55, 8)` | `(unique, 0x10005a4d, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5846 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a5d, 8)` | `(unique, 0x10005a55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5847 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a65, 8)` | `(unique, 0x10005a5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5848 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a6d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5849 | `0x43f73c` | **PTRADD** | `(unique, 0x10005a75, 8)` | `(unique, 0x10005a6d, 8), (const, 0xf, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5850 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a7d, 8)` | `(unique, 0x10005a75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5851 | `0x43f73c` | **PTRSUB** | `(unique, 0x10005a85, 8)` | `(unique, 0x10005a7d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5852 | `0x43f73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005a85, 8), (unique, 0x10005a49, 4)` | Store value to memory address |
| 5853 | `0x43f740` | **PTRSUB** | `(unique, 0x10005a8d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5854 | `0x43f740` | **PTRADD** | `(unique, 0x10005a95, 8)` | `(unique, 0x10005a8d, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5855 | `0x43f740` | **PTRSUB** | `(unique, 0x10005a9d, 8)` | `(unique, 0x10005a95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5856 | `0x43f740` | **PTRSUB** | `(unique, 0x10005aa5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5857 | `0x43f740` | **PTRADD** | `(unique, 0x10005aad, 8)` | `(unique, 0x10005aa5, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5858 | `0x43f740` | **PTRSUB** | `(unique, 0x10005ab5, 8)` | `(unique, 0x10005aad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5859 | `0x43f740` | **LOAD** | `(unique, 0x10005abd, 4)` | `(const, 0x1b1, 4), (unique, 0x10005a9d, 8)` | Load value from memory address |
| 5860 | `0x43f740` | **LOAD** | `(unique, 0x10005ac1, 4)` | `(const, 0x1b1, 4), (unique, 0x10005ab5, 8)` | Load value from memory address |
| 5861 | `0x43f740` | **PTRSUB** | `(unique, 0x10005b05, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5862 | `0x43f740` | **PTRADD** | `(unique, 0x10005b0d, 8)` | `(unique, 0x10005b05, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5863 | `0x43f740` | **PTRSUB** | `(unique, 0x10005b15, 8)` | `(unique, 0x10005b0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5864 | `0x43f740` | **PTRSUB** | `(unique, 0x10005b1d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5865 | `0x43f740` | **PTRADD** | `(unique, 0x10005b25, 8)` | `(unique, 0x10005b1d, 8), (const, 0x10, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5866 | `0x43f740` | **PTRSUB** | `(unique, 0x10005b2d, 8)` | `(unique, 0x10005b25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5867 | `0x43f740` | **LOAD** | `(unique, 0x10005b35, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b15, 8)` | Load value from memory address |
| 5868 | `0x43f740` | **LOAD** | `(unique, 0x10005b39, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b2d, 8)` | Load value from memory address |
| 5869 | `0x43f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005add, 8), (unique, 0x10005abd, 4)` | Store value to memory address |
| 5870 | `0x43f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b55, 8), (unique, 0x10005b35, 4)` | Store value to memory address |
| 5871 | `0x43f748` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5872 | `0x43f748` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x276d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5873 | `0x43f748` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5874 | `0x43f748` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x276d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5875 | `0x43f748` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5876 | `0x43f748` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x276d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5877 | `0x43f748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5878 | `0x43f748` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5879 | `0x43f748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5880 | `0x43f748` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5881 | `0x43f748` | **PTRSUB** | `(unique, 0x10005ac5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5882 | `0x43f748` | **PTRADD** | `(unique, 0x10005acd, 8)` | `(unique, 0x10005ac5, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5883 | `0x43f748` | **PTRSUB** | `(unique, 0x10005ad5, 8)` | `(unique, 0x10005acd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5884 | `0x43f748` | **PTRSUB** | `(unique, 0x10005add, 8)` | `(unique, 0x10005ad5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5885 | `0x43f748` | **PTRSUB** | `(unique, 0x10005ae5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5886 | `0x43f748` | **PTRADD** | `(unique, 0x10005aed, 8)` | `(unique, 0x10005ae5, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5887 | `0x43f748` | **PTRSUB** | `(unique, 0x10005af5, 8)` | `(unique, 0x10005aed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5888 | `0x43f748` | **PTRSUB** | `(unique, 0x10005afd, 8)` | `(unique, 0x10005af5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5889 | `0x43f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005afd, 8), (unique, 0x10005ac1, 4)` | Store value to memory address |
| 5890 | `0x43f748` | **PTRSUB** | `(unique, 0x10005b3d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5891 | `0x43f748` | **PTRADD** | `(unique, 0x10005b45, 8)` | `(unique, 0x10005b3d, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5892 | `0x43f748` | **PTRSUB** | `(unique, 0x10005b4d, 8)` | `(unique, 0x10005b45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5893 | `0x43f748` | **PTRSUB** | `(unique, 0x10005b55, 8)` | `(unique, 0x10005b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5894 | `0x43f748` | **PTRSUB** | `(unique, 0x10005b5d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5895 | `0x43f748` | **PTRADD** | `(unique, 0x10005b65, 8)` | `(unique, 0x10005b5d, 8), (const, 0x10, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5896 | `0x43f748` | **PTRSUB** | `(unique, 0x10005b6d, 8)` | `(unique, 0x10005b65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5897 | `0x43f748` | **PTRSUB** | `(unique, 0x10005b75, 8)` | `(unique, 0x10005b6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5898 | `0x43f748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005b75, 8), (unique, 0x10005b39, 4)` | Store value to memory address |
| 5899 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005b7d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5900 | `0x43f74c` | **PTRADD** | `(unique, 0x10005b85, 8)` | `(unique, 0x10005b7d, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5901 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005b8d, 8)` | `(unique, 0x10005b85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5902 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005b95, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5903 | `0x43f74c` | **PTRADD** | `(unique, 0x10005b9d, 8)` | `(unique, 0x10005b95, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5904 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005ba5, 8)` | `(unique, 0x10005b9d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5905 | `0x43f74c` | **LOAD** | `(unique, 0x10005bad, 4)` | `(const, 0x1b1, 4), (unique, 0x10005b8d, 8)` | Load value from memory address |
| 5906 | `0x43f74c` | **LOAD** | `(unique, 0x10005bb1, 4)` | `(const, 0x1b1, 4), (unique, 0x10005ba5, 8)` | Load value from memory address |
| 5907 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005bf5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5908 | `0x43f74c` | **PTRADD** | `(unique, 0x10005bfd, 8)` | `(unique, 0x10005bf5, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5909 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005c05, 8)` | `(unique, 0x10005bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5910 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005c0d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5911 | `0x43f74c` | **PTRADD** | `(unique, 0x10005c15, 8)` | `(unique, 0x10005c0d, 8), (const, 0x11, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5912 | `0x43f74c` | **PTRSUB** | `(unique, 0x10005c1d, 8)` | `(unique, 0x10005c15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5913 | `0x43f74c` | **LOAD** | `(unique, 0x10005c25, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c05, 8)` | Load value from memory address |
| 5914 | `0x43f74c` | **LOAD** | `(unique, 0x10005c29, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c1d, 8)` | Load value from memory address |
| 5915 | `0x43f754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005bcd, 8), (unique, 0x10005bad, 4)` | Store value to memory address |
| 5916 | `0x43f754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005c45, 8), (unique, 0x10005c25, 4)` | Store value to memory address |
| 5917 | `0x43f754` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x276f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5918 | `0x43f754` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5919 | `0x43f754` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x276f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5920 | `0x43f754` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5921 | `0x43f754` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x276f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5922 | `0x43f754` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5923 | `0x43f754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x276f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5924 | `0x43f754` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5925 | `0x43f754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x276f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5926 | `0x43f754` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5927 | `0x43f754` | **PTRSUB** | `(unique, 0x10005bb5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5928 | `0x43f754` | **PTRADD** | `(unique, 0x10005bbd, 8)` | `(unique, 0x10005bb5, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5929 | `0x43f754` | **PTRSUB** | `(unique, 0x10005bc5, 8)` | `(unique, 0x10005bbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5930 | `0x43f754` | **PTRSUB** | `(unique, 0x10005bcd, 8)` | `(unique, 0x10005bc5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5931 | `0x43f754` | **PTRSUB** | `(unique, 0x10005bd5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5932 | `0x43f754` | **PTRADD** | `(unique, 0x10005bdd, 8)` | `(unique, 0x10005bd5, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5933 | `0x43f754` | **PTRSUB** | `(unique, 0x10005be5, 8)` | `(unique, 0x10005bdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5934 | `0x43f754` | **PTRSUB** | `(unique, 0x10005bed, 8)` | `(unique, 0x10005be5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5935 | `0x43f754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005bed, 8), (unique, 0x10005bb1, 4)` | Store value to memory address |
| 5936 | `0x43f754` | **PTRSUB** | `(unique, 0x10005c2d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5937 | `0x43f754` | **PTRADD** | `(unique, 0x10005c35, 8)` | `(unique, 0x10005c2d, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5938 | `0x43f754` | **PTRSUB** | `(unique, 0x10005c3d, 8)` | `(unique, 0x10005c35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5939 | `0x43f754` | **PTRSUB** | `(unique, 0x10005c45, 8)` | `(unique, 0x10005c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5940 | `0x43f754` | **PTRSUB** | `(unique, 0x10005c4d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5941 | `0x43f754` | **PTRADD** | `(unique, 0x10005c55, 8)` | `(unique, 0x10005c4d, 8), (const, 0x11, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5942 | `0x43f754` | **PTRSUB** | `(unique, 0x10005c5d, 8)` | `(unique, 0x10005c55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5943 | `0x43f754` | **PTRSUB** | `(unique, 0x10005c65, 8)` | `(unique, 0x10005c5d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5944 | `0x43f754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005c65, 8), (unique, 0x10005c29, 4)` | Store value to memory address |
| 5945 | `0x43f758` | **PTRSUB** | `(unique, 0x10005c6d, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5946 | `0x43f758` | **PTRADD** | `(unique, 0x10005c75, 8)` | `(unique, 0x10005c6d, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5947 | `0x43f758` | **PTRSUB** | `(unique, 0x10005c7d, 8)` | `(unique, 0x10005c75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5948 | `0x43f758` | **PTRSUB** | `(unique, 0x10005c85, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5949 | `0x43f758` | **PTRADD** | `(unique, 0x10005c8d, 8)` | `(unique, 0x10005c85, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5950 | `0x43f758` | **PTRSUB** | `(unique, 0x10005c95, 8)` | `(unique, 0x10005c8d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5951 | `0x43f758` | **LOAD** | `(unique, 0x10005c9d, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c7d, 8)` | Load value from memory address |
| 5952 | `0x43f758` | **LOAD** | `(unique, 0x10005ca1, 4)` | `(const, 0x1b1, 4), (unique, 0x10005c95, 8)` | Load value from memory address |
| 5953 | `0x43f758` | **PTRSUB** | `(unique, 0x10005ce5, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5954 | `0x43f758` | **PTRADD** | `(unique, 0x10005ced, 8)` | `(unique, 0x10005ce5, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5955 | `0x43f758` | **PTRSUB** | `(unique, 0x10005cf5, 8)` | `(unique, 0x10005ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5956 | `0x43f758` | **PTRSUB** | `(unique, 0x10005cfd, 8)` | `(register, 0x4000, 8), (const, 0x3f8, 8)` | Pointer subtraction or struct field offset access |
| 5957 | `0x43f758` | **PTRADD** | `(unique, 0x10005d05, 8)` | `(unique, 0x10005cfd, 8), (const, 0x12, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5958 | `0x43f758` | **PTRSUB** | `(unique, 0x10005d0d, 8)` | `(unique, 0x10005d05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5959 | `0x43f758` | **LOAD** | `(unique, 0x10005d15, 4)` | `(const, 0x1b1, 4), (unique, 0x10005cf5, 8)` | Load value from memory address |
| 5960 | `0x43f758` | **LOAD** | `(unique, 0x10005d19, 4)` | `(const, 0x1b1, 4), (unique, 0x10005d0d, 8)` | Load value from memory address |
| 5961 | `0x43f760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5962 | `0x43f760` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5963 | `0x43f760` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5964 | `0x43f760` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5965 | `0x43f760` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5966 | `0x43f760` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5967 | `0x43f760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x52e, 8)` | Pointer subtraction or struct field offset access |
| 5968 | `0x43f764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005cbd, 8), (unique, 0x10005c9d, 4)` | Store value to memory address |
| 5969 | `0x43f764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005d35, 8), (unique, 0x10005d15, 4)` | Store value to memory address |
| 5970 | `0x43f764` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5971 | `0x43f764` | **INDIRECT** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (const, 0x2773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5972 | `0x43f764` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5973 | `0x43f764` | **INDIRECT** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (const, 0x2773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5974 | `0x43f764` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5975 | `0x43f764` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5976 | `0x43f764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5977 | `0x43f764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5978 | `0x43f764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5979 | `0x43f764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5980 | `0x43f764` | **PTRSUB** | `(unique, 0x10005ca5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5981 | `0x43f764` | **PTRADD** | `(unique, 0x10005cad, 8)` | `(unique, 0x10005ca5, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5982 | `0x43f764` | **PTRSUB** | `(unique, 0x10005cb5, 8)` | `(unique, 0x10005cad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5983 | `0x43f764` | **PTRSUB** | `(unique, 0x10005cbd, 8)` | `(unique, 0x10005cb5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5984 | `0x43f764` | **PTRSUB** | `(unique, 0x10005cc5, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5985 | `0x43f764` | **PTRADD** | `(unique, 0x10005ccd, 8)` | `(unique, 0x10005cc5, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5986 | `0x43f764` | **PTRSUB** | `(unique, 0x10005cd5, 8)` | `(unique, 0x10005ccd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5987 | `0x43f764` | **PTRSUB** | `(unique, 0x10005cdd, 8)` | `(unique, 0x10005cd5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5988 | `0x43f764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005cdd, 8), (unique, 0x10005ca1, 4)` | Store value to memory address |
| 5989 | `0x43f764` | **PTRSUB** | `(unique, 0x10005d1d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5990 | `0x43f764` | **PTRADD** | `(unique, 0x10005d25, 8)` | `(unique, 0x10005d1d, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5991 | `0x43f764` | **PTRSUB** | `(unique, 0x10005d2d, 8)` | `(unique, 0x10005d25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5992 | `0x43f764` | **PTRSUB** | `(unique, 0x10005d35, 8)` | `(unique, 0x10005d2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5993 | `0x43f764` | **PTRSUB** | `(unique, 0x10005d3d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5994 | `0x43f764` | **PTRADD** | `(unique, 0x10005d45, 8)` | `(unique, 0x10005d3d, 8), (const, 0x12, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 5995 | `0x43f764` | **PTRSUB** | `(unique, 0x10005d4d, 8)` | `(unique, 0x10005d45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5996 | `0x43f764` | **PTRSUB** | `(unique, 0x10005d55, 8)` | `(unique, 0x10005d4d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5997 | `0x43f764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005d55, 8), (unique, 0x10005d19, 4)` | Store value to memory address |
| 5998 | `0x43f768` | **MULTIEQUAL** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1), (ram, 0x9be530, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5999 | `0x43f768` | **MULTIEQUAL** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8), (ram, 0x9be528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6000 | `0x43f768` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6001 | `0x43f768` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6002 | `0x43f768` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6003 | `0x43f78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6004 | `0x43f78c` | **COPY** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1)` | Direct copy/assignment of a value |
| 6005 | `0x43f78c` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 6006 | `0x43f78c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 6007 | `0x43f78c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 6008 | `0x43f78c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 6009 | `0x43f78c` | **COPY** | `(ram, 0x9be530, 1)` | `(ram, 0x9be530, 1)` | Direct copy/assignment of a value |
| 6010 | `0x43f78c` | **COPY** | `(ram, 0x9be528, 8)` | `(ram, 0x9be528, 8)` | Direct copy/assignment of a value |
| 6011 | `0x43f78c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 6012 | `0x43f78c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 6013 | `0x43f78c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 6014 | `0x43f78c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT2FLOAT | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SQRT | Floating-point square root |
| BOOL_AND | Boolean AND |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar52 | (register, 0x5040, 4) | ? | — | 6521 | 55633 | 49112 |
| fVar52 | (register, 0x5060, 4) | ? | — | 6159 | 55618 | 49459 |
| fVar52 | (register, 0x5060, 4) | ? | — | 6725 | 55608 | 48883 |
| fVar52 | (register, 0x50a0, 4) | ? | — | 5925 | 6089 | 164 |
| fVar52 | (register, 0x50a0, 4) | ? | — | 2803 | 2818 | 15 |
| fVar52 | (register, 0x5160, 4) | ? | — | 1303 | 55746 | 54443 |
| uVar51 | (register, 0x5000, 4) | ? | — | 5956 | 27941 | 21985 |
| uVar51 | (register, 0x5120, 4) | ? | — | 6489 | 6660 | 171 |
| uVar51 | (register, 0x5160, 4) | ? | — | 506 | 614 | 108 |
| uVar51 | (register, 0x5160, 4) | ? | — | 2541 | 2712 | 171 |
| uVar51 | (register, 0x51a0, 4) | ? | — | 1098 | 1212 | 114 |
| fVar50 | (unique, 0x100049e1, 4) | ? | — | 54832 | 54841 | 9 |
| fVar50 | (unique, 0x10005d19, 4) | ? | — | 55558 | 55567 | 9 |
| fVar50 | (unique, 0x10005e41, 4) | ? | — | 42201 | 55614 | 13413 |
| fVar50 | (unique, 0x10005e45, 4) | ? | — | 42201 | 55615 | 13414 |
| fVar50 | (unique, 0x10005e49, 4) | ? | — | 42201 | 55616 | 13415 |
| fVar50 | (unique, 0x10005e4d, 4) | ? | — | 42201 | 55617 | 13416 |
| fVar50 | (unique, 0x10005e51, 4) | ? | — | 42201 | 55618 | 13417 |
| fVar50 | (unique, 0x10005e55, 4) | ? | — | 42204 | 55619 | 13415 |
| fVar50 | (unique, 0x10005e59, 4) | ? | — | 42204 | 55620 | 13416 |
| fVar50 | (unique, 0x10005e5d, 4) | ? | — | 42204 | 55621 | 13417 |
| fVar50 | (unique, 0x10005e61, 4) | ? | — | 42204 | 55622 | 13418 |
| fVar50 | (unique, 0x10005e65, 4) | ? | — | 42204 | 55623 | 13419 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5890 | 6045 | 155 |
| fVar50 | (register, 0x5000, 4) | ? | — | 5874 | 5890 | 16 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1454 | 43320 | 41866 |
| fVar50 | (register, 0x5000, 4) | ? | — | 1298 | 55753 | 54455 |
| fVar50 | (register, 0x5000, 4) | ? | — | 2792 | 55764 | 52972 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2578 | 42930 | 40352 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2493 | 42930 | 40437 |
| fVar50 | (register, 0x5020, 4) | ? | — | 42930 | 42931 | 1 |
| fVar50 | (register, 0x5020, 4) | ? | — | 2440 | 2493 | 53 |
| fVar50 | (register, 0x5040, 4) | ? | — | 900 | 1045 | 145 |
| fVar50 | (register, 0x5060, 4) | ? | — | 457 | 55635 | 55178 |
| fVar50 | (register, 0x5120, 4) | ? | — | 698 | 55736 | 55038 |
| fVar50 | (register, 0x5160, 4) | ? | — | 433 | 42483 | 42050 |
| fVar50 | (register, 0x5160, 4) | ? | — | 265 | 42497 | 42232 |
| fVar50 | (register, 0x5160, 4) | ? | — | 265 | 42483 | 42218 |
| fVar50 | (register, 0x5160, 4) | ? | — | 202 | 42497 | 42295 |
| fVar50 | (register, 0x5160, 4) | ? | — | 235 | 42497 | 42262 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 41217 | 42059 | 842 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 41216 | 41921 | 705 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 41215 | 41780 | 565 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 41214 | 41641 | 427 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 41213 | 41503 | 290 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 41213 | 41366 | 153 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 7328 | 41213 | 33885 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 7616 | 41214 | 33598 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 7896 | 41215 | 33319 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 8184 | 41216 | 33032 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 8467 | 41217 | 32750 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 6959 | 41335 | 34376 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 7043 | 41335 | 34292 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40164 | 41143 | 979 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40163 | 41005 | 842 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40162 | 40863 | 701 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40161 | 40721 | 560 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40160 | 40581 | 421 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40159 | 40448 | 289 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 40159 | 40317 | 158 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 4035 | 40159 | 36124 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 4313 | 40160 | 35847 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 4593 | 40161 | 35568 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 4873 | 40162 | 35289 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 5168 | 40163 | 34995 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 5454 | 40164 | 34710 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 3660 | 40284 | 36624 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 3750 | 40284 | 36534 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 42203 | 55622 | 13419 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 6544 | 42203 | 35659 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 42200 | 55617 | 13417 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 36365 | 42200 | 5835 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 6375 | 42202 | 35827 |
| fVar50 | (register, 0x51c0, 4) | ? | — | 42202 | 42204 | 2 |
| fVar50 | (register, 0x5204, 4) | ? | — | 1949 | 1959 | 10 |
| fVar50 | (register, 0x5204, 4) | ? | — | 2210 | 2220 | 10 |
| fVar49 | (unique, 0x100013aa, 4) | ? | — | 52971 | 52972 | 1 |
| fVar49 | (unique, 0x100013ae, 4) | ? | — | 52972 | 52974 | 2 |
| fVar49 | (unique, 0x100013b2, 4) | ? | — | 52974 | 52976 | 2 |
| fVar49 | (unique, 0x100013b6, 4) | ? | — | 52976 | 52978 | 2 |
| fVar49 | (unique, 0x100013ba, 4) | ? | — | 52978 | 52980 | 2 |
| fVar49 | (unique, 0x100013be, 4) | ? | — | 52980 | 52982 | 2 |
| fVar49 | (unique, 0x100013c2, 4) | ? | — | 52982 | 52984 | 2 |
| fVar49 | (unique, 0x10003901, 4) | ? | — | 54220 | 54229 | 9 |
| fVar49 | (unique, 0x100039f1, 4) | ? | — | 54254 | 54263 | 9 |
| fVar49 | (unique, 0x10003ae1, 4) | ? | — | 54288 | 54297 | 9 |
| fVar49 | (unique, 0x10003bd1, 4) | ? | — | 54322 | 54331 | 9 |
| fVar49 | (unique, 0x10003cc1, 4) | ? | — | 54356 | 54365 | 9 |
| fVar49 | (unique, 0x10003db1, 4) | ? | — | 54390 | 54399 | 9 |
| fVar49 | (unique, 0x10003ea1, 4) | ? | — | 54424 | 54433 | 9 |
| fVar49 | (unique, 0x10003f91, 4) | ? | — | 54458 | 54467 | 9 |
| fVar49 | (unique, 0x10004081, 4) | ? | — | 54492 | 54501 | 9 |
| fVar49 | (unique, 0x10004171, 4) | ? | — | 54526 | 54535 | 9 |
| fVar49 | (unique, 0x10004261, 4) | ? | — | 54560 | 54569 | 9 |
| fVar49 | (unique, 0x10004351, 4) | ? | — | 54594 | 54603 | 9 |
| fVar49 | (unique, 0x10004441, 4) | ? | — | 54628 | 54637 | 9 |
| fVar49 | (unique, 0x10004531, 4) | ? | — | 54662 | 54671 | 9 |
| fVar49 | (unique, 0x10004621, 4) | ? | — | 54696 | 54705 | 9 |
| fVar49 | (unique, 0x10004711, 4) | ? | — | 54730 | 54739 | 9 |
| fVar49 | (unique, 0x10004801, 4) | ? | — | 54764 | 54773 | 9 |
| fVar49 | (unique, 0x100048f1, 4) | ? | — | 54798 | 54807 | 9 |
| fVar49 | (unique, 0x100049dd, 4) | ? | — | 10204 | 54831 | 44627 |
| fVar49 | (unique, 0x10004c39, 4) | ? | — | 54946 | 54955 | 9 |
| fVar49 | (unique, 0x10004d29, 4) | ? | — | 54980 | 54989 | 9 |
| fVar49 | (unique, 0x10004e19, 4) | ? | — | 55014 | 55023 | 9 |
| fVar49 | (unique, 0x10004f09, 4) | ? | — | 55048 | 55057 | 9 |
| fVar49 | (unique, 0x10004ff9, 4) | ? | — | 55082 | 55091 | 9 |
| fVar49 | (unique, 0x100050e9, 4) | ? | — | 55116 | 55125 | 9 |
| fVar49 | (unique, 0x100051d9, 4) | ? | — | 55150 | 55159 | 9 |
| fVar49 | (unique, 0x100052c9, 4) | ? | — | 55184 | 55193 | 9 |
| fVar49 | (unique, 0x100053b9, 4) | ? | — | 55218 | 55227 | 9 |
| fVar49 | (unique, 0x100054a9, 4) | ? | — | 55252 | 55261 | 9 |
| fVar49 | (unique, 0x10005599, 4) | ? | — | 55286 | 55295 | 9 |
| fVar49 | (unique, 0x10005689, 4) | ? | — | 55320 | 55329 | 9 |
| fVar49 | (unique, 0x10005779, 4) | ? | — | 55354 | 55363 | 9 |
| fVar49 | (unique, 0x10005869, 4) | ? | — | 55388 | 55397 | 9 |
| fVar49 | (unique, 0x10005959, 4) | ? | — | 55422 | 55431 | 9 |
| fVar49 | (unique, 0x10005a49, 4) | ? | — | 55456 | 55465 | 9 |
| fVar49 | (unique, 0x10005b39, 4) | ? | — | 55490 | 55499 | 9 |
| fVar49 | (unique, 0x10005c29, 4) | ? | — | 55524 | 55533 | 9 |
| fVar49 | (unique, 0x10005d15, 4) | ? | — | 10099 | 55557 | 45458 |
| fVar49 | (unique, 0x10005dd1, 4) | ? | — | 41027 | 55586 | 14559 |
| fVar49 | (unique, 0x10005e01, 4) | ? | — | 41943 | 55598 | 13655 |
| fVar49 | (unique, 0x10005ead, 4) | ? | — | 42736 | 55641 | 12905 |
| fVar49 | (unique, 0x10005eb1, 4) | ? | — | 42736 | 55642 | 12906 |
| fVar49 | (unique, 0x10005eb5, 4) | ? | — | 42736 | 55643 | 12907 |
| fVar49 | (unique, 0x10005eb9, 4) | ? | — | 42736 | 55644 | 12908 |
| fVar49 | (unique, 0x10005ebd, 4) | ? | — | 42736 | 55645 | 12909 |
| fVar49 | (register, 0x5000, 4) | ? | — | 51598 | 52971 | 1373 |
| fVar49 | (register, 0x5000, 4) | ? | — | 51597 | 51598 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 51596 | 51597 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 51595 | 51596 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 51594 | 51595 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 51593 | 51594 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 40283 | 51593 | 11310 |
| fVar49 | (register, 0x5000, 4) | ? | — | 19630 | 40283 | 20653 |
| fVar49 | (register, 0x5000, 4) | ? | — | 3901 | 40283 | 36382 |
| fVar49 | (register, 0x5000, 4) | ? | — | 4179 | 51593 | 47414 |
| fVar49 | (register, 0x5000, 4) | ? | — | 4449 | 51594 | 47145 |
| fVar49 | (register, 0x5000, 4) | ? | — | 4729 | 51595 | 46866 |
| fVar49 | (register, 0x5000, 4) | ? | — | 5018 | 51596 | 46578 |
| fVar49 | (register, 0x5000, 4) | ? | — | 5310 | 51597 | 46287 |
| fVar49 | (register, 0x5000, 4) | ? | — | 5599 | 51598 | 45999 |
| fVar49 | (register, 0x5000, 4) | ? | — | 8612 | 52972 | 44360 |
| fVar49 | (register, 0x5000, 4) | ? | — | 8323 | 52974 | 44651 |
| fVar49 | (register, 0x5000, 4) | ? | — | 8040 | 52976 | 44936 |
| fVar49 | (register, 0x5000, 4) | ? | — | 7752 | 52978 | 45226 |
| fVar49 | (register, 0x5000, 4) | ? | — | 7472 | 52980 | 45508 |
| fVar49 | (register, 0x5000, 4) | ? | — | 7194 | 52982 | 45788 |
| fVar49 | (register, 0x5000, 4) | ? | — | 8462 | 41943 | 33481 |
| fVar49 | (register, 0x5000, 4) | ? | — | 41943 | 41944 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 8599 | 42010 | 33411 |
| fVar49 | (register, 0x5000, 4) | ? | — | 42010 | 42011 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 5449 | 41027 | 35578 |
| fVar49 | (register, 0x5000, 4) | ? | — | 41027 | 41028 | 1 |
| fVar49 | (register, 0x5000, 4) | ? | — | 5586 | 41094 | 35508 |
| fVar49 | (register, 0x5000, 4) | ? | — | 41094 | 41095 | 1 |
| fVar49 | (register, 0x5020, 4) | ? | — | 22662 | 42010 | 19348 |
| fVar49 | (register, 0x5020, 4) | ? | — | 22618 | 41094 | 18476 |
| fVar49 | (register, 0x5040, 4) | ? | — | 3767 | 40235 | 36468 |
| fVar49 | (register, 0x5040, 4) | ? | — | 7060 | 41285 | 34225 |
| fVar49 | (register, 0x5040, 4) | ? | — | 888 | 898 | 10 |
| fVar49 | (register, 0x5060, 4) | ? | — | 5885 | 52971 | 47086 |
| fVar49 | (register, 0x5060, 4) | ? | — | 5833 | 52971 | 47138 |
| fVar49 | (register, 0x5080, 4) | ? | — | 687 | 703 | 16 |
| fVar49 | (register, 0x5080, 4) | ? | — | 715 | 55640 | 54925 |
| fVar49 | (register, 0x50e0, 4) | ? | — | 1973 | 55671 | 53698 |
| fVar49 | (register, 0x50e0, 4) | ? | — | 2234 | 55677 | 53443 |
| fVar49 | (register, 0x5120, 4) | ? | — | 3901 | 40235 | 36334 |
| fVar49 | (register, 0x5120, 4) | ? | — | 40235 | 40236 | 1 |
| fVar49 | (register, 0x5120, 4) | ? | — | 4179 | 55689 | 51510 |
| fVar49 | (register, 0x5120, 4) | ? | — | 4449 | 55692 | 51243 |
| fVar49 | (register, 0x5120, 4) | ? | — | 7194 | 41285 | 34091 |
| fVar49 | (register, 0x5120, 4) | ? | — | 41285 | 41286 | 1 |
| fVar49 | (register, 0x5120, 4) | ? | — | 7472 | 55684 | 48212 |
| fVar49 | (register, 0x5120, 4) | ? | — | 42735 | 55644 | 12909 |
| fVar49 | (register, 0x5120, 4) | ? | — | 31989 | 42735 | 10746 |
| fVar49 | (register, 0x5120, 4) | ? | — | 2440 | 42736 | 40296 |
| fVar49 | (register, 0x5140, 4) | ? | — | 7752 | 55685 | 47933 |
| fVar49 | (register, 0x5140, 4) | ? | — | 4932 | 5005 | 73 |
| fVar49 | (register, 0x5140, 4) | ? | — | 5753 | 5823 | 70 |
| fVar49 | (register, 0x5140, 4) | ? | — | 397 | 42477 | 42080 |
| fVar49 | (register, 0x5140, 4) | ? | — | 325 | 42477 | 42152 |
| fVar49 | (register, 0x5140, 4) | ? | — | 325 | 42519 | 42194 |
| fVar49 | (register, 0x5140, 4) | ? | — | 208 | 42519 | 42311 |
| fVar49 | (register, 0x5140, 4) | ? | — | 295 | 42519 | 42224 |
| fVar49 | (register, 0x5160, 4) | ? | — | 4729 | 55693 | 50964 |
| fVar49 | (register, 0x5160, 4) | ? | — | 8243 | 8313 | 70 |
| fVar49 | (register, 0x51e0, 4) | ? | — | 7955 | 8025 | 70 |
| fVar49 | (register, 0x51e0, 4) | ? | — | 5230 | 5300 | 70 |
| fVar49 | (register, 0x5200, 4) | ? | — | 1948 | 1958 | 10 |
| fVar49 | (register, 0x5200, 4) | ? | — | 2209 | 2219 | 10 |
| fVar48 | (unique, 0x100038fd, 4) | ? | — | 10150 | 54219 | 44069 |
| fVar48 | (unique, 0x100039ed, 4) | ? | — | 10153 | 54253 | 44100 |
| fVar48 | (unique, 0x10003add, 4) | ? | — | 10156 | 54287 | 44131 |
| fVar48 | (unique, 0x10003bcd, 4) | ? | — | 10159 | 54321 | 44162 |
| fVar48 | (unique, 0x10003cbd, 4) | ? | — | 10162 | 54355 | 44193 |
| fVar48 | (unique, 0x10003dad, 4) | ? | — | 10165 | 54389 | 44224 |
| fVar48 | (unique, 0x10003e9d, 4) | ? | — | 10168 | 54423 | 44255 |
| fVar48 | (unique, 0x10003f8d, 4) | ? | — | 10171 | 54457 | 44286 |
| fVar48 | (unique, 0x1000407d, 4) | ? | — | 10174 | 54491 | 44317 |
| fVar48 | (unique, 0x1000416d, 4) | ? | — | 10177 | 54525 | 44348 |
| fVar48 | (unique, 0x1000425d, 4) | ? | — | 10180 | 54559 | 44379 |
| fVar48 | (unique, 0x1000434d, 4) | ? | — | 10183 | 54593 | 44410 |
| fVar48 | (unique, 0x1000443d, 4) | ? | — | 10186 | 54627 | 44441 |
| fVar48 | (unique, 0x1000452d, 4) | ? | — | 10189 | 54661 | 44472 |
| fVar48 | (unique, 0x1000461d, 4) | ? | — | 10192 | 54695 | 44503 |
| fVar48 | (unique, 0x1000470d, 4) | ? | — | 10195 | 54729 | 44534 |
| fVar48 | (unique, 0x100047fd, 4) | ? | — | 10198 | 54763 | 44565 |
| fVar48 | (unique, 0x100048ed, 4) | ? | — | 10201 | 54797 | 44596 |
| fVar48 | (unique, 0x10004969, 4) | ? | — | 54815 | 54824 | 9 |
| fVar48 | (unique, 0x10004c35, 4) | ? | — | 10045 | 54945 | 44900 |
| fVar48 | (unique, 0x10004d25, 4) | ? | — | 10048 | 54979 | 44931 |
| fVar48 | (unique, 0x10004e15, 4) | ? | — | 10051 | 55013 | 44962 |
| fVar48 | (unique, 0x10004f05, 4) | ? | — | 10054 | 55047 | 44993 |
| fVar48 | (unique, 0x10004ff5, 4) | ? | — | 10057 | 55081 | 45024 |
| fVar48 | (unique, 0x100050e5, 4) | ? | — | 10060 | 55115 | 45055 |
| fVar48 | (unique, 0x100051d5, 4) | ? | — | 10063 | 55149 | 45086 |
| fVar48 | (unique, 0x100052c5, 4) | ? | — | 10066 | 55183 | 45117 |
| fVar48 | (unique, 0x100053b5, 4) | ? | — | 10069 | 55217 | 45148 |
| fVar48 | (unique, 0x100054a5, 4) | ? | — | 10072 | 55251 | 45179 |
| fVar48 | (unique, 0x10005595, 4) | ? | — | 10075 | 55285 | 45210 |
| fVar48 | (unique, 0x10005685, 4) | ? | — | 10078 | 55319 | 45241 |
| fVar48 | (unique, 0x10005775, 4) | ? | — | 10081 | 55353 | 45272 |
| fVar48 | (unique, 0x10005865, 4) | ? | — | 10084 | 55387 | 45303 |
| fVar48 | (unique, 0x10005955, 4) | ? | — | 10087 | 55421 | 45334 |
| fVar48 | (unique, 0x10005a45, 4) | ? | — | 10090 | 55455 | 45365 |
| fVar48 | (unique, 0x10005b35, 4) | ? | — | 10093 | 55489 | 45396 |
| fVar48 | (unique, 0x10005c25, 4) | ? | — | 10096 | 55523 | 45427 |
| fVar48 | (unique, 0x10005ca1, 4) | ? | — | 55541 | 55550 | 9 |
| fVar48 | (unique, 0x10005e2d, 4) | ? | — | 42193 | 55609 | 13416 |
| fVar48 | (unique, 0x10005e31, 4) | ? | — | 42193 | 55610 | 13417 |
| fVar48 | (unique, 0x10005e35, 4) | ? | — | 42193 | 55611 | 13418 |
| fVar48 | (unique, 0x10005e39, 4) | ? | — | 42193 | 55612 | 13419 |
| fVar48 | (unique, 0x10005e3d, 4) | ? | — | 42193 | 55613 | 13420 |
| fVar48 | (unique, 0x10005e69, 4) | ? | — | 42252 | 55624 | 13372 |
| fVar48 | (unique, 0x10005e6d, 4) | ? | — | 42253 | 55625 | 13372 |
| fVar48 | (unique, 0x10005e71, 4) | ? | — | 42253 | 55626 | 13373 |
| fVar48 | (unique, 0x10005e75, 4) | ? | — | 42253 | 55627 | 13374 |
| fVar48 | (unique, 0x10005e79, 4) | ? | — | 42253 | 55628 | 13375 |
| fVar48 | (unique, 0x10005e7d, 4) | ? | — | 42253 | 55629 | 13376 |
| fVar48 | (unique, 0x10005e89, 4) | ? | — | 42362 | 55632 | 13270 |
| fVar48 | (unique, 0x10005e8d, 4) | ? | — | 42362 | 55633 | 13271 |
| fVar48 | (unique, 0x10005e91, 4) | ? | — | 42579 | 55634 | 13055 |
| fVar48 | (unique, 0x10005e95, 4) | ? | — | 42579 | 55635 | 13056 |
| fVar48 | (unique, 0x10005e99, 4) | ? | — | 42594 | 55636 | 13042 |
| fVar48 | (unique, 0x10005e9d, 4) | ? | — | 42594 | 55637 | 13043 |
| fVar48 | (unique, 0x10005ea1, 4) | ? | — | 42594 | 55638 | 13044 |
| fVar48 | (unique, 0x10005ea5, 4) | ? | — | 42594 | 55639 | 13045 |
| fVar48 | (unique, 0x10005ea9, 4) | ? | — | 42594 | 55640 | 13046 |
| fVar48 | (unique, 0x10005edd, 4) | ? | — | 42810 | 55653 | 12843 |
| fVar48 | (unique, 0x10005ee1, 4) | ? | — | 42810 | 55654 | 12844 |
| fVar48 | (unique, 0x10005ee5, 4) | ? | — | 42810 | 55655 | 12845 |
| fVar48 | (unique, 0x10005ee9, 4) | ? | — | 42810 | 55656 | 12846 |
| fVar48 | (unique, 0x10005eed, 4) | ? | — | 42810 | 55657 | 12847 |
| fVar48 | (register, 0x5000, 4) | ? | — | 5823 | 42116 | 36293 |
| fVar48 | (register, 0x5000, 4) | ? | — | 42116 | 42117 | 1 |
| fVar48 | (register, 0x5000, 4) | ? | — | 6375 | 6418 | 43 |
| fVar48 | (register, 0x5000, 4) | ? | — | 505 | 42579 | 42074 |
| fVar48 | (register, 0x5000, 4) | ? | — | 447 | 55634 | 55187 |
| fVar48 | (register, 0x5020, 4) | ? | — | 22670 | 42116 | 19446 |
| fVar48 | (register, 0x5020, 4) | ? | — | 42192 | 55612 | 13420 |
| fVar48 | (register, 0x5020, 4) | ? | — | 6081 | 42192 | 36111 |
| fVar48 | (register, 0x5020, 4) | ? | — | 42192 | 42258 | 66 |
| fVar48 | (register, 0x5020, 4) | ? | — | 5918 | 5938 | 20 |
| fVar48 | (register, 0x5020, 4) | ? | — | 6582 | 42362 | 35780 |
| fVar48 | (register, 0x5020, 4) | ? | — | 42252 | 55628 | 13376 |
| fVar48 | (register, 0x5020, 4) | ? | — | 42252 | 42428 | 176 |
| fVar48 | (register, 0x5020, 4) | ? | — | 750 | 55639 | 54889 |
| fVar48 | (register, 0x5020, 4) | ? | — | 581 | 42593 | 42012 |
| fVar48 | (register, 0x5020, 4) | ? | — | 42593 | 42650 | 57 |
| fVar48 | (register, 0x5020, 4) | ? | — | 857 | 1000 | 143 |
| fVar48 | (register, 0x5040, 4) | ? | — | 6458 | 6482 | 24 |
| fVar48 | (register, 0x5060, 4) | ? | — | 6544 | 55632 | 49088 |
| fVar48 | (register, 0x50e0, 4) | ? | — | 1941 | 30058 | 28117 |
| fVar48 | (register, 0x50e0, 4) | ? | — | 2202 | 30071 | 27869 |
| fVar48 | (register, 0x5120, 4) | ? | — | 3469 | 3547 | 78 |
| fVar48 | (register, 0x5120, 4) | ? | — | 433 | 42471 | 42038 |
| fVar48 | (register, 0x5120, 4) | ? | — | 260 | 42496 | 42236 |
| fVar48 | (register, 0x5120, 4) | ? | — | 260 | 42471 | 42211 |
| fVar48 | (register, 0x5120, 4) | ? | — | 190 | 42496 | 42306 |
| fVar48 | (register, 0x5120, 4) | ? | — | 230 | 42496 | 42266 |
| fVar48 | (register, 0x51a0, 4) | ? | — | 3569 | 8683 | 5114 |
| fVar48 | (register, 0x51a0, 4) | ? | — | 42809 | 55656 | 12847 |
| fVar48 | (register, 0x51a0, 4) | ? | — | 35564 | 42809 | 7245 |
| fVar48 | (register, 0x51a0, 4) | ? | — | 2450 | 42810 | 40360 |
| fVar47 | (register, 0x5020, 4) | ? | — | 6496 | 6526 | 30 |
| fVar47 | (register, 0x5060, 4) | ? | — | 6149 | 25140 | 18991 |
| fVar47 | (register, 0x50a0, 4) | ? | — | 5885 | 6045 | 160 |
| fVar47 | (register, 0x5100, 4) | ? | — | 407 | 828 | 421 |
| fVar47 | (register, 0x5140, 4) | ? | — | 1016 | 2952 | 1936 |
| fVar47 | (register, 0x5180, 4) | ? | — | 6745 | 55711 | 48966 |
| fVar46 | (unique, 0x10003889, 4) | ? | — | 54203 | 54212 | 9 |
| fVar46 | (unique, 0x10003979, 4) | ? | — | 54237 | 54246 | 9 |
| fVar46 | (unique, 0x10003a69, 4) | ? | — | 54271 | 54280 | 9 |
| fVar46 | (unique, 0x10003b59, 4) | ? | — | 54305 | 54314 | 9 |
| fVar46 | (unique, 0x10003c49, 4) | ? | — | 54339 | 54348 | 9 |
| fVar46 | (unique, 0x10003d39, 4) | ? | — | 54373 | 54382 | 9 |
| fVar46 | (unique, 0x10003e29, 4) | ? | — | 54407 | 54416 | 9 |
| fVar46 | (unique, 0x10003f19, 4) | ? | — | 54441 | 54450 | 9 |
| fVar46 | (unique, 0x10004009, 4) | ? | — | 54475 | 54484 | 9 |
| fVar46 | (unique, 0x100040f9, 4) | ? | — | 54509 | 54518 | 9 |
| fVar46 | (unique, 0x100041e9, 4) | ? | — | 54543 | 54552 | 9 |
| fVar46 | (unique, 0x100042d9, 4) | ? | — | 54577 | 54586 | 9 |
| fVar46 | (unique, 0x100043c9, 4) | ? | — | 54611 | 54620 | 9 |
| fVar46 | (unique, 0x100044b9, 4) | ? | — | 54645 | 54654 | 9 |
| fVar46 | (unique, 0x100045a9, 4) | ? | — | 54679 | 54688 | 9 |
| fVar46 | (unique, 0x10004699, 4) | ? | — | 54713 | 54722 | 9 |
| fVar46 | (unique, 0x10004789, 4) | ? | — | 54747 | 54756 | 9 |
| fVar46 | (unique, 0x10004879, 4) | ? | — | 54781 | 54790 | 9 |
| fVar46 | (unique, 0x10004965, 4) | ? | — | 10203 | 54814 | 44611 |
| fVar46 | (unique, 0x10004bc1, 4) | ? | — | 54929 | 54938 | 9 |
| fVar46 | (unique, 0x10004cb1, 4) | ? | — | 54963 | 54972 | 9 |
| fVar46 | (unique, 0x10004da1, 4) | ? | — | 54997 | 55006 | 9 |
| fVar46 | (unique, 0x10004e91, 4) | ? | — | 55031 | 55040 | 9 |
| fVar46 | (unique, 0x10004f81, 4) | ? | — | 55065 | 55074 | 9 |
| fVar46 | (unique, 0x10005071, 4) | ? | — | 55099 | 55108 | 9 |
| fVar46 | (unique, 0x10005161, 4) | ? | — | 55133 | 55142 | 9 |
| fVar46 | (unique, 0x10005251, 4) | ? | — | 55167 | 55176 | 9 |
| fVar46 | (unique, 0x10005341, 4) | ? | — | 55201 | 55210 | 9 |
| fVar46 | (unique, 0x10005431, 4) | ? | — | 55235 | 55244 | 9 |
| fVar46 | (unique, 0x10005521, 4) | ? | — | 55269 | 55278 | 9 |
| fVar46 | (unique, 0x10005611, 4) | ? | — | 55303 | 55312 | 9 |
| fVar46 | (unique, 0x10005701, 4) | ? | — | 55337 | 55346 | 9 |
| fVar46 | (unique, 0x100057f1, 4) | ? | — | 55371 | 55380 | 9 |
| fVar46 | (unique, 0x100058e1, 4) | ? | — | 55405 | 55414 | 9 |
| fVar46 | (unique, 0x100059d1, 4) | ? | — | 55439 | 55448 | 9 |
| fVar46 | (unique, 0x10005ac1, 4) | ? | — | 55473 | 55482 | 9 |
| fVar46 | (unique, 0x10005bb1, 4) | ? | — | 55507 | 55516 | 9 |
| fVar46 | (unique, 0x10005c9d, 4) | ? | — | 10098 | 55540 | 45442 |
| fVar46 | (unique, 0x10005db5, 4) | ? | — | 40571 | 55579 | 15008 |
| fVar46 | (unique, 0x10005db9, 4) | ? | — | 40603 | 55580 | 14977 |
| fVar46 | (unique, 0x10005dbd, 4) | ? | — | 40711 | 55581 | 14870 |
| fVar46 | (unique, 0x10005dc1, 4) | ? | — | 40743 | 55582 | 14839 |
| fVar46 | (unique, 0x10005dc5, 4) | ? | — | 40853 | 55583 | 14730 |
| fVar46 | (unique, 0x10005dc9, 4) | ? | — | 40885 | 55584 | 14699 |
| fVar46 | (unique, 0x10005dd5, 4) | ? | — | 41170 | 55587 | 14417 |
| fVar46 | (unique, 0x10005dd9, 4) | ? | — | 41170 | 55588 | 14418 |
| fVar46 | (unique, 0x10005ddd, 4) | ? | — | 41170 | 55589 | 14419 |
| fVar46 | (unique, 0x10005de1, 4) | ? | — | 41170 | 55590 | 14420 |
| fVar46 | (unique, 0x10005de5, 4) | ? | — | 41493 | 55591 | 14098 |
| fVar46 | (unique, 0x10005de9, 4) | ? | — | 41525 | 55592 | 14067 |
| fVar46 | (unique, 0x10005ded, 4) | ? | — | 41631 | 55593 | 13962 |
| fVar46 | (unique, 0x10005df1, 4) | ? | — | 41663 | 55594 | 13931 |
| fVar46 | (unique, 0x10005df5, 4) | ? | — | 41770 | 55595 | 13825 |
| fVar46 | (unique, 0x10005df9, 4) | ? | — | 41802 | 55596 | 13794 |
| fVar46 | (unique, 0x10005e05, 4) | ? | — | 42140 | 55599 | 13459 |
| fVar46 | (unique, 0x10005e09, 4) | ? | — | 42140 | 55600 | 13460 |
| fVar46 | (unique, 0x10005e0d, 4) | ? | — | 42140 | 55601 | 13461 |
| fVar46 | (unique, 0x10005e11, 4) | ? | — | 42140 | 55602 | 13462 |
| fVar46 | (unique, 0x10005e15, 4) | ? | — | 42140 | 55603 | 13463 |
| fVar46 | (unique, 0x10005e19, 4) | ? | — | 42143 | 55604 | 13461 |
| fVar46 | (unique, 0x10005e1d, 4) | ? | — | 42143 | 55605 | 13462 |
| fVar46 | (unique, 0x10005e21, 4) | ? | — | 42143 | 55606 | 13463 |
| fVar46 | (unique, 0x10005e25, 4) | ? | — | 42143 | 55607 | 13464 |
| fVar46 | (unique, 0x10005e29, 4) | ? | — | 42143 | 55608 | 13465 |
| fVar46 | (unique, 0x10005ec1, 4) | ? | — | 42757 | 55646 | 12889 |
| fVar46 | (unique, 0x10005ec5, 4) | ? | — | 42757 | 55647 | 12890 |
| fVar46 | (unique, 0x10005ec9, 4) | ? | — | 42789 | 55648 | 12859 |
| fVar46 | (unique, 0x10005ecd, 4) | ? | — | 42789 | 55649 | 12860 |
| fVar46 | (unique, 0x10005ed1, 4) | ? | — | 42789 | 55650 | 12861 |
| fVar46 | (unique, 0x10005ed5, 4) | ? | — | 42789 | 55651 | 12862 |
| fVar46 | (unique, 0x10005ed9, 4) | ? | — | 42789 | 55652 | 12863 |
| fVar46 | (unique, 0x10005ef1, 4) | ? | — | 42869 | 55658 | 12789 |
| fVar46 | (unique, 0x10005ef5, 4) | ? | — | 42870 | 55659 | 12789 |
| fVar46 | (unique, 0x10005ef9, 4) | ? | — | 42870 | 55660 | 12790 |
| fVar46 | (unique, 0x10005efd, 4) | ? | — | 42870 | 55661 | 12791 |
| fVar46 | (unique, 0x10005f01, 4) | ? | — | 42870 | 55662 | 12792 |
| fVar46 | (unique, 0x10005f05, 4) | ? | — | 42870 | 55663 | 12793 |
| fVar46 | (unique, 0x10005f11, 4) | ? | — | 43055 | 55666 | 12611 |
| fVar46 | (unique, 0x10005f15, 4) | ? | — | 43056 | 55667 | 12611 |
| fVar46 | (unique, 0x10005f19, 4) | ? | — | 43056 | 55668 | 12612 |
| fVar46 | (unique, 0x10005f1d, 4) | ? | — | 43056 | 55669 | 12613 |
| fVar46 | (unique, 0x10005f21, 4) | ? | — | 43056 | 55670 | 12614 |
| fVar46 | (unique, 0x10005f25, 4) | ? | — | 43056 | 55671 | 12615 |
| fVar46 | (unique, 0x10005f29, 4) | ? | — | 43099 | 55672 | 12573 |
| fVar46 | (unique, 0x10005f2d, 4) | ? | — | 43100 | 55673 | 12573 |
| fVar46 | (unique, 0x10005f31, 4) | ? | — | 43100 | 55674 | 12574 |
| fVar46 | (unique, 0x10005f35, 4) | ? | — | 43100 | 55675 | 12575 |
| fVar46 | (unique, 0x10005f39, 4) | ? | — | 43100 | 55676 | 12576 |
| fVar46 | (unique, 0x10005f3d, 4) | ? | — | 43100 | 55677 | 12577 |
| fVar46 | (register, 0x5000, 4) | ? | — | 3547 | 40108 | 36561 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40108 | 40109 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 3665 | 40147 | 36482 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40147 | 40148 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7184 | 41322 | 34138 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41322 | 41323 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7462 | 41453 | 33991 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41453 | 41454 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7539 | 41493 | 33954 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41493 | 41494 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7611 | 41525 | 33914 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41525 | 41526 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7742 | 41589 | 33847 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41589 | 41590 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7819 | 41631 | 33812 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41631 | 41632 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 7891 | 41663 | 33772 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41663 | 41664 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 8025 | 41730 | 33705 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41730 | 41731 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 8107 | 41770 | 33663 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41770 | 41771 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 8179 | 41802 | 33623 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41802 | 41803 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 8313 | 41868 | 33555 |
| fVar46 | (register, 0x5000, 4) | ? | — | 41868 | 41869 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 3891 | 40272 | 36381 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40272 | 40273 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4169 | 40404 | 36235 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40404 | 40405 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4439 | 40531 | 36092 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40531 | 40532 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4516 | 40571 | 36055 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40571 | 40572 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4588 | 40603 | 36015 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40603 | 40604 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4719 | 40667 | 35948 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40667 | 40668 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4796 | 40711 | 35915 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40711 | 40712 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4868 | 40743 | 35875 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40743 | 40744 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 5005 | 40810 | 35805 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40810 | 40811 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 5085 | 40853 | 35768 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40853 | 40854 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 5163 | 40885 | 35722 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40885 | 40886 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 5300 | 40952 | 35652 |
| fVar46 | (register, 0x5000, 4) | ? | — | 40952 | 40953 | 1 |
| fVar46 | (register, 0x5000, 4) | ? | — | 687 | 55740 | 55053 |
| fVar46 | (register, 0x5000, 4) | ? | — | 1060 | 42757 | 41697 |
| fVar46 | (register, 0x5000, 4) | ? | — | 956 | 55646 | 54690 |
| fVar46 | (register, 0x5000, 4) | ? | — | 845 | 956 | 111 |
| fVar46 | (register, 0x5000, 4) | ? | — | 2571 | 42910 | 40339 |
| fVar46 | (register, 0x5000, 4) | ? | — | 2498 | 42910 | 40412 |
| fVar46 | (register, 0x5000, 4) | ? | — | 2450 | 42910 | 40460 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22578 | 40108 | 17530 |
| fVar46 | (register, 0x5020, 4) | ? | — | 3589 | 40147 | 36558 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22636 | 41322 | 18686 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22640 | 41453 | 18813 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22644 | 41589 | 18945 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22650 | 41730 | 19080 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22656 | 41868 | 19212 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22588 | 40272 | 17684 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22592 | 40404 | 17812 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22596 | 40531 | 17935 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22600 | 40667 | 18067 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22606 | 40810 | 18204 |
| fVar46 | (register, 0x5020, 4) | ? | — | 22612 | 40952 | 18340 |
| fVar46 | (register, 0x5020, 4) | ? | — | 42788 | 55651 | 12863 |
| fVar46 | (register, 0x5020, 4) | ? | — | 1164 | 42788 | 41624 |
| fVar46 | (register, 0x5020, 4) | ? | — | 42788 | 42875 | 87 |
| fVar46 | (register, 0x5040, 4) | ? | — | 2855 | 55662 | 52807 |
| fVar46 | (register, 0x5040, 4) | ? | — | 42869 | 43032 | 163 |
| fVar46 | (register, 0x50a0, 4) | ? | — | 3043 | 27784 | 24741 |
| fVar46 | (register, 0x50a0, 4) | ? | — | 2008 | 55670 | 53662 |
| fVar46 | (register, 0x50a0, 4) | ? | — | 43055 | 43092 | 37 |
| fVar46 | (register, 0x50a0, 4) | ? | — | 2269 | 55676 | 53407 |
| fVar46 | (register, 0x50a0, 4) | ? | — | 43099 | 43132 | 33 |
| fVar46 | (register, 0x5100, 4) | ? | — | 397 | 42465 | 42068 |
| fVar46 | (register, 0x5100, 4) | ? | — | 320 | 42465 | 42145 |
| fVar46 | (register, 0x5100, 4) | ? | — | 320 | 42518 | 42198 |
| fVar46 | (register, 0x5100, 4) | ? | — | 196 | 42518 | 42322 |
| fVar46 | (register, 0x5100, 4) | ? | — | 290 | 42518 | 42228 |
| fVar46 | (register, 0x5120, 4) | ? | — | 5833 | 41170 | 35337 |
| fVar46 | (register, 0x5140, 4) | ? | — | 8342 | 55598 | 47256 |
| fVar46 | (register, 0x5140, 4) | ? | — | 42142 | 55607 | 13465 |
| fVar46 | (register, 0x5140, 4) | ? | — | 6538 | 42142 | 35604 |
| fVar46 | (register, 0x5140, 4) | ? | — | 42139 | 55602 | 13463 |
| fVar46 | (register, 0x5140, 4) | ? | — | 32925 | 42139 | 9214 |
| fVar46 | (register, 0x5140, 4) | ? | — | 6370 | 42141 | 35771 |
| fVar46 | (register, 0x5140, 4) | ? | — | 42141 | 42143 | 2 |
| fVar46 | (register, 0x5160, 4) | ? | — | 5329 | 55589 | 50260 |
| fVar45 | (register, 0x5064, 4) | ? | — | 6160 | 55603 | 49443 |
| fVar45 | (register, 0x5080, 4) | ? | — | 6735 | 55623 | 48888 |
| fVar45 | (register, 0x50e0, 4) | ? | — | 1298 | 1308 | 10 |
| uVar44 | (register, 0x50c4, 4) | ? | — | 54917 | 55795 | 878 |
| uVar43 | (register, 0x50c4, 4) | ? | — | 54895 | 55782 | 887 |
| uVar42 | (register, 0x50c0, 4) | ? | — | 54916 | 55796 | 880 |
| uVar41 | (register, 0x50c0, 4) | ? | — | 54894 | 55783 | 889 |
| fVar40 | (register, 0x50c0, 4) | ? | — | 1303 | 1318 | 15 |
| fVar40 | (register, 0x50c0, 4) | ? | — | 1322 | 55652 | 54330 |
| fVar40 | (register, 0x51a0, 4) | ? | — | 6055 | 6763 | 708 |
| uVar39 | (register, 0x5084, 4) | ? | — | 54911 | 55787 | 876 |
| uVar38 | (register, 0x5084, 4) | ? | — | 54890 | 55774 | 884 |
| uVar37 | (register, 0x5084, 4) | ? | — | 54871 | 55732 | 861 |
| fVar36 | (register, 0x5084, 4) | ? | — | 6165 | 6170 | 5 |
| fVar36 | (register, 0x50c0, 4) | ? | — | 6740 | 6750 | 10 |
| uVar35 | (register, 0x5080, 4) | ? | — | 54910 | 55788 | 878 |
| uVar34 | (register, 0x5080, 4) | ? | — | 54889 | 55775 | 886 |
| uVar33 | (register, 0x5080, 4) | ? | — | 54870 | 55733 | 863 |
| fVar32 | (register, 0x5080, 4) | ? | — | 6164 | 6169 | 5 |
| fVar32 | (register, 0x5080, 4) | ? | — | 6186 | 55613 | 49427 |
| fVar32 | (register, 0x50a0, 4) | ? | — | 6745 | 6760 | 15 |
| fVar32 | (register, 0x50a0, 4) | ? | — | 6764 | 55629 | 48865 |
| uVar31 | (register, 0x5064, 4) | ? | — | 54904 | 55786 | 882 |
| uVar30 | (register, 0x5064, 4) | ? | — | 54883 | 55773 | 890 |
| uVar28 | (register, 0x5060, 4) | ? | — | 54903 | 55789 | 886 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar50 | (register, 0x5000, 4) | 0x43f40c | FLOAT_SUB@0x43f1e4 |
| fVar50 | (register, 0x5020, 4) | 0x43f268 | FLOAT_MULT@0x43f2ac |
| fVar50 | (register, 0x5160, 4) | 0x43ed44 | FLOAT_ADD@0x43edfc |
| fVar50 | (register, 0x5160, 4) | 0x43ed14 | FLOAT_ADD@0x43ed3c, MULTIEQUAL@0x43ed44 |
| fVar50 | (register, 0x51c0, 4) | 0x43e800 | FLOAT_LESS@0x43e834 |
| fVar50 | (register, 0x51c0, 4) | 0x43e740 | FLOAT_LESS@0x43e770, MULTIEQUAL@0x43e800 |
| fVar50 | (register, 0x51c0, 4) | 0x43e688 | FLOAT_LESS@0x43e6b8, MULTIEQUAL@0x43e740 |
| fVar50 | (register, 0x51c0, 4) | 0x43e5cc | FLOAT_LESS@0x43e5fc, MULTIEQUAL@0x43e688 |
| fVar50 | (register, 0x51c0, 4) | 0x43e510 | FLOAT_LESS@0x43e540, MULTIEQUAL@0x43e5cc |
| fVar50 | (register, 0x51c0, 4) | 0x43e448 | FLOAT_LESS@0x43e478, MULTIEQUAL@0x43e510 |
| fVar50 | (register, 0x51c0, 4) | 0x43e2c8 | FLOAT_LESS@0x43e2fc |
| fVar50 | (register, 0x51c0, 4) | 0x43e208 | FLOAT_LESS@0x43e238, MULTIEQUAL@0x43e2c8 |
| fVar50 | (register, 0x51c0, 4) | 0x43e144 | FLOAT_LESS@0x43e174, MULTIEQUAL@0x43e208 |
| fVar50 | (register, 0x51c0, 4) | 0x43e084 | FLOAT_LESS@0x43e0b4, MULTIEQUAL@0x43e144 |
| fVar50 | (register, 0x51c0, 4) | 0x43dfc8 | FLOAT_LESS@0x43dff8, MULTIEQUAL@0x43e084 |
| fVar50 | (register, 0x51c0, 4) | 0x43df08 | FLOAT_LESS@0x43df38, MULTIEQUAL@0x43dfc8 |
| fVar50 | (register, 0x51c0, 4) | 0x43de3c | FLOAT_LESS@0x43de70, MULTIEQUAL@0x43df08 |
| fVar50 | (register, 0x51c0, 4) | 0x43ebc0 | COPY@0x43ebc4, COPY@0x43ebcc, COPY@0x43ebdc, COPY@0x43ec30 |
| fVar50 | (register, 0x51c0, 4) | 0x43eae4 | FLOAT_ADD@0x43eb3c, MULTIEQUAL@0x43ebc0 |
| fVar50 | (register, 0x51c0, 4) | 0x43e9bc | COPY@0x43e9c0, COPY@0x43e9c8, COPY@0x43e9d8, COPY@0x43ea24 |
| fVar50 | (register, 0x51c0, 4) | 0x43ea30 | MULTIEQUAL@0x43e9bc, FLOAT_SUB@0x43eaa4, MULTIEQUAL@0x43eae4 |
| fVar50 | (register, 0x51c0, 4) | 0x43ec3c | MULTIEQUAL@0x43eae4, MULTIEQUAL@0x43ebc0 |
| fVar49 | (unique, 0x100013aa, 4) | 0x43e800 | MULTIEQUAL@0x43e89c |
| fVar49 | (unique, 0x100013ae, 4) | 0x43e740 | MULTIEQUAL@0x43e800 |
| fVar49 | (unique, 0x100013b2, 4) | 0x43e688 | MULTIEQUAL@0x43e740 |
| fVar49 | (unique, 0x100013b6, 4) | 0x43e5cc | MULTIEQUAL@0x43e688 |
| fVar49 | (unique, 0x100013ba, 4) | 0x43e510 | MULTIEQUAL@0x43e5cc |
| fVar49 | (unique, 0x100013be, 4) | 0x43e448 | MULTIEQUAL@0x43e510 |
| fVar49 | (register, 0x5000, 4) | 0x43e2c8 | MULTIEQUAL@0x43e89c |
| fVar49 | (register, 0x5000, 4) | 0x43e208 | MULTIEQUAL@0x43e2c8 |
| fVar49 | (register, 0x5000, 4) | 0x43e144 | MULTIEQUAL@0x43e208 |
| fVar49 | (register, 0x5000, 4) | 0x43e084 | MULTIEQUAL@0x43e144 |
| fVar49 | (register, 0x5000, 4) | 0x43dfc8 | MULTIEQUAL@0x43e084 |
| fVar49 | (register, 0x5000, 4) | 0x43df08 | MULTIEQUAL@0x43dfc8 |
| fVar49 | (register, 0x5000, 4) | 0x43de3c | MULTIEQUAL@0x43df08 |
| fVar49 | (register, 0x5000, 4) | 0x43e794 | FLOAT_SUB@0x43e794 |
| fVar49 | (register, 0x5000, 4) | 0x43e7e8 | FLOAT_SUB@0x43e7ec |
| fVar49 | (register, 0x5000, 4) | 0x43e25c | FLOAT_SUB@0x43e25c |
| fVar49 | (register, 0x5000, 4) | 0x43e2b0 | FLOAT_SUB@0x43e2b4 |
| fVar49 | (register, 0x5060, 4) | 0x43e89c | FLOAT_SUB@0x43e8bc, FLOAT_SUB@0x43e8bc, FLOAT_ADD@0x43e8c0, FLOAT_ADD@0x43e8c0, FLOAT_S... |
| fVar49 | (register, 0x5120, 4) | 0x43de04 | FLOAT_MULT@0x43de38 |
| fVar49 | (register, 0x5120, 4) | 0x43e40c | FLOAT_MULT@0x43e440 |
| fVar49 | (register, 0x5120, 4) | 0x43f144 | COPY@0x43f148, COPY@0x43f150, COPY@0x43f160, COPY@0x43f1b4 |
| fVar49 | (register, 0x5120, 4) | 0x43f1c0 | MULTIEQUAL@0x43f144, FLOAT_SUB@0x43f230, FLOAT_ADD@0x43f2ac |
| fVar49 | (register, 0x5140, 4) | 0x43eda4 | FLOAT_ADD@0x43ede0 |
| fVar49 | (register, 0x5140, 4) | 0x43ed74 | FLOAT_ADD@0x43ed9c, MULTIEQUAL@0x43eda4 |
| fVar48 | (register, 0x5000, 4) | 0x43e88c | FLOAT_SUB@0x43e890 |
| fVar48 | (register, 0x5000, 4) | 0x43ee24 | CALLOTHER@0x43ee40 |
| fVar48 | (register, 0x5020, 4) | 0x43e9bc | COPY@0x43e9c0, COPY@0x43e9c8, COPY@0x43e9d8, FLOAT_LESS@0x43ea10, COPY@0x43ea24 |
| fVar48 | (register, 0x5020, 4) | 0x43ea30 | MULTIEQUAL@0x43e9bc, FLOAT_EQUAL@0x43ea44 |
| fVar48 | (register, 0x5020, 4) | 0x43eb48 | CALLOTHER@0x43eb60 |
| fVar48 | (register, 0x5020, 4) | 0x43ebc0 | COPY@0x43ebc4, COPY@0x43ebcc, COPY@0x43ebdc, FLOAT_LESS@0x43ec20, COPY@0x43ec30 |
| fVar48 | (register, 0x5020, 4) | 0x43ec3c | MULTIEQUAL@0x43ebc0, FLOAT_EQUAL@0x43ec4c |
| fVar48 | (register, 0x5020, 4) | 0x43eec0 | COPY@0x43eec4, COPY@0x43eecc, COPY@0x43eedc, FLOAT_NAN@0x43ef14, FLOAT_LESS@0x43ef14, C... |
| fVar48 | (register, 0x5020, 4) | 0x43ef1c | MULTIEQUAL@0x43eec0, FLOAT_EQUAL@0x43ef30 |
| fVar48 | (register, 0x5120, 4) | 0x43ed44 | FLOAT_ADD@0x43edfc |
| fVar48 | (register, 0x5120, 4) | 0x43ed14 | FLOAT_ADD@0x43ed38, MULTIEQUAL@0x43ed44 |
| fVar48 | (register, 0x51a0, 4) | 0x43f144 | COPY@0x43f148, COPY@0x43f150, COPY@0x43f160, COPY@0x43f1b4 |
| fVar48 | (register, 0x51a0, 4) | 0x43f1c0 | MULTIEQUAL@0x43f144, FLOAT_SUB@0x43f238, FLOAT_ADD@0x43f2a4 |
| fVar46 | (register, 0x5000, 4) | 0x43dd30 | FLOAT_SUB@0x43dd30 |
| fVar46 | (register, 0x5000, 4) | 0x43dd78 | FLOAT_MULT@0x43e3a0, FLOAT_MULT@0x43dd94 |
| fVar46 | (register, 0x5000, 4) | 0x43e434 | FLOAT_SUB@0x43e438 |
| fVar46 | (register, 0x5000, 4) | 0x43e4fc | FLOAT_SUB@0x43e500 |
| fVar46 | (register, 0x5000, 4) | 0x43e538 | FLOAT_SUB@0x43e538 |
| fVar46 | (register, 0x5000, 4) | 0x43e564 | FLOAT_SUB@0x43e564 |
| fVar46 | (register, 0x5000, 4) | 0x43e5b8 | FLOAT_SUB@0x43e5bc |
| fVar46 | (register, 0x5000, 4) | 0x43e5f4 | FLOAT_SUB@0x43e5f4 |
| fVar46 | (register, 0x5000, 4) | 0x43e620 | FLOAT_SUB@0x43e620 |
| fVar46 | (register, 0x5000, 4) | 0x43e670 | FLOAT_SUB@0x43e674 |
| fVar46 | (register, 0x5000, 4) | 0x43e6b0 | FLOAT_SUB@0x43e6b0 |
| fVar46 | (register, 0x5000, 4) | 0x43e6dc | FLOAT_SUB@0x43e6dc |
| fVar46 | (register, 0x5000, 4) | 0x43e72c | FLOAT_SUB@0x43e730 |
| fVar46 | (register, 0x5000, 4) | 0x43de2c | FLOAT_SUB@0x43de30 |
| fVar46 | (register, 0x5000, 4) | 0x43def4 | FLOAT_SUB@0x43def8 |
| fVar46 | (register, 0x5000, 4) | 0x43dfb4 | FLOAT_SUB@0x43dfb8 |
| fVar46 | (register, 0x5000, 4) | 0x43dff0 | FLOAT_SUB@0x43dff0 |
| fVar46 | (register, 0x5000, 4) | 0x43e01c | FLOAT_SUB@0x43e01c |
| fVar46 | (register, 0x5000, 4) | 0x43e070 | FLOAT_SUB@0x43e074 |
| fVar46 | (register, 0x5000, 4) | 0x43e0ac | FLOAT_SUB@0x43e0ac |
| fVar46 | (register, 0x5000, 4) | 0x43e0d8 | FLOAT_SUB@0x43e0d8 |
| fVar46 | (register, 0x5000, 4) | 0x43e12c | FLOAT_SUB@0x43e130 |
| fVar46 | (register, 0x5000, 4) | 0x43e16c | FLOAT_SUB@0x43e16c |
| fVar46 | (register, 0x5000, 4) | 0x43e1a0 | FLOAT_SUB@0x43e1a0 |
| fVar46 | (register, 0x5000, 4) | 0x43e1f4 | FLOAT_SUB@0x43e1f8 |
| fVar46 | (register, 0x5000, 4) | 0x43f07c | CALLOTHER@0x43f08c |
| fVar46 | (register, 0x5000, 4) | 0x43f268 | FLOAT_MULT@0x43f2a4 |
| fVar46 | (register, 0x5020, 4) | 0x43f144 | COPY@0x43f148, COPY@0x43f150, COPY@0x43f160, FLOAT_LESS@0x43f1a4, COPY@0x43f1b4 |
| fVar46 | (register, 0x5020, 4) | 0x43f1c0 | MULTIEQUAL@0x43f144, FLOAT_EQUAL@0x43f1d4 |
| fVar46 | (register, 0x5040, 4) | 0x43f34c | COPY@0x43f350, COPY@0x43f358, COPY@0x43f368, FLOAT_NAN@0x43f3a0, FLOAT_LESS@0x43f3a0, C... |
| fVar46 | (register, 0x5040, 4) | 0x43f3a8 | MULTIEQUAL@0x43f34c, FLOAT_EQUAL@0x43f3b8 |
| fVar46 | (register, 0x50a0, 4) | 0x43f4cc | COPY@0x43f4d0, COPY@0x43f4d8, COPY@0x43f4e0, FLOAT_NAN@0x43f514, FLOAT_LESS@0x43f514, C... |
| fVar46 | (register, 0x50a0, 4) | 0x43f51c | MULTIEQUAL@0x43f4cc, FLOAT_NOTEQUAL@0x43f52c |
| fVar46 | (register, 0x50a0, 4) | 0x43f5a0 | COPY@0x43f5a4, COPY@0x43f5ac, COPY@0x43f5b4, FLOAT_NAN@0x43f5e8, FLOAT_LESS@0x43f5e8, C... |
| fVar46 | (register, 0x50a0, 4) | 0x43f5f0 | MULTIEQUAL@0x43f5a0, FLOAT_NOTEQUAL@0x43f600 |
| fVar46 | (register, 0x5100, 4) | 0x43eda4 | FLOAT_ADD@0x43ede0 |
| fVar46 | (register, 0x5100, 4) | 0x43ed74 | FLOAT_ADD@0x43ed98, MULTIEQUAL@0x43eda4 |
| fVar46 | (register, 0x5120, 4) | 0x43e864 | FLOAT_MULT@0x43e898 |
| fVar46 | (register, 0x5140, 4) | 0x43ebc0 | COPY@0x43ebc4, COPY@0x43ebcc, COPY@0x43ebdc, COPY@0x43ec30 |
| fVar46 | (register, 0x5140, 4) | 0x43eae4 | FLOAT_ADD@0x43eb30, MULTIEQUAL@0x43ebc0 |
| fVar46 | (register, 0x5140, 4) | 0x43e9bc | COPY@0x43e9c0, COPY@0x43e9c8, COPY@0x43e9d8, COPY@0x43ea24 |
| fVar46 | (register, 0x5140, 4) | 0x43ea30 | MULTIEQUAL@0x43e9bc, FLOAT_SUB@0x43eaa0, MULTIEQUAL@0x43eae4 |
| fVar46 | (register, 0x5140, 4) | 0x43ec3c | MULTIEQUAL@0x43eae4, MULTIEQUAL@0x43ebc0 |
| fVar26 | (register, 0x5000, 4) | 0x43e768 | FLOAT_SUB@0x43e768 |
| fVar26 | (register, 0x5000, 4) | 0x43e230 | FLOAT_SUB@0x43e230 |
| fVar26 | (register, 0x50c0, 4) | 0x43ead0 | FLOAT_MULT@0x43eb30 |
| fVar26 | (register, 0x5140, 4) | 0x43e704 | FLOAT_MULT@0x43e738 |
| fVar26 | (register, 0x5160, 4) | 0x43e1c8 | FLOAT_MULT@0x43e200 |
| fVar25 | (register, 0x5000, 4) | 0x43e828 | FLOAT_SUB@0x43e82c |
| fVar25 | (register, 0x5000, 4) | 0x43e2f0 | FLOAT_SUB@0x43e2f4 |
| fVar25 | (register, 0x5120, 4) | 0x43e648 | FLOAT_MULT@0x43e680 |
| fVar25 | (register, 0x5120, 4) | 0x43e7bc | FLOAT_MULT@0x43e7f8 |
| fVar25 | (register, 0x5120, 4) | 0x43e100 | FLOAT_MULT@0x43e13c |
| fVar25 | (register, 0x5120, 4) | 0x43e284 | FLOAT_MULT@0x43e2c0 |
| pCVar16 | (register, 0x40a0, 8) | 0x43f668 | COPY@0x43f66c |
| lVar15 | (register, 0x4058, 8) | 0x43f5a0 | INT_NOTEQUAL@0x43f5a0, INT_ADD@0x43f5f0 |
| lVar15 | (register, 0x4060, 8) | 0x43f4cc | INT_NOTEQUAL@0x43f4cc, INT_ADD@0x43f51c |
| pCVar14 | (register, 0x4060, 8) | 0x43ebc0 | PTRADD@0x43ebc8, PTRADD@0x43ebd4, PTRSUB@0x43ebe0, PTRSUB@0x43ebe0, PTRSUB@0x43ebe4, PT... |
| pCVar14 | (register, 0x4068, 8) | 0x43f144 | PTRADD@0x43f14c, PTRADD@0x43f158, PTRSUB@0x43f164, PTRSUB@0x43f164, PTRSUB@0x43f168, PT... |
| pCVar14 | (register, 0x4070, 8) | 0x43eec0 | PTRADD@0x43eec8, PTRADD@0x43eed4, PTRSUB@0x43eee0, PTRSUB@0x43eee0, PTRSUB@0x43eee4, PT... |
| pCVar14 | (register, 0x4070, 8) | 0x43f34c | PTRADD@0x43f354, PTRADD@0x43f360, PTRSUB@0x43f36c, PTRSUB@0x43f36c, PTRSUB@0x43f370, PT... |
| pbVar12 | (register, 0x4058, 8) | 0x43e9bc | LOAD@0x43e9c4, PTRADD@0x43e9d0, PTRADD@0x43e9dc, PTRADD@0x43e9e0, PTRADD@0x43ea38 |
| pbVar12 | (register, 0x4060, 8) | 0x43f5a0 | LOAD@0x43f5a8, PTRADD@0x43f5b0, PTRADD@0x43f5b8, PTRADD@0x43f5bc, PTRADD@0x43f5f8 |
| pbVar12 | (register, 0x4068, 8) | 0x43f4cc | LOAD@0x43f4d4, PTRADD@0x43f4dc, PTRADD@0x43f4e4, PTRADD@0x43f4e8, PTRADD@0x43f524 |
| piVar10 | (register, 0x4040, 8) | 0x43f40c | PTRADD@0x43f40c |
| piVar10 | (register, 0x4050, 8) | 0x43efd4 | LOAD@0x43efd4, PTRADD@0x43efe0, PTRADD@0x43efe0, PTRADD@0x43f018 |
| lVar9 | (register, 0x4040, 8) | 0x43efd4 | SUBPIECE@0x43f3d0, INT_ADD@0x43f014, INT_SLESS@0x43f01c |
| lVar9 | (register, 0x4040, 8) | 0x43eec0 | INT_2COMP@0x43eec0, INT_ADD@0x43ef1c |
| lVar9 | (register, 0x4040, 8) | 0x43f484 | SUBPIECE@0x43f484, PTRADD@0x43f490, PTRADD@0x43f49c, PTRADD@0x43f4a8, PTRADD@0x43f4a8, ... |
| lVar9 | (register, 0x4040, 8) | 0x43f558 | SUBPIECE@0x43f558, PTRADD@0x43f564, PTRADD@0x43f570, PTRADD@0x43f57c, PTRADD@0x43f57c, ... |
| lVar9 | (register, 0x4048, 8) | 0x43e9bc | INT_2COMP@0x43e9bc, INT_ADD@0x43ea30 |
| lVar9 | (register, 0x4048, 8) | 0x43ebc0 | INT_2COMP@0x43ebc0, INT_ADD@0x43ec3c |
| lVar9 | (register, 0x4048, 8) | 0x43f144 | INT_2COMP@0x43f144, INT_ADD@0x43f1c0 |
| lVar9 | (register, 0x4048, 8) | 0x43f34c | INT_2COMP@0x43f34c, INT_ADD@0x43f3a8 |
| iVar7 | (unique, 0x48f00, 4) | 0x43e354 | INT_EQUAL@0x43e354, MULTIEQUAL@0x43ec6c |
| iVar7 | (register, 0x4040, 4) | 0x43db34 | INT_EQUAL@0x43db34 |
| iVar7 | (register, 0x4040, 4) | 0x43ec6c | INT_NOTEQUAL@0x43ec6c |
| iVar7 | (register, 0x4040, 4) | 0x43eca0 | STORE@0x43eca0 |
| iVar7 | (register, 0x4040, 4) | 0x43ecc4 | STORE@0x43ecc4 |
| iVar7 | (register, 0x40a0, 4) | 0x43eae4 | INT2FLOAT@0x43eb14, INT_ADD@0x43ec58, INT_SLESS@0x43ec60 |
| iVar7 | (register, 0x40b0, 4) | 0x43f21c | INT2FLOAT@0x43f294, INT_ADD@0x43f3c4, INT_SLESS@0x43f3c8 |
| bVar3 | (register, 0x100, 1) | 0x43ef18 | INT_NOTEQUAL@0x43ef18 |
| bVar3 | (register, 0x100, 1) | 0x43f3a4 | INT_NOTEQUAL@0x43f3a4 |
| bVar3 | (register, 0x100, 1) | 0x43f518 | INT_NOTEQUAL@0x43f518 |
| bVar3 | (register, 0x100, 1) | 0x43f5ec | INT_NOTEQUAL@0x43f5ec |
| bVar2 | (register, 0x103, 1) | 0x43ef18 | INT_NOTEQUAL@0x43ef18 |
| bVar2 | (register, 0x103, 1) | 0x43f3a4 | INT_NOTEQUAL@0x43f3a4 |
| bVar2 | (register, 0x103, 1) | 0x43f518 | INT_NOTEQUAL@0x43f518 |
| bVar2 | (register, 0x103, 1) | 0x43f5ec | INT_NOTEQUAL@0x43f5ec |
| cVar1 | (unique, 0x4a100, 1) | 0x43f3e0 | INT_NOTEQUAL@0x43f3e0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x43ead0 | FLOAT_MULT@0x43eb3c |
| local_90 | (unique, 0x10003830, 4) | 0x43f3e0 | INDIRECT@0x43f650, INDIRECT@0x43f65c, INDIRECT@0x43f628, MULTIEQUAL@0x43f670 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43db34 | INDIRECT@0x43db4c, MULTIEQUAL@0x43db54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43db54 | INDIRECT@0x43db58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43db60 | MULTIEQUAL@0x43dc4c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43dc4c | MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43e354 | INDIRECT@0x43e368, MULTIEQUAL@0x43ec6c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ec6c | INDIRECT@0x43ec84, MULTIEQUAL@0x43dc4c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43eca0 | MULTIEQUAL@0x43dc4c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ecc4 | MULTIEQUAL@0x43ecc8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ecc8 | INDIRECT@0x43ece8, MULTIEQUAL@0x43f458, MULTIEQUAL@0x43f3e0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ecfc | MULTIEQUAL@0x43ed14 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ed14 | INDIRECT@0x43ed18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ed2c | MULTIEQUAL@0x43ed44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ed44 | INDIRECT@0x43ed48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ed5c | MULTIEQUAL@0x43ed74 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ed74 | INDIRECT@0x43ed78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43ef60 | MULTIEQUAL@0x43f458 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43f40c | MULTIEQUAL@0x43f3e0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43f454 | MULTIEQUAL@0x43f458 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43f458 | MULTIEQUAL@0x43f3e0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43f668 | INDIRECT@0x43f66c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x43f670 | INDIRECT@0x43f674 |
| local_8c | (unique, 0x10003834, 4) | 0x43f3e0 | INDIRECT@0x43f650, INDIRECT@0x43f65c, INDIRECT@0x43f628, MULTIEQUAL@0x43f670 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43db34 | INDIRECT@0x43db4c, MULTIEQUAL@0x43db54 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43db54 | INDIRECT@0x43db58 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43db60 | MULTIEQUAL@0x43dc4c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43dc4c | MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43e354 | INDIRECT@0x43e368, MULTIEQUAL@0x43ec6c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ec6c | INDIRECT@0x43ec84, MULTIEQUAL@0x43dc4c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43eca0 | MULTIEQUAL@0x43dc4c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ecc4 | MULTIEQUAL@0x43ecc8 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ecc8 | INDIRECT@0x43ece8, MULTIEQUAL@0x43f458, MULTIEQUAL@0x43f3e0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ecfc | MULTIEQUAL@0x43ed14 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ed14 | INDIRECT@0x43ed18 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ed2c | MULTIEQUAL@0x43ed44 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ed44 | INDIRECT@0x43ed48 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ed5c | MULTIEQUAL@0x43ed74 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ed74 | INDIRECT@0x43ed78 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43ef60 | MULTIEQUAL@0x43f458 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43f40c | MULTIEQUAL@0x43f3e0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43f454 | MULTIEQUAL@0x43f458 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43f458 | MULTIEQUAL@0x43f3e0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43f668 | INDIRECT@0x43f66c |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x43f670 | INDIRECT@0x43f674 |
| local_98 | (unique, 0x10003828, 8) | 0x43f3e0 | INDIRECT@0x43f650, INDIRECT@0x43f65c, INDIRECT@0x43f628, MULTIEQUAL@0x43f670 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43db34 | INDIRECT@0x43db4c, MULTIEQUAL@0x43db54 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43db54 | INDIRECT@0x43db58 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43db60 | MULTIEQUAL@0x43dc4c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43dc4c | INDIRECT@0x43dcfc, MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43de3c | INDIRECT@0x43de40 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43df08 | INDIRECT@0x43df08 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43dfc8 | INDIRECT@0x43dfc8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e084 | INDIRECT@0x43e084 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e144 | INDIRECT@0x43e144 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e208 | INDIRECT@0x43e208 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e2c8 | INDIRECT@0x43e2c8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e354 | INDIRECT@0x43e368, MULTIEQUAL@0x43ec6c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e448 | INDIRECT@0x43e448 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e510 | INDIRECT@0x43e510 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e5cc | INDIRECT@0x43e5cc |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e688 | INDIRECT@0x43e688 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e740 | INDIRECT@0x43e740 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e800 | INDIRECT@0x43e800 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e864 | INDIRECT@0x43e868 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43e89c | INDIRECT@0x43e934 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43eae4 | INDIRECT@0x43eb68 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ec6c | INDIRECT@0x43ec84, MULTIEQUAL@0x43dc4c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43eca0 | MULTIEQUAL@0x43dc4c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ecc4 | MULTIEQUAL@0x43ecc8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ecc8 | INDIRECT@0x43ece8, MULTIEQUAL@0x43f458, MULTIEQUAL@0x43f3e0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ecfc | MULTIEQUAL@0x43ed14 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ed14 | INDIRECT@0x43ed18 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ed2c | MULTIEQUAL@0x43ed44 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ed44 | INDIRECT@0x43ed48 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ed5c | MULTIEQUAL@0x43ed74 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ed74 | INDIRECT@0x43ed78 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ed8c | MULTIEQUAL@0x43eda4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43eda4 | INDIRECT@0x43ee4c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43ef60 | INDIRECT@0x43f0c8, MULTIEQUAL@0x43f458 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43f21c | INDIRECT@0x43f2e0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43f40c | MULTIEQUAL@0x43f3e0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43f454 | MULTIEQUAL@0x43f458 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43f458 | MULTIEQUAL@0x43f3e0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43f668 | INDIRECT@0x43f66c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x43f670 | INDIRECT@0x43f674 |
| local_88 | (unique, 0x10003838, 8) | 0x43f3e0 | INDIRECT@0x43f650, INDIRECT@0x43f65c, INDIRECT@0x43f628, MULTIEQUAL@0x43f670 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43db34 | INDIRECT@0x43db4c, MULTIEQUAL@0x43db54 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43db54 | INDIRECT@0x43db58 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43db60 | MULTIEQUAL@0x43dc4c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43dc4c | MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454, MULTIEQUAL@0x43f454 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43e354 | INDIRECT@0x43e368, MULTIEQUAL@0x43ec6c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ec6c | INDIRECT@0x43ec84, MULTIEQUAL@0x43dc4c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43eca0 | MULTIEQUAL@0x43dc4c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ecc4 | MULTIEQUAL@0x43ecc8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ecc8 | INDIRECT@0x43ece8, MULTIEQUAL@0x43f458, MULTIEQUAL@0x43f3e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ecfc | MULTIEQUAL@0x43ed14 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ed14 | INDIRECT@0x43ed18 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ed2c | MULTIEQUAL@0x43ed44 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ed44 | INDIRECT@0x43ed48 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ed5c | MULTIEQUAL@0x43ed74 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ed74 | INDIRECT@0x43ed78 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43ef60 | MULTIEQUAL@0x43f458 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43f40c | MULTIEQUAL@0x43f3e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43f454 | MULTIEQUAL@0x43f458 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43f458 | MULTIEQUAL@0x43f3e0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43f668 | INDIRECT@0x43f66c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x43f670 | INDIRECT@0x43f674 |

### SSA Def-Use Graph

Nodes: 1339 | Edges: 3683

## Decompiler AST

Nodes: 12318 | Edges: 12317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43da60 | — |
| block_1 | BlockNode | B1 | 0x43db00 | — |
| block_2 | BlockNode | B2 | 0x43db0c | — |
| block_3 | BlockNode | B3 | 0x43db30 | — |
| block_4 | BlockNode | B4 | 0x43db34 | — |
| block_5 | BlockNode | B5 | 0x43db3c | — |
| block_6 | BlockNode | B6 | 0x43db54 | — |
| block_7 | BlockNode | B7 | 0x43db60 | — |
| block_8 | BlockNode | B8 | 0x43dc80 | — |
| block_9 | BlockNode | B9 | 0x43dc8c | — |
| block_10 | BlockNode | B10 | 0x43dca4 | — |
| block_11 | BlockNode | B11 | 0x43e350 | — |
| block_12 | BlockNode | B12 | 0x43e354 | — |
| block_13 | BlockNode | B13 | 0x43e358 | — |
| block_14 | BlockNode | B14 | 0x43ec68 | — |
| block_15 | BlockNode | B15 | 0x43ec6c | — |
| block_16 | BlockNode | B16 | 0x43ec74 | — |
| block_17 | BlockNode | B17 | 0x43ec8c | — |
| block_18 | BlockNode | B18 | 0x43ec98 | — |
| block_19 | BlockNode | B19 | 0x43e370 | — |
| block_20 | BlockNode | B20 | 0x43e37c | — |
| block_21 | BlockNode | B21 | 0x43eca0 | — |
| block_22 | BlockNode | B22 | 0x43db24 | — |
| block_23 | BlockNode | B23 | 0x43dc4c | — |
| block_24 | BlockNode | B24 | 0x43dc60 | — |
| block_25 | BlockNode | B25 | 0x43dc68 | — |
| block_26 | BlockNode | B26 | 0x43dcd4 | — |
| block_27 | BlockNode | B27 | 0x43dd2c | — |
| block_28 | BlockNode | B28 | 0x43dd30 | — |
| block_29 | BlockNode | B29 | 0x43dd74 | — |
| block_30 | BlockNode | B30 | 0x43dd78 | — |
| block_31 | BlockNode | B31 | 0x43e388 | — |
| block_32 | BlockNode | B32 | 0x43e3b0 | — |
| block_33 | BlockNode | B33 | 0x43e408 | — |
| block_34 | BlockNode | B34 | 0x43e40c | — |
| block_35 | BlockNode | B35 | 0x43e430 | — |
| block_36 | BlockNode | B36 | 0x43e434 | — |
| block_37 | BlockNode | B37 | 0x43e448 | — |
| block_38 | BlockNode | B38 | 0x43e480 | — |
| block_39 | BlockNode | B39 | 0x43e4f8 | — |
| block_40 | BlockNode | B40 | 0x43e4fc | — |
| block_41 | BlockNode | B41 | 0x43e510 | — |
| block_42 | BlockNode | B42 | 0x43e534 | — |
| block_43 | BlockNode | B43 | 0x43e538 | — |
| block_44 | BlockNode | B44 | 0x43e548 | — |
| block_45 | BlockNode | B45 | 0x43e560 | — |
| block_46 | BlockNode | B46 | 0x43e564 | — |
| block_47 | BlockNode | B47 | 0x43e5b4 | — |
| block_48 | BlockNode | B48 | 0x43e5b8 | — |
| block_49 | BlockNode | B49 | 0x43e5cc | — |
| block_50 | BlockNode | B50 | 0x43e5f0 | — |
| block_51 | BlockNode | B51 | 0x43e5f4 | — |
| block_52 | BlockNode | B52 | 0x43e604 | — |
| block_53 | BlockNode | B53 | 0x43e61c | — |
| block_54 | BlockNode | B54 | 0x43e620 | — |
| block_55 | BlockNode | B55 | 0x43e644 | — |
| block_56 | BlockNode | B56 | 0x43e648 | — |
| block_57 | BlockNode | B57 | 0x43e66c | — |
| block_58 | BlockNode | B58 | 0x43e670 | — |
| block_59 | BlockNode | B59 | 0x43e688 | — |
| block_60 | BlockNode | B60 | 0x43e6ac | — |
| block_61 | BlockNode | B61 | 0x43e6b0 | — |
| block_62 | BlockNode | B62 | 0x43e6c0 | — |
| block_63 | BlockNode | B63 | 0x43e6d8 | — |
| block_64 | BlockNode | B64 | 0x43e6dc | — |
| block_65 | BlockNode | B65 | 0x43e700 | — |
| block_66 | BlockNode | B66 | 0x43e704 | — |
| block_67 | BlockNode | B67 | 0x43e728 | — |
| block_68 | BlockNode | B68 | 0x43e72c | — |
| block_69 | BlockNode | B69 | 0x43e740 | — |
| block_70 | BlockNode | B70 | 0x43e764 | — |
| block_71 | BlockNode | B71 | 0x43e768 | — |
| block_72 | BlockNode | B72 | 0x43e778 | — |
| block_73 | BlockNode | B73 | 0x43e790 | — |
| block_74 | BlockNode | B74 | 0x43e794 | — |
| block_75 | BlockNode | B75 | 0x43e7b8 | — |
| block_76 | BlockNode | B76 | 0x43e7bc | — |
| block_77 | BlockNode | B77 | 0x43e7e4 | — |
| block_78 | BlockNode | B78 | 0x43e7e8 | — |
| block_79 | BlockNode | B79 | 0x43e800 | — |
| block_80 | BlockNode | B80 | 0x43e824 | — |
| block_81 | BlockNode | B81 | 0x43e828 | — |
| block_82 | BlockNode | B82 | 0x43e83c | — |
| block_83 | BlockNode | B83 | 0x43e860 | — |
| block_84 | BlockNode | B84 | 0x43dd84 | — |
| block_85 | BlockNode | B85 | 0x43dda8 | — |
| block_86 | BlockNode | B86 | 0x43de00 | — |
| block_87 | BlockNode | B87 | 0x43de04 | — |
| block_88 | BlockNode | B88 | 0x43de28 | — |
| block_89 | BlockNode | B89 | 0x43de2c | — |
| block_90 | BlockNode | B90 | 0x43de3c | — |
| block_91 | BlockNode | B91 | 0x43de78 | — |
| block_92 | BlockNode | B92 | 0x43def0 | — |
| block_93 | BlockNode | B93 | 0x43def4 | — |
| block_94 | BlockNode | B94 | 0x43df08 | — |
| block_95 | BlockNode | B95 | 0x43df40 | — |
| block_96 | BlockNode | B96 | 0x43dfb0 | — |
| block_97 | BlockNode | B97 | 0x43dfb4 | — |
| block_98 | BlockNode | B98 | 0x43dfc8 | — |
| block_99 | BlockNode | B99 | 0x43dfec | — |
| block_100 | BlockNode | B100 | 0x43dff0 | — |
| block_101 | BlockNode | B101 | 0x43e000 | — |
| block_102 | BlockNode | B102 | 0x43e018 | — |
| block_103 | BlockNode | B103 | 0x43e01c | — |
| block_104 | BlockNode | B104 | 0x43e06c | — |
| block_105 | BlockNode | B105 | 0x43e070 | — |
| block_106 | BlockNode | B106 | 0x43e084 | — |
| block_107 | BlockNode | B107 | 0x43e0a8 | — |
| block_108 | BlockNode | B108 | 0x43e0ac | — |
| block_109 | BlockNode | B109 | 0x43e0bc | — |
| block_110 | BlockNode | B110 | 0x43e0d4 | — |
| block_111 | BlockNode | B111 | 0x43e0d8 | — |
| block_112 | BlockNode | B112 | 0x43e0fc | — |
| block_113 | BlockNode | B113 | 0x43e100 | — |
| block_114 | BlockNode | B114 | 0x43e128 | — |
| block_115 | BlockNode | B115 | 0x43e12c | — |
| block_116 | BlockNode | B116 | 0x43e144 | — |
| block_117 | BlockNode | B117 | 0x43e168 | — |
| block_118 | BlockNode | B118 | 0x43e16c | — |
| block_119 | BlockNode | B119 | 0x43e17c | — |
| block_120 | BlockNode | B120 | 0x43e19c | — |
| block_121 | BlockNode | B121 | 0x43e1a0 | — |
| block_122 | BlockNode | B122 | 0x43e1c4 | — |
| block_123 | BlockNode | B123 | 0x43e1c8 | — |
| block_124 | BlockNode | B124 | 0x43e1f0 | — |
| block_125 | BlockNode | B125 | 0x43e1f4 | — |
| block_126 | BlockNode | B126 | 0x43e208 | — |
| block_127 | BlockNode | B127 | 0x43e22c | — |
| block_128 | BlockNode | B128 | 0x43e230 | — |
| block_129 | BlockNode | B129 | 0x43e240 | — |
| block_130 | BlockNode | B130 | 0x43e258 | — |
| block_131 | BlockNode | B131 | 0x43e25c | — |
| block_132 | BlockNode | B132 | 0x43e280 | — |
| block_133 | BlockNode | B133 | 0x43e284 | — |
| block_134 | BlockNode | B134 | 0x43e2ac | — |
| block_135 | BlockNode | B135 | 0x43e2b0 | — |
| block_136 | BlockNode | B136 | 0x43e2c8 | — |
| block_137 | BlockNode | B137 | 0x43e2ec | — |
| block_138 | BlockNode | B138 | 0x43e2f0 | — |
| block_139 | BlockNode | B139 | 0x43e304 | — |
| block_140 | BlockNode | B140 | 0x43e328 | — |
| block_141 | BlockNode | B141 | 0x43e864 | — |
| block_142 | BlockNode | B142 | 0x43e888 | — |
| block_143 | BlockNode | B143 | 0x43e88c | — |
| block_144 | BlockNode | B144 | 0x43e89c | — |
| block_145 | BlockNode | B145 | 0x43e9bc | — |
| block_146 | BlockNode | B146 | 0x43e9c4 | — |
| block_147 | BlockNode | B147 | 0x43e9cc | — |
| block_148 | BlockNode | B148 | 0x43e9dc | — |
| block_149 | BlockNode | B149 | 0x43ea24 | — |
| block_150 | BlockNode | B150 | 0x43ea30 | — |
| block_151 | BlockNode | B151 | 0x43ea40 | — |
| block_152 | BlockNode | B152 | 0x43ea98 | — |
| block_153 | BlockNode | B153 | 0x43eab8 | — |
| block_154 | BlockNode | B154 | 0x43ead0 | — |
| block_155 | BlockNode | B155 | 0x43eae4 | — |
| block_156 | BlockNode | B156 | 0x43eb44 | — |
| block_157 | BlockNode | B157 | 0x43eb48 | — |
| block_158 | BlockNode | B158 | 0x43ebc0 | — |
| block_159 | BlockNode | B159 | 0x43ebc8 | — |
| block_160 | BlockNode | B160 | 0x43ebd0 | — |
| block_161 | BlockNode | B161 | 0x43ebe0 | — |
| block_162 | BlockNode | B162 | 0x43ec30 | — |
| block_163 | BlockNode | B163 | 0x43ec3c | — |
| block_164 | BlockNode | B164 | 0x43ec4c | — |
| block_165 | BlockNode | B165 | 0x43f430 | — |
| block_166 | BlockNode | B166 | 0x43ec54 | — |
| block_167 | BlockNode | B167 | 0x43ea4c | — |
| block_168 | BlockNode | B168 | 0x43dc78 | — |
| block_169 | BlockNode | B169 | 0x43f454 | — |
| block_170 | BlockNode | B170 | 0x43daac | — |
| block_171 | BlockNode | B171 | 0x43dae8 | — |
| block_172 | BlockNode | B172 | 0x43dcb4 | — |
| block_173 | BlockNode | B173 | 0x43dccc | — |
| block_174 | BlockNode | B174 | 0x43e330 | — |
| block_175 | BlockNode | B175 | 0x43e348 | — |
| block_176 | BlockNode | B176 | 0x43ea78 | — |
| block_177 | BlockNode | B177 | 0x43eca8 | — |
| block_178 | BlockNode | B178 | 0x43ecc0 | — |
| block_179 | BlockNode | B179 | 0x43ea90 | — |
| block_180 | BlockNode | B180 | 0x43daf8 | — |
| block_181 | BlockNode | B181 | 0x43ecc4 | — |
| block_182 | BlockNode | B182 | 0x43ecc8 | — |
| block_183 | BlockNode | B183 | 0x43efb4 | — |
| block_184 | BlockNode | B184 | 0x43efd4 | — |
| block_185 | BlockNode | B185 | 0x43efe0 | — |
| block_186 | BlockNode | B186 | 0x43f3d0 | — |
| block_187 | BlockNode | B187 | 0x43f010 | — |
| block_188 | BlockNode | B188 | 0x43ecd4 | — |
| block_189 | BlockNode | B189 | 0x43ecf0 | — |
| block_190 | BlockNode | B190 | 0x43ecfc | — |
| block_191 | BlockNode | B191 | 0x43ed14 | — |
| block_192 | BlockNode | B192 | 0x43ed20 | — |
| block_193 | BlockNode | B193 | 0x43ed2c | — |
| block_194 | BlockNode | B194 | 0x43ed44 | — |
| block_195 | BlockNode | B195 | 0x43ed50 | — |
| block_196 | BlockNode | B196 | 0x43ed5c | — |
| block_197 | BlockNode | B197 | 0x43ed74 | — |
| block_198 | BlockNode | B198 | 0x43ed80 | — |
| block_199 | BlockNode | B199 | 0x43ed8c | — |
| block_200 | BlockNode | B200 | 0x43f41c | — |
| block_201 | BlockNode | B201 | 0x43eda4 | — |
| block_202 | BlockNode | B202 | 0x43ee20 | — |
| block_203 | BlockNode | B203 | 0x43ee24 | — |
| block_204 | BlockNode | B204 | 0x43eec0 | — |
| block_205 | BlockNode | B205 | 0x43eec8 | — |
| block_206 | BlockNode | B206 | 0x43eed0 | — |
| block_207 | BlockNode | B207 | 0x43eee0 | — |
| block_208 | BlockNode | B208 | 0x43ef14 | — |
| block_209 | BlockNode | B209 | 0x43ef14 | — |
| block_210 | BlockNode | B210 | 0x43ef18 | — |
| block_211 | BlockNode | B211 | 0x43ef18 | — |
| block_212 | BlockNode | B212 | 0x43ef1c | — |
| block_213 | BlockNode | B213 | 0x43ef2c | — |
| block_214 | BlockNode | B214 | 0x43ef38 | — |
| block_215 | BlockNode | B215 | 0x43ef60 | — |
| block_216 | BlockNode | B216 | 0x43f024 | — |
| block_217 | BlockNode | B217 | 0x43efa8 | — |
| block_218 | BlockNode | B218 | 0x43f02c | — |
| block_219 | BlockNode | B219 | 0x43f078 | — |
| block_220 | BlockNode | B220 | 0x43f07c | — |
| block_221 | BlockNode | B221 | 0x43f144 | — |
| block_222 | BlockNode | B222 | 0x43f14c | — |
| block_223 | BlockNode | B223 | 0x43f154 | — |
| block_224 | BlockNode | B224 | 0x43f164 | — |
| block_225 | BlockNode | B225 | 0x43f1b4 | — |
| block_226 | BlockNode | B226 | 0x43f1c0 | — |
| block_227 | BlockNode | B227 | 0x43f1d0 | — |
| block_228 | BlockNode | B228 | 0x43f204 | — |
| block_229 | BlockNode | B229 | 0x43f21c | — |
| block_230 | BlockNode | B230 | 0x43f264 | — |
| block_231 | BlockNode | B231 | 0x43f24c | — |
| block_232 | BlockNode | B232 | 0x43f268 | — |
| block_233 | BlockNode | B233 | 0x43f34c | — |
| block_234 | BlockNode | B234 | 0x43f354 | — |
| block_235 | BlockNode | B235 | 0x43f35c | — |
| block_236 | BlockNode | B236 | 0x43f36c | — |
| block_237 | BlockNode | B237 | 0x43f3a0 | — |
| block_238 | BlockNode | B238 | 0x43f3a0 | — |
| block_239 | BlockNode | B239 | 0x43f3a4 | — |
| block_240 | BlockNode | B240 | 0x43f3a4 | — |
| block_241 | BlockNode | B241 | 0x43f3a8 | — |
| block_242 | BlockNode | B242 | 0x43f3b8 | — |
| block_243 | BlockNode | B243 | 0x43f3e8 | — |
| block_244 | BlockNode | B244 | 0x43f3c0 | — |
| block_245 | BlockNode | B245 | 0x43f458 | — |
| block_246 | BlockNode | B246 | 0x43f1dc | — |
| block_247 | BlockNode | B247 | 0x43f40c | — |
| block_248 | BlockNode | B248 | 0x43f3e0 | — |
| block_249 | BlockNode | B249 | 0x43f460 | — |
| block_250 | BlockNode | B250 | 0x43f484 | — |
| block_251 | BlockNode | B251 | 0x43f498 | — |
| block_252 | BlockNode | B252 | 0x43f4a4 | — |
| block_253 | BlockNode | B253 | 0x43f4cc | — |
| block_254 | BlockNode | B254 | 0x43f4d4 | — |
| block_255 | BlockNode | B255 | 0x43f4dc | — |
| block_256 | BlockNode | B256 | 0x43f4e4 | — |
| block_257 | BlockNode | B257 | 0x43f514 | — |
| block_258 | BlockNode | B258 | 0x43f514 | — |
| block_259 | BlockNode | B259 | 0x43f518 | — |
| block_260 | BlockNode | B260 | 0x43f518 | — |
| block_261 | BlockNode | B261 | 0x43f51c | — |
| block_262 | BlockNode | B262 | 0x43f52c | — |
| block_263 | BlockNode | B263 | 0x43f534 | — |
| block_264 | BlockNode | B264 | 0x43f540 | — |
| block_265 | BlockNode | B265 | 0x43f558 | — |
| block_266 | BlockNode | B266 | 0x43f56c | — |
| block_267 | BlockNode | B267 | 0x43f578 | — |
| block_268 | BlockNode | B268 | 0x43f5a0 | — |
| block_269 | BlockNode | B269 | 0x43f5a8 | — |
| block_270 | BlockNode | B270 | 0x43f5b0 | — |
| block_271 | BlockNode | B271 | 0x43f5b8 | — |
| block_272 | BlockNode | B272 | 0x43f5e8 | — |
| block_273 | BlockNode | B273 | 0x43f5e8 | — |
| block_274 | BlockNode | B274 | 0x43f5ec | — |
| block_275 | BlockNode | B275 | 0x43f5ec | — |
| block_276 | BlockNode | B276 | 0x43f5f0 | — |
| block_277 | BlockNode | B277 | 0x43f600 | — |
| block_278 | BlockNode | B278 | 0x43f63c | — |
| block_279 | BlockNode | B279 | 0x43f608 | — |
| block_280 | BlockNode | B280 | 0x43f614 | — |
| block_281 | BlockNode | B281 | 0x43f658 | — |
| block_282 | BlockNode | B282 | 0x43f624 | — |
| block_283 | BlockNode | B283 | 0x43f668 | — |
| block_284 | BlockNode | B284 | 0x43f670 | — |
| block_285 | BlockNode | B285 | 0x43f67c | — |
| block_286 | BlockNode | B286 | 0x43f768 | — |
| stmt_0 | StmtNode | call | 0x43da8c | 0 |
| expr_1 | ExprNode | None (ram, 0x440270, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43da8c | 1 |
| expr_3 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43da8c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x32, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43da8c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43da8c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x32, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43da8c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43da8c | 6 |
| expr_13 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43da8c | 7 |
| expr_15 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43da8c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43da8c | 9 |
| expr_19 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | call | 0x43da94 | 10 |
| expr_21 | ExprNode | None (ram, 0x440440, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43da94 | 11 |
| expr_23 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43da94 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43da94 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43da94 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43da94 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43da94 | 16 |
| expr_33 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43da94 | 17 |
| expr_35 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43da94 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43da94 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | call | 0x43daa4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (ram, 0x9be850, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x43daa4 | 21 |
| expr_43 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43daa4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43daa4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43daa4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43daa4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43daa4 | 26 |
| expr_53 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43daa4 | 27 |
| expr_55 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43daa4 | 28 |
| expr_57 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43daa4 | 29 |
| expr_59 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x43daa8 | 30 |
| expr_61 | ExprNode | None (ram, 0x43db00, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | store | 0x43daac | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x43daac | 32 |
| expr_65 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x46, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43daac | 33 |
| expr_67 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x46, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43daac | 34 |
| expr_69 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x46, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43daac | 35 |
| expr_71 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x43daac | 36 |
| expr_73 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x43daac | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x52d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43dab4 | 38 |
| expr_77 | ExprNode | (unique, 0x10001436, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43dab4 | 39 |
| expr_79 | ExprNode | (unique, 0x10006041, 8) (unique, 0x10006039, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x43dab4 | 40 |
| expr_81 | ExprNode | (unique, 0x10006039, 8) (unique, 0x10001436, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x43dab4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10006041, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x43dab8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x43dac0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x43dac4 | 44 |
| expr_89 | ExprNode | None (ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x43dac4 | 45 |
| expr_91 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43dac4 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43dac4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x43dac4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43dac4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x5d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43dac4 | 50 |
| expr_101 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x5d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43dac4 | 51 |
| expr_103 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x5d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43dac4 | 52 |
| expr_105 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x5d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x43dac4 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x43dac4 | 54 |
| expr_109 | ExprNode | (unique, 0x10006049, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x43dac8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x43dac8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x43dacc | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x43dacc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43dad0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43dad4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff68, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43dad8 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_124 | StmtNode | store | 0x43dadc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000145e, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43dadc | 63 |
| expr_127 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x82, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43dadc | 64 |
| expr_129 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43dadc | 65 |
| expr_131 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43dadc | 66 |
| expr_133 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x82, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43dadc | 67 |
| expr_135 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x82, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43dadc | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x43dadc | 69 |
| expr_139 | ExprNode | (unique, 0x1000145e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x43dae0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x43dae0 | 71 |
| expr_143 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0x84, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x43dae0 | 72 |
| expr_145 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x43dae0 | 73 |
| expr_147 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43dae0 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x84, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43dae0 | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43dae0 | 76 |
| expr_153 | ExprNode | (unique, 0x10001466, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x43dae0 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001466, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x43dae4 | 78 |
| expr_157 | ExprNode | None (ram, 0x43ecc8, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x43dae8 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_160 | StmtNode | load | 0x43daec | 80 |
| expr_161 | ExprNode | (unique, 0x1000114f, 16) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | call | 0x43daf0 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000... | — | — |
| stmt_164 | StmtNode | assignment | 0x43daf0 | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43daf0 | 83 |
| expr_167 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x43daf0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xa0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43daf0 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xa0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43daf0 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xa0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43daf0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0xa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x43daf0 | 88 |
| expr_177 | ExprNode | (ram, 0x9be528, 8) (ram, 0x9be528, 8), (const, 0xa0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x43daf0 | 89 |
| expr_179 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x43daf0 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x43daf0 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x43daf4 | 92 |
| expr_185 | ExprNode | None (ram, 0x43dcb4, 1), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x43daf8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x43dafc | 94 |
| expr_189 | ExprNode | None (ram, 0x43ecc4, 1) | — | — |
| stmt_190 | StmtNode | load | 0x43db00 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x43db00 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x43db04 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x43db08 | 98 |
| expr_197 | ExprNode | None (ram, 0x43db34, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x43db0c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_200 | StmtNode | load | 0x43db10 | 100 |
| expr_201 | ExprNode | (unique, 0x1000105f, 8) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x43db14 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_204 | StmtNode | load | 0x43db18 | 102 |
| expr_205 | ExprNode | (unique, 0x1000115f, 16) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | call | 0x43db1c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (ram, 0x3203c0, 8), (unique, 0x1000105f, 8), (unique, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x43db1c | 104 |
| expr_209 | ExprNode | (ram, 0x9be530, 1) (ram, 0x9be530, 1), (const, 0xd2f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x43db1c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0xd2f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43da8c | (ram, 0x440270, 8)((register, 0x4000, 8)) |  | (ram, 0x440270, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x43da8c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x32, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x32, 4) | inferred |
| 2 | 0x43da8c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x32, 4) | inferred |
| 3 | 0x43da8c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x32, 4) | inferred |
| 4 | 0x43da8c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x32, 4) | inferred |
| 5 | 0x43da8c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | inferred |
| 6 | 0x43da8c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x32, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x32, 4) | inferred |
| 7 | 0x43da8c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x32, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x32, 4) | inferred |
| 8 | 0x43da8c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x32, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x32, 4) | inferred |
| 9 | 0x43da8c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x32, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x32, 4) | inferred |
| 10 | 0x43da94 | (ram, 0x440440, 8)((register, 0x4000, 8)) |  | (ram, 0x440440, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x43da94 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x35, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x35, 4) | inferred |
| 12 | 0x43da94 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x35, 4) | inferred |
| 13 | 0x43da94 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x35, 4) | inferred |
| 14 | 0x43da94 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x35, 4) | inferred |
| 15 | 0x43da94 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x35, 4) | inferred |
| 16 | 0x43da94 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x35, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x35, 4) | inferred |
| 17 | 0x43da94 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x35, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x35, 4) | inferred |
| 18 | 0x43da94 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x35, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x35, 4) | inferred |
| 19 | 0x43da94 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x35, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x35, 4) | inferred |
| 20 | 0x43daa4 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((ram, 0x9be850, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (ram, 0x9be850, 4) | inferred |
| 21 | 0x43daa4 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x3d, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x3d, 4) | inferred |
| 22 | 0x43daa4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x43daa4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x43daa4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x43daa4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x3d, 4) | inferred |
| 26 | 0x43daa4 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x3d, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x3d, 4) | inferred |
| 27 | 0x43daa4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x43daa4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x43daa4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x43daa8 | if ((register, 0x4000, 1)) goto (ram, 0x43db00, 1) |  | (ram, 0x43db00, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x43daac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x43daac | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x46, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x46, 4) | inferred |
| 33 | 0x43daac | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x46, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x46, 4) | inferred |
| 34 | 0x43daac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x46, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x46, 4) | inferred |
| 35 | 0x43daac | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 36 | 0x43daac | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 37 | 0x43daac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x52d, 8) | inferred |
| 38 | 0x43dab4 | (unique, 0x10001436, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x10001436, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 39 | 0x43dab4 | (unique, 0x10006041, 8) = (unique, 0x10006039, 8) + (const, 0x4, 8) | (unique, 0x10006041, 8) | (unique, 0x10006039, 8), (const, 0x4, 8) | exact |
| 40 | 0x43dab4 | (unique, 0x10006039, 8) = cast((unique, 0x10001436, 8)) | (unique, 0x10006039, 8) | (unique, 0x10001436, 8) | inferred |
| 41 | 0x43dab4 | (unique, 0x23700, 8) = cast((unique, 0x10006041, 8)) | (unique, 0x23700, 8) | (unique, 0x10006041, 8) | inferred |
| 42 | 0x43dab8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 43 | 0x43dac0 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x43dac4 | (ram, 0x326510, 8)((ram, 0x9be850, 4), (unique, 0x23700, 8), (unique, 0x10006049, 8), (const, 0x0, 8)) |  | (ram, 0x326510, 8), (ram, 0x9be850, 4), (unique, 0x23700, 8), (uniq... | inferred |
| 45 | 0x43dac4 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x5d, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x5d, 4) | inferred |
| 46 | 0x43dac4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x5d, 4) | inferred |
| 47 | 0x43dac4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x43dac4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x5d, 4) | inferred |
| 49 | 0x43dac4 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x5d, 4) | inferred |
| 50 | 0x43dac4 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x5d, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x5d, 4) | inferred |
| 51 | 0x43dac4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x5d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x5d, 4) | inferred |
| 52 | 0x43dac4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x5d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x5d, 4) | inferred |
| 53 | 0x43dac4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x5d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x5d, 4) | inferred |
| 54 | 0x43dac4 | (unique, 0x10006049, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10006049, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x43dac8 | (stack, 0xffffffffffffff68, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x0, 8) | inferred |
| 56 | 0x43dac8 | (stack, 0xffffffffffffff6c, 4) = subpiece((stack, 0xffffffffffffff68, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff68, 8), (const, 0x4, 8) | inferred |
| 57 | 0x43dacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x43dacc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 59 | 0x43dad0 | (register, 0x5000, 4) = int2float((stack, 0xffffffffffffff6c, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 60 | 0x43dad4 | (register, 0x5020, 4) = int2float((stack, 0xffffffffffffff68, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 61 | 0x43dad8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 62 | 0x43dadc | *((unique, 0x1000145e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000145e, 8), (register, 0x5000, 4) | exact |
| 63 | 0x43dadc | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x82, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x82, 4) | inferred |
| 64 | 0x43dadc | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x82, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x82, 4) | inferred |
| 65 | 0x43dadc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x82, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x82, 4) | inferred |
| 66 | 0x43dadc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x82, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x82, 4) | inferred |
| 67 | 0x43dadc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x82, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x82, 4) | inferred |
| 68 | 0x43dadc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 69 | 0x43dadc | (unique, 0x1000145e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000145e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x43dae0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 71 | 0x43dae0 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x84, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x84, 4) | inferred |
| 72 | 0x43dae0 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x84, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x84, 4) | inferred |
| 73 | 0x43dae0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x84, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x84, 4) | inferred |
| 74 | 0x43dae0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x84, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x84, 4) | inferred |
| 75 | 0x43dae0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x84, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x84, 4) | inferred |
| 76 | 0x43dae0 | (unique, 0x10001466, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0x10001466, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 77 | 0x43dae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001466, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001466, 8), (const, 0x4, 8) | inferred |
| 78 | 0x43dae4 | if ((register, 0x108, 1)) goto (ram, 0x43ecc8, 1) |  | (ram, 0x43ecc8, 1), (register, 0x108, 1) | inferred |
| 79 | 0x43dae8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 80 | 0x43daec | (unique, 0x1000114f, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000114f, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x43daf0 | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((VARIABLE, 0x0, 8), (unique, 0x1000114f, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (VARIABLE, 0x0, 8), (unique, 0x1000114f, 16) | inferred |
| 82 | 0x43daf0 | (VARIABLE, 0x0, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x43daf0 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0xa0, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0xa0, 4) | inferred |
| 84 | 0x43daf0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xa0, 4) | inferred |
| 85 | 0x43daf0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xa0, 4) | inferred |
| 86 | 0x43daf0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xa0, 4) | inferred |
| 87 | 0x43daf0 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xa0, 4) | inferred |
| 88 | 0x43daf0 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0xa0, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0xa0, 4) | inferred |
| 89 | 0x43daf0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa0, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa0, 4) | inferred |
| 90 | 0x43daf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa0, 4) | inferred |
| 91 | 0x43daf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa0, 4) | inferred |
| 92 | 0x43daf4 | if ((register, 0x4000, 1)) goto (ram, 0x43dcb4, 1) |  | (ram, 0x43dcb4, 1), (register, 0x4000, 1) | inferred |
| 93 | 0x43daf8 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 94 | 0x43dafc | branch((ram, 0x43ecc4, 1)) |  | (ram, 0x43ecc4, 1) | inferred |
| 95 | 0x43db00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x43db00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 97 | 0x43db04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 98 | 0x43db08 | if ((register, 0x108, 1)) goto (ram, 0x43db34, 1) |  | (ram, 0x43db34, 1), (register, 0x108, 1) | inferred |
| 99 | 0x43db0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 100 | 0x43db10 | (unique, 0x1000105f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000105f, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x43db14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 102 | 0x43db18 | (unique, 0x1000115f, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000115f, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 103 | 0x43db1c | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((unique, 0x1000105f, 8), (unique, 0x1000115f, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (unique, 0x1000105f, 8), (unique, 0x1000115f, 16) | inferred |
| 104 | 0x43db1c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0xd2f, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0xd2f, 4) | inferred |
| 105 | 0x43db1c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0xd2f, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0xd2f, 4) | inferred |
| 106 | 0x43db1c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xd2f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xd2f, 4) | inferred |
| 107 | 0x43db1c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xd2f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xd2f, 4) | inferred |
| 108 | 0x43db1c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xd2f, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xd2f, 4) | inferred |
| 109 | 0x43db1c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0xd2f, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0xd2f, 4) | inferred |
| 110 | 0x43db1c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd2f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd2f, 4) | inferred |
| 111 | 0x43db1c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd2f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd2f, 4) | inferred |
| 112 | 0x43db1c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd2f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd2f, 4) | inferred |
| 113 | 0x43db20 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 114 | 0x43db20 | if ((unique, 0x30c00, 1)) goto (ram, 0x43db30, 1) |  | (ram, 0x43db30, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x43db28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 116 | 0x43db28 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0xd38, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0xd38, 4) | inferred |
| 117 | 0x43db28 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0xd38, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0xd38, 4) | inferred |
| 118 | 0x43db28 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd38, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd38, 4) | inferred |
| 119 | 0x43db28 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd38, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd38, 4) | inferred |
| 120 | 0x43db28 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd38, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd38, 4) | inferred |
| 121 | 0x43db28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x52e, 8) | inferred |
| 122 | 0x43db2c | branch((ram, 0x43dc4c, 1)) |  | (ram, 0x43dc4c, 1) | inferred |
| 123 | 0x43db30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x43db30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 125 | 0x43db34 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 126 | 0x43db34 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 127 | 0x43db34 | (ram, 0x9be530, 1) = phi((ram, 0x9be530, 1), (ram, 0x9be530, 1)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (ram, 0x9be530, 1) | inferred |
| 128 | 0x43db34 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 129 | 0x43db34 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 130 | 0x43db34 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 131 | 0x43db34 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 132 | 0x43db34 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 133 | 0x43db34 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 134 | 0x43db34 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 135 | 0x43db34 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 136 | 0x43db38 | if ((register, 0x108, 1)) goto (ram, 0x43db54, 1) |  | (ram, 0x43db54, 1), (register, 0x108, 1) | inferred |
| 137 | 0x43db3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 138 | 0x43db40 | (unique, 0x10001077, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001077, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x43db44 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 140 | 0x43db48 | (unique, 0x1000116f, 16) = *((const, 0x1b1, 4)) | (unique, 0x1000116f, 16) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 141 | 0x43db4c | (register, 0x4000, 1) = (ram, 0x3203c0, 8)((unique, 0x10001077, 8), (unique, 0x1000116f, 16)) | (register, 0x4000, 1) | (ram, 0x3203c0, 8), (unique, 0x10001077, 8), (unique, 0x1000116f, 16) | inferred |
| 142 | 0x43db4c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x2271, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x2271, 4) | inferred |
| 143 | 0x43db4c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2271, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2271, 4) | inferred |
| 144 | 0x43db4c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2271, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2271, 4) | inferred |
| 145 | 0x43db4c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2271, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2271, 4) | inferred |
| 146 | 0x43db4c | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2271, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2271, 4) | inferred |
| 147 | 0x43db4c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x2271, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x2271, 4) | inferred |
| 148 | 0x43db4c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2271, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2271, 4) | inferred |
| 149 | 0x43db4c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2271, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2271, 4) | inferred |
| 150 | 0x43db4c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2271, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2271, 4) | inferred |
| 151 | 0x43db50 | if ((register, 0x4000, 1)) goto (ram, 0x43db60, 1) |  | (ram, 0x43db60, 1), (register, 0x4000, 1) | inferred |
| 152 | 0x43db54 | (ram, 0x9be530, 1) = phi((ram, 0x9be530, 1), (ram, 0x9be530, 1)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (ram, 0x9be530, 1) | inferred |
| 153 | 0x43db54 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 154 | 0x43db54 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 155 | 0x43db54 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 156 | 0x43db54 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 157 | 0x43db54 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 158 | 0x43db54 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 159 | 0x43db54 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 160 | 0x43db54 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 161 | 0x43db58 | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x41, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x41, 4) | inferred |
| 162 | 0x43db58 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x2279, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x2279, 4) | inferred |
| 163 | 0x43db58 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x2279, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x2279, 4) | inferred |
| 164 | 0x43db58 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2279, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2279, 4) | inferred |
| 165 | 0x43db58 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2279, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2279, 4) | inferred |
| 166 | 0x43db58 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x2279, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x2279, 4) | inferred |
| 167 | 0x43db58 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x2279, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x2279, 4) | inferred |
| 168 | 0x43db58 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2279, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2279, 4) | inferred |
| 169 | 0x43db58 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2279, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2279, 4) | inferred |
| 170 | 0x43db58 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2279, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2279, 4) | inferred |
| 171 | 0x43db5c | if ((register, 0x4000, 1)) goto (ram, 0x43dc80, 1) |  | (ram, 0x43dc80, 1), (register, 0x4000, 1) | inferred |
| 172 | 0x43db60 | (ram, 0x9be530, 1) = phi((ram, 0x9be530, 1), (ram, 0x9be530, 1)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (ram, 0x9be530, 1) | inferred |
| 173 | 0x43db60 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 174 | 0x43db60 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 175 | 0x43db60 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 176 | 0x43db60 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 177 | 0x43db60 | (ram, 0x9be528, 8) = phi((ram, 0x9be528, 8), (ram, 0x9be528, 8)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (ram, 0x9be528, 8) | inferred |
| 178 | 0x43db60 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 179 | 0x43db60 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 180 | 0x43db60 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 181 | 0x43db64 | (unique, 0x10003855, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003855, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 182 | 0x43db64 | (unique, 0x1000385d, 8) = ptradd((unique, 0x10003855, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x1000385d, 8) | (unique, 0x10003855, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 183 | 0x43db64 | (unique, 0x10003865, 8) = ptrsub((unique, 0x1000385d, 8), (const, 0x8, 8)) | (unique, 0x10003865, 8) | (unique, 0x1000385d, 8), (const, 0x8, 8) | inferred |
| 184 | 0x43db64 | (unique, 0x1000386d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x1000386d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 185 | 0x43db64 | (unique, 0x10003875, 8) = ptradd((unique, 0x1000386d, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x10003875, 8) | (unique, 0x1000386d, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 186 | 0x43db64 | (unique, 0x1000387d, 8) = ptrsub((unique, 0x10003875, 8), (const, 0xc, 8)) | (unique, 0x1000387d, 8) | (unique, 0x10003875, 8), (const, 0xc, 8) | inferred |
| 187 | 0x43db64 | (unique, 0x10003885, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003885, 4) | (const, 0x1b1, 4), (unique, 0x10003865, 8) | exact |
| 188 | 0x43db64 | (unique, 0x10003889, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003889, 4) | (const, 0x1b1, 4), (unique, 0x1000387d, 8) | exact |
| 189 | 0x43db64 | (unique, 0x100038cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100038cd, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 190 | 0x43db64 | (unique, 0x100038d5, 8) = ptradd((unique, 0x100038cd, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100038d5, 8) | (unique, 0x100038cd, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 191 | 0x43db64 | (unique, 0x100038dd, 8) = ptrsub((unique, 0x100038d5, 8), (const, 0x0, 8)) | (unique, 0x100038dd, 8) | (unique, 0x100038d5, 8), (const, 0x0, 8) | inferred |
| 192 | 0x43db64 | (unique, 0x100038e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100038e5, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 193 | 0x43db64 | (unique, 0x100038ed, 8) = ptradd((unique, 0x100038e5, 8), (const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x100038ed, 8) | (unique, 0x100038e5, 8), (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 194 | 0x43db64 | (unique, 0x100038f5, 8) = ptrsub((unique, 0x100038ed, 8), (const, 0x4, 8)) | (unique, 0x100038f5, 8) | (unique, 0x100038ed, 8), (const, 0x4, 8) | inferred |
| 195 | 0x43db64 | (unique, 0x100038fd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100038fd, 4) | (const, 0x1b1, 4), (unique, 0x100038dd, 8) | exact |
| 196 | 0x43db64 | (unique, 0x10003901, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003901, 4) | (const, 0x1b1, 4), (unique, 0x100038f5, 8) | exact |
| 197 | 0x43db6c | *((unique, 0x100038a5, 8)) = (unique, 0x10003885, 4) |  | (const, 0x1b1, 4), (unique, 0x100038a5, 8), (unique, 0x10003885, 4) | exact |
| 198 | 0x43db6c | *((unique, 0x1000391d, 8)) = (unique, 0x100038fd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000391d, 8), (unique, 0x100038fd, 4) | exact |
| 199 | 0x43db6c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27a5, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27a5, 4) | inferred |
| 200 | 0x43db6c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27a6, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27a6, 4) | inferred |
| 201 | 0x43db6c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27a5, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27a5, 4) | inferred |
| 202 | 0x43db6c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27a6, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27a6, 4) | inferred |
| 203 | 0x43db6c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27a5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27a5, 4) | inferred |
| 204 | 0x43db6c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27a6, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27a6, 4) | inferred |
| 205 | 0x43db6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27a5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27a5, 4) | inferred |
| 206 | 0x43db6c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27a6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27a6, 4) | inferred |
| 207 | 0x43db6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27a5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27a5, 4) | inferred |
| 208 | 0x43db6c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27a6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27a6, 4) | inferred |
| 209 | 0x43db6c | (unique, 0x1000388d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000388d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 210 | 0x43db6c | (unique, 0x10003895, 8) = ptradd((unique, 0x1000388d, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x10003895, 8) | (unique, 0x1000388d, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 211 | 0x43db6c | (unique, 0x1000389d, 8) = ptrsub((unique, 0x10003895, 8), (const, 0x8, 8)) | (unique, 0x1000389d, 8) | (unique, 0x10003895, 8), (const, 0x8, 8) | inferred |
| 212 | 0x43db6c | (unique, 0x100038a5, 8) = ptrsub((unique, 0x1000389d, 8), (const, 0x8, 8)) | (unique, 0x100038a5, 8) | (unique, 0x1000389d, 8), (const, 0x8, 8) | inferred |
| 213 | 0x43db6c | (unique, 0x100038ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100038ad, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 214 | 0x43db6c | (unique, 0x100038b5, 8) = ptradd((unique, 0x100038ad, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x100038b5, 8) | (unique, 0x100038ad, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 215 | 0x43db6c | (unique, 0x100038bd, 8) = ptrsub((unique, 0x100038b5, 8), (const, 0x8, 8)) | (unique, 0x100038bd, 8) | (unique, 0x100038b5, 8), (const, 0x8, 8) | inferred |
| 216 | 0x43db6c | (unique, 0x100038c5, 8) = ptrsub((unique, 0x100038bd, 8), (const, 0xc, 8)) | (unique, 0x100038c5, 8) | (unique, 0x100038bd, 8), (const, 0xc, 8) | inferred |
| 217 | 0x43db6c | *((unique, 0x100038c5, 8)) = (unique, 0x10003889, 4) |  | (const, 0x1b1, 4), (unique, 0x100038c5, 8), (unique, 0x10003889, 4) | exact |
| 218 | 0x43db6c | (unique, 0x10003905, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003905, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 219 | 0x43db6c | (unique, 0x1000390d, 8) = ptradd((unique, 0x10003905, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x1000390d, 8) | (unique, 0x10003905, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 220 | 0x43db6c | (unique, 0x10003915, 8) = ptrsub((unique, 0x1000390d, 8), (const, 0x8, 8)) | (unique, 0x10003915, 8) | (unique, 0x1000390d, 8), (const, 0x8, 8) | inferred |
| 221 | 0x43db6c | (unique, 0x1000391d, 8) = ptrsub((unique, 0x10003915, 8), (const, 0x0, 8)) | (unique, 0x1000391d, 8) | (unique, 0x10003915, 8), (const, 0x0, 8) | inferred |
| 222 | 0x43db6c | (unique, 0x10003925, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003925, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 223 | 0x43db6c | (unique, 0x1000392d, 8) = ptradd((unique, 0x10003925, 8), (const, 0x0, 8), (const, 0x30, 8)) | (unique, 0x1000392d, 8) | (unique, 0x10003925, 8), (const, 0x0, 8), (const, 0x30, 8) | inferred |
| 224 | 0x43db6c | (unique, 0x10003935, 8) = ptrsub((unique, 0x1000392d, 8), (const, 0x8, 8)) | (unique, 0x10003935, 8) | (unique, 0x1000392d, 8), (const, 0x8, 8) | inferred |
| 225 | 0x43db6c | (unique, 0x1000393d, 8) = ptrsub((unique, 0x10003935, 8), (const, 0x4, 8)) | (unique, 0x1000393d, 8) | (unique, 0x10003935, 8), (const, 0x4, 8) | inferred |
| 226 | 0x43db6c | *((unique, 0x1000393d, 8)) = (unique, 0x10003901, 4) |  | (const, 0x1b1, 4), (unique, 0x1000393d, 8), (unique, 0x10003901, 4) | exact |
| 227 | 0x43db70 | (unique, 0x10003945, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003945, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 228 | 0x43db70 | (unique, 0x1000394d, 8) = ptradd((unique, 0x10003945, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000394d, 8) | (unique, 0x10003945, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 229 | 0x43db70 | (unique, 0x10003955, 8) = ptrsub((unique, 0x1000394d, 8), (const, 0x8, 8)) | (unique, 0x10003955, 8) | (unique, 0x1000394d, 8), (const, 0x8, 8) | inferred |
| 230 | 0x43db70 | (unique, 0x1000395d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x1000395d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 231 | 0x43db70 | (unique, 0x10003965, 8) = ptradd((unique, 0x1000395d, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10003965, 8) | (unique, 0x1000395d, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 232 | 0x43db70 | (unique, 0x1000396d, 8) = ptrsub((unique, 0x10003965, 8), (const, 0xc, 8)) | (unique, 0x1000396d, 8) | (unique, 0x10003965, 8), (const, 0xc, 8) | inferred |
| 233 | 0x43db70 | (unique, 0x10003975, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003975, 4) | (const, 0x1b1, 4), (unique, 0x10003955, 8) | exact |
| 234 | 0x43db70 | (unique, 0x10003979, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003979, 4) | (const, 0x1b1, 4), (unique, 0x1000396d, 8) | exact |
| 235 | 0x43db70 | (unique, 0x100039bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100039bd, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 236 | 0x43db70 | (unique, 0x100039c5, 8) = ptradd((unique, 0x100039bd, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100039c5, 8) | (unique, 0x100039bd, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 237 | 0x43db70 | (unique, 0x100039cd, 8) = ptrsub((unique, 0x100039c5, 8), (const, 0x0, 8)) | (unique, 0x100039cd, 8) | (unique, 0x100039c5, 8), (const, 0x0, 8) | inferred |
| 238 | 0x43db70 | (unique, 0x100039d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x100039d5, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 239 | 0x43db70 | (unique, 0x100039dd, 8) = ptradd((unique, 0x100039d5, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100039dd, 8) | (unique, 0x100039d5, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 240 | 0x43db70 | (unique, 0x100039e5, 8) = ptrsub((unique, 0x100039dd, 8), (const, 0x4, 8)) | (unique, 0x100039e5, 8) | (unique, 0x100039dd, 8), (const, 0x4, 8) | inferred |
| 241 | 0x43db70 | (unique, 0x100039ed, 4) = *((const, 0x1b1, 4)) | (unique, 0x100039ed, 4) | (const, 0x1b1, 4), (unique, 0x100039cd, 8) | exact |
| 242 | 0x43db70 | (unique, 0x100039f1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100039f1, 4) | (const, 0x1b1, 4), (unique, 0x100039e5, 8) | exact |
| 243 | 0x43db78 | *((unique, 0x10003995, 8)) = (unique, 0x10003975, 4) |  | (const, 0x1b1, 4), (unique, 0x10003995, 8), (unique, 0x10003975, 4) | exact |
| 244 | 0x43db78 | *((unique, 0x10003a0d, 8)) = (unique, 0x100039ed, 4) |  | (const, 0x1b1, 4), (unique, 0x10003a0d, 8), (unique, 0x100039ed, 4) | exact |
| 245 | 0x43db78 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27a8, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27a8, 4) | inferred |
| 246 | 0x43db78 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27a9, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27a9, 4) | inferred |
| 247 | 0x43db78 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27a8, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27a8, 4) | inferred |
| 248 | 0x43db78 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27a9, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27a9, 4) | inferred |
| 249 | 0x43db78 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27a8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27a8, 4) | inferred |
| 250 | 0x43db78 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27a9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27a9, 4) | inferred |
| 251 | 0x43db78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27a8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27a8, 4) | inferred |
| 252 | 0x43db78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27a9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27a9, 4) | inferred |
| 253 | 0x43db78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27a8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27a8, 4) | inferred |
| 254 | 0x43db78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27a9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27a9, 4) | inferred |
| 255 | 0x43db78 | (unique, 0x1000397d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000397d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 256 | 0x43db78 | (unique, 0x10003985, 8) = ptradd((unique, 0x1000397d, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10003985, 8) | (unique, 0x1000397d, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 257 | 0x43db78 | (unique, 0x1000398d, 8) = ptrsub((unique, 0x10003985, 8), (const, 0x8, 8)) | (unique, 0x1000398d, 8) | (unique, 0x10003985, 8), (const, 0x8, 8) | inferred |
| 258 | 0x43db78 | (unique, 0x10003995, 8) = ptrsub((unique, 0x1000398d, 8), (const, 0x8, 8)) | (unique, 0x10003995, 8) | (unique, 0x1000398d, 8), (const, 0x8, 8) | inferred |
| 259 | 0x43db78 | (unique, 0x1000399d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000399d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 260 | 0x43db78 | (unique, 0x100039a5, 8) = ptradd((unique, 0x1000399d, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100039a5, 8) | (unique, 0x1000399d, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 261 | 0x43db78 | (unique, 0x100039ad, 8) = ptrsub((unique, 0x100039a5, 8), (const, 0x8, 8)) | (unique, 0x100039ad, 8) | (unique, 0x100039a5, 8), (const, 0x8, 8) | inferred |
| 262 | 0x43db78 | (unique, 0x100039b5, 8) = ptrsub((unique, 0x100039ad, 8), (const, 0xc, 8)) | (unique, 0x100039b5, 8) | (unique, 0x100039ad, 8), (const, 0xc, 8) | inferred |
| 263 | 0x43db78 | *((unique, 0x100039b5, 8)) = (unique, 0x10003979, 4) |  | (const, 0x1b1, 4), (unique, 0x100039b5, 8), (unique, 0x10003979, 4) | exact |
| 264 | 0x43db78 | (unique, 0x100039f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100039f5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 265 | 0x43db78 | (unique, 0x100039fd, 8) = ptradd((unique, 0x100039f5, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x100039fd, 8) | (unique, 0x100039f5, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 266 | 0x43db78 | (unique, 0x10003a05, 8) = ptrsub((unique, 0x100039fd, 8), (const, 0x8, 8)) | (unique, 0x10003a05, 8) | (unique, 0x100039fd, 8), (const, 0x8, 8) | inferred |
| 267 | 0x43db78 | (unique, 0x10003a0d, 8) = ptrsub((unique, 0x10003a05, 8), (const, 0x0, 8)) | (unique, 0x10003a0d, 8) | (unique, 0x10003a05, 8), (const, 0x0, 8) | inferred |
| 268 | 0x43db78 | (unique, 0x10003a15, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003a15, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 269 | 0x43db78 | (unique, 0x10003a1d, 8) = ptradd((unique, 0x10003a15, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x10003a1d, 8) | (unique, 0x10003a15, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 270 | 0x43db78 | (unique, 0x10003a25, 8) = ptrsub((unique, 0x10003a1d, 8), (const, 0x8, 8)) | (unique, 0x10003a25, 8) | (unique, 0x10003a1d, 8), (const, 0x8, 8) | inferred |
| 271 | 0x43db78 | (unique, 0x10003a2d, 8) = ptrsub((unique, 0x10003a25, 8), (const, 0x4, 8)) | (unique, 0x10003a2d, 8) | (unique, 0x10003a25, 8), (const, 0x4, 8) | inferred |
| 272 | 0x43db78 | *((unique, 0x10003a2d, 8)) = (unique, 0x100039f1, 4) |  | (const, 0x1b1, 4), (unique, 0x10003a2d, 8), (unique, 0x100039f1, 4) | exact |
| 273 | 0x43db7c | (unique, 0x10003a35, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003a35, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 274 | 0x43db7c | (unique, 0x10003a3d, 8) = ptradd((unique, 0x10003a35, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10003a3d, 8) | (unique, 0x10003a35, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 275 | 0x43db7c | (unique, 0x10003a45, 8) = ptrsub((unique, 0x10003a3d, 8), (const, 0x8, 8)) | (unique, 0x10003a45, 8) | (unique, 0x10003a3d, 8), (const, 0x8, 8) | inferred |
| 276 | 0x43db7c | (unique, 0x10003a4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003a4d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 277 | 0x43db7c | (unique, 0x10003a55, 8) = ptradd((unique, 0x10003a4d, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10003a55, 8) | (unique, 0x10003a4d, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 278 | 0x43db7c | (unique, 0x10003a5d, 8) = ptrsub((unique, 0x10003a55, 8), (const, 0xc, 8)) | (unique, 0x10003a5d, 8) | (unique, 0x10003a55, 8), (const, 0xc, 8) | inferred |
| 279 | 0x43db7c | (unique, 0x10003a65, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003a65, 4) | (const, 0x1b1, 4), (unique, 0x10003a45, 8) | exact |
| 280 | 0x43db7c | (unique, 0x10003a69, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003a69, 4) | (const, 0x1b1, 4), (unique, 0x10003a5d, 8) | exact |
| 281 | 0x43db7c | (unique, 0x10003aad, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003aad, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 282 | 0x43db7c | (unique, 0x10003ab5, 8) = ptradd((unique, 0x10003aad, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10003ab5, 8) | (unique, 0x10003aad, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 283 | 0x43db7c | (unique, 0x10003abd, 8) = ptrsub((unique, 0x10003ab5, 8), (const, 0x0, 8)) | (unique, 0x10003abd, 8) | (unique, 0x10003ab5, 8), (const, 0x0, 8) | inferred |
| 284 | 0x43db7c | (unique, 0x10003ac5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003ac5, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 285 | 0x43db7c | (unique, 0x10003acd, 8) = ptradd((unique, 0x10003ac5, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10003acd, 8) | (unique, 0x10003ac5, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 286 | 0x43db7c | (unique, 0x10003ad5, 8) = ptrsub((unique, 0x10003acd, 8), (const, 0x4, 8)) | (unique, 0x10003ad5, 8) | (unique, 0x10003acd, 8), (const, 0x4, 8) | inferred |
| 287 | 0x43db7c | (unique, 0x10003add, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003add, 4) | (const, 0x1b1, 4), (unique, 0x10003abd, 8) | exact |
| 288 | 0x43db7c | (unique, 0x10003ae1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003ae1, 4) | (const, 0x1b1, 4), (unique, 0x10003ad5, 8) | exact |
| 289 | 0x43db84 | *((unique, 0x10003a85, 8)) = (unique, 0x10003a65, 4) |  | (const, 0x1b1, 4), (unique, 0x10003a85, 8), (unique, 0x10003a65, 4) | exact |
| 290 | 0x43db84 | *((unique, 0x10003afd, 8)) = (unique, 0x10003add, 4) |  | (const, 0x1b1, 4), (unique, 0x10003afd, 8), (unique, 0x10003add, 4) | exact |
| 291 | 0x43db84 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27ab, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27ab, 4) | inferred |
| 292 | 0x43db84 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27ac, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27ac, 4) | inferred |
| 293 | 0x43db84 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27ab, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27ab, 4) | inferred |
| 294 | 0x43db84 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27ac, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27ac, 4) | inferred |
| 295 | 0x43db84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27ab, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27ab, 4) | inferred |
| 296 | 0x43db84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27ac, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27ac, 4) | inferred |
| 297 | 0x43db84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27ab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27ab, 4) | inferred |
| 298 | 0x43db84 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27ac, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27ac, 4) | inferred |
| 299 | 0x43db84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27ab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27ab, 4) | inferred |
| 300 | 0x43db84 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27ac, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27ac, 4) | inferred |
| 301 | 0x43db84 | (unique, 0x10003a6d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003a6d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 302 | 0x43db84 | (unique, 0x10003a75, 8) = ptradd((unique, 0x10003a6d, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10003a75, 8) | (unique, 0x10003a6d, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 303 | 0x43db84 | (unique, 0x10003a7d, 8) = ptrsub((unique, 0x10003a75, 8), (const, 0x8, 8)) | (unique, 0x10003a7d, 8) | (unique, 0x10003a75, 8), (const, 0x8, 8) | inferred |
| 304 | 0x43db84 | (unique, 0x10003a85, 8) = ptrsub((unique, 0x10003a7d, 8), (const, 0x8, 8)) | (unique, 0x10003a85, 8) | (unique, 0x10003a7d, 8), (const, 0x8, 8) | inferred |
| 305 | 0x43db84 | (unique, 0x10003a8d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003a8d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 306 | 0x43db84 | (unique, 0x10003a95, 8) = ptradd((unique, 0x10003a8d, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10003a95, 8) | (unique, 0x10003a8d, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 307 | 0x43db84 | (unique, 0x10003a9d, 8) = ptrsub((unique, 0x10003a95, 8), (const, 0x8, 8)) | (unique, 0x10003a9d, 8) | (unique, 0x10003a95, 8), (const, 0x8, 8) | inferred |
| 308 | 0x43db84 | (unique, 0x10003aa5, 8) = ptrsub((unique, 0x10003a9d, 8), (const, 0xc, 8)) | (unique, 0x10003aa5, 8) | (unique, 0x10003a9d, 8), (const, 0xc, 8) | inferred |
| 309 | 0x43db84 | *((unique, 0x10003aa5, 8)) = (unique, 0x10003a69, 4) |  | (const, 0x1b1, 4), (unique, 0x10003aa5, 8), (unique, 0x10003a69, 4) | exact |
| 310 | 0x43db84 | (unique, 0x10003ae5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003ae5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 311 | 0x43db84 | (unique, 0x10003aed, 8) = ptradd((unique, 0x10003ae5, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10003aed, 8) | (unique, 0x10003ae5, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 312 | 0x43db84 | (unique, 0x10003af5, 8) = ptrsub((unique, 0x10003aed, 8), (const, 0x8, 8)) | (unique, 0x10003af5, 8) | (unique, 0x10003aed, 8), (const, 0x8, 8) | inferred |
| 313 | 0x43db84 | (unique, 0x10003afd, 8) = ptrsub((unique, 0x10003af5, 8), (const, 0x0, 8)) | (unique, 0x10003afd, 8) | (unique, 0x10003af5, 8), (const, 0x0, 8) | inferred |
| 314 | 0x43db84 | (unique, 0x10003b05, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003b05, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 315 | 0x43db84 | (unique, 0x10003b0d, 8) = ptradd((unique, 0x10003b05, 8), (const, 0x2, 8), (const, 0x30, 8)) | (unique, 0x10003b0d, 8) | (unique, 0x10003b05, 8), (const, 0x2, 8), (const, 0x30, 8) | inferred |
| 316 | 0x43db84 | (unique, 0x10003b15, 8) = ptrsub((unique, 0x10003b0d, 8), (const, 0x8, 8)) | (unique, 0x10003b15, 8) | (unique, 0x10003b0d, 8), (const, 0x8, 8) | inferred |
| 317 | 0x43db84 | (unique, 0x10003b1d, 8) = ptrsub((unique, 0x10003b15, 8), (const, 0x4, 8)) | (unique, 0x10003b1d, 8) | (unique, 0x10003b15, 8), (const, 0x4, 8) | inferred |
| 318 | 0x43db84 | *((unique, 0x10003b1d, 8)) = (unique, 0x10003ae1, 4) |  | (const, 0x1b1, 4), (unique, 0x10003b1d, 8), (unique, 0x10003ae1, 4) | exact |
| 319 | 0x43db88 | (unique, 0x10003b25, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003b25, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 320 | 0x43db88 | (unique, 0x10003b2d, 8) = ptradd((unique, 0x10003b25, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10003b2d, 8) | (unique, 0x10003b25, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 321 | 0x43db88 | (unique, 0x10003b35, 8) = ptrsub((unique, 0x10003b2d, 8), (const, 0x8, 8)) | (unique, 0x10003b35, 8) | (unique, 0x10003b2d, 8), (const, 0x8, 8) | inferred |
| 322 | 0x43db88 | (unique, 0x10003b3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003b3d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 323 | 0x43db88 | (unique, 0x10003b45, 8) = ptradd((unique, 0x10003b3d, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10003b45, 8) | (unique, 0x10003b3d, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 324 | 0x43db88 | (unique, 0x10003b4d, 8) = ptrsub((unique, 0x10003b45, 8), (const, 0xc, 8)) | (unique, 0x10003b4d, 8) | (unique, 0x10003b45, 8), (const, 0xc, 8) | inferred |
| 325 | 0x43db88 | (unique, 0x10003b55, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003b55, 4) | (const, 0x1b1, 4), (unique, 0x10003b35, 8) | exact |
| 326 | 0x43db88 | (unique, 0x10003b59, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003b59, 4) | (const, 0x1b1, 4), (unique, 0x10003b4d, 8) | exact |
| 327 | 0x43db88 | (unique, 0x10003b9d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003b9d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 328 | 0x43db88 | (unique, 0x10003ba5, 8) = ptradd((unique, 0x10003b9d, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10003ba5, 8) | (unique, 0x10003b9d, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 329 | 0x43db88 | (unique, 0x10003bad, 8) = ptrsub((unique, 0x10003ba5, 8), (const, 0x0, 8)) | (unique, 0x10003bad, 8) | (unique, 0x10003ba5, 8), (const, 0x0, 8) | inferred |
| 330 | 0x43db88 | (unique, 0x10003bb5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003bb5, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 331 | 0x43db88 | (unique, 0x10003bbd, 8) = ptradd((unique, 0x10003bb5, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10003bbd, 8) | (unique, 0x10003bb5, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 332 | 0x43db88 | (unique, 0x10003bc5, 8) = ptrsub((unique, 0x10003bbd, 8), (const, 0x4, 8)) | (unique, 0x10003bc5, 8) | (unique, 0x10003bbd, 8), (const, 0x4, 8) | inferred |
| 333 | 0x43db88 | (unique, 0x10003bcd, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003bcd, 4) | (const, 0x1b1, 4), (unique, 0x10003bad, 8) | exact |
| 334 | 0x43db88 | (unique, 0x10003bd1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003bd1, 4) | (const, 0x1b1, 4), (unique, 0x10003bc5, 8) | exact |
| 335 | 0x43db90 | *((unique, 0x10003b75, 8)) = (unique, 0x10003b55, 4) |  | (const, 0x1b1, 4), (unique, 0x10003b75, 8), (unique, 0x10003b55, 4) | exact |
| 336 | 0x43db90 | *((unique, 0x10003bed, 8)) = (unique, 0x10003bcd, 4) |  | (const, 0x1b1, 4), (unique, 0x10003bed, 8), (unique, 0x10003bcd, 4) | exact |
| 337 | 0x43db90 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27ae, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27ae, 4) | inferred |
| 338 | 0x43db90 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27af, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27af, 4) | inferred |
| 339 | 0x43db90 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27ae, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27ae, 4) | inferred |
| 340 | 0x43db90 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27af, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27af, 4) | inferred |
| 341 | 0x43db90 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27ae, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27ae, 4) | inferred |
| 342 | 0x43db90 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27af, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27af, 4) | inferred |
| 343 | 0x43db90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27ae, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27ae, 4) | inferred |
| 344 | 0x43db90 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27af, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27af, 4) | inferred |
| 345 | 0x43db90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27ae, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27ae, 4) | inferred |
| 346 | 0x43db90 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27af, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27af, 4) | inferred |
| 347 | 0x43db90 | (unique, 0x10003b5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003b5d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 348 | 0x43db90 | (unique, 0x10003b65, 8) = ptradd((unique, 0x10003b5d, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10003b65, 8) | (unique, 0x10003b5d, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 349 | 0x43db90 | (unique, 0x10003b6d, 8) = ptrsub((unique, 0x10003b65, 8), (const, 0x8, 8)) | (unique, 0x10003b6d, 8) | (unique, 0x10003b65, 8), (const, 0x8, 8) | inferred |
| 350 | 0x43db90 | (unique, 0x10003b75, 8) = ptrsub((unique, 0x10003b6d, 8), (const, 0x8, 8)) | (unique, 0x10003b75, 8) | (unique, 0x10003b6d, 8), (const, 0x8, 8) | inferred |
| 351 | 0x43db90 | (unique, 0x10003b7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003b7d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 352 | 0x43db90 | (unique, 0x10003b85, 8) = ptradd((unique, 0x10003b7d, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10003b85, 8) | (unique, 0x10003b7d, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 353 | 0x43db90 | (unique, 0x10003b8d, 8) = ptrsub((unique, 0x10003b85, 8), (const, 0x8, 8)) | (unique, 0x10003b8d, 8) | (unique, 0x10003b85, 8), (const, 0x8, 8) | inferred |
| 354 | 0x43db90 | (unique, 0x10003b95, 8) = ptrsub((unique, 0x10003b8d, 8), (const, 0xc, 8)) | (unique, 0x10003b95, 8) | (unique, 0x10003b8d, 8), (const, 0xc, 8) | inferred |
| 355 | 0x43db90 | *((unique, 0x10003b95, 8)) = (unique, 0x10003b59, 4) |  | (const, 0x1b1, 4), (unique, 0x10003b95, 8), (unique, 0x10003b59, 4) | exact |
| 356 | 0x43db90 | (unique, 0x10003bd5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003bd5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 357 | 0x43db90 | (unique, 0x10003bdd, 8) = ptradd((unique, 0x10003bd5, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10003bdd, 8) | (unique, 0x10003bd5, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 358 | 0x43db90 | (unique, 0x10003be5, 8) = ptrsub((unique, 0x10003bdd, 8), (const, 0x8, 8)) | (unique, 0x10003be5, 8) | (unique, 0x10003bdd, 8), (const, 0x8, 8) | inferred |
| 359 | 0x43db90 | (unique, 0x10003bed, 8) = ptrsub((unique, 0x10003be5, 8), (const, 0x0, 8)) | (unique, 0x10003bed, 8) | (unique, 0x10003be5, 8), (const, 0x0, 8) | inferred |
| 360 | 0x43db90 | (unique, 0x10003bf5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003bf5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 361 | 0x43db90 | (unique, 0x10003bfd, 8) = ptradd((unique, 0x10003bf5, 8), (const, 0x3, 8), (const, 0x30, 8)) | (unique, 0x10003bfd, 8) | (unique, 0x10003bf5, 8), (const, 0x3, 8), (const, 0x30, 8) | inferred |
| 362 | 0x43db90 | (unique, 0x10003c05, 8) = ptrsub((unique, 0x10003bfd, 8), (const, 0x8, 8)) | (unique, 0x10003c05, 8) | (unique, 0x10003bfd, 8), (const, 0x8, 8) | inferred |
| 363 | 0x43db90 | (unique, 0x10003c0d, 8) = ptrsub((unique, 0x10003c05, 8), (const, 0x4, 8)) | (unique, 0x10003c0d, 8) | (unique, 0x10003c05, 8), (const, 0x4, 8) | inferred |
| 364 | 0x43db90 | *((unique, 0x10003c0d, 8)) = (unique, 0x10003bd1, 4) |  | (const, 0x1b1, 4), (unique, 0x10003c0d, 8), (unique, 0x10003bd1, 4) | exact |
| 365 | 0x43db94 | (unique, 0x10003c15, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003c15, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 366 | 0x43db94 | (unique, 0x10003c1d, 8) = ptradd((unique, 0x10003c15, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10003c1d, 8) | (unique, 0x10003c15, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 367 | 0x43db94 | (unique, 0x10003c25, 8) = ptrsub((unique, 0x10003c1d, 8), (const, 0x8, 8)) | (unique, 0x10003c25, 8) | (unique, 0x10003c1d, 8), (const, 0x8, 8) | inferred |
| 368 | 0x43db94 | (unique, 0x10003c2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003c2d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 369 | 0x43db94 | (unique, 0x10003c35, 8) = ptradd((unique, 0x10003c2d, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10003c35, 8) | (unique, 0x10003c2d, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 370 | 0x43db94 | (unique, 0x10003c3d, 8) = ptrsub((unique, 0x10003c35, 8), (const, 0xc, 8)) | (unique, 0x10003c3d, 8) | (unique, 0x10003c35, 8), (const, 0xc, 8) | inferred |
| 371 | 0x43db94 | (unique, 0x10003c45, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003c45, 4) | (const, 0x1b1, 4), (unique, 0x10003c25, 8) | exact |
| 372 | 0x43db94 | (unique, 0x10003c49, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003c49, 4) | (const, 0x1b1, 4), (unique, 0x10003c3d, 8) | exact |
| 373 | 0x43db94 | (unique, 0x10003c8d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003c8d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 374 | 0x43db94 | (unique, 0x10003c95, 8) = ptradd((unique, 0x10003c8d, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10003c95, 8) | (unique, 0x10003c8d, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 375 | 0x43db94 | (unique, 0x10003c9d, 8) = ptrsub((unique, 0x10003c95, 8), (const, 0x0, 8)) | (unique, 0x10003c9d, 8) | (unique, 0x10003c95, 8), (const, 0x0, 8) | inferred |
| 376 | 0x43db94 | (unique, 0x10003ca5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003ca5, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 377 | 0x43db94 | (unique, 0x10003cad, 8) = ptradd((unique, 0x10003ca5, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10003cad, 8) | (unique, 0x10003ca5, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 378 | 0x43db94 | (unique, 0x10003cb5, 8) = ptrsub((unique, 0x10003cad, 8), (const, 0x4, 8)) | (unique, 0x10003cb5, 8) | (unique, 0x10003cad, 8), (const, 0x4, 8) | inferred |
| 379 | 0x43db94 | (unique, 0x10003cbd, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003cbd, 4) | (const, 0x1b1, 4), (unique, 0x10003c9d, 8) | exact |
| 380 | 0x43db94 | (unique, 0x10003cc1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003cc1, 4) | (const, 0x1b1, 4), (unique, 0x10003cb5, 8) | exact |
| 381 | 0x43db9c | *((unique, 0x10003c65, 8)) = (unique, 0x10003c45, 4) |  | (const, 0x1b1, 4), (unique, 0x10003c65, 8), (unique, 0x10003c45, 4) | exact |
| 382 | 0x43db9c | *((unique, 0x10003cdd, 8)) = (unique, 0x10003cbd, 4) |  | (const, 0x1b1, 4), (unique, 0x10003cdd, 8), (unique, 0x10003cbd, 4) | exact |
| 383 | 0x43db9c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27b1, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27b1, 4) | inferred |
| 384 | 0x43db9c | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27b2, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27b2, 4) | inferred |
| 385 | 0x43db9c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27b1, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27b1, 4) | inferred |
| 386 | 0x43db9c | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27b2, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27b2, 4) | inferred |
| 387 | 0x43db9c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27b1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27b1, 4) | inferred |
| 388 | 0x43db9c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27b2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27b2, 4) | inferred |
| 389 | 0x43db9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b1, 4) | inferred |
| 390 | 0x43db9c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b2, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b2, 4) | inferred |
| 391 | 0x43db9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b1, 4) | inferred |
| 392 | 0x43db9c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b2, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b2, 4) | inferred |
| 393 | 0x43db9c | (unique, 0x10003c4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003c4d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 394 | 0x43db9c | (unique, 0x10003c55, 8) = ptradd((unique, 0x10003c4d, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10003c55, 8) | (unique, 0x10003c4d, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 395 | 0x43db9c | (unique, 0x10003c5d, 8) = ptrsub((unique, 0x10003c55, 8), (const, 0x8, 8)) | (unique, 0x10003c5d, 8) | (unique, 0x10003c55, 8), (const, 0x8, 8) | inferred |
| 396 | 0x43db9c | (unique, 0x10003c65, 8) = ptrsub((unique, 0x10003c5d, 8), (const, 0x8, 8)) | (unique, 0x10003c65, 8) | (unique, 0x10003c5d, 8), (const, 0x8, 8) | inferred |
| 397 | 0x43db9c | (unique, 0x10003c6d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003c6d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 398 | 0x43db9c | (unique, 0x10003c75, 8) = ptradd((unique, 0x10003c6d, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10003c75, 8) | (unique, 0x10003c6d, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 399 | 0x43db9c | (unique, 0x10003c7d, 8) = ptrsub((unique, 0x10003c75, 8), (const, 0x8, 8)) | (unique, 0x10003c7d, 8) | (unique, 0x10003c75, 8), (const, 0x8, 8) | inferred |
| 400 | 0x43db9c | (unique, 0x10003c85, 8) = ptrsub((unique, 0x10003c7d, 8), (const, 0xc, 8)) | (unique, 0x10003c85, 8) | (unique, 0x10003c7d, 8), (const, 0xc, 8) | inferred |
| 401 | 0x43db9c | *((unique, 0x10003c85, 8)) = (unique, 0x10003c49, 4) |  | (const, 0x1b1, 4), (unique, 0x10003c85, 8), (unique, 0x10003c49, 4) | exact |
| 402 | 0x43db9c | (unique, 0x10003cc5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003cc5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 403 | 0x43db9c | (unique, 0x10003ccd, 8) = ptradd((unique, 0x10003cc5, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10003ccd, 8) | (unique, 0x10003cc5, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 404 | 0x43db9c | (unique, 0x10003cd5, 8) = ptrsub((unique, 0x10003ccd, 8), (const, 0x8, 8)) | (unique, 0x10003cd5, 8) | (unique, 0x10003ccd, 8), (const, 0x8, 8) | inferred |
| 405 | 0x43db9c | (unique, 0x10003cdd, 8) = ptrsub((unique, 0x10003cd5, 8), (const, 0x0, 8)) | (unique, 0x10003cdd, 8) | (unique, 0x10003cd5, 8), (const, 0x0, 8) | inferred |
| 406 | 0x43db9c | (unique, 0x10003ce5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003ce5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 407 | 0x43db9c | (unique, 0x10003ced, 8) = ptradd((unique, 0x10003ce5, 8), (const, 0x4, 8), (const, 0x30, 8)) | (unique, 0x10003ced, 8) | (unique, 0x10003ce5, 8), (const, 0x4, 8), (const, 0x30, 8) | inferred |
| 408 | 0x43db9c | (unique, 0x10003cf5, 8) = ptrsub((unique, 0x10003ced, 8), (const, 0x8, 8)) | (unique, 0x10003cf5, 8) | (unique, 0x10003ced, 8), (const, 0x8, 8) | inferred |
| 409 | 0x43db9c | (unique, 0x10003cfd, 8) = ptrsub((unique, 0x10003cf5, 8), (const, 0x4, 8)) | (unique, 0x10003cfd, 8) | (unique, 0x10003cf5, 8), (const, 0x4, 8) | inferred |
| 410 | 0x43db9c | *((unique, 0x10003cfd, 8)) = (unique, 0x10003cc1, 4) |  | (const, 0x1b1, 4), (unique, 0x10003cfd, 8), (unique, 0x10003cc1, 4) | exact |
| 411 | 0x43dba0 | (unique, 0x10003d05, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003d05, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 412 | 0x43dba0 | (unique, 0x10003d0d, 8) = ptradd((unique, 0x10003d05, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10003d0d, 8) | (unique, 0x10003d05, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 413 | 0x43dba0 | (unique, 0x10003d15, 8) = ptrsub((unique, 0x10003d0d, 8), (const, 0x8, 8)) | (unique, 0x10003d15, 8) | (unique, 0x10003d0d, 8), (const, 0x8, 8) | inferred |
| 414 | 0x43dba0 | (unique, 0x10003d1d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003d1d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 415 | 0x43dba0 | (unique, 0x10003d25, 8) = ptradd((unique, 0x10003d1d, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10003d25, 8) | (unique, 0x10003d1d, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 416 | 0x43dba0 | (unique, 0x10003d2d, 8) = ptrsub((unique, 0x10003d25, 8), (const, 0xc, 8)) | (unique, 0x10003d2d, 8) | (unique, 0x10003d25, 8), (const, 0xc, 8) | inferred |
| 417 | 0x43dba0 | (unique, 0x10003d35, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003d35, 4) | (const, 0x1b1, 4), (unique, 0x10003d15, 8) | exact |
| 418 | 0x43dba0 | (unique, 0x10003d39, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003d39, 4) | (const, 0x1b1, 4), (unique, 0x10003d2d, 8) | exact |
| 419 | 0x43dba0 | (unique, 0x10003d7d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003d7d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 420 | 0x43dba0 | (unique, 0x10003d85, 8) = ptradd((unique, 0x10003d7d, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10003d85, 8) | (unique, 0x10003d7d, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 421 | 0x43dba0 | (unique, 0x10003d8d, 8) = ptrsub((unique, 0x10003d85, 8), (const, 0x0, 8)) | (unique, 0x10003d8d, 8) | (unique, 0x10003d85, 8), (const, 0x0, 8) | inferred |
| 422 | 0x43dba0 | (unique, 0x10003d95, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003d95, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 423 | 0x43dba0 | (unique, 0x10003d9d, 8) = ptradd((unique, 0x10003d95, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10003d9d, 8) | (unique, 0x10003d95, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 424 | 0x43dba0 | (unique, 0x10003da5, 8) = ptrsub((unique, 0x10003d9d, 8), (const, 0x4, 8)) | (unique, 0x10003da5, 8) | (unique, 0x10003d9d, 8), (const, 0x4, 8) | inferred |
| 425 | 0x43dba0 | (unique, 0x10003dad, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003dad, 4) | (const, 0x1b1, 4), (unique, 0x10003d8d, 8) | exact |
| 426 | 0x43dba0 | (unique, 0x10003db1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003db1, 4) | (const, 0x1b1, 4), (unique, 0x10003da5, 8) | exact |
| 427 | 0x43dba8 | *((unique, 0x10003d55, 8)) = (unique, 0x10003d35, 4) |  | (const, 0x1b1, 4), (unique, 0x10003d55, 8), (unique, 0x10003d35, 4) | exact |
| 428 | 0x43dba8 | *((unique, 0x10003dcd, 8)) = (unique, 0x10003dad, 4) |  | (const, 0x1b1, 4), (unique, 0x10003dcd, 8), (unique, 0x10003dad, 4) | exact |
| 429 | 0x43dba8 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27b4, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27b4, 4) | inferred |
| 430 | 0x43dba8 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27b5, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27b5, 4) | inferred |
| 431 | 0x43dba8 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27b4, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27b4, 4) | inferred |
| 432 | 0x43dba8 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27b5, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27b5, 4) | inferred |
| 433 | 0x43dba8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27b4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27b4, 4) | inferred |
| 434 | 0x43dba8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27b5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27b5, 4) | inferred |
| 435 | 0x43dba8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b4, 4) | inferred |
| 436 | 0x43dba8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b5, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b5, 4) | inferred |
| 437 | 0x43dba8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b4, 4) | inferred |
| 438 | 0x43dba8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b5, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b5, 4) | inferred |
| 439 | 0x43dba8 | (unique, 0x10003d3d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003d3d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 440 | 0x43dba8 | (unique, 0x10003d45, 8) = ptradd((unique, 0x10003d3d, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10003d45, 8) | (unique, 0x10003d3d, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 441 | 0x43dba8 | (unique, 0x10003d4d, 8) = ptrsub((unique, 0x10003d45, 8), (const, 0x8, 8)) | (unique, 0x10003d4d, 8) | (unique, 0x10003d45, 8), (const, 0x8, 8) | inferred |
| 442 | 0x43dba8 | (unique, 0x10003d55, 8) = ptrsub((unique, 0x10003d4d, 8), (const, 0x8, 8)) | (unique, 0x10003d55, 8) | (unique, 0x10003d4d, 8), (const, 0x8, 8) | inferred |
| 443 | 0x43dba8 | (unique, 0x10003d5d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003d5d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 444 | 0x43dba8 | (unique, 0x10003d65, 8) = ptradd((unique, 0x10003d5d, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10003d65, 8) | (unique, 0x10003d5d, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 445 | 0x43dba8 | (unique, 0x10003d6d, 8) = ptrsub((unique, 0x10003d65, 8), (const, 0x8, 8)) | (unique, 0x10003d6d, 8) | (unique, 0x10003d65, 8), (const, 0x8, 8) | inferred |
| 446 | 0x43dba8 | (unique, 0x10003d75, 8) = ptrsub((unique, 0x10003d6d, 8), (const, 0xc, 8)) | (unique, 0x10003d75, 8) | (unique, 0x10003d6d, 8), (const, 0xc, 8) | inferred |
| 447 | 0x43dba8 | *((unique, 0x10003d75, 8)) = (unique, 0x10003d39, 4) |  | (const, 0x1b1, 4), (unique, 0x10003d75, 8), (unique, 0x10003d39, 4) | exact |
| 448 | 0x43dba8 | (unique, 0x10003db5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003db5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 449 | 0x43dba8 | (unique, 0x10003dbd, 8) = ptradd((unique, 0x10003db5, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10003dbd, 8) | (unique, 0x10003db5, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 450 | 0x43dba8 | (unique, 0x10003dc5, 8) = ptrsub((unique, 0x10003dbd, 8), (const, 0x8, 8)) | (unique, 0x10003dc5, 8) | (unique, 0x10003dbd, 8), (const, 0x8, 8) | inferred |
| 451 | 0x43dba8 | (unique, 0x10003dcd, 8) = ptrsub((unique, 0x10003dc5, 8), (const, 0x0, 8)) | (unique, 0x10003dcd, 8) | (unique, 0x10003dc5, 8), (const, 0x0, 8) | inferred |
| 452 | 0x43dba8 | (unique, 0x10003dd5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003dd5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 453 | 0x43dba8 | (unique, 0x10003ddd, 8) = ptradd((unique, 0x10003dd5, 8), (const, 0x5, 8), (const, 0x30, 8)) | (unique, 0x10003ddd, 8) | (unique, 0x10003dd5, 8), (const, 0x5, 8), (const, 0x30, 8) | inferred |
| 454 | 0x43dba8 | (unique, 0x10003de5, 8) = ptrsub((unique, 0x10003ddd, 8), (const, 0x8, 8)) | (unique, 0x10003de5, 8) | (unique, 0x10003ddd, 8), (const, 0x8, 8) | inferred |
| 455 | 0x43dba8 | (unique, 0x10003ded, 8) = ptrsub((unique, 0x10003de5, 8), (const, 0x4, 8)) | (unique, 0x10003ded, 8) | (unique, 0x10003de5, 8), (const, 0x4, 8) | inferred |
| 456 | 0x43dba8 | *((unique, 0x10003ded, 8)) = (unique, 0x10003db1, 4) |  | (const, 0x1b1, 4), (unique, 0x10003ded, 8), (unique, 0x10003db1, 4) | exact |
| 457 | 0x43dbac | (unique, 0x10003df5, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003df5, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 458 | 0x43dbac | (unique, 0x10003dfd, 8) = ptradd((unique, 0x10003df5, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10003dfd, 8) | (unique, 0x10003df5, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 459 | 0x43dbac | (unique, 0x10003e05, 8) = ptrsub((unique, 0x10003dfd, 8), (const, 0x8, 8)) | (unique, 0x10003e05, 8) | (unique, 0x10003dfd, 8), (const, 0x8, 8) | inferred |
| 460 | 0x43dbac | (unique, 0x10003e0d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003e0d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 461 | 0x43dbac | (unique, 0x10003e15, 8) = ptradd((unique, 0x10003e0d, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10003e15, 8) | (unique, 0x10003e0d, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 462 | 0x43dbac | (unique, 0x10003e1d, 8) = ptrsub((unique, 0x10003e15, 8), (const, 0xc, 8)) | (unique, 0x10003e1d, 8) | (unique, 0x10003e15, 8), (const, 0xc, 8) | inferred |
| 463 | 0x43dbac | (unique, 0x10003e25, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003e25, 4) | (const, 0x1b1, 4), (unique, 0x10003e05, 8) | exact |
| 464 | 0x43dbac | (unique, 0x10003e29, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003e29, 4) | (const, 0x1b1, 4), (unique, 0x10003e1d, 8) | exact |
| 465 | 0x43dbac | (unique, 0x10003e6d, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003e6d, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 466 | 0x43dbac | (unique, 0x10003e75, 8) = ptradd((unique, 0x10003e6d, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10003e75, 8) | (unique, 0x10003e6d, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 467 | 0x43dbac | (unique, 0x10003e7d, 8) = ptrsub((unique, 0x10003e75, 8), (const, 0x0, 8)) | (unique, 0x10003e7d, 8) | (unique, 0x10003e75, 8), (const, 0x0, 8) | inferred |
| 468 | 0x43dbac | (unique, 0x10003e85, 8) = ptrsub((register, 0x4000, 8), (const, 0x3f8, 8)) | (unique, 0x10003e85, 8) | (register, 0x4000, 8), (const, 0x3f8, 8) | inferred |
| 469 | 0x43dbac | (unique, 0x10003e8d, 8) = ptradd((unique, 0x10003e85, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10003e8d, 8) | (unique, 0x10003e85, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 470 | 0x43dbac | (unique, 0x10003e95, 8) = ptrsub((unique, 0x10003e8d, 8), (const, 0x4, 8)) | (unique, 0x10003e95, 8) | (unique, 0x10003e8d, 8), (const, 0x4, 8) | inferred |
| 471 | 0x43dbac | (unique, 0x10003e9d, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003e9d, 4) | (const, 0x1b1, 4), (unique, 0x10003e7d, 8) | exact |
| 472 | 0x43dbac | (unique, 0x10003ea1, 4) = *((const, 0x1b1, 4)) | (unique, 0x10003ea1, 4) | (const, 0x1b1, 4), (unique, 0x10003e95, 8) | exact |
| 473 | 0x43dbb4 | *((unique, 0x10003e45, 8)) = (unique, 0x10003e25, 4) |  | (const, 0x1b1, 4), (unique, 0x10003e45, 8), (unique, 0x10003e25, 4) | exact |
| 474 | 0x43dbb4 | *((unique, 0x10003ebd, 8)) = (unique, 0x10003e9d, 4) |  | (const, 0x1b1, 4), (unique, 0x10003ebd, 8), (unique, 0x10003e9d, 4) | exact |
| 475 | 0x43dbb4 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27b7, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27b7, 4) | inferred |
| 476 | 0x43dbb4 | (ram, 0x9be530, 1) = indirect((ram, 0x9be530, 1), (const, 0x27b8, 4)) | (ram, 0x9be530, 1) | (ram, 0x9be530, 1), (const, 0x27b8, 4) | inferred |
| 477 | 0x43dbb4 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27b7, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27b7, 4) | inferred |
| 478 | 0x43dbb4 | (ram, 0x9be528, 8) = indirect((ram, 0x9be528, 8), (const, 0x27b8, 4)) | (ram, 0x9be528, 8) | (ram, 0x9be528, 8), (const, 0x27b8, 4) | inferred |
| 479 | 0x43dbb4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27b7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27b7, 4) | inferred |
| 480 | 0x43dbb4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x27b8, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x27b8, 4) | inferred |
| 481 | 0x43dbb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b7, 4) | inferred |
| 482 | 0x43dbb4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x27b8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x27b8, 4) | inferred |
| 483 | 0x43dbb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b7, 4) | inferred |
| 484 | 0x43dbb4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x27b8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x27b8, 4) | inferred |
| 485 | 0x43dbb4 | (unique, 0x10003e2d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003e2d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 486 | 0x43dbb4 | (unique, 0x10003e35, 8) = ptradd((unique, 0x10003e2d, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10003e35, 8) | (unique, 0x10003e2d, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 487 | 0x43dbb4 | (unique, 0x10003e3d, 8) = ptrsub((unique, 0x10003e35, 8), (const, 0x8, 8)) | (unique, 0x10003e3d, 8) | (unique, 0x10003e35, 8), (const, 0x8, 8) | inferred |
| 488 | 0x43dbb4 | (unique, 0x10003e45, 8) = ptrsub((unique, 0x10003e3d, 8), (const, 0x8, 8)) | (unique, 0x10003e45, 8) | (unique, 0x10003e3d, 8), (const, 0x8, 8) | inferred |
| 489 | 0x43dbb4 | (unique, 0x10003e4d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003e4d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 490 | 0x43dbb4 | (unique, 0x10003e55, 8) = ptradd((unique, 0x10003e4d, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10003e55, 8) | (unique, 0x10003e4d, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 491 | 0x43dbb4 | (unique, 0x10003e5d, 8) = ptrsub((unique, 0x10003e55, 8), (const, 0x8, 8)) | (unique, 0x10003e5d, 8) | (unique, 0x10003e55, 8), (const, 0x8, 8) | inferred |
| 492 | 0x43dbb4 | (unique, 0x10003e65, 8) = ptrsub((unique, 0x10003e5d, 8), (const, 0xc, 8)) | (unique, 0x10003e65, 8) | (unique, 0x10003e5d, 8), (const, 0xc, 8) | inferred |
| 493 | 0x43dbb4 | *((unique, 0x10003e65, 8)) = (unique, 0x10003e29, 4) |  | (const, 0x1b1, 4), (unique, 0x10003e65, 8), (unique, 0x10003e29, 4) | exact |
| 494 | 0x43dbb4 | (unique, 0x10003ea5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003ea5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 495 | 0x43dbb4 | (unique, 0x10003ead, 8) = ptradd((unique, 0x10003ea5, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10003ead, 8) | (unique, 0x10003ea5, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |
| 496 | 0x43dbb4 | (unique, 0x10003eb5, 8) = ptrsub((unique, 0x10003ead, 8), (const, 0x8, 8)) | (unique, 0x10003eb5, 8) | (unique, 0x10003ead, 8), (const, 0x8, 8) | inferred |
| 497 | 0x43dbb4 | (unique, 0x10003ebd, 8) = ptrsub((unique, 0x10003eb5, 8), (const, 0x0, 8)) | (unique, 0x10003ebd, 8) | (unique, 0x10003eb5, 8), (const, 0x0, 8) | inferred |
| 498 | 0x43dbb4 | (unique, 0x10003ec5, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10003ec5, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 499 | 0x43dbb4 | (unique, 0x10003ecd, 8) = ptradd((unique, 0x10003ec5, 8), (const, 0x6, 8), (const, 0x30, 8)) | (unique, 0x10003ecd, 8) | (unique, 0x10003ec5, 8), (const, 0x6, 8), (const, 0x30, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 287 | **Edges:** 449

```mermaid
flowchart TD
    BB0["Block 0\n0x43da60\n0x43daa8"]
    BB1["Block 1\n0x43db00\n0x43db08"]
    BB2["Block 2\n0x43db0c\n0x43db20"]
    BB3["Block 3\n0x43db30\n0x43db30"]
    BB4["Block 4\n0x43db34\n0x43db38"]
    BB5["Block 5\n0x43db3c\n0x43db50"]
    BB6["Block 6\n0x43db54\n0x43db5c"]
    BB7["Block 7\n0x43db60\n0x43dc48"]
    BB8["Block 8\n0x43dc80\n0x43dc88"]
    BB9["Block 9\n0x43dc8c\n0x43dca0"]
    BB10["Block 10\n0x43dca4\n0x43dcb0"]
    BB11["Block 11\n0x43e350\n0x43e350"]
    BB12["Block 12\n0x43e354\n0x43e354"]
    BB13["Block 13\n0x43e358\n0x43e36c"]
    BB14["Block 14\n0x43ec68\n0x43ec68"]
    BB15["Block 15\n0x43ec6c\n0x43ec70"]
    BB16["Block 16\n0x43ec74\n0x43ec88"]
    BB17["Block 17\n0x43ec8c\n0x43ec94"]
    BB18["Block 18\n0x43ec98\n0x43ec9c"]
    BB19["Block 19\n0x43e370\n0x43e378"]
    BB20["Block 20\n0x43e37c\n0x43e384"]
    BB21["Block 21\n0x43eca0\n0x43eca4"]
    BB22["Block 22\n0x43db24\n0x43db2c"]
    BB23["Block 23\n0x43dc4c\n0x43dc5c"]
    BB24["Block 24\n0x43dc60\n0x43dc64"]
    BB25["Block 25\n0x43dc68\n0x43dc74"]
    BB26["Block 26\n0x43dcd4\n0x43dd2c"]
    BB27["Block 27\n0x43dd2c\n0x43dd2c"]
    BB28["Block 28\n0x43dd30\n0x43dd74"]
    BB29["Block 29\n0x43dd74\n0x43dd74"]
    BB30["Block 30\n0x43dd78\n0x43dd80"]
    BB31["Block 31\n0x43e388\n0x43e3ac"]
    BB32["Block 32\n0x43e3b0\n0x43e408"]
    BB33["Block 33\n0x43e408\n0x43e408"]
    BB34["Block 34\n0x43e40c\n0x43e430"]
    BB35["Block 35\n0x43e430\n0x43e430"]
    BB36["Block 36\n0x43e434\n0x43e444"]
    BB37["Block 37\n0x43e448\n0x43e47c"]
    BB38["Block 38\n0x43e480\n0x43e4f8"]
    BB39["Block 39\n0x43e4f8\n0x43e4f8"]
    BB40["Block 40\n0x43e4fc\n0x43e50c"]
    BB41["Block 41\n0x43e510\n0x43e534"]
    BB42["Block 42\n0x43e534\n0x43e534"]
    BB43["Block 43\n0x43e538\n0x43e544"]
    BB44["Block 44\n0x43e548\n0x43e560"]
    BB45["Block 45\n0x43e560\n0x43e560"]
    BB46["Block 46\n0x43e564\n0x43e5b4"]
    BB47["Block 47\n0x43e5b4\n0x43e5b4"]
    BB48["Block 48\n0x43e5b8\n0x43e5c8"]
    BB49["Block 49\n0x43e5cc\n0x43e5f0"]
    BB50["Block 50\n0x43e5f0\n0x43e5f0"]
    BB51["Block 51\n0x43e5f4\n0x43e600"]
    BB52["Block 52\n0x43e604\n0x43e61c"]
    BB53["Block 53\n0x43e61c\n0x43e61c"]
    BB54["Block 54\n0x43e620\n0x43e644"]
    BB55["Block 55\n0x43e644\n0x43e644"]
    BB56["Block 56\n0x43e648\n0x43e66c"]
    BB57["Block 57\n0x43e66c\n0x43e66c"]
    BB58["Block 58\n0x43e670\n0x43e684"]
    BB59["Block 59\n0x43e688\n0x43e6ac"]
    BB60["Block 60\n0x43e6ac\n0x43e6ac"]
    BB61["Block 61\n0x43e6b0\n0x43e6bc"]
    BB62["Block 62\n0x43e6c0\n0x43e6d8"]
    BB63["Block 63\n0x43e6d8\n0x43e6d8"]
    BB64["Block 64\n0x43e6dc\n0x43e700"]
    BB65["Block 65\n0x43e700\n0x43e700"]
    BB66["Block 66\n0x43e704\n0x43e728"]
    BB67["Block 67\n0x43e728\n0x43e728"]
    BB68["Block 68\n0x43e72c\n0x43e73c"]
    BB69["Block 69\n0x43e740\n0x43e764"]
    BB70["Block 70\n0x43e764\n0x43e764"]
    BB71["Block 71\n0x43e768\n0x43e774"]
    BB72["Block 72\n0x43e778\n0x43e790"]
    BB73["Block 73\n0x43e790\n0x43e790"]
    BB74["Block 74\n0x43e794\n0x43e7b8"]
    BB75["Block 75\n0x43e7b8\n0x43e7b8"]
    BB76["Block 76\n0x43e7bc\n0x43e7e4"]
    BB77["Block 77\n0x43e7e4\n0x43e7e4"]
    BB78["Block 78\n0x43e7e8\n0x43e7fc"]
    BB79["Block 79\n0x43e800\n0x43e824"]
    BB80["Block 80\n0x43e824\n0x43e824"]
    BB81["Block 81\n0x43e828\n0x43e838"]
    BB82["Block 82\n0x43e83c\n0x43e860"]
    BB83["Block 83\n0x43e860\n0x43e860"]
    BB84["Block 84\n0x43dd84\n0x43dda4"]
    BB85["Block 85\n0x43dda8\n0x43de00"]
    BB86["Block 86\n0x43de00\n0x43de00"]
    BB87["Block 87\n0x43de04\n0x43de28"]
    BB88["Block 88\n0x43de28\n0x43de28"]
    BB89["Block 89\n0x43de2c\n0x43de38"]
    BB90["Block 90\n0x43de3c\n0x43de74"]
    BB91["Block 91\n0x43de78\n0x43def0"]
    BB92["Block 92\n0x43def0\n0x43def0"]
    BB93["Block 93\n0x43def4\n0x43df04"]
    BB94["Block 94\n0x43df08\n0x43df3c"]
    BB95["Block 95\n0x43df40\n0x43dfb0"]
    BB96["Block 96\n0x43dfb0\n0x43dfb0"]
    BB97["Block 97\n0x43dfb4\n0x43dfc4"]
    BB98["Block 98\n0x43dfc8\n0x43dfec"]
    BB99["Block 99\n0x43dfec\n0x43dfec"]
    BB100["Block 100\n0x43dff0\n0x43dffc"]
    BB101["Block 101\n0x43e000\n0x43e018"]
    BB102["Block 102\n0x43e018\n0x43e018"]
    BB103["Block 103\n0x43e01c\n0x43e06c"]
    BB104["Block 104\n0x43e06c\n0x43e06c"]
    BB105["Block 105\n0x43e070\n0x43e080"]
    BB106["Block 106\n0x43e084\n0x43e0a8"]
    BB107["Block 107\n0x43e0a8\n0x43e0a8"]
    BB108["Block 108\n0x43e0ac\n0x43e0b8"]
    BB109["Block 109\n0x43e0bc\n0x43e0d4"]
    BB110["Block 110\n0x43e0d4\n0x43e0d4"]
    BB111["Block 111\n0x43e0d8\n0x43e0fc"]
    BB112["Block 112\n0x43e0fc\n0x43e0fc"]
    BB113["Block 113\n0x43e100\n0x43e128"]
    BB114["Block 114\n0x43e128\n0x43e128"]
    BB115["Block 115\n0x43e12c\n0x43e140"]
    BB116["Block 116\n0x43e144\n0x43e168"]
    BB117["Block 117\n0x43e168\n0x43e168"]
    BB118["Block 118\n0x43e16c\n0x43e178"]
    BB119["Block 119\n0x43e17c\n0x43e19c"]
    BB120["Block 120\n0x43e19c\n0x43e19c"]
    BB121["Block 121\n0x43e1a0\n0x43e1c4"]
    BB122["Block 122\n0x43e1c4\n0x43e1c4"]
    BB123["Block 123\n0x43e1c8\n0x43e1f0"]
    BB124["Block 124\n0x43e1f0\n0x43e1f0"]
    BB125["Block 125\n0x43e1f4\n0x43e204"]
    BB126["Block 126\n0x43e208\n0x43e22c"]
    BB127["Block 127\n0x43e22c\n0x43e22c"]
    BB128["Block 128\n0x43e230\n0x43e23c"]
    BB129["Block 129\n0x43e240\n0x43e258"]
    BB130["Block 130\n0x43e258\n0x43e258"]
    BB131["Block 131\n0x43e25c\n0x43e280"]
    BB132["Block 132\n0x43e280\n0x43e280"]
    BB133["Block 133\n0x43e284\n0x43e2ac"]
    BB134["Block 134\n0x43e2ac\n0x43e2ac"]
    BB135["Block 135\n0x43e2b0\n0x43e2c4"]
    BB136["Block 136\n0x43e2c8\n0x43e2ec"]
    BB137["Block 137\n0x43e2ec\n0x43e2ec"]
    BB138["Block 138\n0x43e2f0\n0x43e300"]
    BB139["Block 139\n0x43e304\n0x43e328"]
    BB140["Block 140\n0x43e328\n0x43e328"]
    BB141["Block 141\n0x43e864\n0x43e888"]
    BB142["Block 142\n0x43e888\n0x43e888"]
    BB143["Block 143\n0x43e88c\n0x43e898"]
    BB144["Block 144\n0x43e89c\n0x43e9b8"]
    BB145["Block 145\n0x43e9bc\n0x43e9c0"]
    BB146["Block 146\n0x43e9c4\n0x43e9c8"]
    BB147["Block 147\n0x43e9cc\n0x43e9d8"]
    BB148["Block 148\n0x43e9dc\n0x43ea24"]
    BB149["Block 149\n0x43ea24\n0x43ea2c"]
    BB0 -->|"branch false"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB23
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB84
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB69
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB79
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB144
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB141
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB141
    BB84 -->|"branch false"| BB90
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB106
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB116
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB126
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB128
    BB126 -->|"branch true"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB136
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB135
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB144
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch true"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 137 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43da60 | 0x43daa8 | 0 | 2 |
| 1 | 0x43db00 | 0x43db08 | 1 | 2 |
| 2 | 0x43db0c | 0x43db20 | 1 | 2 |
| 3 | 0x43db30 | 0x43db30 | 1 | 1 |
| 4 | 0x43db34 | 0x43db38 | 2 | 2 |
| 5 | 0x43db3c | 0x43db50 | 1 | 2 |
| 6 | 0x43db54 | 0x43db5c | 2 | 2 |
| 7 | 0x43db60 | 0x43dc48 | 2 | 1 |
| 8 | 0x43dc80 | 0x43dc88 | 1 | 2 |
| 9 | 0x43dc8c | 0x43dca0 | 1 | 2 |
| 10 | 0x43dca4 | 0x43dcb0 | 1 | 1 |
| 11 | 0x43e350 | 0x43e350 | 1 | 1 |
| 12 | 0x43e354 | 0x43e354 | 2 | 2 |
| 13 | 0x43e358 | 0x43e36c | 1 | 2 |
| 14 | 0x43ec68 | 0x43ec68 | 1 | 1 |
| 15 | 0x43ec6c | 0x43ec70 | 2 | 2 |
| 16 | 0x43ec74 | 0x43ec88 | 1 | 2 |
| 17 | 0x43ec8c | 0x43ec94 | 1 | 2 |
| 18 | 0x43ec98 | 0x43ec9c | 1 | 1 |
| 19 | 0x43e370 | 0x43e378 | 1 | 2 |
| 20 | 0x43e37c | 0x43e384 | 1 | 1 |
| 21 | 0x43eca0 | 0x43eca4 | 2 | 1 |
| 22 | 0x43db24 | 0x43db2c | 1 | 1 |
| 23 | 0x43dc4c | 0x43dc5c | 8 | 2 |
| 24 | 0x43dc60 | 0x43dc64 | 1 | 2 |
| 25 | 0x43dc68 | 0x43dc74 | 1 | 2 |
| 26 | 0x43dcd4 | 0x43dd2c | 1 | 2 |
| 27 | 0x43dd2c | 0x43dd2c | 1 | 1 |
| 28 | 0x43dd30 | 0x43dd74 | 2 | 2 |
| 29 | 0x43dd74 | 0x43dd74 | 1 | 1 |
| 30 | 0x43dd78 | 0x43dd80 | 2 | 2 |
| 31 | 0x43e388 | 0x43e3ac | 1 | 2 |
| 32 | 0x43e3b0 | 0x43e408 | 1 | 2 |
| 33 | 0x43e408 | 0x43e408 | 1 | 1 |
| 34 | 0x43e40c | 0x43e430 | 2 | 2 |
| 35 | 0x43e430 | 0x43e430 | 1 | 1 |
| 36 | 0x43e434 | 0x43e444 | 2 | 1 |
| 37 | 0x43e448 | 0x43e47c | 2 | 2 |
| 38 | 0x43e480 | 0x43e4f8 | 1 | 2 |
| 39 | 0x43e4f8 | 0x43e4f8 | 1 | 1 |
| 40 | 0x43e4fc | 0x43e50c | 2 | 1 |
| 41 | 0x43e510 | 0x43e534 | 2 | 2 |
| 42 | 0x43e534 | 0x43e534 | 1 | 1 |
| 43 | 0x43e538 | 0x43e544 | 2 | 2 |
| 44 | 0x43e548 | 0x43e560 | 1 | 2 |
| 45 | 0x43e560 | 0x43e560 | 1 | 1 |
| 46 | 0x43e564 | 0x43e5b4 | 2 | 2 |
| 47 | 0x43e5b4 | 0x43e5b4 | 1 | 1 |
| 48 | 0x43e5b8 | 0x43e5c8 | 2 | 1 |
| 49 | 0x43e5cc | 0x43e5f0 | 2 | 2 |
| 50 | 0x43e5f0 | 0x43e5f0 | 1 | 1 |
| 51 | 0x43e5f4 | 0x43e600 | 2 | 2 |
| 52 | 0x43e604 | 0x43e61c | 1 | 2 |
| 53 | 0x43e61c | 0x43e61c | 1 | 1 |
| 54 | 0x43e620 | 0x43e644 | 2 | 2 |
| 55 | 0x43e644 | 0x43e644 | 1 | 1 |
| 56 | 0x43e648 | 0x43e66c | 2 | 2 |
| 57 | 0x43e66c | 0x43e66c | 1 | 1 |
| 58 | 0x43e670 | 0x43e684 | 2 | 1 |
| 59 | 0x43e688 | 0x43e6ac | 2 | 2 |
| 60 | 0x43e6ac | 0x43e6ac | 1 | 1 |
| 61 | 0x43e6b0 | 0x43e6bc | 2 | 2 |
| 62 | 0x43e6c0 | 0x43e6d8 | 1 | 2 |
| 63 | 0x43e6d8 | 0x43e6d8 | 1 | 1 |
| 64 | 0x43e6dc | 0x43e700 | 2 | 2 |
| 65 | 0x43e700 | 0x43e700 | 1 | 1 |
| 66 | 0x43e704 | 0x43e728 | 2 | 2 |
| 67 | 0x43e728 | 0x43e728 | 1 | 1 |
| 68 | 0x43e72c | 0x43e73c | 2 | 1 |
| 69 | 0x43e740 | 0x43e764 | 2 | 2 |
| 70 | 0x43e764 | 0x43e764 | 1 | 1 |
| 71 | 0x43e768 | 0x43e774 | 2 | 2 |
| 72 | 0x43e778 | 0x43e790 | 1 | 2 |
| 73 | 0x43e790 | 0x43e790 | 1 | 1 |
| 74 | 0x43e794 | 0x43e7b8 | 2 | 2 |
| 75 | 0x43e7b8 | 0x43e7b8 | 1 | 1 |
| 76 | 0x43e7bc | 0x43e7e4 | 2 | 2 |
| 77 | 0x43e7e4 | 0x43e7e4 | 1 | 1 |
| 78 | 0x43e7e8 | 0x43e7fc | 2 | 1 |
| 79 | 0x43e800 | 0x43e824 | 2 | 2 |
| 80 | 0x43e824 | 0x43e824 | 1 | 1 |
| 81 | 0x43e828 | 0x43e838 | 2 | 2 |
| 82 | 0x43e83c | 0x43e860 | 1 | 2 |
| 83 | 0x43e860 | 0x43e860 | 1 | 1 |
| 84 | 0x43dd84 | 0x43dda4 | 1 | 2 |
| 85 | 0x43dda8 | 0x43de00 | 1 | 2 |
| 86 | 0x43de00 | 0x43de00 | 1 | 1 |
| 87 | 0x43de04 | 0x43de28 | 2 | 2 |
| 88 | 0x43de28 | 0x43de28 | 1 | 1 |
| 89 | 0x43de2c | 0x43de38 | 2 | 1 |
| 90 | 0x43de3c | 0x43de74 | 2 | 2 |
| 91 | 0x43de78 | 0x43def0 | 1 | 2 |
| 92 | 0x43def0 | 0x43def0 | 1 | 1 |
| 93 | 0x43def4 | 0x43df04 | 2 | 1 |
| 94 | 0x43df08 | 0x43df3c | 2 | 2 |
| 95 | 0x43df40 | 0x43dfb0 | 1 | 2 |
| 96 | 0x43dfb0 | 0x43dfb0 | 1 | 1 |
| 97 | 0x43dfb4 | 0x43dfc4 | 2 | 1 |
| 98 | 0x43dfc8 | 0x43dfec | 2 | 2 |
| 99 | 0x43dfec | 0x43dfec | 1 | 1 |
| 100 | 0x43dff0 | 0x43dffc | 2 | 2 |
| 101 | 0x43e000 | 0x43e018 | 1 | 2 |
| 102 | 0x43e018 | 0x43e018 | 1 | 1 |
| 103 | 0x43e01c | 0x43e06c | 2 | 2 |
| 104 | 0x43e06c | 0x43e06c | 1 | 1 |
| 105 | 0x43e070 | 0x43e080 | 2 | 1 |
| 106 | 0x43e084 | 0x43e0a8 | 2 | 2 |
| 107 | 0x43e0a8 | 0x43e0a8 | 1 | 1 |
| 108 | 0x43e0ac | 0x43e0b8 | 2 | 2 |
| 109 | 0x43e0bc | 0x43e0d4 | 1 | 2 |
| 110 | 0x43e0d4 | 0x43e0d4 | 1 | 1 |
| 111 | 0x43e0d8 | 0x43e0fc | 2 | 2 |
| 112 | 0x43e0fc | 0x43e0fc | 1 | 1 |
| 113 | 0x43e100 | 0x43e128 | 2 | 2 |
| 114 | 0x43e128 | 0x43e128 | 1 | 1 |
| 115 | 0x43e12c | 0x43e140 | 2 | 1 |
| 116 | 0x43e144 | 0x43e168 | 2 | 2 |
| 117 | 0x43e168 | 0x43e168 | 1 | 1 |
| 118 | 0x43e16c | 0x43e178 | 2 | 2 |
| 119 | 0x43e17c | 0x43e19c | 1 | 2 |
| 120 | 0x43e19c | 0x43e19c | 1 | 1 |
| 121 | 0x43e1a0 | 0x43e1c4 | 2 | 2 |
| 122 | 0x43e1c4 | 0x43e1c4 | 1 | 1 |
| 123 | 0x43e1c8 | 0x43e1f0 | 2 | 2 |
| 124 | 0x43e1f0 | 0x43e1f0 | 1 | 1 |
| 125 | 0x43e1f4 | 0x43e204 | 2 | 1 |
| 126 | 0x43e208 | 0x43e22c | 2 | 2 |
| 127 | 0x43e22c | 0x43e22c | 1 | 1 |
| 128 | 0x43e230 | 0x43e23c | 2 | 2 |
| 129 | 0x43e240 | 0x43e258 | 1 | 2 |
| 130 | 0x43e258 | 0x43e258 | 1 | 1 |
| 131 | 0x43e25c | 0x43e280 | 2 | 2 |
| 132 | 0x43e280 | 0x43e280 | 1 | 1 |
| 133 | 0x43e284 | 0x43e2ac | 2 | 2 |
| 134 | 0x43e2ac | 0x43e2ac | 1 | 1 |
| 135 | 0x43e2b0 | 0x43e2c4 | 2 | 1 |
| 136 | 0x43e2c8 | 0x43e2ec | 2 | 2 |
| 137 | 0x43e2ec | 0x43e2ec | 1 | 1 |
| 138 | 0x43e2f0 | 0x43e300 | 2 | 2 |
| 139 | 0x43e304 | 0x43e328 | 1 | 2 |
| 140 | 0x43e328 | 0x43e328 | 1 | 1 |
| 141 | 0x43e864 | 0x43e888 | 4 | 2 |
| 142 | 0x43e888 | 0x43e888 | 1 | 1 |
| 143 | 0x43e88c | 0x43e898 | 2 | 1 |
| 144 | 0x43e89c | 0x43e9b8 | 3 | 1 |
| 145 | 0x43e9bc | 0x43e9c0 | 2 | 2 |
| 146 | 0x43e9c4 | 0x43e9c8 | 1 | 2 |
| 147 | 0x43e9cc | 0x43e9d8 | 1 | 2 |
| 148 | 0x43e9dc | 0x43ea24 | 1 | 2 |
| 149 | 0x43ea24 | 0x43ea2c | 1 | 1 |
| 150 | 0x43ea30 | 0x43ea3c | 5 | 2 |
| 151 | 0x43ea40 | 0x43ea48 | 1 | 2 |
| 152 | 0x43ea98 | 0x43eab4 | 1 | 2 |
| 153 | 0x43eab8 | 0x43eacc | 1 | 1 |
| 154 | 0x43ead0 | 0x43eae0 | 2 | 1 |
| 155 | 0x43eae4 | 0x43eb44 | 2 | 2 |
| 156 | 0x43eb44 | 0x43eb44 | 1 | 1 |
| 157 | 0x43eb48 | 0x43ebbc | 2 | 1 |
| 158 | 0x43ebc0 | 0x43ebc4 | 2 | 2 |
| 159 | 0x43ebc8 | 0x43ebcc | 1 | 2 |
| 160 | 0x43ebd0 | 0x43ebdc | 1 | 2 |
| 161 | 0x43ebe0 | 0x43ec30 | 1 | 2 |
| 162 | 0x43ec30 | 0x43ec38 | 1 | 1 |
| 163 | 0x43ec3c | 0x43ec48 | 5 | 2 |
| 164 | 0x43ec4c | 0x43ec50 | 1 | 2 |
| 165 | 0x43f430 | 0x43f450 | 1 | 1 |
| 166 | 0x43ec54 | 0x43ec60 | 1 | 2 |
| 167 | 0x43ea4c | 0x43ea74 | 1 | 1 |
| 168 | 0x43dc78 | 0x43dc7c | 1 | 1 |
| 169 | 0x43f454 | 0x43f454 | 6 | 1 |
| 170 | 0x43daac | 0x43dae4 | 1 | 2 |
| 171 | 0x43dae8 | 0x43daf4 | 1 | 2 |
| 172 | 0x43dcb4 | 0x43dcc8 | 1 | 2 |
| 173 | 0x43dccc | 0x43dcd0 | 1 | 1 |
| 174 | 0x43e330 | 0x43e344 | 1 | 2 |
| 175 | 0x43e348 | 0x43e34c | 1 | 1 |
| 176 | 0x43ea78 | 0x43ea8c | 1 | 2 |
| 177 | 0x43eca8 | 0x43ecbc | 1 | 2 |
| 178 | 0x43ecc0 | 0x43ecc0 | 1 | 1 |
| 179 | 0x43ea90 | 0x43ea94 | 1 | 1 |
| 180 | 0x43daf8 | 0x43dafc | 1 | 1 |
| 181 | 0x43ecc4 | 0x43ecc4 | 4 | 1 |
| 182 | 0x43ecc8 | 0x43ecd0 | 4 | 2 |
| 183 | 0x43efb4 | 0x43efd0 | 1 | 1 |
| 184 | 0x43efd4 | 0x43efdc | 2 | 2 |
| 185 | 0x43efe0 | 0x43f00c | 1 | 2 |
| 186 | 0x43f3d0 | 0x43f3e0 | 1 | 1 |
| 187 | 0x43f010 | 0x43f01c | 2 | 2 |
| 188 | 0x43ecd4 | 0x43ecec | 1 | 2 |
| 189 | 0x43ecf0 | 0x43ecf8 | 1 | 2 |
| 190 | 0x43ecfc | 0x43ed10 | 2 | 1 |
| 191 | 0x43ed14 | 0x43ed1c | 2 | 2 |
| 192 | 0x43ed20 | 0x43ed28 | 1 | 2 |
| 193 | 0x43ed2c | 0x43ed40 | 2 | 1 |
| 194 | 0x43ed44 | 0x43ed4c | 2 | 2 |
| 195 | 0x43ed50 | 0x43ed58 | 1 | 2 |
| 196 | 0x43ed5c | 0x43ed70 | 2 | 1 |
| 197 | 0x43ed74 | 0x43ed7c | 2 | 2 |
| 198 | 0x43ed80 | 0x43ed88 | 1 | 2 |
| 199 | 0x43ed8c | 0x43eda0 | 2 | 1 |
| 200 | 0x43f41c | 0x43f428 | 1 | 2 |
| 201 | 0x43eda4 | 0x43ee20 | 2 | 2 |
| 202 | 0x43ee20 | 0x43ee20 | 1 | 1 |
| 203 | 0x43ee24 | 0x43eebc | 2 | 1 |
| 204 | 0x43eec0 | 0x43eec4 | 2 | 2 |
| 205 | 0x43eec8 | 0x43eecc | 1 | 2 |
| 206 | 0x43eed0 | 0x43eedc | 1 | 2 |
| 207 | 0x43eee0 | 0x43ef14 | 1 | 2 |
| 208 | 0x43ef14 | 0x43ef14 | 1 | 2 |
| 209 | 0x43ef14 | 0x43ef14 | 1 | 1 |
| 210 | 0x43ef18 | 0x43ef18 | 3 | 2 |
| 211 | 0x43ef18 | 0x43ef18 | 1 | 1 |
| 212 | 0x43ef1c | 0x43ef28 | 5 | 2 |
| 213 | 0x43ef2c | 0x43ef34 | 1 | 2 |
| 214 | 0x43ef38 | 0x43ef5c | 1 | 1 |
| 215 | 0x43ef60 | 0x43efa4 | 3 | 2 |
| 216 | 0x43f024 | 0x43f028 | 1 | 2 |
| 217 | 0x43efa8 | 0x43efb0 | 1 | 1 |
| 218 | 0x43f02c | 0x43f078 | 2 | 2 |
| 219 | 0x43f078 | 0x43f078 | 1 | 1 |
| 220 | 0x43f07c | 0x43f140 | 2 | 1 |
| 221 | 0x43f144 | 0x43f148 | 2 | 2 |
| 222 | 0x43f14c | 0x43f150 | 1 | 2 |
| 223 | 0x43f154 | 0x43f160 | 1 | 2 |
| 224 | 0x43f164 | 0x43f1b4 | 1 | 2 |
| 225 | 0x43f1b4 | 0x43f1bc | 1 | 1 |
| 226 | 0x43f1c0 | 0x43f1cc | 5 | 2 |
| 227 | 0x43f1d0 | 0x43f1d8 | 1 | 2 |
| 228 | 0x43f204 | 0x43f218 | 1 | 1 |
| 229 | 0x43f21c | 0x43f248 | 2 | 2 |
| 230 | 0x43f264 | 0x43f264 | 1 | 1 |
| 231 | 0x43f24c | 0x43f260 | 1 | 1 |
| 232 | 0x43f268 | 0x43f348 | 2 | 1 |
| 233 | 0x43f34c | 0x43f350 | 2 | 2 |
| 234 | 0x43f354 | 0x43f358 | 1 | 2 |
| 235 | 0x43f35c | 0x43f368 | 1 | 2 |
| 236 | 0x43f36c | 0x43f3a0 | 1 | 2 |
| 237 | 0x43f3a0 | 0x43f3a0 | 1 | 2 |
| 238 | 0x43f3a0 | 0x43f3a0 | 1 | 1 |
| 239 | 0x43f3a4 | 0x43f3a4 | 3 | 2 |
| 240 | 0x43f3a4 | 0x43f3a4 | 1 | 1 |
| 241 | 0x43f3a8 | 0x43f3b4 | 5 | 2 |
| 242 | 0x43f3b8 | 0x43f3bc | 1 | 2 |
| 243 | 0x43f3e8 | 0x43f408 | 1 | 1 |
| 244 | 0x43f3c0 | 0x43f3c8 | 1 | 2 |
| 245 | 0x43f458 | 0x43f45c | 4 | 1 |
| 246 | 0x43f1dc | 0x43f200 | 1 | 1 |
| 247 | 0x43f40c | 0x43f414 | 2 | 1 |
| 248 | 0x43f3e0 | 0x43f3e0 | 3 | 2 |
| 249 | 0x43f460 | 0x43f480 | 1 | 1 |
| 250 | 0x43f484 | 0x43f494 | 2 | 2 |
| 251 | 0x43f498 | 0x43f4a0 | 1 | 2 |
| 252 | 0x43f4a4 | 0x43f4c8 | 1 | 1 |
| 253 | 0x43f4cc | 0x43f4d0 | 2 | 2 |
| 254 | 0x43f4d4 | 0x43f4d8 | 1 | 2 |
| 255 | 0x43f4dc | 0x43f4e0 | 1 | 2 |
| 256 | 0x43f4e4 | 0x43f514 | 1 | 2 |
| 257 | 0x43f514 | 0x43f514 | 1 | 2 |
| 258 | 0x43f514 | 0x43f514 | 1 | 1 |
| 259 | 0x43f518 | 0x43f518 | 3 | 2 |
| 260 | 0x43f518 | 0x43f518 | 1 | 1 |
| 261 | 0x43f51c | 0x43f528 | 5 | 2 |
| 262 | 0x43f52c | 0x43f530 | 1 | 2 |
| 263 | 0x43f534 | 0x43f53c | 3 | 2 |
| 264 | 0x43f540 | 0x43f554 | 1 | 1 |
| 265 | 0x43f558 | 0x43f568 | 2 | 2 |
| 266 | 0x43f56c | 0x43f574 | 1 | 2 |
| 267 | 0x43f578 | 0x43f59c | 1 | 1 |
| 268 | 0x43f5a0 | 0x43f5a4 | 2 | 2 |
| 269 | 0x43f5a8 | 0x43f5ac | 1 | 2 |
| 270 | 0x43f5b0 | 0x43f5b4 | 1 | 2 |
| 271 | 0x43f5b8 | 0x43f5e8 | 1 | 2 |
| 272 | 0x43f5e8 | 0x43f5e8 | 1 | 2 |
| 273 | 0x43f5e8 | 0x43f5e8 | 1 | 1 |
| 274 | 0x43f5ec | 0x43f5ec | 3 | 2 |
| 275 | 0x43f5ec | 0x43f5ec | 1 | 1 |
| 276 | 0x43f5f0 | 0x43f5fc | 5 | 2 |
| 277 | 0x43f600 | 0x43f604 | 1 | 2 |
| 278 | 0x43f63c | 0x43f78c | 2 | 0 |
| 279 | 0x43f608 | 0x43f610 | 3 | 2 |
| 280 | 0x43f614 | 0x43f620 | 1 | 2 |
| 281 | 0x43f658 | 0x43f664 | 1 | 1 |
| 282 | 0x43f624 | 0x43f638 | 1 | 1 |
| 283 | 0x43f668 | 0x43f66c | 2 | 1 |
| 284 | 0x43f670 | 0x43f678 | 2 | 2 |
| 285 | 0x43f67c | 0x43f764 | 1 | 1 |
| 286 | 0x43f768 | 0x43f78c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 181 | **Edges:** 284

```mermaid
flowchart TD
    BB0["Block 0\n0x43da60\n0x43daab"]
    BB1["Block 1\n0x43daac\n0x43dae7"]
    BB2["Block 2\n0x43dae8\n0x43daf7"]
    BB3["Block 3\n0x43daf8\n0x43daff"]
    BB4["Block 4\n0x43db00\n0x43db0b"]
    BB5["Block 5\n0x43db0c\n0x43db23"]
    BB6["Block 6\n0x43db24\n0x43db2f"]
    BB7["Block 7\n0x43db30\n0x43db33"]
    BB8["Block 8\n0x43db34\n0x43db3b"]
    BB9["Block 9\n0x43db3c\n0x43db53"]
    BB10["Block 10\n0x43db54\n0x43db5f"]
    BB11["Block 11\n0x43db60\n0x43dc4b"]
    BB12["Block 12\n0x43dc4c\n0x43dc5f"]
    BB13["Block 13\n0x43dc60\n0x43dc67"]
    BB14["Block 14\n0x43dc68\n0x43dc77"]
    BB15["Block 15\n0x43dc78\n0x43dc7f"]
    BB16["Block 16\n0x43dc80\n0x43dc8b"]
    BB17["Block 17\n0x43dc8c\n0x43dca3"]
    BB18["Block 18\n0x43dca4\n0x43dcb3"]
    BB19["Block 19\n0x43dcb4\n0x43dccb"]
    BB20["Block 20\n0x43dccc\n0x43dcd3"]
    BB21["Block 21\n0x43dcd4\n0x43dd83"]
    BB22["Block 22\n0x43dd84\n0x43dda7"]
    BB23["Block 23\n0x43dda8\n0x43de3b"]
    BB24["Block 24\n0x43de3c\n0x43de77"]
    BB25["Block 25\n0x43de78\n0x43df07"]
    BB26["Block 26\n0x43df08\n0x43df3f"]
    BB27["Block 27\n0x43df40\n0x43dfc7"]
    BB28["Block 28\n0x43dfc8\n0x43dfff"]
    BB29["Block 29\n0x43e000\n0x43e083"]
    BB30["Block 30\n0x43e084\n0x43e0bb"]
    BB31["Block 31\n0x43e0bc\n0x43e143"]
    BB32["Block 32\n0x43e144\n0x43e17b"]
    BB33["Block 33\n0x43e17c\n0x43e207"]
    BB34["Block 34\n0x43e208\n0x43e23f"]
    BB35["Block 35\n0x43e240\n0x43e2c7"]
    BB36["Block 36\n0x43e2c8\n0x43e303"]
    BB37["Block 37\n0x43e304\n0x43e32f"]
    BB38["Block 38\n0x43e330\n0x43e347"]
    BB39["Block 39\n0x43e348\n0x43e34f"]
    BB40["Block 40\n0x43e350\n0x43e353"]
    BB41["Block 41\n0x43e354\n0x43e357"]
    BB42["Block 42\n0x43e358\n0x43e36f"]
    BB43["Block 43\n0x43e370\n0x43e37b"]
    BB44["Block 44\n0x43e37c\n0x43e387"]
    BB45["Block 45\n0x43e388\n0x43e3af"]
    BB46["Block 46\n0x43e3b0\n0x43e447"]
    BB47["Block 47\n0x43e448\n0x43e47f"]
    BB48["Block 48\n0x43e480\n0x43e50f"]
    BB49["Block 49\n0x43e510\n0x43e547"]
    BB50["Block 50\n0x43e548\n0x43e5cb"]
    BB51["Block 51\n0x43e5cc\n0x43e603"]
    BB52["Block 52\n0x43e604\n0x43e687"]
    BB53["Block 53\n0x43e688\n0x43e6bf"]
    BB54["Block 54\n0x43e6c0\n0x43e73f"]
    BB55["Block 55\n0x43e740\n0x43e777"]
    BB56["Block 56\n0x43e778\n0x43e7ff"]
    BB57["Block 57\n0x43e800\n0x43e83b"]
    BB58["Block 58\n0x43e83c\n0x43e863"]
    BB59["Block 59\n0x43e864\n0x43e89b"]
    BB60["Block 60\n0x43e89c\n0x43e9bb"]
    BB61["Block 61\n0x43e9bc\n0x43e9c3"]
    BB62["Block 62\n0x43e9c4\n0x43e9cb"]
    BB63["Block 63\n0x43e9cc\n0x43e9db"]
    BB64["Block 64\n0x43e9dc\n0x43ea2f"]
    BB65["Block 65\n0x43ea30\n0x43ea3f"]
    BB66["Block 66\n0x43ea40\n0x43ea4b"]
    BB67["Block 67\n0x43ea4c\n0x43ea77"]
    BB68["Block 68\n0x43ea78\n0x43ea8f"]
    BB69["Block 69\n0x43ea90\n0x43ea97"]
    BB70["Block 70\n0x43ea98\n0x43eab7"]
    BB71["Block 71\n0x43eab8\n0x43eacf"]
    BB72["Block 72\n0x43ead0\n0x43eae3"]
    BB73["Block 73\n0x43eae4\n0x43ebbf"]
    BB74["Block 74\n0x43ebc0\n0x43ebc7"]
    BB75["Block 75\n0x43ebc8\n0x43ebcf"]
    BB76["Block 76\n0x43ebd0\n0x43ebdf"]
    BB77["Block 77\n0x43ebe0\n0x43ec3b"]
    BB78["Block 78\n0x43ec3c\n0x43ec4b"]
    BB79["Block 79\n0x43ec4c\n0x43ec53"]
    BB80["Block 80\n0x43ec54\n0x43ec63"]
    BB81["Block 81\n0x43ec64\n0x43ec67"]
    BB82["Block 82\n0x43ec68\n0x43ec6b"]
    BB83["Block 83\n0x43ec6c\n0x43ec73"]
    BB84["Block 84\n0x43ec74\n0x43ec8b"]
    BB85["Block 85\n0x43ec8c\n0x43ec97"]
    BB86["Block 86\n0x43ec98\n0x43ec9f"]
    BB87["Block 87\n0x43eca0\n0x43eca7"]
    BB88["Block 88\n0x43eca8\n0x43ecbf"]
    BB89["Block 89\n0x43ecc0\n0x43ecc3"]
    BB90["Block 90\n0x43ecc4\n0x43ecc7"]
    BB91["Block 91\n0x43ecc8\n0x43ecd3"]
    BB92["Block 92\n0x43ecd4\n0x43ecef"]
    BB93["Block 93\n0x43ecf0\n0x43ecfb"]
    BB94["Block 94\n0x43ecfc\n0x43ed13"]
    BB95["Block 95\n0x43ed14\n0x43ed1f"]
    BB96["Block 96\n0x43ed20\n0x43ed2b"]
    BB97["Block 97\n0x43ed2c\n0x43ed43"]
    BB98["Block 98\n0x43ed44\n0x43ed4f"]
    BB99["Block 99\n0x43ed50\n0x43ed5b"]
    BB100["Block 100\n0x43ed5c\n0x43ed73"]
    BB101["Block 101\n0x43ed74\n0x43ed7f"]
    BB102["Block 102\n0x43ed80\n0x43ed8b"]
    BB103["Block 103\n0x43ed8c\n0x43eda3"]
    BB104["Block 104\n0x43eda4\n0x43eebf"]
    BB105["Block 105\n0x43eec0\n0x43eec7"]
    BB106["Block 106\n0x43eec8\n0x43eecf"]
    BB107["Block 107\n0x43eed0\n0x43eedf"]
    BB108["Block 108\n0x43eee0\n0x43ef1b"]
    BB109["Block 109\n0x43ef1c\n0x43ef2b"]
    BB110["Block 110\n0x43ef2c\n0x43ef37"]
    BB111["Block 111\n0x43ef38\n0x43ef5f"]
    BB112["Block 112\n0x43ef60\n0x43efa7"]
    BB113["Block 113\n0x43efa8\n0x43efb3"]
    BB114["Block 114\n0x43efb4\n0x43efd3"]
    BB115["Block 115\n0x43efd4\n0x43efdf"]
    BB116["Block 116\n0x43efe0\n0x43f00f"]
    BB117["Block 117\n0x43f010\n0x43f01f"]
    BB118["Block 118\n0x43f020\n0x43f023"]
    BB119["Block 119\n0x43f024\n0x43f02b"]
    BB120["Block 120\n0x43f02c\n0x43f143"]
    BB121["Block 121\n0x43f144\n0x43f14b"]
    BB122["Block 122\n0x43f14c\n0x43f153"]
    BB123["Block 123\n0x43f154\n0x43f163"]
    BB124["Block 124\n0x43f164\n0x43f1bf"]
    BB125["Block 125\n0x43f1c0\n0x43f1cf"]
    BB126["Block 126\n0x43f1d0\n0x43f1db"]
    BB127["Block 127\n0x43f1dc\n0x43f203"]
    BB128["Block 128\n0x43f204\n0x43f21b"]
    BB129["Block 129\n0x43f21c\n0x43f24b"]
    BB130["Block 130\n0x43f24c\n0x43f263"]
    BB131["Block 131\n0x43f264\n0x43f267"]
    BB132["Block 132\n0x43f268\n0x43f34b"]
    BB133["Block 133\n0x43f34c\n0x43f353"]
    BB134["Block 134\n0x43f354\n0x43f35b"]
    BB135["Block 135\n0x43f35c\n0x43f36b"]
    BB136["Block 136\n0x43f36c\n0x43f3a7"]
    BB137["Block 137\n0x43f3a8\n0x43f3b7"]
    BB138["Block 138\n0x43f3b8\n0x43f3bf"]
    BB139["Block 139\n0x43f3c0\n0x43f3cb"]
    BB140["Block 140\n0x43f3cc\n0x43f3cf"]
    BB141["Block 141\n0x43f3d0\n0x43f3e3"]
    BB142["Block 142\n0x43f3e4\n0x43f3e7"]
    BB143["Block 143\n0x43f3e8\n0x43f40b"]
    BB144["Block 144\n0x43f40c\n0x43f417"]
    BB145["Block 145\n0x43f418\n0x43f41b"]
    BB146["Block 146\n0x43f41c\n0x43f42b"]
    BB147["Block 147\n0x43f42c\n0x43f42f"]
    BB148["Block 148\n0x43f430\n0x43f453"]
    BB149["Block 149\n0x43f454\n0x43f457"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB91
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB90
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB149
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB149
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB149
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB40
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB12
    BB19 -->|"CONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB90
    BB21 -->|"CONDITIONAL JUMP"| BB45
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB60
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB59
    BB38 -->|"CONDITIONAL JUMP"| BB68
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB90
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB83
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB82
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB12
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB87
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB61
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB149
    BB68 -->|"CONDITIONAL JUMP"| BB88
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB91
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB74
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB148
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB73
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB149
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB12
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB12
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB12
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB12
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB114
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB146
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB109
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB105
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB112
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB119
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB120
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB141
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB115
    BB117 -->|"FALL THROUGH"| BB118
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB125
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB125
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB121
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB128
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"UNCONDITIONAL JUMP"| BB144
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"UNCONDITIONAL JUMP"| BB132
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB137
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB137
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB133
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB143
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB129
    BB139 -->|"FALL THROUGH"| BB140
    BB141 -->|"FALL THROUGH"| BB142
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB146 -->|"CONDITIONAL JUMP"| BB104
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"UNCONDITIONAL JUMP"| BB112
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 31 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43da60 | 0x43daab | 19 |
| 1 | 0x43daac | 0x43dae7 | 15 |
| 2 | 0x43dae8 | 0x43daf7 | 4 |
| 3 | 0x43daf8 | 0x43daff | 2 |
| 4 | 0x43db00 | 0x43db0b | 3 |
| 5 | 0x43db0c | 0x43db23 | 6 |
| 6 | 0x43db24 | 0x43db2f | 3 |
| 7 | 0x43db30 | 0x43db33 | 1 |
| 8 | 0x43db34 | 0x43db3b | 2 |
| 9 | 0x43db3c | 0x43db53 | 6 |
| 10 | 0x43db54 | 0x43db5f | 3 |
| 11 | 0x43db60 | 0x43dc4b | 59 |
| 12 | 0x43dc4c | 0x43dc5f | 5 |
| 13 | 0x43dc60 | 0x43dc67 | 2 |
| 14 | 0x43dc68 | 0x43dc77 | 4 |
| 15 | 0x43dc78 | 0x43dc7f | 2 |
| 16 | 0x43dc80 | 0x43dc8b | 3 |
| 17 | 0x43dc8c | 0x43dca3 | 6 |
| 18 | 0x43dca4 | 0x43dcb3 | 4 |
| 19 | 0x43dcb4 | 0x43dccb | 6 |
| 20 | 0x43dccc | 0x43dcd3 | 2 |
| 21 | 0x43dcd4 | 0x43dd83 | 44 |
| 22 | 0x43dd84 | 0x43dda7 | 9 |
| 23 | 0x43dda8 | 0x43de3b | 37 |
| 24 | 0x43de3c | 0x43de77 | 15 |
| 25 | 0x43de78 | 0x43df07 | 36 |
| 26 | 0x43df08 | 0x43df3f | 14 |
| 27 | 0x43df40 | 0x43dfc7 | 34 |
| 28 | 0x43dfc8 | 0x43dfff | 14 |
| 29 | 0x43e000 | 0x43e083 | 33 |
| 30 | 0x43e084 | 0x43e0bb | 14 |
| 31 | 0x43e0bc | 0x43e143 | 34 |
| 32 | 0x43e144 | 0x43e17b | 14 |
| 33 | 0x43e17c | 0x43e207 | 35 |
| 34 | 0x43e208 | 0x43e23f | 14 |
| 35 | 0x43e240 | 0x43e2c7 | 34 |
| 36 | 0x43e2c8 | 0x43e303 | 15 |
| 37 | 0x43e304 | 0x43e32f | 11 |
| 38 | 0x43e330 | 0x43e347 | 6 |
| 39 | 0x43e348 | 0x43e34f | 2 |
| 40 | 0x43e350 | 0x43e353 | 1 |
| 41 | 0x43e354 | 0x43e357 | 1 |
| 42 | 0x43e358 | 0x43e36f | 6 |
| 43 | 0x43e370 | 0x43e37b | 3 |
| 44 | 0x43e37c | 0x43e387 | 3 |
| 45 | 0x43e388 | 0x43e3af | 10 |
| 46 | 0x43e3b0 | 0x43e447 | 38 |
| 47 | 0x43e448 | 0x43e47f | 14 |
| 48 | 0x43e480 | 0x43e50f | 36 |
| 49 | 0x43e510 | 0x43e547 | 14 |
| 50 | 0x43e548 | 0x43e5cb | 33 |
| 51 | 0x43e5cc | 0x43e603 | 14 |
| 52 | 0x43e604 | 0x43e687 | 33 |
| 53 | 0x43e688 | 0x43e6bf | 14 |
| 54 | 0x43e6c0 | 0x43e73f | 32 |
| 55 | 0x43e740 | 0x43e777 | 14 |
| 56 | 0x43e778 | 0x43e7ff | 34 |
| 57 | 0x43e800 | 0x43e83b | 15 |
| 58 | 0x43e83c | 0x43e863 | 10 |
| 59 | 0x43e864 | 0x43e89b | 14 |
| 60 | 0x43e89c | 0x43e9bb | 72 |
| 61 | 0x43e9bc | 0x43e9c3 | 2 |
| 62 | 0x43e9c4 | 0x43e9cb | 2 |
| 63 | 0x43e9cc | 0x43e9db | 4 |
| 64 | 0x43e9dc | 0x43ea2f | 21 |
| 65 | 0x43ea30 | 0x43ea3f | 4 |
| 66 | 0x43ea40 | 0x43ea4b | 3 |
| 67 | 0x43ea4c | 0x43ea77 | 11 |
| 68 | 0x43ea78 | 0x43ea8f | 6 |
| 69 | 0x43ea90 | 0x43ea97 | 2 |
| 70 | 0x43ea98 | 0x43eab7 | 8 |
| 71 | 0x43eab8 | 0x43eacf | 6 |
| 72 | 0x43ead0 | 0x43eae3 | 5 |
| 73 | 0x43eae4 | 0x43ebbf | 55 |
| 74 | 0x43ebc0 | 0x43ebc7 | 2 |
| 75 | 0x43ebc8 | 0x43ebcf | 2 |
| 76 | 0x43ebd0 | 0x43ebdf | 4 |
| 77 | 0x43ebe0 | 0x43ec3b | 23 |
| 78 | 0x43ec3c | 0x43ec4b | 4 |
| 79 | 0x43ec4c | 0x43ec53 | 2 |
| 80 | 0x43ec54 | 0x43ec63 | 4 |
| 81 | 0x43ec64 | 0x43ec67 | 1 |
| 82 | 0x43ec68 | 0x43ec6b | 1 |
| 83 | 0x43ec6c | 0x43ec73 | 2 |
| 84 | 0x43ec74 | 0x43ec8b | 6 |
| 85 | 0x43ec8c | 0x43ec97 | 3 |
| 86 | 0x43ec98 | 0x43ec9f | 2 |
| 87 | 0x43eca0 | 0x43eca7 | 2 |
| 88 | 0x43eca8 | 0x43ecbf | 6 |
| 89 | 0x43ecc0 | 0x43ecc3 | 1 |
| 90 | 0x43ecc4 | 0x43ecc7 | 1 |
| 91 | 0x43ecc8 | 0x43ecd3 | 3 |
| 92 | 0x43ecd4 | 0x43ecef | 7 |
| 93 | 0x43ecf0 | 0x43ecfb | 3 |
| 94 | 0x43ecfc | 0x43ed13 | 6 |
| 95 | 0x43ed14 | 0x43ed1f | 3 |
| 96 | 0x43ed20 | 0x43ed2b | 3 |
| 97 | 0x43ed2c | 0x43ed43 | 6 |
| 98 | 0x43ed44 | 0x43ed4f | 3 |
| 99 | 0x43ed50 | 0x43ed5b | 3 |
| 100 | 0x43ed5c | 0x43ed73 | 6 |
| 101 | 0x43ed74 | 0x43ed7f | 3 |
| 102 | 0x43ed80 | 0x43ed8b | 3 |
| 103 | 0x43ed8c | 0x43eda3 | 6 |
| 104 | 0x43eda4 | 0x43eebf | 71 |
| 105 | 0x43eec0 | 0x43eec7 | 2 |
| 106 | 0x43eec8 | 0x43eecf | 2 |
| 107 | 0x43eed0 | 0x43eedf | 4 |
| 108 | 0x43eee0 | 0x43ef1b | 15 |
| 109 | 0x43ef1c | 0x43ef2b | 4 |
| 110 | 0x43ef2c | 0x43ef37 | 3 |
| 111 | 0x43ef38 | 0x43ef5f | 10 |
| 112 | 0x43ef60 | 0x43efa7 | 18 |
| 113 | 0x43efa8 | 0x43efb3 | 3 |
| 114 | 0x43efb4 | 0x43efd3 | 8 |
| 115 | 0x43efd4 | 0x43efdf | 3 |
| 116 | 0x43efe0 | 0x43f00f | 12 |
| 117 | 0x43f010 | 0x43f01f | 4 |
| 118 | 0x43f020 | 0x43f023 | 1 |
| 119 | 0x43f024 | 0x43f02b | 2 |
| 120 | 0x43f02c | 0x43f143 | 70 |
| 121 | 0x43f144 | 0x43f14b | 2 |
| 122 | 0x43f14c | 0x43f153 | 2 |
| 123 | 0x43f154 | 0x43f163 | 4 |
| 124 | 0x43f164 | 0x43f1bf | 23 |
| 125 | 0x43f1c0 | 0x43f1cf | 4 |
| 126 | 0x43f1d0 | 0x43f1db | 3 |
| 127 | 0x43f1dc | 0x43f203 | 10 |
| 128 | 0x43f204 | 0x43f21b | 6 |
| 129 | 0x43f21c | 0x43f24b | 12 |
| 130 | 0x43f24c | 0x43f263 | 6 |
| 131 | 0x43f264 | 0x43f267 | 1 |
| 132 | 0x43f268 | 0x43f34b | 57 |
| 133 | 0x43f34c | 0x43f353 | 2 |
| 134 | 0x43f354 | 0x43f35b | 2 |
| 135 | 0x43f35c | 0x43f36b | 4 |
| 136 | 0x43f36c | 0x43f3a7 | 15 |
| 137 | 0x43f3a8 | 0x43f3b7 | 4 |
| 138 | 0x43f3b8 | 0x43f3bf | 2 |
| 139 | 0x43f3c0 | 0x43f3cb | 3 |
| 140 | 0x43f3cc | 0x43f3cf | 1 |
| 141 | 0x43f3d0 | 0x43f3e3 | 5 |
| 142 | 0x43f3e4 | 0x43f3e7 | 1 |
| 143 | 0x43f3e8 | 0x43f40b | 9 |
| 144 | 0x43f40c | 0x43f417 | 3 |
| 145 | 0x43f418 | 0x43f41b | 1 |
| 146 | 0x43f41c | 0x43f42b | 4 |
| 147 | 0x43f42c | 0x43f42f | 1 |
| 148 | 0x43f430 | 0x43f453 | 9 |
| 149 | 0x43f454 | 0x43f457 | 1 |
| 150 | 0x43f458 | 0x43f45f | 2 |
| 151 | 0x43f460 | 0x43f483 | 9 |
| 152 | 0x43f484 | 0x43f497 | 5 |
| 153 | 0x43f498 | 0x43f4a3 | 3 |
| 154 | 0x43f4a4 | 0x43f4cb | 10 |
| 155 | 0x43f4cc | 0x43f4d3 | 2 |
| 156 | 0x43f4d4 | 0x43f4db | 2 |
| 157 | 0x43f4dc | 0x43f4e3 | 2 |
| 158 | 0x43f4e4 | 0x43f51b | 14 |
| 159 | 0x43f51c | 0x43f52b | 4 |
| 160 | 0x43f52c | 0x43f533 | 2 |
| 161 | 0x43f534 | 0x43f53f | 3 |
| 162 | 0x43f540 | 0x43f557 | 6 |
| 163 | 0x43f558 | 0x43f56b | 5 |
| 164 | 0x43f56c | 0x43f577 | 3 |
| 165 | 0x43f578 | 0x43f59f | 10 |
| 166 | 0x43f5a0 | 0x43f5a7 | 2 |
| 167 | 0x43f5a8 | 0x43f5af | 2 |
| 168 | 0x43f5b0 | 0x43f5b7 | 2 |
| 169 | 0x43f5b8 | 0x43f5ef | 14 |
| 170 | 0x43f5f0 | 0x43f5ff | 4 |
| 171 | 0x43f600 | 0x43f607 | 2 |
| 172 | 0x43f608 | 0x43f613 | 3 |
| 173 | 0x43f614 | 0x43f623 | 4 |
| 174 | 0x43f624 | 0x43f63b | 6 |
| 175 | 0x43f63c | 0x43f657 | 7 |
| 176 | 0x43f658 | 0x43f667 | 4 |
| 177 | 0x43f668 | 0x43f66f | 2 |
| 178 | 0x43f670 | 0x43f67b | 3 |
| 179 | 0x43f67c | 0x43f767 | 59 |
| 180 | 0x43f768 | 0x43f78f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 13 | 19 |
| 19 | 20 |
| 12 | 21 |
| 2 | 22 |
| 1 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 31 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 43 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 51 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 66 | 68 |
| 61 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 76 | 78 |
| 71 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 30 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 84 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 90 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 94 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 101 | 102 |
| 101 | 103 |
| 103 | 104 |
| 103 | 105 |
| 100 | 106 |
| 106 | 107 |
| 106 | 108 |
| 108 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 111 | 113 |
| 113 | 114 |
| 113 | 115 |
| 108 | 116 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 119 | 120 |
| 119 | 121 |
| 121 | 122 |
| 121 | 123 |
| 123 | 124 |
| 123 | 125 |
| 118 | 126 |
| 126 | 127 |
| 126 | 128 |
| 128 | 129 |
| 129 | 130 |
| 129 | 131 |
| 131 | 132 |
| 131 | 133 |
| 133 | 134 |
| 133 | 135 |
| 128 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 139 | 140 |
| 30 | 141 |
| 141 | 142 |
| 141 | 143 |
| 30 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 145 | 150 |
| 150 | 151 |
| 151 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 155 | 156 |
| 155 | 157 |
| 157 | 158 |
| 158 | 159 |
| 159 | 160 |
| 160 | 161 |
| 161 | 162 |
| 158 | 163 |
| 163 | 164 |
| 164 | 165 |
| 164 | 166 |
| 151 | 167 |
| 25 | 168 |
| 23 | 169 |
| 0 | 170 |
| 170 | 171 |
| 171 | 172 |
| 172 | 173 |
| 172 | 174 |
| 174 | 175 |
| 174 | 176 |
| 176 | 177 |
| 177 | 178 |
| 176 | 179 |
| 171 | 180 |
| 171 | 181 |
| 170 | 182 |
| 182 | 183 |
| 183 | 184 |
| 184 | 185 |
| 185 | 186 |
| 184 | 187 |
| 182 | 188 |
| 188 | 189 |
| 188 | 190 |
| 188 | 191 |
| 191 | 192 |
| 191 | 193 |
| 191 | 194 |
| 194 | 195 |
| 194 | 196 |
| 194 | 197 |
| 197 | 198 |
| 197 | 199 |
| 198 | 200 |
| 197 | 201 |
| 201 | 202 |
| 201 | 203 |
| 204 | 205 |
| 205 | 206 |
| 206 | 207 |
| 212 | 213 |
| 213 | 214 |
| 215 | 216 |
| 215 | 217 |
| 215 | 218 |
| 218 | 219 |
| 218 | 220 |
| 220 | 221 |
| 221 | 222 |
| 222 | 223 |
| 223 | 224 |
| 224 | 225 |
| 221 | 226 |
| 226 | 227 |
| 227 | 228 |
| 229 | 230 |
| 229 | 231 |
| 229 | 232 |
| 233 | 234 |
| 234 | 235 |
| 235 | 236 |
| 241 | 242 |
| 242 | 243 |
| 242 | 244 |
| 227 | 246 |
| 248 | 249 |
| 250 | 251 |
| 251 | 252 |
| 253 | 254 |
| 254 | 255 |
| 255 | 256 |
| 261 | 262 |
| 263 | 264 |
| 265 | 266 |
| 266 | 267 |
| 268 | 269 |
| 269 | 270 |
| 270 | 271 |
| 276 | 277 |
| 279 | 280 |
| 280 | 281 |
| 280 | 282 |
| 280 | 283 |
| 284 | 285 |
| 284 | 286 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x440270, 8) |
| call_arg | callee: (ram, 0x440440, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x326510, 8) |
| global_write | addr: (unique, 0x1000145e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3203c0, 8) |
| call_arg | callee: (ram, 0x3203c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3203c0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| global_write | addr: (unique, 0x100038a5, 8) |
| global_write | addr: (unique, 0x1000391d, 8) |
| global_write | addr: (unique, 0x100038c5, 8) |
| global_write | addr: (unique, 0x1000393d, 8) |
| global_write | addr: (unique, 0x10003995, 8) |
| global_write | addr: (unique, 0x10003a0d, 8) |
| global_write | addr: (unique, 0x100039b5, 8) |
| global_write | addr: (unique, 0x10003a2d, 8) |
| global_write | addr: (unique, 0x10003a85, 8) |
| global_write | addr: (unique, 0x10003afd, 8) |
| global_write | addr: (unique, 0x10003aa5, 8) |
| global_write | addr: (unique, 0x10003b1d, 8) |
| global_write | addr: (unique, 0x10003b75, 8) |
| global_write | addr: (unique, 0x10003bed, 8) |
| global_write | addr: (unique, 0x10003b95, 8) |
| global_write | addr: (unique, 0x10003c0d, 8) |
| global_write | addr: (unique, 0x10003c65, 8) |
| global_write | addr: (unique, 0x10003cdd, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    CAdjustableHUD_caller["CAdjustableHUD"]
    CAdjustableHUD_caller --> Update
    EnableButtons_callee["EnableButtons"]
    Update -->|"call"| EnableButtons_callee
    SetTextures_callee["SetTextures"]
    Update -->|"call"| SetTextures_callee
    IsTouchDown_callee["IsTouchDown"]
    Update -->|"call"| IsTouchDown_callee
    LIB_PointerGetCoordinates_callee["LIB_PointerGetCoordinates"]
    Update -->|"call"| LIB_PointerGetCoordinates_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    RestoreDefaults_callee["RestoreDefaults"]
    Update -->|"call"| RestoreDefaults_callee
    PlaySelectSound_callee["PlaySelectSound"]
    Update -->|"call"| PlaySelectSound_callee
    IsInsideRect_callee["IsInsideRect"]
    Update -->|"call"| IsInsideRect_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_SystemForm_callee["OS_SystemForm"]
    Update -->|"call"| OS_SystemForm_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    Update -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CAdjustableHUD` | `0x323020` |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `EnableButtons` | `CAdjustableHUD` | `0x440270` | `0x43da8c` | No | No |  |
| `SetTextures` | `CAdjustableHUD` | `0x440440` | `0x43da94` | No | No |  |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x43daa4` | No | Yes | IsTouchDown |
| `LIB_PointerGetCoordinates` | `—` | `0x326510` | `0x43dac4` | No | Yes | LIB_PointerGetCoordinates |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43daf0` | No | Yes | IsInsideRect |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43db1c` | No | Yes | IsInsideRect |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43db4c` | No | Yes | IsInsideRect |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x43db58` | No | Yes | IsReleased |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43dc9c` | No | Yes | IsInsideRect |
| `RestoreDefaults` | `CAdjustableHUD` | `0x440af0` | `0x43dca8` | No | No |  |
| `PlaySelectSound` | `—` | `0x324a30` | `0x43dcac` | No | Yes | PlaySelectSound |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43dcc4` | No | Yes | IsInsideRect |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43dcfc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43dd04` | No | Yes | OS_ScreenGetHeight |
| `OS_SystemForm` | `—` | `0x325670` | `0x43dd48` | No | Yes | OS_SystemForm |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43dd50` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43dd58` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43dda8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ddb0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ddd8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43dde0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43de08` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43de10` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43de40` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43de48` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43de78` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43de80` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43dea0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43dea8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ded0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ded8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43df08` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43df10` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43df40` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43df48` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43df68` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43df70` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43df90` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43df98` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43dfc8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43dfd0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e000` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e008` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e024` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e02c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e04c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e054` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e084` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e08c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e0bc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e0c4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e0e0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e0e8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e104` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e110` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e144` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e14c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e17c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e18c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e1a8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e1b0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e1d0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e1d8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e208` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e210` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e240` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e248` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e264` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e26c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e288` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e294` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e2c8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e2d0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e304` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e308` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e30c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e314` | No | Yes | OS_ScreenGetHeight |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43e340` | No | Yes | IsInsideRect |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43e368` | No | Yes | IsInsideRect |
| `PlayNavSound` | `—` | `0x328f70` | `0x43e37c` | No | Yes | PlayNavSound |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e3b0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e3b8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e3e0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e3e8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e410` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e418` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e448` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e450` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e480` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e488` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e4a8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e4b0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e4d8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e4e0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e510` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e518` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e548` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e550` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e56c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e574` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e594` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e59c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e5cc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e5d4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e604` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e60c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e628` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e630` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e64c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e654` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e688` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e690` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e6c0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e6c8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e6e4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e6ec` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e708` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e710` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e740` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e748` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e778` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e780` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e79c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e7a4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e7c0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e7cc` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e800` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e808` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e83c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e840` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e844` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e84c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e868` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e870` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43e900` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43e934` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e938` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e93c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43e940` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43e944` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x43e99c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43e9b0` | No | No |  |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43ea88` | No | Yes | IsInsideRect |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43eb08` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43eb60` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43eb68` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43eb6c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43eb70` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43eb74` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43eb78` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43ebb0` | No | No |  |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43ec84` | No | Yes | IsInsideRect |
| `PlayNavSound` | `—` | `0x328f70` | `0x43ec98` | No | Yes | PlayNavSound |
| `IsInsideRect` | `CWidget` | `0x3203c0` | `0x43ecb8` | No | Yes | IsInsideRect |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ece8` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ecf4` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ed18` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ed24` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ed48` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ed54` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ed78` | No | Yes | LIB_KeyboardPressed |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x43ed84` | No | Yes | LIB_KeyboardPressed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43ee40` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43ee44` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43ee4c` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ee50` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ee54` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ee58` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ee5c` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43eeb4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43f08c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43f0c0` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43f0c8` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43f0cc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43f0d0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43f0d4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43f0d8` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43f138` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43f288` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43f2d8` | No | No |  |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43f2e0` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43f2e4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43f2e8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43f2ec` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43f2f0` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x43f334` | No | No |  |
| `~CAdjustableHUD` | `CAdjustableHUD` | `0x43f790` | `0x43f628` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x43f630` | No | Yes | operator.delete |
| `PlayErrorSound` | `—` | `0x32c130` | `0x43f650` | No | Yes | PlayErrorSound |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x43f65c` | No | Yes | operator.new |
| `CAdjustableHUD` | `CAdjustableHUD` | `0x43d3a4` | `0x43f664` | No | No |  |
| `PlayBackSound` | `—` | `0x329a50` | `0x43f66c` | No | Yes | PlayBackSound |
| `LIB_KeyboardState` | `—` | `0x32c3e0` | `0x43f674` | No | Yes | LIB_KeyboardState |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428c0` | — | — | DATA | No | Yes |
| `0x32302c` | CAdjustableHUD::Update | CAdjustableHUD | COMPUTED_CALL | Yes | Yes |
| `0x86e230` | — | — | INDIRECTION | No | Yes |
| `0x8a5ae0` | — | — | DATA | No | Yes |
| `0x43da2c` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```

