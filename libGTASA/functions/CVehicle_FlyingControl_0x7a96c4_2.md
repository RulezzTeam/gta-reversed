_Part 2 of 2_ | [Previous part](CVehicle_FlyingControl_0x7a96c4.md)

---

| 4415 | `0x7ab49c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4416 | `0x7ab49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4417 | `0x7ab4a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4418 | `0x7ab4a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4419 | `0x7ab4a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4420 | `0x7ab4ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 4421 | `0x7ab4b0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4422 | `0x7ab4b0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4423 | `0x7ab4b4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4424 | `0x7ab4b4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4425 | `0x7ab4b8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 4426 | `0x7ab4b8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 4427 | `0x7ab4bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 4428 | `0x7ab4c0` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10002fd0, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 4429 | `0x7ab4c0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 4430 | `0x7ab4c0` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4431 | `0x7ab4c0` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 4432 | `0x7ab4c0` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 4433 | `0x7ab4c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x7ab4c0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x7ab4c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x7ab4c0` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x7ab4c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x7ab4c0` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x7ab4c0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x7ab4c0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x7ab4c0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x7ab4c0` | **PTRSUB** | `(unique, 0x10002fd0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4449 | `0x7ab4c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002427, 8)` | Load value from memory address |
| 4450 | `0x7ab4c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4451 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4453 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4455 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4457 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4459 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4461 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x7ab4c4` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4463 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x10001c1b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x10001c33, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4466 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x10002427, 8)` | `(unique, 0x10001c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4467 | `0x7ab4c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001c1b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4468 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x10002437, 8)` | `(unique, 0x10001c33, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4469 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x10002969, 8)` | `(unique, 0x10002437, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4470 | `0x7ab4c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002969, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4471 | `0x7ab4c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4472 | `0x7ab4c8` | **PTRSUB** | `(unique, 0x10001c43, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4473 | `0x7ab4c8` | **PTRSUB** | `(unique, 0x10002447, 8)` | `(unique, 0x10001c43, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4474 | `0x7ab4c8` | **PTRSUB** | `(unique, 0x10002979, 8)` | `(unique, 0x10002447, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4475 | `0x7ab4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002979, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x7ab4d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4477 | `0x7ab4d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4478 | `0x7ab4d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4479 | `0x7ab4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4480 | `0x7ab4d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4481 | `0x7ab4e0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40100000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 4482 | `0x7ab4e0` | **CBRANCH** | `` | `(ram, 0x7ab514, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4483 | `0x7ab4e8` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 4484 | `0x7ab4f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 4485 | `0x7ab4f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 4486 | `0x7ab4f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 4487 | `0x7ab4fc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 4488 | `0x7ab500` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4489 | `0x7ab504` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4490 | `0x7ab508` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4491 | `0x7ab50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002457, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4492 | `0x7ab50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4493 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x7ab50c` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x7ab50c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x7ab50c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x7ab50c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x7ab50c` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x7ab50c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x7ab50c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x7ab50c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x7ab50c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x7ab50c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x7ab50c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x7ab50c` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4518 | `0x7ab50c` | **PTRSUB** | `(unique, 0x10001c63, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4519 | `0x7ab50c` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4520 | `0x7ab50c` | **PTRSUB** | `(unique, 0x10002457, 8)` | `(unique, 0x10001c63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4521 | `0x7ab50c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001c53, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4522 | `0x7ab50c` | **PTRSUB** | `(unique, 0x10002467, 8)` | `(unique, 0x10001c6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4523 | `0x7ab50c` | **PTRSUB** | `(unique, 0x10002989, 8)` | `(unique, 0x10002467, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4524 | `0x7ab50c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10002989, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4525 | `0x7ab510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4526 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x7ab510` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x7ab510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x7ab510` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x7ab510` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x7ab510` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x7ab510` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x7ab510` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4539 | `0x7ab510` | **PTRSUB** | `(unique, 0x10002477, 8)` | `(unique, 0x10001c7b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4540 | `0x7ab510` | **PTRSUB** | `(unique, 0x10002999, 8)` | `(unique, 0x10002477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4541 | `0x7ab510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002999, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x7ab514` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002487, 8)` | Load value from memory address |
| 4543 | `0x7ab514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4544 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4546 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4548 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4550 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4552 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4554 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x7ab514` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x7ab514` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4557 | `0x7ab514` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4558 | `0x7ab514` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4559 | `0x7ab514` | **PTRSUB** | `(unique, 0x10002487, 8)` | `(unique, 0x10001c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4560 | `0x7ab514` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001c8b, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4561 | `0x7ab514` | **PTRSUB** | `(unique, 0x10002497, 8)` | `(unique, 0x10001ca3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4562 | `0x7ab514` | **PTRSUB** | `(unique, 0x100029a9, 8)` | `(unique, 0x10002497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4563 | `0x7ab514` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100029a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4564 | `0x7ab518` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4565 | `0x7ab518` | **PTRSUB** | `(unique, 0x10001cb3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4566 | `0x7ab518` | **PTRSUB** | `(unique, 0x100024a7, 8)` | `(unique, 0x10001cb3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4567 | `0x7ab518` | **PTRSUB** | `(unique, 0x100029b9, 8)` | `(unique, 0x100024a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4568 | `0x7ab518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x7ab524` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 4570 | `0x7ab528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4571 | `0x7ab528` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4572 | `0x7ab52c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 4573 | `0x7ab52c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4574 | `0x7ab534` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d23d70a, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 4575 | `0x7ab534` | **CBRANCH** | `` | `(ram, 0x7ab56c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4576 | `0x7ab540` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 4577 | `0x7ab548` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 4578 | `0x7ab54c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 4579 | `0x7ab550` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 4580 | `0x7ab554` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 4581 | `0x7ab558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4582 | `0x7ab55c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4583 | `0x7ab560` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 4584 | `0x7ab564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024b7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4585 | `0x7ab564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4586 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x7ab564` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x7ab564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x7ab564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x7ab564` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x7ab564` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x7ab564` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x7ab564` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x7ab564` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x7ab564` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x7ab564` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xc5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x7ab564` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x7ab564` | **PTRSUB** | `(unique, 0x10001cc3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4611 | `0x7ab564` | **PTRSUB** | `(unique, 0x10001cd3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4612 | `0x7ab564` | **PTRSUB** | `(unique, 0x10001cdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4613 | `0x7ab564` | **PTRSUB** | `(unique, 0x100024b7, 8)` | `(unique, 0x10001cd3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4614 | `0x7ab564` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001cc3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4615 | `0x7ab564` | **PTRSUB** | `(unique, 0x100024c7, 8)` | `(unique, 0x10001cdb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4616 | `0x7ab564` | **PTRSUB** | `(unique, 0x100029c9, 8)` | `(unique, 0x100024c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4617 | `0x7ab564` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100029c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4618 | `0x7ab568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4619 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x7ab568` | **INDIRECT** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x7ab568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x7ab568` | **INDIRECT** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x7ab568` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x7ab568` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x7ab568` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xc63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x7ab568` | **PTRSUB** | `(unique, 0x10001ceb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4632 | `0x7ab568` | **PTRSUB** | `(unique, 0x100024d7, 8)` | `(unique, 0x10001ceb, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 4633 | `0x7ab568` | **PTRSUB** | `(unique, 0x100029d9, 8)` | `(unique, 0x100024d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4634 | `0x7ab568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100029d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4635 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4636 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4), (ram, 0x98dd18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4637 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4638 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4), (ram, 0x98dd20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4639 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4), (ram, 0x98dd24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4), (ram, 0x98dd28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x7ab56c` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x7ab590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4648 | `0x7ab590` | **COPY** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2)` | Direct copy/assignment of a value |
| 4649 | `0x7ab590` | **COPY** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4)` | Direct copy/assignment of a value |
| 4650 | `0x7ab590` | **COPY** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4)` | Direct copy/assignment of a value |
| 4651 | `0x7ab590` | **COPY** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4)` | Direct copy/assignment of a value |
| 4652 | `0x7ab590` | **COPY** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4)` | Direct copy/assignment of a value |
| 4653 | `0x7ab590` | **COPY** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4)` | Direct copy/assignment of a value |
| 4654 | `0x7ab590` | **COPY** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4)` | Direct copy/assignment of a value |
| 4655 | `0x7ab590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4656 | `0x7ab590` | **COPY** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1)` | Direct copy/assignment of a value |
| 4657 | `0x7ab590` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 4658 | `0x7ab590` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 4659 | `0x7ab590` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |
| 4660 | `0x7ab590` | **COPY** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2)` | Direct copy/assignment of a value |
| 4661 | `0x7ab590` | **COPY** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4)` | Direct copy/assignment of a value |
| 4662 | `0x7ab590` | **COPY** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4)` | Direct copy/assignment of a value |
| 4663 | `0x7ab590` | **COPY** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4)` | Direct copy/assignment of a value |
| 4664 | `0x7ab590` | **COPY** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4)` | Direct copy/assignment of a value |
| 4665 | `0x7ab590` | **COPY** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4)` | Direct copy/assignment of a value |
| 4666 | `0x7ab590` | **COPY** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4)` | Direct copy/assignment of a value |
| 4667 | `0x7ab590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4668 | `0x7ab590` | **COPY** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1)` | Direct copy/assignment of a value |
| 4669 | `0x7ab590` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 4670 | `0x7ab590` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 4671 | `0x7ab590` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |
| 4672 | `0x7ab590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4673 | `0x7ab590` | **COPY** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2)` | Direct copy/assignment of a value |
| 4674 | `0x7ab590` | **COPY** | `(ram, 0x98dd18, 4)` | `(ram, 0x98dd18, 4)` | Direct copy/assignment of a value |
| 4675 | `0x7ab590` | **COPY** | `(ram, 0x98dd1c, 4)` | `(ram, 0x98dd1c, 4)` | Direct copy/assignment of a value |
| 4676 | `0x7ab590` | **COPY** | `(ram, 0x98dd20, 4)` | `(ram, 0x98dd20, 4)` | Direct copy/assignment of a value |
| 4677 | `0x7ab590` | **COPY** | `(ram, 0x98dd24, 4)` | `(ram, 0x98dd24, 4)` | Direct copy/assignment of a value |
| 4678 | `0x7ab590` | **COPY** | `(ram, 0x98dd28, 4)` | `(ram, 0x98dd28, 4)` | Direct copy/assignment of a value |
| 4679 | `0x7ab590` | **COPY** | `(ram, 0x98dd2c, 4)` | `(ram, 0x98dd2c, 4)` | Direct copy/assignment of a value |
| 4680 | `0x7ab590` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 4681 | `0x7ab590` | **COPY** | `(ram, 0xdb2fb0, 1)` | `(ram, 0xdb2fb0, 1)` | Direct copy/assignment of a value |
| 4682 | `0x7ab590` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 4683 | `0x7ab590` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 4684 | `0x7ab590` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |
| 4685 | `0x7ab590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4686 | `0x7ab59c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44bb8000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 4687 | `0x7ab5a0` | **CBRANCH** | `` | `(ram, 0x7aab18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4688 | `0x7ab5a0` | **COPY** | `(unique, 0x10002d29, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4689 | `0x7ab5ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 4690 | `0x7ab5b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 4691 | `0x7ab5b4` | **BRANCH** | `` | `(ram, 0x7aab18, 1)` | Unconditional jump to target address |
| 4692 | `0x7ab5c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x44bb8000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4693 | `0x7ab5c4` | **CBRANCH** | `` | `(ram, 0x7ab1c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4694 | `0x7ab5c4` | **COPY** | `(unique, 0x10002d75, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 4695 | `0x7ab5d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc47a0000, 4)` | Floating-point addition |
| 4696 | `0x7ab5d4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point addition |
| 4697 | `0x7ab5d8` | **BRANCH** | `` | `(ram, 0x7ab1c0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_ADD | Integer addition |
| TRUNC | P-code operation |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar23 | (register, 0x5040, 4) | ? | — | 1169 | 9652 | 8483 |
| uVar24 | (register, 0x5040, 4) | ? | — | 42349 | 42460 | 111 |
| uVar21 | (register, 0x5020, 4) | ? | — | 42344 | 42461 | 117 |
| uVar22 | (register, 0x5024, 4) | ? | — | 42345 | 42463 | 118 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1164 | 9654 | 8490 |
| fVar20 | (unique, 0x10002db1, 4) | ? | — | 33519 | 42422 | 8903 |
| fVar20 | (unique, 0x10002db5, 4) | ? | — | 33519 | 42423 | 8904 |
| fVar20 | (unique, 0x10002db9, 4) | ? | — | 33532 | 42424 | 8892 |
| fVar20 | (unique, 0x10002dbd, 4) | ? | — | 33532 | 42425 | 8893 |
| fVar20 | (register, 0x5000, 4) | ? | — | 6863 | 32591 | 25728 |
| fVar20 | (register, 0x5000, 4) | ? | — | 6844 | 32591 | 25747 |
| fVar20 | (register, 0x5000, 4) | ? | — | 32591 | 32592 | 1 |
| fVar20 | (register, 0x5000, 4) | ? | — | 6902 | 32599 | 25697 |
| fVar20 | (register, 0x5000, 4) | ? | — | 6896 | 32599 | 25703 |
| fVar20 | (register, 0x5000, 4) | ? | — | 9115 | 32599 | 23484 |
| fVar20 | (register, 0x5000, 4) | ? | — | 7387 | 7498 | 111 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1359 | 33532 | 32173 |
| fVar20 | (register, 0x5020, 4) | ? | — | 6838 | 32538 | 25700 |
| fVar20 | (register, 0x5020, 4) | ? | — | 6827 | 32538 | 25711 |
| fVar20 | (register, 0x5020, 4) | ? | — | 9133 | 32538 | 23405 |
| fVar20 | (register, 0x5020, 4) | ? | — | 6782 | 32531 | 25749 |
| fVar20 | (register, 0x5040, 4) | ? | — | 33519 | 42424 | 8905 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 7223 | 7269 | 46 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 7853 | 32917 | 25064 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 32916 | 32917 | 1 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 32915 | 32917 | 2 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 7792 | 34613 | 26821 |
| fVar20 | (register, 0x50c0, 4) | ? | — | 9077 | 32916 | 23839 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 7088 | 32609 | 25521 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 6922 | 32609 | 25687 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 7052 | 32609 | 25557 |
| vecForce_25 | (VARIABLE, 0x0, 12) | ? | — | 2846 | 9850 | 7004 |
| vecForce_26 | (VARIABLE, 0x0, 12) | ? | — | 2961 | 9856 | 6895 |
| vecOffset_06 | (VARIABLE, 0x10, 12) | ? | — | 7740 | 9868 | 2128 |
| vecOffset_07 | (VARIABLE, 0x10, 12) | ? | — | 7963 | 9874 | 1911 |
| vecOffset_04 | (VARIABLE, 0x10, 12) | ? | — | 6042 | 9904 | 3862 |
| vecOffset_05 | (VARIABLE, 0x10, 12) | ? | — | 7590 | 9862 | 2272 |
| vecOffset_02 | (VARIABLE, 0x10, 12) | ? | — | 5555 | 9892 | 4337 |
| vecOffset_03 | (VARIABLE, 0x10, 12) | ? | — | 5730 | 9898 | 4168 |
| uVar25 | (register, 0x5044, 4) | ? | — | 42350 | 42462 | 112 |
| vecOffset_01 | (VARIABLE, 0x10, 12) | ? | — | 5419 | 9886 | 4467 |
| vecForce_15 | (VARIABLE, 0x0, 12) | ? | — | 1176 | 9802 | 8626 |
| vecForce_16 | (VARIABLE, 0x0, 12) | ? | — | 3909 | 9796 | 5887 |
| vecForce_13 | (VARIABLE, 0x0, 12) | ? | — | 8132 | 9724 | 1592 |
| vecForce_14 | (VARIABLE, 0x0, 12) | ? | — | 4958 | 9778 | 4820 |
| vecForce_12 | (VARIABLE, 0x0, 12) | ? | — | 7963 | 9712 | 1749 |
| vecOffset_00 | (VARIABLE, 0x0, 12) | ? | — | 8001 | 9718 | 1717 |
| this | (register, 0x4000, 8) | ? | — | 41181 | 42519 | 1338 |
| vecForce_10 | (VARIABLE, 0x0, 12) | ? | — | 7590 | 9700 | 2110 |
| vecForce_11 | (VARIABLE, 0x0, 12) | ? | — | 7740 | 9706 | 1966 |
| vecForce_23 | (VARIABLE, 0x0, 12) | ? | — | 8797 | 9730 | 933 |
| vecForce_24 | (VARIABLE, 0x0, 12) | ? | — | 2726 | 9844 | 7118 |
| vecForce_21 | (VARIABLE, 0x0, 12) | ? | — | 2136 | 9832 | 7696 |
| vecForce_22 | (VARIABLE, 0x0, 12) | ? | — | 2272 | 9838 | 7566 |
| vecForce_19 | (VARIABLE, 0x0, 12) | ? | — | 1882 | 9820 | 7938 |
| vecForce_20 | (VARIABLE, 0x0, 12) | ? | — | 2013 | 9826 | 7813 |
| vecForce_17 | (VARIABLE, 0x0, 12) | ? | — | 1420 | 9808 | 8388 |
| vecForce_18 | (VARIABLE, 0x0, 12) | ? | — | 1746 | 9814 | 8068 |
| fVar37 | (register, 0x5000, 4) | ? | — | 7862 | 7875 | 13 |
| fVar37 | (register, 0x5040, 4) | ? | — | 6838 | 32541 | 25703 |
| fVar37 | (register, 0x5040, 4) | ? | — | 19092 | 32541 | 13449 |
| fVar37 | (register, 0x5040, 4) | ? | — | 9128 | 32541 | 23413 |
| fVar37 | (register, 0x5060, 4) | ? | — | 7861 | 32928 | 25067 |
| fVar37 | (register, 0x5060, 4) | ? | — | 20521 | 32928 | 12407 |
| fVar37 | (register, 0x5060, 4) | ? | — | 32928 | 32929 | 1 |
| fVar37 | (register, 0x51a0, 4) | ? | — | 7329 | 7553 | 224 |
| fVar37 | (register, 0x51c0, 4) | ? | — | 7093 | 32613 | 25520 |
| fVar37 | (register, 0x51c0, 4) | ? | — | 6928 | 32613 | 25685 |
| fVar37 | (register, 0x51c0, 4) | ? | — | 7054 | 32613 | 25559 |
| fVar38 | (unique, 0x10002d2d, 4) | ? | — | 32493 | 42389 | 9896 |
| fVar38 | (unique, 0x10002d31, 4) | ? | — | 32493 | 42390 | 9897 |
| fVar38 | (unique, 0x10002d35, 4) | ? | — | 32493 | 42391 | 9898 |
| fVar38 | (unique, 0x10002d39, 4) | ? | — | 32493 | 42392 | 9899 |
| fVar38 | (register, 0x5000, 4) | ? | — | 9260 | 42464 | 33204 |
| fVar38 | (register, 0x5000, 4) | ? | — | 6743 | 32488 | 25745 |
| fVar38 | (register, 0x5000, 4) | ? | — | 6732 | 32488 | 25756 |
| fVar38 | (register, 0x5000, 4) | ? | — | 9305 | 32488 | 23183 |
| fVar38 | (register, 0x5040, 4) | ? | — | 42395 | 42470 | 75 |
| fVar38 | (register, 0x5040, 4) | ? | — | 7853 | 32901 | 25048 |
| fVar38 | (register, 0x5040, 4) | ? | — | 32900 | 32901 | 1 |
| fVar38 | (register, 0x5040, 4) | ? | — | 32899 | 32901 | 2 |
| fVar38 | (register, 0x5040, 4) | ? | — | 9092 | 32900 | 23808 |
| fVar38 | (register, 0x5040, 4) | ? | — | 9092 | 32900 | 23808 |
| fVar38 | (register, 0x5180, 4) | ? | — | 7105 | 42397 | 35292 |
| fVar38 | (register, 0x5180, 4) | ? | — | 6902 | 32494 | 25592 |
| fVar38 | (register, 0x5180, 4) | ? | — | 9260 | 32493 | 23233 |
| fVar38 | (register, 0x5180, 4) | ? | — | 32493 | 32499 | 6 |
| fVar38 | (register, 0x5180, 4) | ? | — | 6902 | 32494 | 25592 |
| fVar38 | (register, 0x5180, 4) | ? | — | 6863 | 42390 | 35527 |
| fVar38 | (register, 0x5180, 4) | ? | — | 6749 | 32513 | 25764 |
| fVar38 | (register, 0x5180, 4) | ? | — | 9315 | 32513 | 23198 |
| fVar38 | (register, 0x51a0, 4) | ? | — | 4305 | 4343 | 38 |
| fVar38 | (register, 0x51c0, 4) | ? | — | 7995 | 8123 | 128 |
| fVar38 | (register, 0x5200, 4) | ? | — | 1242 | 42423 | 41181 |
| fVar35 | (unique, 0x10000b78, 4) | ? | — | 1381 | 39349 | 37968 |
| fVar35 | (unique, 0x10002d0d, 4) | ? | — | 32089 | 42381 | 10292 |
| fVar35 | (unique, 0x10002d11, 4) | ? | — | 32089 | 42382 | 10293 |
| fVar35 | (register, 0x5000, 4) | ? | — | 6359 | 6365 | 6 |
| fVar35 | (register, 0x5000, 4) | ? | — | 5196 | 31641 | 26445 |
| fVar35 | (register, 0x5000, 4) | ? | — | 5189 | 5190 | 1 |
| fVar35 | (register, 0x5000, 4) | ? | — | 766 | 781 | 15 |
| fVar35 | (register, 0x5000, 4) | ? | — | 983 | 42419 | 41436 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3445 | 3451 | 6 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3457 | 3464 | 7 |
| fVar35 | (register, 0x5000, 4) | ? | — | 3469 | 3479 | 10 |
| fVar35 | (register, 0x5000, 4) | ? | — | 1610 | 1710 | 100 |
| fVar35 | (register, 0x5020, 4) | ? | — | 6353 | 31756 | 25403 |
| fVar35 | (register, 0x5020, 4) | ? | — | 6347 | 31756 | 25409 |
| fVar35 | (register, 0x5020, 4) | ? | — | 9354 | 31756 | 22402 |
| fVar35 | (register, 0x5020, 4) | ? | — | 9406 | 31756 | 22350 |
| fVar35 | (register, 0x5020, 4) | ? | — | 9414 | 31756 | 22342 |
| fVar35 | (register, 0x5020, 4) | ? | — | 5700 | 31603 | 25903 |
| fVar35 | (register, 0x5020, 4) | ? | — | 5626 | 31603 | 25977 |
| fVar35 | (register, 0x5020, 4) | ? | — | 5565 | 31603 | 26038 |
| fVar35 | (register, 0x5020, 4) | ? | — | 2505 | 42448 | 39943 |
| fVar35 | (register, 0x5040, 4) | ? | — | 7135 | 31879 | 24744 |
| fVar35 | (register, 0x5040, 4) | ? | — | 6365 | 31879 | 25514 |
| fVar35 | (register, 0x5040, 4) | ? | — | 31878 | 31879 | 1 |
| fVar35 | (register, 0x5040, 4) | ? | — | 303 | 331 | 28 |
| fVar35 | (register, 0x5080, 4) | ? | — | 4114 | 32089 | 27975 |
| fVar35 | (register, 0x5080, 4) | ? | — | 516 | 571 | 55 |
| fVar35 | (register, 0x5080, 4) | ? | — | 1200 | 39349 | 38149 |
| fVar35 | (register, 0x50a0, 4) | ? | — | 1782 | 1818 | 36 |
| fVar35 | (register, 0x50e0, 4) | ? | — | 3951 | 39349 | 35398 |
| fVar35 | (register, 0x5100, 4) | ? | — | 5984 | 42329 | 36345 |
| fVar35 | (register, 0x5100, 4) | ? | — | 1932 | 2043 | 111 |
| fVar35 | (register, 0x5120, 4) | ? | — | 4394 | 31641 | 27247 |
| fVar35 | (register, 0x5120, 4) | ? | — | 4212 | 31641 | 27429 |
| fVar35 | (register, 0x5120, 4) | ? | — | 4344 | 31641 | 27297 |
| fVar35 | (register, 0x5140, 4) | ? | — | 2618 | 34305 | 31687 |
| fVar35 | (register, 0x5180, 4) | ? | — | 200 | 254 | 54 |
| fVar35 | (register, 0x5180, 4) | ? | — | 5303 | 39435 | 34132 |
| fVar35 | (register, 0x5180, 4) | ? | — | 5479 | 42320 | 36841 |
| fVar35 | (register, 0x5180, 4) | ? | — | 739 | 32058 | 31319 |
| fVar35 | (register, 0x5180, 4) | ? | — | 696 | 42381 | 41685 |
| fVar35 | (register, 0x5180, 4) | ? | — | 4115 | 42502 | 38387 |
| fVar35 | (register, 0x5180, 4) | ? | — | 2618 | 34224 | 31606 |
| fVar35 | (register, 0x5180, 4) | ? | — | 2525 | 34224 | 31699 |
| fVar35 | (register, 0x5180, 4) | ? | — | 34224 | 34225 | 1 |
| fVar36 | (unique, 0x10000b7c, 4) | ? | — | 1386 | 39350 | 37964 |
| fVar36 | (unique, 0x10002d05, 4) | ? | — | 31805 | 42379 | 10574 |
| fVar36 | (unique, 0x10002d09, 4) | ? | — | 31805 | 42380 | 10575 |
| fVar36 | (unique, 0x10002d15, 4) | ? | — | 32115 | 42383 | 10268 |
| fVar36 | (unique, 0x10002d19, 4) | ? | — | 32115 | 42384 | 10269 |
| fVar36 | (unique, 0x10002d1d, 4) | ? | — | 32115 | 42385 | 10270 |
| fVar36 | (register, 0x5000, 4) | ? | — | 6951 | 42354 | 35403 |
| fVar36 | (register, 0x5000, 4) | ? | — | 5155 | 5161 | 6 |
| fVar36 | (register, 0x5000, 4) | ? | — | 4263 | 42495 | 38232 |
| fVar36 | (register, 0x5000, 4) | ? | — | 4289 | 4343 | 54 |
| fVar36 | (register, 0x5000, 4) | ? | — | 4911 | 32267 | 27356 |
| fVar36 | (register, 0x5000, 4) | ? | — | 4695 | 32267 | 27572 |
| fVar36 | (register, 0x5000, 4) | ? | — | 4873 | 32267 | 27394 |
| fVar36 | (register, 0x5040, 4) | ? | — | 5705 | 31607 | 25902 |
| fVar36 | (register, 0x5040, 4) | ? | — | 5632 | 31607 | 25975 |
| fVar36 | (register, 0x5040, 4) | ? | — | 5571 | 31607 | 26036 |
| fVar36 | (register, 0x5040, 4) | ? | — | 4072 | 4121 | 49 |
| fVar36 | (register, 0x5040, 4) | ? | — | 943 | 42416 | 41473 |
| fVar36 | (register, 0x5040, 4) | ? | — | 2559 | 42449 | 39890 |
| fVar36 | (register, 0x5060, 4) | ? | — | 309 | 336 | 27 |
| fVar36 | (register, 0x50a0, 4) | ? | — | 1206 | 39350 | 38144 |
| fVar36 | (register, 0x50c0, 4) | ? | — | 734 | 796 | 62 |
| fVar36 | (register, 0x5120, 4) | ? | — | 5989 | 42328 | 36339 |
| fVar36 | (register, 0x5120, 4) | ? | — | 3434 | 3464 | 30 |
| fVar36 | (register, 0x5120, 4) | ? | — | 1945 | 2048 | 103 |
| fVar36 | (register, 0x5120, 4) | ? | — | 2740 | 34252 | 31512 |
| fVar36 | (register, 0x5120, 4) | ? | — | 2579 | 34252 | 31673 |
| fVar36 | (register, 0x5120, 4) | ? | — | 34252 | 34253 | 1 |
| fVar36 | (register, 0x5160, 4) | ? | — | 4694 | 31805 | 27111 |
| fVar36 | (register, 0x51a0, 4) | ? | — | 206 | 259 | 53 |
| fVar36 | (register, 0x51a0, 4) | ? | — | 5487 | 42319 | 36832 |
| fVar36 | (register, 0x51e0, 4) | ? | — | 6398 | 6951 | 553 |
| fVar36 | (register, 0x5200, 4) | ? | — | 3939 | 39350 | 35411 |
| fVar33 | (unique, 0x10000be9, 4) | ? | — | 31926 | 39426 | 7500 |
| fVar33 | (unique, 0x10000bf5, 4) | ? | — | 31926 | 39429 | 7503 |
| fVar33 | (unique, 0x10002cc5, 4) | ? | — | 2309 | 42369 | 40060 |
| fVar33 | (unique, 0x10002d59, 4) | ? | — | 33061 | 42400 | 9339 |
| fVar33 | (unique, 0x10002d5d, 4) | ? | — | 33061 | 42401 | 9340 |
| fVar33 | (unique, 0x10002d61, 4) | ? | — | 33061 | 42402 | 9341 |
| fVar33 | (unique, 0x10002d65, 4) | ? | — | 33061 | 42403 | 9342 |
| fVar33 | (unique, 0x10002d69, 4) | ? | — | 33061 | 42404 | 9343 |
| fVar33 | (unique, 0x10002d6d, 4) | ? | — | 33290 | 42405 | 9115 |
| fVar33 | (unique, 0x10002d71, 4) | ? | — | 33290 | 42406 | 9116 |
| fVar33 | (unique, 0x10002d75, 4) | ? | — | 33290 | 42407 | 9117 |
| fVar33 | (register, 0x5000, 4) | ? | — | 259 | 8181 | 7922 |
| fVar33 | (register, 0x5000, 4) | ? | — | 8242 | 33087 | 24845 |
| fVar33 | (register, 0x5000, 4) | ? | — | 8234 | 42477 | 34243 |
| fVar33 | (register, 0x5000, 4) | ? | — | 33087 | 33088 | 1 |
| fVar33 | (register, 0x5000, 4) | ? | — | 8242 | 33095 | 24853 |
| fVar33 | (register, 0x5000, 4) | ? | — | 5984 | 31926 | 25942 |
| fVar33 | (register, 0x5000, 4) | ? | — | 6057 | 6064 | 7 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2142 | 2235 | 93 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2326 | 3252 | 926 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2577 | 2578 | 1 |
| fVar33 | (register, 0x5000, 4) | ? | — | 2969 | 3029 | 60 |
| fVar33 | (register, 0x5000, 4) | ? | — | 3066 | 3136 | 70 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2629 | 2698 | 69 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2749 | 2818 | 69 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8781 | 33168 | 24387 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8423 | 33168 | 24745 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8757 | 33168 | 24411 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8629 | 33239 | 24610 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8623 | 33239 | 24616 |
| fVar33 | (register, 0x5060, 4) | ? | — | 8933 | 33239 | 24306 |
| fVar33 | (register, 0x5060, 4) | ? | — | 5679 | 31634 | 25955 |
| fVar33 | (register, 0x5060, 4) | ? | — | 5647 | 31634 | 25987 |
| fVar33 | (register, 0x5060, 4) | ? | — | 31634 | 31635 | 1 |
| fVar33 | (register, 0x5060, 4) | ? | — | 5690 | 5705 | 15 |
| fVar33 | (register, 0x5060, 4) | ? | — | 1956 | 1971 | 15 |
| fVar33 | (register, 0x5080, 4) | ? | — | 8740 | 33308 | 24568 |
| fVar33 | (register, 0x5080, 4) | ? | — | 8734 | 33308 | 24574 |
| fVar33 | (register, 0x5080, 4) | ? | — | 8866 | 33308 | 24442 |
| fVar33 | (register, 0x5080, 4) | ? | — | 8745 | 33290 | 24545 |
| fVar33 | (register, 0x5080, 4) | ? | — | 8831 | 33290 | 24459 |
| fVar33 | (register, 0x5080, 4) | ? | — | 33290 | 33291 | 1 |
| fVar33 | (register, 0x5080, 4) | ? | — | 1930 | 1935 | 5 |
| fVar33 | (register, 0x50a0, 4) | ? | — | 2870 | 2949 | 79 |
| fVar33 | (register, 0x5120, 4) | ? | — | 8641 | 33061 | 24420 |
| fVar33 | (register, 0x5140, 4) | ? | — | 259 | 31294 | 31035 |
| fVar33 | (register, 0x5140, 4) | ? | — | 25912 | 31294 | 5382 |
| fVar33 | (register, 0x5140, 4) | ? | — | 194 | 31294 | 31100 |
| fVar33 | (register, 0x5160, 4) | ? | — | 5994 | 42327 | 36333 |
| fVar33 | (register, 0x5200, 4) | ? | — | 2100 | 2125 | 25 |
| fVar34 | (unique, 0x10000a49, 4) | ? | — | 1412 | 34581 | 33169 |
| fVar34 | (unique, 0x10000bd1, 4) | ? | — | 5391 | 39420 | 34029 |
| fVar34 | (unique, 0x10002cc1, 4) | ? | — | 801 | 42368 | 41567 |
| fVar34 | (unique, 0x10002d91, 4) | ? | — | 33431 | 42414 | 8983 |
| fVar34 | (unique, 0x10002d95, 4) | ? | — | 33431 | 42415 | 8984 |
| fVar34 | (unique, 0x10002dc1, 4) | ? | — | 33592 | 42426 | 8834 |
| fVar34 | (unique, 0x10002dc5, 4) | ? | — | 33592 | 42427 | 8835 |
| fVar34 | (unique, 0x10002dd1, 4) | ? | — | 33720 | 42430 | 8710 |
| fVar34 | (unique, 0x10002dd5, 4) | ? | — | 33720 | 42431 | 8711 |
| fVar34 | (unique, 0x10002dd9, 4) | ? | — | 33720 | 42432 | 8712 |
| fVar34 | (unique, 0x10002ddd, 4) | ? | — | 33773 | 42433 | 8660 |
| fVar34 | (unique, 0x10002de1, 4) | ? | — | 33773 | 42434 | 8661 |
| fVar34 | (register, 0x5000, 4) | ? | — | 6359 | 31704 | 25345 |
| fVar34 | (register, 0x5000, 4) | ? | — | 6255 | 31883 | 25628 |
| fVar34 | (register, 0x5000, 4) | ? | — | 6353 | 31704 | 25351 |
| fVar34 | (register, 0x5000, 4) | ? | — | 6916 | 42355 | 35439 |
| fVar34 | (register, 0x5000, 4) | ? | — | 8031 | 8048 | 17 |
| fVar34 | (register, 0x5000, 4) | ? | — | 5474 | 5492 | 18 |
| fVar34 | (register, 0x5000, 4) | ? | — | 5695 | 31599 | 25904 |
| fVar34 | (register, 0x5000, 4) | ? | — | 5620 | 31599 | 25979 |
| fVar34 | (register, 0x5000, 4) | ? | — | 5559 | 31599 | 26040 |
| fVar34 | (register, 0x5000, 4) | ? | — | 295 | 336 | 41 |
| fVar34 | (register, 0x5000, 4) | ? | — | 5181 | 31648 | 26467 |
| fVar34 | (register, 0x5000, 4) | ? | — | 5174 | 5175 | 1 |
| fVar34 | (register, 0x5000, 4) | ? | — | 510 | 550 | 40 |
| fVar34 | (register, 0x5000, 4) | ? | — | 1752 | 1845 | 93 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2600 | 34265 | 31665 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2439 | 42447 | 40008 |
| fVar34 | (register, 0x5020, 4) | ? | — | 510 | 31996 | 31486 |
| fVar34 | (register, 0x5020, 4) | ? | — | 31996 | 42499 | 10503 |
| fVar34 | (register, 0x5020, 4) | ? | — | 4190 | 31996 | 27806 |
| fVar34 | (register, 0x5020, 4) | ? | — | 3850 | 33592 | 29742 |
| fVar34 | (register, 0x5020, 4) | ? | — | 3790 | 42426 | 38636 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1072 | 33437 | 32365 |
| fVar34 | (register, 0x5020, 4) | ? | — | 872 | 906 | 34 |
| fVar34 | (register, 0x5040, 4) | ? | — | 8108 | 8123 | 15 |
| fVar34 | (register, 0x5040, 4) | ? | — | 5273 | 5339 | 66 |
| fVar34 | (register, 0x5040, 4) | ? | — | 1912 | 1971 | 59 |
| fVar34 | (register, 0x5060, 4) | ? | — | 5979 | 6010 | 31 |
| fVar34 | (register, 0x5060, 4) | ? | — | 3872 | 3887 | 15 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8564 | 41757 | 33193 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8545 | 41757 | 33212 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8971 | 41757 | 32786 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8545 | 33202 | 24657 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8539 | 33202 | 24663 |
| fVar34 | (register, 0x5080, 4) | ? | — | 9017 | 33202 | 24185 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8752 | 33282 | 24530 |
| fVar34 | (register, 0x5080, 4) | ? | — | 21572 | 33282 | 11710 |
| fVar34 | (register, 0x5080, 4) | ? | — | 8751 | 33282 | 24531 |
| fVar34 | (register, 0x50a0, 4) | ? | — | 3945 | 34581 | 30636 |
| fVar34 | (register, 0x50c0, 4) | ? | — | 1224 | 34581 | 33357 |
| fVar34 | (register, 0x50c0, 4) | ? | — | 1139 | 1154 | 15 |
| fVar34 | (register, 0x5100, 4) | ? | — | 6392 | 6916 | 524 |
| fVar34 | (register, 0x5100, 4) | ? | — | 402 | 34611 | 34209 |
| fVar34 | (register, 0x5100, 4) | ? | — | 33773 | 42413 | 8640 |
| fVar34 | (register, 0x5100, 4) | ? | — | 1590 | 3469 | 1879 |
| fVar34 | (register, 0x5140, 4) | ? | — | 2600 | 34192 | 31592 |
| fVar34 | (register, 0x5140, 4) | ? | — | 2459 | 34192 | 31733 |
| fVar34 | (register, 0x5140, 4) | ? | — | 34192 | 34193 | 1 |
| fVar34 | (register, 0x5160, 4) | ? | — | 212 | 266 | 54 |
| fVar34 | (register, 0x5160, 4) | ? | — | 4381 | 31648 | 27267 |
| fVar34 | (register, 0x5160, 4) | ? | — | 4206 | 31648 | 27442 |
| fVar34 | (register, 0x5160, 4) | ? | — | 4330 | 31648 | 27318 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 5492 | 42318 | 36826 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2309 | 3273 | 964 |
| fVar31 | (register, 0x5020, 4) | ? | — | 8401 | 8757 | 356 |
| fVar31 | (register, 0x5040, 4) | ? | — | 5973 | 6012 | 39 |
| fVar31 | (register, 0x5040, 4) | ? | — | 2975 | 3034 | 59 |
| fVar31 | (register, 0x5040, 4) | ? | — | 3078 | 3146 | 68 |
| fVar31 | (register, 0x5060, 4) | ? | — | 5891 | 31950 | 26059 |
| fVar31 | (register, 0x50a0, 4) | ? | — | 1951 | 1992 | 41 |
| fVar31 | (register, 0x5120, 4) | ? | — | 254 | 31289 | 31035 |
| fVar31 | (register, 0x5120, 4) | ? | — | 25392 | 31289 | 5897 |
| fVar31 | (register, 0x5120, 4) | ? | — | 192 | 31289 | 31097 |
| fVar31 | (register, 0x5180, 4) | ? | — | 254 | 8188 | 7934 |
| fVar32 | (register, 0x5000, 4) | ? | — | 7017 | 7046 | 29 |
| fVar32 | (register, 0x5120, 4) | ? | — | 7000 | 7017 | 17 |
| fVar32 | (register, 0x51c0, 4) | ? | — | 7335 | 7568 | 233 |
| vecOffset_12 | (VARIABLE, 0x10, 12) | ? | — | 1746 | 9928 | 8182 |
| vecOffset_13 | (VARIABLE, 0x10, 12) | ? | — | 1882 | 9934 | 8052 |
| vecOffset_11 | (VARIABLE, 0x10, 12) | ? | — | 1420 | 9922 | 8502 |
| vecOffset_10 | (VARIABLE, 0x10, 12) | ? | — | 3909 | 9910 | 6001 |
| vecOffset_09 | (VARIABLE, 0x10, 12) | ? | — | 1176 | 9916 | 8740 |
| fVar27 | (register, 0x5000, 4) | ? | — | 6437 | 6466 | 29 |
| fVar27 | (register, 0x5000, 4) | ? | — | 6554 | 42393 | 35839 |
| fVar27 | (register, 0x5040, 4) | ? | — | 4552 | 4569 | 17 |
| fVar27 | (register, 0x5040, 4) | ? | — | 33561 | 42365 | 8804 |
| fVar27 | (register, 0x5040, 4) | ? | — | 1407 | 33561 | 32154 |
| fVar27 | (register, 0x5040, 4) | ? | — | 4030 | 33561 | 29531 |
| fVar27 | (register, 0x5040, 4) | ? | — | 4015 | 4030 | 15 |
| fVar27 | (register, 0x5040, 4) | ? | — | 3403 | 3415 | 12 |
| fVar27 | (register, 0x5040, 4) | ? | — | 3355 | 3367 | 12 |
| fVar27 | (register, 0x5040, 4) | ? | — | 2384 | 2396 | 12 |
| fVar27 | (register, 0x5060, 4) | ? | — | 8336 | 8408 | 72 |
| fVar27 | (register, 0x5060, 4) | ? | — | 1212 | 42422 | 41210 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 1392 | 1407 | 15 |
| fVar27 | (register, 0x5180, 4) | ? | — | 4297 | 4329 | 32 |
| vecOffset_08 | (VARIABLE, 0x10, 12) | ? | — | 8132 | 9880 | 1748 |
| uVar26 | (register, 0x5060, 4) | ? | — | 42363 | 42507 | 144 |
| uVar29 | (register, 0x5064, 4) | ? | — | 42364 | 42508 | 144 |
| fVar30 | (unique, 0x190f00, 4) | ? | — | 4120 | 4121 | 1 |
| fVar30 | (unique, 0x10002d3d, 4) | ? | — | 32771 | 42393 | 9622 |
| fVar30 | (unique, 0x10002d41, 4) | ? | — | 32771 | 42394 | 9623 |
| fVar30 | (unique, 0x10002d45, 4) | ? | — | 32771 | 42395 | 9624 |
| fVar30 | (unique, 0x10002d4d, 4) | ? | — | 32776 | 42397 | 9621 |
| fVar30 | (unique, 0x10002d51, 4) | ? | — | 32857 | 42398 | 9541 |
| fVar30 | (unique, 0x10002d55, 4) | ? | — | 32857 | 42399 | 9542 |
| fVar30 | (unique, 0x10002da9, 4) | ? | — | 33509 | 42420 | 8911 |
| fVar30 | (unique, 0x10002dad, 4) | ? | — | 33509 | 42421 | 8912 |
| fVar30 | (unique, 0x10002dc9, 4) | ? | — | 33635 | 42428 | 8793 |
| fVar30 | (unique, 0x10002dcd, 4) | ? | — | 33635 | 42429 | 8794 |
| fVar30 | (register, 0x5000, 4) | ? | — | 6983 | 42466 | 35483 |
| fVar30 | (register, 0x5000, 4) | ? | — | 7009 | 7055 | 46 |
| fVar30 | (register, 0x5000, 4) | ? | — | 7077 | 7130 | 53 |
| fVar30 | (register, 0x5000, 4) | ? | — | 7851 | 32891 | 25040 |
| fVar30 | (register, 0x5000, 4) | ? | — | 32890 | 32891 | 1 |
| fVar30 | (register, 0x5000, 4) | ? | — | 32889 | 32891 | 2 |
| fVar30 | (register, 0x5000, 4) | ? | — | 9082 | 32890 | 23808 |
| fVar30 | (register, 0x5000, 4) | ? | — | 9082 | 32890 | 23808 |
| fVar30 | (register, 0x5000, 4) | ? | — | 4317 | 4336 | 19 |
| fVar30 | (register, 0x5000, 4) | ? | — | 4395 | 42380 | 37985 |
| fVar30 | (register, 0x5000, 4) | ? | — | 4572 | 4614 | 42 |
| fVar30 | (register, 0x5000, 4) | ? | — | 33553 | 42367 | 8814 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1397 | 33553 | 32156 |
| fVar30 | (register, 0x5000, 4) | ? | — | 4020 | 33553 | 29533 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2398 | 2403 | 5 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3397 | 3408 | 11 |
| fVar30 | (register, 0x5000, 4) | ? | — | 3349 | 3360 | 11 |
| fVar30 | (register, 0x5000, 4) | ? | — | 2378 | 2389 | 11 |
| fVar30 | (register, 0x5020, 4) | ? | — | 7519 | 32771 | 25252 |
| fVar30 | (register, 0x5020, 4) | ? | — | 32776 | 42394 | 9618 |
| fVar30 | (register, 0x5020, 4) | ? | — | 4677 | 34466 | 29789 |
| fVar30 | (register, 0x5020, 4) | ? | — | 3999 | 33635 | 29636 |
| fVar30 | (register, 0x5020, 4) | ? | — | 3927 | 42428 | 38501 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1327 | 33515 | 32188 |
| fVar30 | (register, 0x5040, 4) | ? | — | 7189 | 7254 | 65 |
| fVar30 | (register, 0x5040, 4) | ? | — | 7649 | 32857 | 25208 |
| fVar30 | (register, 0x5040, 4) | ? | — | 7542 | 7568 | 26 |
| fVar30 | (register, 0x5040, 4) | ? | — | 7942 | 7957 | 15 |
| fVar30 | (register, 0x5080, 4) | ? | — | 5332 | 5344 | 12 |
| fVar30 | (register, 0x5080, 4) | ? | — | 4885 | 4936 | 51 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 978 | 42417 | 41439 |
| fVar30 | (register, 0x5100, 4) | ? | — | 7983 | 8113 | 130 |
| fVar30 | (register, 0x5100, 4) | ? | — | 2740 | 34345 | 31605 |
| fVar30 | (register, 0x5100, 4) | ? | — | 2600 | 34133 | 31533 |
| fVar30 | (register, 0x5100, 4) | ? | — | 2403 | 34133 | 31730 |
| fVar30 | (register, 0x5100, 4) | ? | — | 3379 | 34133 | 30754 |
| fVar30 | (register, 0x5100, 4) | ? | — | 34133 | 34138 | 5 |
| fVar30 | (register, 0x5100, 4) | ? | — | 3427 | 34133 | 30706 |
| fVar30 | (register, 0x5140, 4) | ? | — | 6412 | 6951 | 539 |
| fVar30 | (register, 0x5140, 4) | ? | — | 4280 | 4317 | 37 |
| fVar30 | (register, 0x51e0, 4) | ? | — | 5344 | 39424 | 34080 |
| fVar30 | (register, 0x5200, 4) | ? | — | 7700 | 7728 | 28 |
| vecOffset_18 | (VARIABLE, 0x10, 12) | ? | — | 2961 | 9964 | 7003 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1159 | 9655 | 8496 |
| fVar28 | (register, 0x5060, 4) | ? | — | 2993 | 3014 | 21 |
| fVar28 | (register, 0x5060, 4) | ? | — | 3039 | 3054 | 15 |
| fVar28 | (register, 0x5060, 4) | ? | — | 3098 | 3121 | 23 |
| fVar28 | (register, 0x5060, 4) | ? | — | 3131 | 3161 | 30 |
| fYawControl | (unique, 0x10001cfb, 4) | ? | — | 6255 | 41718 | 35463 |
| fYawControl | (unique, 0x10002d79, 4) | ? | — | 33376 | 42408 | 9032 |
| fYawControl | (unique, 0x10002d7d, 4) | ? | — | 33376 | 42409 | 9033 |
| fYawControl | (unique, 0x10002d81, 4) | ? | — | 33376 | 42410 | 9034 |
| fYawControl | (unique, 0x10002d85, 4) | ? | — | 33376 | 42411 | 9035 |
| fYawControl | (unique, 0x10002d89, 4) | ? | — | 33376 | 42412 | 9036 |
| fYawControl | (unique, 0x10002d8d, 4) | ? | — | 33376 | 42413 | 9037 |
| fYawControl | (register, 0x5000, 4) | ? | — | 31443 | 42411 | 10968 |
| fYawControl | (register, 0x5120, 4) | ? | — | 2053 | 33376 | 31323 |
| fYawControl | (register, 0x5140, 4) | ? | — | 25926 | 41718 | 15792 |
| fYawControl | (register, 0x5140, 4) | ? | — | 6137 | 41718 | 35581 |
| vecOffset_16 | (VARIABLE, 0x10, 12) | ? | — | 2726 | 9952 | 7226 |
| nType | (register, 0x4008, 4) | ? | — | 246 | 8330 | 8084 |
| vecOffset_17 | (VARIABLE, 0x10, 12) | ? | — | 2846 | 9958 | 7112 |
| fRollControl | (unique, 0x1000093e, 4) | ? | — | 32159 | 42432 | 10273 |
| fRollControl | (unique, 0x10001d2c, 4) | ? | — | 32159 | 42431 | 10272 |
| fRollControl | (unique, 0x100029e9, 4) | ? | — | 32159 | 42166 | 10007 |
| fRollControl | (register, 0x5040, 4) | ? | — | 32849 | 42399 | 9550 |
| fRollControl | (register, 0x5180, 4) | ? | — | 1793 | 32160 | 30367 |
| fRollControl | (register, 0x5180, 4) | ? | — | 3474 | 32160 | 28686 |
| fRollControl | (register, 0x5180, 4) | ? | — | 3474 | 32160 | 28686 |
| fRollControl | (register, 0x5180, 4) | ? | — | 32159 | 32165 | 6 |
| fRollControl | (register, 0x5180, 4) | ? | — | 26938 | 41733 | 14795 |
| fRollControl | (register, 0x5180, 4) | ? | — | 1507 | 41733 | 40226 |
| fRollControl | (register, 0x5180, 4) | ? | — | 3610 | 42166 | 38556 |
| fRollControl | (register, 0x5180, 4) | ? | — | 26942 | 42166 | 15224 |
| vecOffset_14 | (VARIABLE, 0x10, 12) | ? | — | 2136 | 9940 | 7804 |
| fPitchControl | (unique, 0x10000c19, 4) | ? | — | 41166 | 41169 | 3 |
| fPitchControl | (unique, 0x10000c1d, 4) | ? | — | 41167 | 41169 | 2 |
| fPitchControl | (unique, 0x10000c21, 4) | ? | — | 3479 | 41168 | 37689 |
| fPitchControl | (unique, 0x10000c25, 4) | ? | — | 41168 | 41169 | 1 |
| fPitchControl | (register, 0x5000, 4) | ? | — | 3563 | 41166 | 37603 |
| fPitchControl | (register, 0x5000, 4) | ? | — | 33700 | 41166 | 7466 |
| fPitchControl | (register, 0x5000, 4) | ? | — | 1476 | 41167 | 39691 |
| fPitchControl | (register, 0x5000, 4) | ? | — | 33678 | 41167 | 7489 |
| fPitchControl | (register, 0x5020, 4) | ? | — | 31429 | 41167 | 9738 |
| fPitchControl | (register, 0x50a0, 4) | ? | — | 1658 | 33807 | 32149 |
| fPitchControl | (register, 0x50a0, 4) | ? | — | 3479 | 33807 | 30328 |
| fPitchControl | (register, 0x5100, 4) | ? | — | 6255 | 31429 | 25174 |
| fPitchControl | (register, 0x5100, 4) | ? | — | 6243 | 31429 | 25186 |
| fPitchControl | (register, 0x5100, 4) | ? | — | 31429 | 31431 | 2 |
| vecOffset_15 | (VARIABLE, 0x10, 12) | ? | — | 2272 | 9946 | 7674 |
| fThrottleControl | (register, 0x5060, 4) | ? | — | 31388 | 32390 | 1002 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 4569 | 31417 | 26848 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 6685 | 32544 | 25859 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 486 | 31413 | 30927 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 436 | 31413 | 30977 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 31413 | 31414 | 1 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 6541 | 31416 | 24875 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 31416 | 31421 | 5 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 4530 | 31417 | 26887 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 5136 | 31417 | 26281 |
| fThrottleControl | (register, 0x51c0, 4) | ? | — | 31417 | 31418 | 1 |
| vecForce_03 | (VARIABLE, 0x0, 12) | ? | — | 592 | 9784 | 9192 |
| fVar18 | (unique, 0x10000913, 4) | ? | — | 1110 | 33455 | 32345 |
| fVar18 | (unique, 0x10002d21, 4) | ? | — | 32321 | 42386 | 10065 |
| fVar18 | (unique, 0x10002d25, 4) | ? | — | 32321 | 42387 | 10066 |
| fVar18 | (unique, 0x10002d29, 4) | ? | — | 32321 | 42388 | 10067 |
| fVar18 | (unique, 0x10002d99, 4) | ? | — | 33441 | 42416 | 8975 |
| fVar18 | (unique, 0x10002d9d, 4) | ? | — | 33441 | 42417 | 8976 |
| fVar18 | (unique, 0x10002da1, 4) | ? | — | 33455 | 42418 | 8963 |
| fVar18 | (unique, 0x10002da5, 4) | ? | — | 33455 | 42419 | 8964 |
| fVar18 | (register, 0x5000, 4) | ? | — | 7315 | 7563 | 248 |
| fVar18 | (register, 0x5000, 4) | ? | — | 765 | 32067 | 31302 |
| fVar18 | (register, 0x5000, 4) | ? | — | 707 | 32067 | 31360 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4134 | 32112 | 27978 |
| fVar18 | (register, 0x5000, 4) | ? | — | 4126 | 4134 | 8 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1248 | 42425 | 41177 |
| fVar18 | (register, 0x5000, 4) | ? | — | 2412 | 2439 | 27 |
| fVar18 | (register, 0x5020, 4) | ? | — | 7846 | 32896 | 25050 |
| fVar18 | (register, 0x5020, 4) | ? | — | 32895 | 32896 | 1 |
| fVar18 | (register, 0x5020, 4) | ? | — | 32894 | 32896 | 2 |
| fVar18 | (register, 0x5020, 4) | ? | — | 9087 | 32895 | 23808 |
| fVar18 | (register, 0x5020, 4) | ? | — | 9087 | 32895 | 23808 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4583 | 4599 | 16 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4182 | 42385 | 38203 |
| fVar18 | (register, 0x5020, 4) | ? | — | 33557 | 42366 | 8809 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1402 | 33557 | 32155 |
| fVar18 | (register, 0x5020, 4) | ? | — | 4025 | 33557 | 29532 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3391 | 3413 | 22 |
| fVar18 | (register, 0x5020, 4) | ? | — | 3343 | 3365 | 22 |
| fVar18 | (register, 0x5020, 4) | ? | — | 2372 | 2394 | 22 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4783 | 32307 | 27524 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4761 | 32307 | 27546 |
| fVar18 | (register, 0x5040, 4) | ? | — | 5069 | 32307 | 27238 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4761 | 32293 | 27532 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4755 | 32293 | 27538 |
| fVar18 | (register, 0x5040, 4) | ? | — | 5110 | 32293 | 27183 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4853 | 32339 | 27486 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4847 | 32339 | 27492 |
| fVar18 | (register, 0x5040, 4) | ? | — | 5027 | 32339 | 27312 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4863 | 32321 | 27458 |
| fVar18 | (register, 0x5040, 4) | ? | — | 4992 | 32321 | 27329 |
| fVar18 | (register, 0x5040, 4) | ? | — | 32321 | 32322 | 1 |
| fVar18 | (register, 0x5060, 4) | ? | — | 7233 | 7254 | 21 |
| fVar18 | (register, 0x5060, 4) | ? | — | 33441 | 42418 | 8977 |
| fVar18 | (register, 0x5080, 4) | ? | — | 7207 | 7216 | 9 |
| fVar18 | (register, 0x5100, 4) | ? | — | 7100 | 32617 | 25517 |
| fVar18 | (register, 0x5100, 4) | ? | — | 6934 | 32617 | 25683 |
| fVar18 | (register, 0x5100, 4) | ? | — | 7056 | 32617 | 25561 |
| fVar18 | (register, 0x5100, 4) | ? | — | 4291 | 4341 | 50 |
| fVar18 | (register, 0x5140, 4) | ? | — | 7989 | 8118 | 129 |
| fVar18 | (register, 0x5140, 4) | ? | — | 5590 | 39433 | 33843 |
| fVar18 | (register, 0x5140, 4) | ? | — | 5288 | 5590 | 302 |
| fVar18 | (register, 0x5180, 4) | ? | — | 6386 | 6909 | 523 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 5555 | 9748 | 4193 |
| vecForce_02 | (VARIABLE, 0x0, 12) | ? | — | 5730 | 9754 | 4024 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 5419 | 9736 | 4317 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 5508 | 9742 | 4234 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 6377 | 41340 | 34963 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 7161 | 41395 | 34234 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 7294 | 41403 | 34109 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 7346 | 41410 | 34064 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 7606 | 41427 | 33821 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 7768 | 41445 | 33677 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 7965 | 41450 | 33485 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 8003 | 41455 | 33452 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 5215 | 41232 | 36017 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 5422 | 41239 | 35817 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| fYawControl | float | 11 |
| nType | eFlightModel | 1 |
| fRollControl | float | 12 |
| fPitchControl | float | 14 |
| fThrottleControl | float | 11 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar20 | (register, 0x5000, 4) | 0x7aa424 | FLOAT_MULT@0x7aa424 |
| fVar20 | (register, 0x5000, 4) | 0x7aa45c | FLOAT_MULT@0x7aa45c |
| fVar20 | (register, 0x5000, 4) | 0x7aaca0 | FLOAT_MULT@0x7aaca0 |
| fVar20 | (register, 0x5020, 4) | 0x7aa414 | FLOAT_MULT@0x7aa414, FLOAT_MULT@0x7aa418 |
| fVar20 | (register, 0x5040, 4) | 0x7aac8c | COPY@0x7aac9c |
| fVar20 | (register, 0x50c0, 4) | 0x7aa75c | FLOAT_MULT@0x7aa774, FLOAT_MULT@0x7aa7c8 |
| fVar20 | (register, 0x50c0, 4) | 0x7aa758 | MULTIEQUAL@0x7aa75c |
| fVar20 | (register, 0x50c0, 4) | 0x7aa738 | MULTIEQUAL@0x7aa75c |
| fVar20 | (register, 0x51a0, 4) | 0x7aa4ec | FLOAT_MULT@0x7aa504 |
| fVar37 | (register, 0x5040, 4) | 0x7aa414 | FLOAT_MULT@0x7aa414 |
| fVar37 | (register, 0x5060, 4) | 0x7aa75c | FLOAT_MULT@0x7aa77c, FLOAT_SUB@0x7aa77c |
| fVar37 | (register, 0x51c0, 4) | 0x7aa4ec | FLOAT_MULT@0x7aa508 |
| fVar38 | (register, 0x5000, 4) | 0x7aa350 | FLOAT_MULT@0x7aa354 |
| fVar38 | (register, 0x5040, 4) | 0x7aa75c | FLOAT_MULT@0x7aa774 |
| fVar38 | (register, 0x5040, 4) | 0x7aa758 | MULTIEQUAL@0x7aa75c |
| fVar38 | (register, 0x5040, 4) | 0x7aa738 | MULTIEQUAL@0x7aa75c |
| fVar38 | (register, 0x5180, 4) | 0x7aa460 | FLOAT_MULT@0x7aa514, FLOAT_MULT@0x7aa518, FLOAT_MULT@0x7aa51c, FLOAT_LESSEQUAL@0x7aa614... |
| fVar38 | (register, 0x5180, 4) | 0x7aa434 | FLOAT_MULT@0x7aa45c, MULTIEQUAL@0x7aa460 |
| fVar38 | (register, 0x5180, 4) | 0x7aa35c | COPY@0x7aa368, COPY@0x7aa378, FLOAT_MULT@0x7aa424 |
| fVar35 | (unique, 0x10000b78, 4) | 0x7aad78 | FLOAT_ADD@0x7aacac |
| fVar35 | (register, 0x5020, 4) | 0x7aa1d8 | FLOAT_ADD@0x7aa1d8 |
| fVar35 | (register, 0x5020, 4) | 0x7a9d28 | FLOAT_MULT@0x7a9d50 |
| fVar35 | (register, 0x5040, 4) | 0x7aa1e8 | FLOAT_MULT@0x7aa52c, FLOAT_MULT@0x7aa634 |
| fVar35 | (register, 0x5080, 4) | 0x7a9f48 | CALLOTHER@0x7a9f4c |
| fVar35 | (register, 0x5120, 4) | 0x7a9c40 | FLOAT_MULT@0x7a9c5c, FLOAT_MULT@0x7aab3c |
| fVar35 | (register, 0x5180, 4) | 0x7a9f94 | FLOAT_MULT@0x7a9fb8 |
| fVar35 | (register, 0x5180, 4) | 0x7ab370 | FLOAT_MULT@0x7ab3cc |
| fVar36 | (unique, 0x10000b7c, 4) | 0x7aad78 | FLOAT_ADD@0x7aacb0 |
| fVar36 | (unique, 0x10002d1d, 4) | 0x7a9f88 | COPY@0x7a9f88 |
| fVar36 | (register, 0x5000, 4) | 0x7aab28 | FLOAT_MULT@0x7aab40, FLOAT_MULT@0x7aab44, FLOAT_MULT@0x7aab48 |
| fVar36 | (register, 0x5040, 4) | 0x7a9d28 | FLOAT_MULT@0x7a9d54 |
| fVar36 | (register, 0x5120, 4) | 0x7ab3b4 | FLOAT_MULT@0x7ab424 |
| fVar36 | (register, 0x5160, 4) | 0x7a9c6c | FLOAT_MULT@0x7aa12c |
| fVar33 | (register, 0x5000, 4) | 0x7aa8a8 | CALL@0x7aa8a8 |
| fVar33 | (register, 0x5000, 4) | 0x7aa00c | FLOAT_MULT@0x7aa020, FLOAT_MULT@0x7aa024, FLOAT_MULT@0x7aa028 |
| fVar33 | (register, 0x5060, 4) | 0x7ab1d0 | FLOAT_MULT@0x7ab1dc, FLOAT_MULT@0x7ab1e0, FLOAT_MULT@0x7ab1e4 |
| fVar33 | (register, 0x5060, 4) | 0x7aaa58 | FLOAT_ADD@0x7aaa58 |
| fVar33 | (register, 0x5060, 4) | 0x7a9d28 | FLOAT_ADD@0x7a9d3c |
| fVar33 | (register, 0x5080, 4) | 0x7ab1bc | FLOAT_ADD@0x7ab1bc |
| fVar33 | (register, 0x5080, 4) | 0x7ab1c0 | FLOAT_DIV@0x7ab1c0 |
| fVar33 | (register, 0x5120, 4) | 0x7aaa5c | FLOAT_DIV@0x7aaa64 |
| fVar33 | (register, 0x5140, 4) | 0x7a9790 | FLOAT_ADD@0x7a97c8 |
| fVar34 | (unique, 0x10000a49, 4) | 0x7aad78 | FLOAT_ADD@0x7aacc4 |
| fVar34 | (unique, 0x10002dd9, 4) | 0x7aae50 | COPY@0x7aae50 |
| fVar34 | (register, 0x5000, 4) | 0x7aa1dc | CALL@0x7aa1dc |
| fVar34 | (register, 0x5000, 4) | 0x7a9d28 | FLOAT_MULT@0x7a9d4c |
| fVar34 | (register, 0x5020, 4) | 0x7a9e60 | FLOAT_MULT@0x7a9e64 |
| fVar34 | (register, 0x5020, 4) | 0x7aacf4 | FLOAT_MULT@0x7aacf4 |
| fVar34 | (register, 0x5020, 4) | 0x7aabf8 | FLOAT_LESSEQUAL@0x7aabf8, FLOAT_NAN@0x7aac08, FLOAT_LESS@0x7aac08 |
| fVar34 | (register, 0x5080, 4) | 0x7aa9dc | FLOAT_LESS@0x7aa9dc |
| fVar34 | (register, 0x5080, 4) | 0x7aa9d4 | FLOAT_ADD@0x7aa9d4 |
| fVar34 | (register, 0x5080, 4) | 0x7ab1c8 | FLOAT_MULT@0x7ab1c8 |
| fVar34 | (register, 0x5100, 4) | 0x7aaf04 | COPY@0x7aaf28 |
| fVar34 | (register, 0x5140, 4) | 0x7ab324 | FLOAT_MULT@0x7ab3c4 |
| fVar34 | (register, 0x5160, 4) | 0x7a9c40 | FLOAT_MULT@0x7a9c50, FLOAT_MULT@0x7aab30 |
| fVar31 | (register, 0x5120, 4) | 0x7a9790 | FLOAT_ADD@0x7a97c4 |
| fVar27 | (register, 0x5040, 4) | 0x7aad78 | COPY@0x7aad7c |
| fVar30 | (register, 0x5000, 4) | 0x7aa75c | FLOAT_MULT@0x7aa770 |
| fVar30 | (register, 0x5000, 4) | 0x7aa758 | MULTIEQUAL@0x7aa75c |
| fVar30 | (register, 0x5000, 4) | 0x7aa738 | MULTIEQUAL@0x7aa75c |
| fVar30 | (register, 0x5000, 4) | 0x7aad78 | COPY@0x7aad7c |
| fVar30 | (register, 0x5020, 4) | 0x7aa624 | FLOAT_MULT@0x7aa654 |
| fVar30 | (register, 0x5020, 4) | 0x7aa618 | COPY@0x7aa620 |
| fVar30 | (register, 0x5020, 4) | 0x7aad4c | FLOAT_MULT@0x7aad50 |
| fVar30 | (register, 0x5020, 4) | 0x7aac84 | FLOAT_LESSEQUAL@0x7aac84, FLOAT_NAN@0x7aac90, FLOAT_LESS@0x7aac90 |
| fVar30 | (register, 0x5040, 4) | 0x7aa6bc | FLOAT_MULT@0x7aa6bc |
| fVar30 | (register, 0x5100, 4) | 0x7ab2dc | CALL@0x7ab314, CALL@0x7ab360, CALL@0x7ab3a4, FLOAT_MULT@0x7ab3c4, FLOAT_MULT@0x7ab3cc, ... |
| fYawControl | (unique, 0x10001cfb, 4) | 0x7a98b8 | CALL@0x7a9b94, FLOAT_MULT@0x7aa52c |
| fYawControl | (register, 0x5120, 4) | 0x7aaf34 | FLOAT_MULT@0x7ab0d4, FLOAT_MULT@0x7ab12c, FLOAT_MULT@0x7ab130, FLOAT_MULT@0x7ab134 |
| fRollControl | (unique, 0x10001d2c, 4) | 0x7aae2c | MULTIEQUAL@0x7aaf30, COPY@0x7aae4c, MULTIEQUAL@0x7aaf34 |
| fRollControl | (unique, 0x100029e9, 4) | 0x7aaec4 | MULTIEQUAL@0x7aaf30, MULTIEQUAL@0x7aaf34, MULTIEQUAL@0x7aaf34, MULTIEQUAL@0x7aaf34 |
| fRollControl | (register, 0x5180, 4) | 0x7aaf7c | FLOAT_MULT@0x7ab000, FLOAT_MULT@0x7ab004, FLOAT_MULT@0x7ab008 |
| fRollControl | (register, 0x5180, 4) | 0x7aaf34 | FLOAT_MULT@0x7aaf74, MULTIEQUAL@0x7aaf7c |
| fRollControl | (register, 0x5180, 4) | 0x7aaf30 | MULTIEQUAL@0x7aaf34 |
| fPitchControl | (unique, 0x10000c19, 4) | 0x7aae84 | MULTIEQUAL@0x7aaf30, MULTIEQUAL@0x7aaf34, MULTIEQUAL@0x7aaf34, MULTIEQUAL@0x7aaf34 |
| fPitchControl | (unique, 0x10000c1d, 4) | 0x7aae08 | MULTIEQUAL@0x7aaf30, MULTIEQUAL@0x7aaf34, MULTIEQUAL@0x7aaf34 |
| fPitchControl | (unique, 0x10000c21, 4) | 0x7aaf34 | FLOAT_MULT@0x7aaf78, MULTIEQUAL@0x7aaf7c |
| fPitchControl | (unique, 0x10000c25, 4) | 0x7aaf30 | MULTIEQUAL@0x7aaf34 |
| fPitchControl | (register, 0x50a0, 4) | 0x7aaf7c | FLOAT_MULT@0x7aaf9c, FLOAT_MULT@0x7aafa0, FLOAT_MULT@0x7aafa4 |
| fPitchControl | (register, 0x5100, 4) | 0x7a9b8c | CALL@0x7a9b94, FLOAT_MULT@0x7aa634 |
| fThrottleControl | (register, 0x51c0, 4) | 0x7aa0a4 | FLOAT_MULT@0x7aa0c4 |
| fThrottleControl | (register, 0x51c0, 4) | 0x7aa2a0 | FLOAT_LESS@0x7aa32c, FLOAT_MULT@0x7aa344, FLOAT_LESS@0x7aa304, FLOAT_MULT@0x7aa358, FLO... |
| fThrottleControl | (register, 0x51c0, 4) | 0x7a9e30 | FLOAT_LESS@0x7a9e40, FLOAT_SUB@0x7a9e5c, FLOAT_ADD@0x7a9e4c |
| fVar18 | (unique, 0x10000913, 4) | 0x7aac14 | FLOAT_MULT@0x7aac18 |
| fVar18 | (register, 0x5000, 4) | 0x7a9f94 | FLOAT_MULT@0x7a9fcc |
| fVar18 | (register, 0x5020, 4) | 0x7aa75c | FLOAT_MULT@0x7aa76c |
| fVar18 | (register, 0x5020, 4) | 0x7aa758 | MULTIEQUAL@0x7aa75c |
| fVar18 | (register, 0x5020, 4) | 0x7aa738 | MULTIEQUAL@0x7aa75c |
| fVar18 | (register, 0x5020, 4) | 0x7aad78 | COPY@0x7aad7c |
| fVar18 | (register, 0x5040, 4) | 0x7aa18c | FLOAT_LESS@0x7aa194 |
| fVar18 | (register, 0x5040, 4) | 0x7aa188 | FLOAT_ADD@0x7aa188 |
| fVar18 | (register, 0x5040, 4) | 0x7aab14 | FLOAT_ADD@0x7aab14 |
| fVar18 | (register, 0x5040, 4) | 0x7aab18 | FLOAT_ADD@0x7aab1c |
| fVar18 | (register, 0x5060, 4) | 0x7aac00 | COPY@0x7aac10 |
| fVar18 | (register, 0x5100, 4) | 0x7aa4ec | FLOAT_MULT@0x7aa510 |
| fVar17 | (register, 0x5080, 4) | 0x7aa948 | FLOAT_SUB@0x7aa954 |
| fVar17 | (register, 0x5100, 4) | 0x7a9790 | FLOAT_ADD@0x7a97d0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7a9c40 | FLOAT_MULT@0x7a9c54, FLOAT_MULT@0x7aab38 |
| bVar7 | (register, 0x100, 1) | 0x7aac0c | INT_EQUAL@0x7aac10 |
| bVar7 | (register, 0x100, 1) | 0x7aac94 | INT_EQUAL@0x7aac9c |
| local_90 | (unique, 0x10001d31, 4) | 0x7aae2c | MULTIEQUAL@0x7aaf30, INDIRECT@0x7aae3c, MULTIEQUAL@0x7aaf34 |
| local_90 | (unique, 0x100029ee, 4) | 0x7aaec4 | INDIRECT@0x7aaed4, MULTIEQUAL@0x7aaf30, MULTIEQUAL@0x7aaf34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7a9748 | MULTIEQUAL@0x7a974c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7a974c | INDIRECT@0x7a97a0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7a9c40 | INDIRECT@0x7a9c7c, MULTIEQUAL@0x7aa0a4, MULTIEQUAL@0x7aa0a4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7a9d28 | INDIRECT@0x7a9d64 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7a9f94 | INDIRECT@0x7a9ff4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aa0a4 | INDIRECT@0x7aa100 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aab6c | INDIRECT@0x7aad20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aad78 | INDIRECT@0x7aad7c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aae08 | INDIRECT@0x7aae1c, MULTIEQUAL@0x7aae2c, MULTIEQUAL@0x7aae2c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aae84 | INDIRECT@0x7aae94, MULTIEQUAL@0x7aaec4, MULTIEQUAL@0x7aaec4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aaf30 | MULTIEQUAL@0x7aaf34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aaf34 | INDIRECT@0x7aaf58, MULTIEQUAL@0x7aaf7c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7aaf7c | INDIRECT@0x7aafdc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7ab1ec | INDIRECT@0x7ab1fc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7ab324 | INDIRECT@0x7ab360, INDIRECT@0x7ab34c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7ab370 | INDIRECT@0x7ab3a4, INDIRECT@0x7ab390 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7ab3b4 | INDIRECT@0x7ab3bc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7ab420 | INDIRECT@0x7ab470, MULTIEQUAL@0x7ab474 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7ab474 | INDIRECT@0x7ab4c0 |
| bVar6 | (register, 0x103, 1) | 0x7aac0c | INT_EQUAL@0x7aac10 |
| bVar6 | (register, 0x103, 1) | 0x7aac94 | INT_EQUAL@0x7aac9c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7aa980 | PTRSUB@0x7aa984 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a9df0 | PTRSUB@0x7a9df4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7aa11c | PTRSUB@0x7aa120 |
| sVar14 | (register, 0x4050, 2) | 0x7ab17c | COPY@0x7ab18c |
| ptVar15 | (register, 0x4048, 8) | 0x7aa35c | PTRSUB@0x7aa36c |
| ptVar15 | (register, 0x4048, 8) | 0x7aa350 | MULTIEQUAL@0x7aa35c |
| ptVar15 | (register, 0x40b0, 8) | 0x7a9e30 | PTRSUB@0x7a9e30, PTRSUB@0x7a9e30 |
| sVar12 | (register, 0x4040, 2) | 0x7aa434 | INT_EQUAL@0x7aa47c |
| sVar12 | (register, 0x4040, 2) | 0x7aa35c | MULTIEQUAL@0x7aa434, MULTIEQUAL@0x7aa434, MULTIEQUAL@0x7aa434 |
| sVar12 | (register, 0x4040, 2) | 0x7aa350 | MULTIEQUAL@0x7aa35c |
| iVar13 | (register, 0x4040, 4) | 0x7a9b84 | INT2FLOAT@0x7a9b84 |
| this_00 | (register, 0x40a8, 8) | 0x7a974c | INT_EQUAL@0x7a9894, CALL@0x7a989c, INT_EQUAL@0x7a98bc, CALL@0x7a98c4, CALL@0x7a98f0, CA... |

### SSA Def-Use Graph

Nodes: 741 | Edges: 2407

## Decompiler AST

Nodes: 9684 | Edges: 9683

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a96c4 | — |
| block_1 | BlockNode | B1 | 0x7ab56c | — |
| block_2 | BlockNode | B2 | 0x7a9704 | — |
| block_3 | BlockNode | B3 | 0x7ab56c | — |
| block_4 | BlockNode | B4 | 0x7a9718 | — |
| block_5 | BlockNode | B5 | 0x7a9728 | — |
| block_6 | BlockNode | B6 | 0x7a9730 | — |
| block_7 | BlockNode | B7 | 0x7a9748 | — |
| block_8 | BlockNode | B8 | 0x7a9738 | — |
| block_9 | BlockNode | B9 | 0x7a974c | — |
| block_10 | BlockNode | B10 | 0x7a9768 | — |
| block_11 | BlockNode | B11 | 0x7a9790 | — |
| block_12 | BlockNode | B12 | 0x7a97b8 | — |
| block_13 | BlockNode | B13 | 0x7a9880 | — |
| block_14 | BlockNode | B14 | 0x7a9894 | — |
| block_15 | BlockNode | B15 | 0x7a9898 | — |
| block_16 | BlockNode | B16 | 0x7a9b68 | — |
| block_17 | BlockNode | B17 | 0x7a98b8 | — |
| block_18 | BlockNode | B18 | 0x7a98bc | — |
| block_19 | BlockNode | B19 | 0x7a9b78 | — |
| block_20 | BlockNode | B20 | 0x7a98c0 | — |
| block_21 | BlockNode | B21 | 0x7a9b80 | — |
| block_22 | BlockNode | B22 | 0x7a990c | — |
| block_23 | BlockNode | B23 | 0x7a9b84 | — |
| block_24 | BlockNode | B24 | 0x7a9b8c | — |
| block_25 | BlockNode | B25 | 0x7a9ba8 | — |
| block_26 | BlockNode | B26 | 0x7a9bb8 | — |
| block_27 | BlockNode | B27 | 0x7a9bc8 | — |
| block_28 | BlockNode | B28 | 0x7a9bd8 | — |
| block_29 | BlockNode | B29 | 0x7a9be4 | — |
| block_30 | BlockNode | B30 | 0x7a9bf4 | — |
| block_31 | BlockNode | B31 | 0x7a9cf8 | — |
| block_32 | BlockNode | B32 | 0x7aa1d0 | — |
| block_33 | BlockNode | B33 | 0x7a9d08 | — |
| block_34 | BlockNode | B34 | 0x7a9d10 | — |
| block_35 | BlockNode | B35 | 0x7a9d18 | — |
| block_36 | BlockNode | B36 | 0x7aa1d8 | — |
| block_37 | BlockNode | B37 | 0x7aa1dc | — |
| block_38 | BlockNode | B38 | 0x7aa1e8 | — |
| block_39 | BlockNode | B39 | 0x7aa224 | — |
| block_40 | BlockNode | B40 | 0x7aa254 | — |
| block_41 | BlockNode | B41 | 0x7aa264 | — |
| block_42 | BlockNode | B42 | 0x7aa29c | — |
| block_43 | BlockNode | B43 | 0x7aa268 | — |
| block_44 | BlockNode | B44 | 0x7aa2a0 | — |
| block_45 | BlockNode | B45 | 0x7aa2b8 | — |
| block_46 | BlockNode | B46 | 0x7aa2c0 | — |
| block_47 | BlockNode | B47 | 0x7aa2d0 | — |
| block_48 | BlockNode | B48 | 0x7aa2dc | — |
| block_49 | BlockNode | B49 | 0x7aa2e8 | — |
| block_50 | BlockNode | B50 | 0x7aa328 | — |
| block_51 | BlockNode | B51 | 0x7aa330 | — |
| block_52 | BlockNode | B52 | 0x7aa340 | — |
| block_53 | BlockNode | B53 | 0x7aa2f4 | — |
| block_54 | BlockNode | B54 | 0x7aa2fc | — |
| block_55 | BlockNode | B55 | 0x7aa308 | — |
| block_56 | BlockNode | B56 | 0x7aa31c | — |
| block_57 | BlockNode | B57 | 0x7ab17c | — |
| block_58 | BlockNode | B58 | 0x7aa350 | — |
| block_59 | BlockNode | B59 | 0x7aa35c | — |
| block_60 | BlockNode | B60 | 0x7aa36c | — |
| block_61 | BlockNode | B61 | 0x7aa37c | — |
| block_62 | BlockNode | B62 | 0x7aa404 | — |
| block_63 | BlockNode | B63 | 0x7aa384 | — |
| block_64 | BlockNode | B64 | 0x7aa414 | — |
| block_65 | BlockNode | B65 | 0x7aa420 | — |
| block_66 | BlockNode | B66 | 0x7aa424 | — |
| block_67 | BlockNode | B67 | 0x7aa394 | — |
| block_68 | BlockNode | B68 | 0x7aa3a4 | — |
| block_69 | BlockNode | B69 | 0x7aa3dc | — |
| block_70 | BlockNode | B70 | 0x7aa434 | — |
| block_71 | BlockNode | B71 | 0x7aa454 | — |
| block_72 | BlockNode | B72 | 0x7aa440 | — |
| block_73 | BlockNode | B73 | 0x7aa448 | — |
| block_74 | BlockNode | B74 | 0x7aa45c | — |
| block_75 | BlockNode | B75 | 0x7aa460 | — |
| block_76 | BlockNode | B76 | 0x7aa48c | — |
| block_77 | BlockNode | B77 | 0x7aa4ec | — |
| block_78 | BlockNode | B78 | 0x7aa614 | — |
| block_79 | BlockNode | B79 | 0x7aa614 | — |
| block_80 | BlockNode | B80 | 0x7aa618 | — |
| block_81 | BlockNode | B81 | 0x7aa620 | — |
| block_82 | BlockNode | B82 | 0x7aa624 | — |
| block_83 | BlockNode | B83 | 0x7aa6b8 | — |
| block_84 | BlockNode | B84 | 0x7aa6bc | — |
| block_85 | BlockNode | B85 | 0x7aa740 | — |
| block_86 | BlockNode | B86 | 0x7aa72c | — |
| block_87 | BlockNode | B87 | 0x7aa758 | — |
| block_88 | BlockNode | B88 | 0x7aa738 | — |
| block_89 | BlockNode | B89 | 0x7aa75c | — |
| block_90 | BlockNode | B90 | 0x7aa8a4 | — |
| block_91 | BlockNode | B91 | 0x7aa8a8 | — |
| block_92 | BlockNode | B92 | 0x7aa8c0 | — |
| block_93 | BlockNode | B93 | 0x7aa8c8 | — |
| block_94 | BlockNode | B94 | 0x7aa8f4 | — |
| block_95 | BlockNode | B95 | 0x7aa928 | — |
| block_96 | BlockNode | B96 | 0x7aa934 | — |
| block_97 | BlockNode | B97 | 0x7aa940 | — |
| block_98 | BlockNode | B98 | 0x7aa908 | — |
| block_99 | BlockNode | B99 | 0x7aa920 | — |
| block_100 | BlockNode | B100 | 0x7aa948 | — |
| block_101 | BlockNode | B101 | 0x7aa974 | — |
| block_102 | BlockNode | B102 | 0x7aa980 | — |
| block_103 | BlockNode | B103 | 0x7aa980 | — |
| block_104 | BlockNode | B104 | 0x7aa9bc | — |
| block_105 | BlockNode | B105 | 0x7aa9cc | — |
| block_106 | BlockNode | B106 | 0x7aa990 | — |
| block_107 | BlockNode | B107 | 0x7aa9a0 | — |
| block_108 | BlockNode | B108 | 0x7aa9b0 | — |
| block_109 | BlockNode | B109 | 0x7aa9d4 | — |
| block_110 | BlockNode | B110 | 0x7aaa14 | — |
| block_111 | BlockNode | B111 | 0x7aaa24 | — |
| block_112 | BlockNode | B112 | 0x7aa9dc | — |
| block_113 | BlockNode | B113 | 0x7aa9e0 | — |
| block_114 | BlockNode | B114 | 0x7aaa40 | — |
| block_115 | BlockNode | B115 | 0x7aaa50 | — |
| block_116 | BlockNode | B116 | 0x7aa9e8 | — |
| block_117 | BlockNode | B117 | 0x7aa9f8 | — |
| block_118 | BlockNode | B118 | 0x7aaa08 | — |
| block_119 | BlockNode | B119 | 0x7aaa58 | — |
| block_120 | BlockNode | B120 | 0x7ab190 | — |
| block_121 | BlockNode | B121 | 0x7ab1a0 | — |
| block_122 | BlockNode | B122 | 0x7aaa5c | — |
| block_123 | BlockNode | B123 | 0x7aaa78 | — |
| block_124 | BlockNode | B124 | 0x7aaae0 | — |
| block_125 | BlockNode | B125 | 0x7ab1b4 | — |
| block_126 | BlockNode | B126 | 0x7aaaf0 | — |
| block_127 | BlockNode | B127 | 0x7aaa80 | — |
| block_128 | BlockNode | B128 | 0x7aaa94 | — |
| block_129 | BlockNode | B129 | 0x7aaaa4 | — |
| block_130 | BlockNode | B130 | 0x7ab1bc | — |
| block_131 | BlockNode | B131 | 0x7ab5b8 | — |
| block_132 | BlockNode | B132 | 0x7ab5c8 | — |
| block_133 | BlockNode | B133 | 0x7ab1c0 | — |
| block_134 | BlockNode | B134 | 0x7ab1c8 | — |
| block_135 | BlockNode | B135 | 0x7ab1d0 | — |
| block_136 | BlockNode | B136 | 0x7a97dc | — |
| block_137 | BlockNode | B137 | 0x7a9930 | — |
| block_138 | BlockNode | B138 | 0x7a9934 | — |
| block_139 | BlockNode | B139 | 0x7a9d24 | — |
| block_140 | BlockNode | B140 | 0x7a9a98 | — |
| block_141 | BlockNode | B141 | 0x7a9d28 | — |
| block_142 | BlockNode | B142 | 0x7a9dbc | — |
| block_143 | BlockNode | B143 | 0x7a9dd8 | — |
| block_144 | BlockNode | B144 | 0x7a9df0 | — |
| block_145 | BlockNode | B145 | 0x7a9df0 | — |
| block_146 | BlockNode | B146 | 0x7a9e00 | — |
| block_147 | BlockNode | B147 | 0x7a9e14 | — |
| block_148 | BlockNode | B148 | 0x7aa00c | — |
| block_149 | BlockNode | B149 | 0x7a97e8 | — |
| block_150 | BlockNode | B150 | 0x7a9ad0 | — |
| block_151 | BlockNode | B151 | 0x7a9c00 | — |
| block_152 | BlockNode | B152 | 0x7a9ae4 | — |
| block_153 | BlockNode | B153 | 0x7a9af0 | — |
| block_154 | BlockNode | B154 | 0x7a9c40 | — |
| block_155 | BlockNode | B155 | 0x7a9c68 | — |
| block_156 | BlockNode | B156 | 0x7a9c6c | — |
| block_157 | BlockNode | B157 | 0x7a9c74 | — |
| block_158 | BlockNode | B158 | 0x7aa000 | — |
| block_159 | BlockNode | B159 | 0x7a9c78 | — |
| block_160 | BlockNode | B160 | 0x7aa08c | — |
| block_161 | BlockNode | B161 | 0x7a9cc8 | — |
| block_162 | BlockNode | B162 | 0x7aa0a4 | — |
| block_163 | BlockNode | B163 | 0x7aa11c | — |
| block_164 | BlockNode | B164 | 0x7aa11c | — |
| block_165 | BlockNode | B165 | 0x7aa168 | — |
| block_166 | BlockNode | B166 | 0x7aa180 | — |
| block_167 | BlockNode | B167 | 0x7aa134 | — |
| block_168 | BlockNode | B168 | 0x7aa14c | — |
| block_169 | BlockNode | B169 | 0x7aa15c | — |
| block_170 | BlockNode | B170 | 0x7aa188 | — |
| block_171 | BlockNode | B171 | 0x7aaab0 | — |
| block_172 | BlockNode | B172 | 0x7aaaf8 | — |
| block_173 | BlockNode | B173 | 0x7aa18c | — |
| block_174 | BlockNode | B174 | 0x7aa198 | — |
| block_175 | BlockNode | B175 | 0x7aaac8 | — |
| block_176 | BlockNode | B176 | 0x7aab0c | — |
| block_177 | BlockNode | B177 | 0x7aaad8 | — |
| block_178 | BlockNode | B178 | 0x7aa1a0 | — |
| block_179 | BlockNode | B179 | 0x7aa1b4 | — |
| block_180 | BlockNode | B180 | 0x7aa1c4 | — |
| block_181 | BlockNode | B181 | 0x7aab14 | — |
| block_182 | BlockNode | B182 | 0x7ab594 | — |
| block_183 | BlockNode | B183 | 0x7ab5a4 | — |
| block_184 | BlockNode | B184 | 0x7aab18 | — |
| block_185 | BlockNode | B185 | 0x7aab28 | — |
| block_186 | BlockNode | B186 | 0x7a9824 | — |
| block_187 | BlockNode | B187 | 0x7a984c | — |
| block_188 | BlockNode | B188 | 0x7a9e2c | — |
| block_189 | BlockNode | B189 | 0x7a9850 | — |
| block_190 | BlockNode | B190 | 0x7a9e30 | — |
| block_191 | BlockNode | B191 | 0x7a9e3c | — |
| block_192 | BlockNode | B192 | 0x7a9e5c | — |
| block_193 | BlockNode | B193 | 0x7a9e44 | — |
| block_194 | BlockNode | B194 | 0x7a9e60 | — |
| block_195 | BlockNode | B195 | 0x7a9f10 | — |
| block_196 | BlockNode | B196 | 0x7a9f44 | — |
| block_197 | BlockNode | B197 | 0x7a9f48 | — |
| block_198 | BlockNode | B198 | 0x7a9f78 | — |
| block_199 | BlockNode | B199 | 0x7a9f88 | — |
| block_200 | BlockNode | B200 | 0x7a9f00 | — |
| block_201 | BlockNode | B201 | 0x7a9f94 | — |
| block_202 | BlockNode | B202 | 0x7aab6c | — |
| block_203 | BlockNode | B203 | 0x7aaccc | — |
| block_204 | BlockNode | B204 | 0x7aacf0 | — |
| block_205 | BlockNode | B205 | 0x7aacf4 | — |
| block_206 | BlockNode | B206 | 0x7aad48 | — |
| block_207 | BlockNode | B207 | 0x7aad4c | — |
| block_208 | BlockNode | B208 | 0x7aab80 | — |
| block_209 | BlockNode | B209 | 0x7aabf4 | — |
| block_210 | BlockNode | B210 | 0x7aabf8 | — |
| block_211 | BlockNode | B211 | 0x7aabfc | — |
| block_212 | BlockNode | B212 | 0x7aac00 | — |
| block_213 | BlockNode | B213 | 0x7aac08 | — |
| block_214 | BlockNode | B214 | 0x7aac08 | — |
| block_215 | BlockNode | B215 | 0x7aac0c | — |
| block_216 | BlockNode | B216 | 0x7aac10 | — |
| block_217 | BlockNode | B217 | 0x7aac14 | — |
| block_218 | BlockNode | B218 | 0x7aac80 | — |
| block_219 | BlockNode | B219 | 0x7aac84 | — |
| block_220 | BlockNode | B220 | 0x7aac88 | — |
| block_221 | BlockNode | B221 | 0x7aac8c | — |
| block_222 | BlockNode | B222 | 0x7aac90 | — |
| block_223 | BlockNode | B223 | 0x7aac90 | — |
| block_224 | BlockNode | B224 | 0x7aac94 | — |
| block_225 | BlockNode | B225 | 0x7aac9c | — |
| block_226 | BlockNode | B226 | 0x7aaca0 | — |
| block_227 | BlockNode | B227 | 0x7aad78 | — |
| block_228 | BlockNode | B228 | 0x7aadc8 | — |
| block_229 | BlockNode | B229 | 0x7aaddc | — |
| block_230 | BlockNode | B230 | 0x7aae7c | — |
| block_231 | BlockNode | B231 | 0x7aade0 | — |
| block_232 | BlockNode | B232 | 0x7aae84 | — |
| block_233 | BlockNode | B233 | 0x7aae8c | — |
| block_234 | BlockNode | B234 | 0x7aaebc | — |
| block_235 | BlockNode | B235 | 0x7aae90 | — |
| block_236 | BlockNode | B236 | 0x7aaec4 | — |
| block_237 | BlockNode | B237 | 0x7aaec8 | — |
| block_238 | BlockNode | B238 | 0x7aaecc | — |
| block_239 | BlockNode | B239 | 0x7aaf00 | — |
| block_240 | BlockNode | B240 | 0x7aaf04 | — |
| block_241 | BlockNode | B241 | 0x7aaf28 | — |
| block_242 | BlockNode | B242 | 0x7aad90 | — |
| block_243 | BlockNode | B243 | 0x7aada4 | — |
| block_244 | BlockNode | B244 | 0x7aae00 | — |
| block_245 | BlockNode | B245 | 0x7aada8 | — |
| block_246 | BlockNode | B246 | 0x7aae08 | — |
| block_247 | BlockNode | B247 | 0x7aae10 | — |
| block_248 | BlockNode | B248 | 0x7aae14 | — |
| block_249 | BlockNode | B249 | 0x7aae6c | — |
| block_250 | BlockNode | B250 | 0x7aae2c | — |
| block_251 | BlockNode | B251 | 0x7aae30 | — |
| block_252 | BlockNode | B252 | 0x7aaf30 | — |
| block_253 | BlockNode | B253 | 0x7aae34 | — |
| block_254 | BlockNode | B254 | 0x7aae4c | — |
| block_255 | BlockNode | B255 | 0x7aae50 | — |
| block_256 | BlockNode | B256 | 0x7aaf34 | — |
| block_257 | BlockNode | B257 | 0x7aaf50 | — |
| block_258 | BlockNode | B258 | 0x7aaf7c | — |
| block_259 | BlockNode | B259 | 0x7ab1ec | — |
| block_260 | BlockNode | B260 | 0x7ab278 | — |
| block_261 | BlockNode | B261 | 0x7ab280 | — |
| block_262 | BlockNode | B262 | 0x7ab2b4 | — |
| block_263 | BlockNode | B263 | 0x7ab288 | — |
| block_264 | BlockNode | B264 | 0x7ab2d8 | — |
| block_265 | BlockNode | B265 | 0x7ab290 | — |
| block_266 | BlockNode | B266 | 0x7ab258 | — |
| block_267 | BlockNode | B267 | 0x7ab2dc | — |
| block_268 | BlockNode | B268 | 0x7ab30c | — |
| block_269 | BlockNode | B269 | 0x7ab2ec | — |
| block_270 | BlockNode | B270 | 0x7ab324 | — |
| block_271 | BlockNode | B271 | 0x7ab358 | — |
| block_272 | BlockNode | B272 | 0x7ab338 | — |
| block_273 | BlockNode | B273 | 0x7ab370 | — |
| block_274 | BlockNode | B274 | 0x7ab39c | — |
| block_275 | BlockNode | B275 | 0x7ab37c | — |
| block_276 | BlockNode | B276 | 0x7ab3b4 | — |
| block_277 | BlockNode | B277 | 0x7ab3d8 | — |
| block_278 | BlockNode | B278 | 0x7ab420 | — |
| block_279 | BlockNode | B279 | 0x7ab42c | — |
| block_280 | BlockNode | B280 | 0x7ab474 | — |
| block_281 | BlockNode | B281 | 0x7ab47c | — |
| block_282 | BlockNode | B282 | 0x7ab4c4 | — |
| block_283 | BlockNode | B283 | 0x7ab4e4 | — |
| block_284 | BlockNode | B284 | 0x7ab514 | — |
| block_285 | BlockNode | B285 | 0x7ab538 | — |
| block_286 | BlockNode | B286 | 0x7ab56c | — |
| stmt_0 | StmtNode | load | 0x7a96f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a96f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a9700 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a9700 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ab56c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a9714 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (ram, 0xcdc580, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7a9714 | 5 |
| expr_11 | ExprNode | None (ram, 0x7ab56c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7a9718 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a9718 | 7 |
| expr_15 | ExprNode | (unique, 0x10000c3b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a9718 | 8 |
| expr_17 | ExprNode | (unique, 0x10001d6f, 8) (unique, 0x10000c3b, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a9718 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001d6f, 8), (const, 0x5a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a9724 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10002e17, 1), (const, 0x8, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x7a9724 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a9748, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a9724 | 12 |
| expr_25 | ExprNode | (unique, 0x10002e17, 1) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7a9728 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a9728 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a972c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7a972c | 16 |
| expr_33 | ExprNode | None (ram, 0x7a9748, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7a9730 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a9730 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a9730 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a9730 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a9730 | 21 |
| expr_43 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x6e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a9730 | 22 |
| expr_45 | ExprNode | (ram, 0x98dd18, 4) (ram, 0x98dd18, 4), (const, 0x6e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a9730 | 23 |
| expr_47 | ExprNode | (ram, 0x98dd1c, 4) (ram, 0x98dd1c, 4), (const, 0x6e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a9730 | 24 |
| expr_49 | ExprNode | (ram, 0x98dd20, 4) (ram, 0x98dd20, 4), (const, 0x6e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a9730 | 25 |
| expr_51 | ExprNode | (ram, 0x98dd24, 4) (ram, 0x98dd24, 4), (const, 0x6e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a9730 | 26 |
| expr_53 | ExprNode | (ram, 0x98dd28, 4) (ram, 0x98dd28, 4), (const, 0x6e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a9730 | 27 |
| expr_55 | ExprNode | (ram, 0x98dd2c, 4) (ram, 0x98dd2c, 4), (const, 0x6e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a9730 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a9730 | 29 |
| expr_59 | ExprNode | (ram, 0xdb2fb0, 1) (ram, 0xdb2fb0, 1), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a9730 | 30 |
| expr_61 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x6e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a9730 | 31 |
| expr_63 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a9730 | 32 |
| expr_65 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x6e, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7a9734 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a9748, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | load | 0x7a9738 | 34 |
| expr_69 | ExprNode | (unique, 0x10002e18, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a9738 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a9738 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (unique, 0x10002e18, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7a973c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a973c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a973c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a973c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a973c | 41 |
| expr_83 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a973c | 42 |
| expr_85 | ExprNode | (ram, 0x98dd18, 4) (ram, 0x98dd18, 4), (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a973c | 43 |
| expr_87 | ExprNode | (ram, 0x98dd1c, 4) (ram, 0x98dd1c, 4), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a973c | 44 |
| expr_89 | ExprNode | (ram, 0x98dd20, 4) (ram, 0x98dd20, 4), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a973c | 45 |
| expr_91 | ExprNode | (ram, 0x98dd24, 4) (ram, 0x98dd24, 4), (const, 0x77, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a973c | 46 |
| expr_93 | ExprNode | (ram, 0x98dd28, 4) (ram, 0x98dd28, 4), (const, 0x77, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a973c | 47 |
| expr_95 | ExprNode | (ram, 0x98dd2c, 4) (ram, 0x98dd2c, 4), (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a973c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a973c | 49 |
| expr_99 | ExprNode | (ram, 0xdb2fb0, 1) (ram, 0xdb2fb0, 1), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a973c | 50 |
| expr_101 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a973c | 51 |
| expr_103 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a973c | 52 |
| expr_105 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7a9744 | 53 |
| expr_107 | ExprNode | None (ram, 0x7a974c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a9748 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a9748 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7a9748 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x7a9748 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a9748 | 58 |
| expr_117 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a9748 | 59 |
| expr_119 | ExprNode | (ram, 0x98dd18, 4) (ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a9748 | 60 |
| expr_121 | ExprNode | (ram, 0x98dd1c, 4) (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a9748 | 61 |
| expr_123 | ExprNode | (ram, 0x98dd20, 4) (ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a9748 | 62 |
| expr_125 | ExprNode | (ram, 0x98dd24, 4) (ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a9748 | 63 |
| expr_127 | ExprNode | (ram, 0x98dd28, 4) (ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a9748 | 64 |
| expr_129 | ExprNode | (ram, 0x98dd2c, 4) (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a9748 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a9748 | 66 |
| expr_133 | ExprNode | (ram, 0xdb2fb0, 1) (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a9748 | 67 |
| expr_135 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a9748 | 68 |
| expr_137 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a9748 | 69 |
| expr_139 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a974c | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a974c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7a974c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x7a974c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x7a974c | 74 |
| expr_149 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a974c | 75 |
| expr_151 | ExprNode | (ram, 0x98dd18, 4) (ram, 0x98dd18, 4), (ram, 0x98dd18, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a974c | 76 |
| expr_153 | ExprNode | (ram, 0x98dd1c, 4) (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a974c | 77 |
| expr_155 | ExprNode | (ram, 0x98dd20, 4) (ram, 0x98dd20, 4), (ram, 0x98dd20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a974c | 78 |
| expr_157 | ExprNode | (ram, 0x98dd24, 4) (ram, 0x98dd24, 4), (ram, 0x98dd24, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a974c | 79 |
| expr_159 | ExprNode | (ram, 0x98dd28, 4) (ram, 0x98dd28, 4), (ram, 0x98dd28, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a974c | 80 |
| expr_161 | ExprNode | (ram, 0x98dd2c, 4) (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a974c | 81 |
| expr_163 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a974c | 82 |
| expr_165 | ExprNode | (ram, 0xdb2fb0, 1) (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a974c | 83 |
| expr_167 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a974c | 84 |
| expr_169 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a974c | 85 |
| expr_171 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (ram, 0xe21734, 4) | — | — |
| stmt_172 | StmtNode | load | 0x7a9750 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a9750 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a9754 | 88 |
| expr_177 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a9758 | 89 |
| expr_179 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a975c | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a9760 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x7a9764 | 92 |
| expr_185 | ExprNode | None (ram, 0x7a9790, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x7a976c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a976c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4b0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x7a9778 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a9778 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a9784 | 97 |
| expr_195 | ExprNode | (unique, 0x190f00, 4) (ram, 0xe2172c, 4), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a9784 | 98 |
| expr_197 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a9788 | 99 |
| expr_199 | ExprNode | (unique, 0x190f00, 4) (ram, 0xe21730, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a9788 | 100 |
| expr_201 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a978c | 101 |
| expr_203 | ExprNode | (unique, 0x190f00, 4) (ram, 0xe21734, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a978c | 102 |
| expr_205 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x7a9790 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a9790 | 104 |
| expr_209 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a9790 | 105 |
| expr_211 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a96f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a96f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 2 | 0x7a9700 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a9700 | if ((unique, 0x31600, 1)) goto (ram, 0x7ab56c, 1) |  | (ram, 0x7ab56c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a9714 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xcdc580, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xcdc580, 4), (const, 0x0, 4) | inferred |
| 5 | 0x7a9714 | if ((unique, 0x2b00, 1)) goto (ram, 0x7ab56c, 1) |  | (ram, 0x7ab56c, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x7a9718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7a9718 | (unique, 0x10000c3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c3b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a9718 | (unique, 0x10001d6f, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x0, 8)) | (unique, 0x10001d6f, 8) | (unique, 0x10000c3b, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a9718 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001d6f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001d6f, 8), (const, 0x5a, 8) | inferred |
| 10 | 0x7a9724 | (unique, 0x1d00, 1) = int_less((unique, 0x10002e17, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10002e17, 1), (const, 0x8, 1) | inferred |
| 11 | 0x7a9724 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a9748, 1) |  | (ram, 0x7a9748, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x7a9724 | (unique, 0x10002e17, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002e17, 1) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x7a9728 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7a9728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 15 | 0x7a972c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7a972c | if ((unique, 0x31600, 1)) goto (ram, 0x7a9748, 1) |  | (ram, 0x7a9748, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7a9730 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7a9730 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6e, 4) | inferred |
| 19 | 0x7a9730 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6e, 4) | inferred |
| 20 | 0x7a9730 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | inferred |
| 21 | 0x7a9730 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x6e, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x6e, 4) | inferred |
| 22 | 0x7a9730 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x6e, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x6e, 4) | inferred |
| 23 | 0x7a9730 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x6e, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x6e, 4) | inferred |
| 24 | 0x7a9730 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x6e, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x6e, 4) | inferred |
| 25 | 0x7a9730 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x6e, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x6e, 4) | inferred |
| 26 | 0x7a9730 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x6e, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x6e, 4) | inferred |
| 27 | 0x7a9730 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x6e, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x6e, 4) | inferred |
| 28 | 0x7a9730 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 29 | 0x7a9730 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x6e, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x6e, 4) | inferred |
| 30 | 0x7a9730 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x6e, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x6e, 4) | inferred |
| 31 | 0x7a9730 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x6e, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x6e, 4) | inferred |
| 32 | 0x7a9730 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x6e, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x6e, 4) | inferred |
| 33 | 0x7a9734 | if ((register, 0x4000, 1)) goto (ram, 0x7a9748, 1) |  | (ram, 0x7a9748, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x7a9738 | (unique, 0x10002e18, 8) = *((const, 0x1b1, 4)) | (unique, 0x10002e18, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7a9738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 36 | 0x7a9738 | (register, 0x4000, 8) = cast((unique, 0x10002e18, 8)) | (register, 0x4000, 8) | (unique, 0x10002e18, 8) | inferred |
| 37 | 0x7a973c | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x7a973c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x77, 4) | inferred |
| 39 | 0x7a973c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x77, 4) | inferred |
| 40 | 0x7a973c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x77, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x77, 4) | inferred |
| 41 | 0x7a973c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x77, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x77, 4) | inferred |
| 42 | 0x7a973c | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x77, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x77, 4) | inferred |
| 43 | 0x7a973c | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x77, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x77, 4) | inferred |
| 44 | 0x7a973c | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x77, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x77, 4) | inferred |
| 45 | 0x7a973c | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x77, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x77, 4) | inferred |
| 46 | 0x7a973c | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x77, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x77, 4) | inferred |
| 47 | 0x7a973c | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x77, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x77, 4) | inferred |
| 48 | 0x7a973c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x77, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x77, 4) | inferred |
| 49 | 0x7a973c | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x77, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x77, 4) | inferred |
| 50 | 0x7a973c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x77, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x77, 4) | inferred |
| 51 | 0x7a973c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x77, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x77, 4) | inferred |
| 52 | 0x7a973c | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x77, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x77, 4) | inferred |
| 53 | 0x7a9744 | branch((ram, 0x7a974c, 1)) |  | (ram, 0x7a974c, 1) | inferred |
| 54 | 0x7a9748 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x7a9748 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 56 | 0x7a9748 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 57 | 0x7a9748 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 58 | 0x7a9748 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 59 | 0x7a9748 | (ram, 0x98dd18, 4) = phi((ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4) | inferred |
| 60 | 0x7a9748 | (ram, 0x98dd1c, 4) = phi((ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4) | inferred |
| 61 | 0x7a9748 | (ram, 0x98dd20, 4) = phi((ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4) | inferred |
| 62 | 0x7a9748 | (ram, 0x98dd24, 4) = phi((ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4) | inferred |
| 63 | 0x7a9748 | (ram, 0x98dd28, 4) = phi((ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4) | inferred |
| 64 | 0x7a9748 | (ram, 0x98dd2c, 4) = phi((ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4) | inferred |
| 65 | 0x7a9748 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 66 | 0x7a9748 | (ram, 0xdb2fb0, 1) = phi((ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1) | inferred |
| 67 | 0x7a9748 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 68 | 0x7a9748 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 69 | 0x7a9748 | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 70 | 0x7a974c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 71 | 0x7a974c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 72 | 0x7a974c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 73 | 0x7a974c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 74 | 0x7a974c | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 75 | 0x7a974c | (ram, 0x98dd18, 4) = phi((ram, 0x98dd18, 4), (ram, 0x98dd18, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (ram, 0x98dd18, 4) | inferred |
| 76 | 0x7a974c | (ram, 0x98dd1c, 4) = phi((ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4) | inferred |
| 77 | 0x7a974c | (ram, 0x98dd20, 4) = phi((ram, 0x98dd20, 4), (ram, 0x98dd20, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (ram, 0x98dd20, 4) | inferred |
| 78 | 0x7a974c | (ram, 0x98dd24, 4) = phi((ram, 0x98dd24, 4), (ram, 0x98dd24, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (ram, 0x98dd24, 4) | inferred |
| 79 | 0x7a974c | (ram, 0x98dd28, 4) = phi((ram, 0x98dd28, 4), (ram, 0x98dd28, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (ram, 0x98dd28, 4) | inferred |
| 80 | 0x7a974c | (ram, 0x98dd2c, 4) = phi((ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4) | inferred |
| 81 | 0x7a974c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 82 | 0x7a974c | (ram, 0xdb2fb0, 1) = phi((ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1) | inferred |
| 83 | 0x7a974c | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 84 | 0x7a974c | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 85 | 0x7a974c | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 86 | 0x7a9750 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x7a9750 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 88 | 0x7a9754 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x7a9758 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x7a975c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x7a9760 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 92 | 0x7a9764 | if ((register, 0x108, 1)) goto (ram, 0x7a9790, 1) |  | (ram, 0x7a9790, 1), (register, 0x108, 1) | inferred |
| 93 | 0x7a976c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x7a976c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 95 | 0x7a9778 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7a9778 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 97 | 0x7a9784 | (unique, 0x190f00, 4) = float_mult((ram, 0xe2172c, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xe2172c, 4), (register, 0x5000, 4) | inferred |
| 98 | 0x7a9784 | (register, 0x5120, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 99 | 0x7a9788 | (unique, 0x190f00, 4) = float_mult((ram, 0xe21730, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xe21730, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x7a9788 | (register, 0x5140, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5140, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 101 | 0x7a978c | (unique, 0x190f00, 4) = float_mult((ram, 0xe21734, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0xe21734, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x7a978c | (register, 0x5100, 4) = float_sub((const, 0x0, 4), (unique, 0x190f00, 4)) | (register, 0x5100, 4) | (const, 0x0, 4), (unique, 0x190f00, 4) | inferred |
| 103 | 0x7a9790 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x7a9790 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 105 | 0x7a9790 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 106 | 0x7a9790 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 107 | 0x7a9790 | (unique, 0x10000c73, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c73, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7a9790 | (unique, 0x10001d7f, 8) = ptrsub((unique, 0x10000c73, 8), (const, 0x0, 8)) | (unique, 0x10001d7f, 8) | (unique, 0x10000c73, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7a9790 | (unique, 0x100024f9, 8) = ptrsub((unique, 0x10001d7f, 8), (const, 0x0, 8)) | (unique, 0x100024f9, 8) | (unique, 0x10001d7f, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7a9790 | (unique, 0xc200, 8) = ptrsub((unique, 0x100024f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100024f9, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7a9794 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10001d8f, 8) | exact |
| 112 | 0x7a9794 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x7a9794 | (unique, 0x10000c83, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c83, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7a9794 | (unique, 0x10000c93, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000c93, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7a9794 | (unique, 0x10000c9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c9b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7a9794 | (unique, 0x10001d8f, 8) = ptrsub((unique, 0x10000c93, 8), (const, 0x0, 8)) | (unique, 0x10001d8f, 8) | (unique, 0x10000c93, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7a9794 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000c83, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c83, 8), (const, 0x68, 8) | inferred |
| 118 | 0x7a9794 | (unique, 0x10001d9f, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x68, 8)) | (unique, 0x10001d9f, 8) | (unique, 0x10000c9b, 8), (const, 0x68, 8) | inferred |
| 119 | 0x7a9794 | (unique, 0x10002509, 8) = ptrsub((unique, 0x10001d9f, 8), (const, 0x0, 8)) | (unique, 0x10002509, 8) | (unique, 0x10001d9f, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7a9794 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10002509, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002509, 8), (const, 0x4, 8) | inferred |
| 121 | 0x7a9798 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x7a9798 | (unique, 0x10000cab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7a9798 | (unique, 0x10001daf, 8) = ptrsub((unique, 0x10000cab, 8), (const, 0x68, 8)) | (unique, 0x10001daf, 8) | (unique, 0x10000cab, 8), (const, 0x68, 8) | inferred |
| 124 | 0x7a9798 | (unique, 0x10002519, 8) = ptrsub((unique, 0x10001daf, 8), (const, 0x0, 8)) | (unique, 0x10002519, 8) | (unique, 0x10001daf, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7a9798 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002519, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002519, 8), (const, 0x8, 8) | inferred |
| 126 | 0x7a979c | (unique, 0x10000cbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7a979c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000cbb, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cbb, 8), (const, 0xc8, 8) | inferred |
| 128 | 0x7a97a0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x7a97a0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 130 | 0x7a97a0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 131 | 0x7a97a0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 132 | 0x7a97a0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe1, 4) | inferred |
| 133 | 0x7a97a0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe1, 4) | inferred |
| 134 | 0x7a97a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | inferred |
| 135 | 0x7a97a0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xe1, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xe1, 4) | inferred |
| 136 | 0x7a97a0 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0xe1, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0xe1, 4) | inferred |
| 137 | 0x7a97a0 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0xe1, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0xe1, 4) | inferred |
| 138 | 0x7a97a0 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0xe1, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0xe1, 4) | inferred |
| 139 | 0x7a97a0 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0xe1, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0xe1, 4) | inferred |
| 140 | 0x7a97a0 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0xe1, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0xe1, 4) | inferred |
| 141 | 0x7a97a0 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0xe1, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0xe1, 4) | inferred |
| 142 | 0x7a97a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 143 | 0x7a97a0 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0xe1, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0xe1, 4) | inferred |
| 144 | 0x7a97a0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xe1, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xe1, 4) | inferred |
| 145 | 0x7a97a0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xe1, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xe1, 4) | inferred |
| 146 | 0x7a97a0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0xe1, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0xe1, 4) | inferred |
| 147 | 0x7a97b4 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (register, 0x4008, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (register, 0x4008, 4) | inferred |
| 148 | 0x7a97b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7ab1ec, 1) |  | (ram, 0x7ab1ec, 1), (unique, 0x1d00, 1) | inferred |
| 149 | 0x7a97bc | (unique, 0x4ee00, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 150 | 0x7a97bc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 151 | 0x7a97bc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 152 | 0x7a97c4 | (register, 0x5180, 4) = float_add((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 153 | 0x7a97c8 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 154 | 0x7a97cc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x3a, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x3a, 4) | inferred |
| 155 | 0x7a97d0 | (register, 0x51a0, 4) = float_add((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x51a0, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 156 | 0x7a97d8 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 157 | 0x7a97d8 | if ((unique, 0x31300, 1)) goto (ram, 0x7a9880, 1) |  | (ram, 0x7a9880, 1), (unique, 0x31300, 1) | inferred |
| 158 | 0x7a97e0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x144, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x144, 4) | inferred |
| 159 | 0x7a97e4 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 160 | 0x7a97e4 | if ((unique, 0x31500, 1)) goto (ram, 0x7a9930, 1) |  | (ram, 0x7a9930, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x7a97e8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x7a97e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 163 | 0x7a97f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x7a97f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | inferred |
| 165 | 0x7a97f4 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 166 | 0x7a97f4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x127, 4) | inferred |
| 167 | 0x7a97f4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x127, 4) | inferred |
| 168 | 0x7a97f4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x127, 4) | inferred |
| 169 | 0x7a97f4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x127, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x127, 4) | inferred |
| 170 | 0x7a97f4 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x127, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x127, 4) | inferred |
| 171 | 0x7a97f4 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x127, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x127, 4) | inferred |
| 172 | 0x7a97f4 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x127, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x127, 4) | inferred |
| 173 | 0x7a97f4 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x127, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x127, 4) | inferred |
| 174 | 0x7a97f4 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x127, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x127, 4) | inferred |
| 175 | 0x7a97f4 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x127, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x127, 4) | inferred |
| 176 | 0x7a97f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x127, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x127, 4) | inferred |
| 177 | 0x7a97f4 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x127, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x127, 4) | inferred |
| 178 | 0x7a97f4 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x127, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x127, 4) | inferred |
| 179 | 0x7a97f4 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x127, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x127, 4) | inferred |
| 180 | 0x7a97f4 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x127, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x127, 4) | inferred |
| 181 | 0x7a97f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001dc7, 8) | exact |
| 182 | 0x7a97f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 183 | 0x7a97f8 | (unique, 0x10000cdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cdb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7a97f8 | (unique, 0x10000ceb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000ceb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7a97f8 | (unique, 0x10000cf3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cf3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7a97f8 | (unique, 0x10001dc7, 8) = ptrsub((unique, 0x10000ceb, 8), (const, 0x0, 8)) | (unique, 0x10001dc7, 8) | (unique, 0x10000ceb, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7a97f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000cdb, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000cdb, 8), (const, 0x68, 8) | inferred |
| 188 | 0x7a97f8 | (unique, 0x10001dd7, 8) = ptrsub((unique, 0x10000cf3, 8), (const, 0x68, 8)) | (unique, 0x10001dd7, 8) | (unique, 0x10000cf3, 8), (const, 0x68, 8) | inferred |
| 189 | 0x7a97f8 | (unique, 0x10002529, 8) = ptrsub((unique, 0x10001dd7, 8), (const, 0x0, 8)) | (unique, 0x10002529, 8) | (unique, 0x10001dd7, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7a97f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10002529, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10002529, 8), (const, 0x4, 8) | inferred |
| 191 | 0x7a97fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x7a97fc | (unique, 0x10000d03, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d03, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7a97fc | (unique, 0x10001de7, 8) = ptrsub((unique, 0x10000d03, 8), (const, 0x68, 8)) | (unique, 0x10001de7, 8) | (unique, 0x10000d03, 8), (const, 0x68, 8) | inferred |
| 194 | 0x7a97fc | (unique, 0x10002539, 8) = ptrsub((unique, 0x10001de7, 8), (const, 0x0, 8)) | (unique, 0x10002539, 8) | (unique, 0x10001de7, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7a97fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10002539, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002539, 8), (const, 0x8, 8) | inferred |
| 196 | 0x7a9800 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x7a9800 | (unique, 0x10000d13, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d13, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7a9800 | (unique, 0x10001df7, 8) = ptrsub((unique, 0x10000d13, 8), (const, 0x0, 8)) | (unique, 0x10001df7, 8) | (unique, 0x10000d13, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7a9800 | (unique, 0x10002549, 8) = ptrsub((unique, 0x10001df7, 8), (const, 0x0, 8)) | (unique, 0x10002549, 8) | (unique, 0x10001df7, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7a9800 | (unique, 0xc200, 8) = ptrsub((unique, 0x10002549, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10002549, 8), (const, 0x18, 8) | inferred |
| 201 | 0x7a9804 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 202 | 0x7a9808 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 203 | 0x7a980c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x7a9810 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x7a9814 | *((unique, 0x10001e07, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10001e07, 8), (register, 0x5020, 4) | exact |
| 206 | 0x7a9814 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 207 | 0x7a9814 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x156, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x156, 4) | inferred |
| 208 | 0x7a9814 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x158, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x158, 4) | inferred |
| 209 | 0x7a9814 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x156, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x156, 4) | inferred |
| 210 | 0x7a9814 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x158, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x158, 4) | inferred |
| 211 | 0x7a9814 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x156, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x156, 4) | inferred |
| 212 | 0x7a9814 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x158, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x158, 4) | inferred |
| 213 | 0x7a9814 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x156, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x156, 4) | inferred |
| 214 | 0x7a9814 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x158, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x158, 4) | inferred |
| 215 | 0x7a9814 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x156, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x156, 4) | inferred |
| 216 | 0x7a9814 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x158, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x158, 4) | inferred |
| 217 | 0x7a9814 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x156, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x156, 4) | inferred |
| 218 | 0x7a9814 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x158, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x158, 4) | inferred |
| 219 | 0x7a9814 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x156, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x156, 4) | inferred |
| 220 | 0x7a9814 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x158, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x158, 4) | inferred |
| 221 | 0x7a9814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 222 | 0x7a9814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 223 | 0x7a9814 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x156, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x156, 4) | inferred |
| 224 | 0x7a9814 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x158, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x158, 4) | inferred |
| 225 | 0x7a9814 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x156, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x156, 4) | inferred |
| 226 | 0x7a9814 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x158, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x158, 4) | inferred |
| 227 | 0x7a9814 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x156, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x156, 4) | inferred |
| 228 | 0x7a9814 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x158, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x158, 4) | inferred |
| 229 | 0x7a9814 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x156, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x156, 4) | inferred |
| 230 | 0x7a9814 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x158, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x158, 4) | inferred |
| 231 | 0x7a9814 | (unique, 0x10000d23, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d23, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7a9814 | (unique, 0x10000d33, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000d33, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7a9814 | (unique, 0x10000d3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d3b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7a9814 | (unique, 0x10001e07, 8) = ptrsub((unique, 0x10000d33, 8), (const, 0x0, 8)) | (unique, 0x10001e07, 8) | (unique, 0x10000d33, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7a9814 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000d23, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d23, 8), (const, 0x68, 8) | inferred |
| 236 | 0x7a9814 | (unique, 0x10001e17, 8) = ptrsub((unique, 0x10000d3b, 8), (const, 0x68, 8)) | (unique, 0x10001e17, 8) | (unique, 0x10000d3b, 8), (const, 0x68, 8) | inferred |
| 237 | 0x7a9814 | (unique, 0x10002559, 8) = ptrsub((unique, 0x10001e17, 8), (const, 0x0, 8)) | (unique, 0x10002559, 8) | (unique, 0x10001e17, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7a9814 | (unique, 0x282500, 8) = ptrsub((unique, 0x10002559, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10002559, 8), (const, 0x4, 8) | inferred |
| 239 | 0x7a9818 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 240 | 0x7a9818 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x15a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x15a, 4) | inferred |
| 241 | 0x7a9818 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x15a, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x15a, 4) | inferred |
| 242 | 0x7a9818 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x15a, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x15a, 4) | inferred |
| 243 | 0x7a9818 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x15a, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x15a, 4) | inferred |
| 244 | 0x7a9818 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x15a, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x15a, 4) | inferred |
| 245 | 0x7a9818 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x15a, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x15a, 4) | inferred |
| 246 | 0x7a9818 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x15a, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x15a, 4) | inferred |
| 247 | 0x7a9818 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 248 | 0x7a9818 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x15a, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x15a, 4) | inferred |
| 249 | 0x7a9818 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x15a, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x15a, 4) | inferred |
| 250 | 0x7a9818 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x15a, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x15a, 4) | inferred |
| 251 | 0x7a9818 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x15a, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x15a, 4) | inferred |
| 252 | 0x7a9818 | (unique, 0x10000d4b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d4b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7a9818 | (unique, 0x10001e27, 8) = ptrsub((unique, 0x10000d4b, 8), (const, 0x68, 8)) | (unique, 0x10001e27, 8) | (unique, 0x10000d4b, 8), (const, 0x68, 8) | inferred |
| 254 | 0x7a9818 | (unique, 0x10002569, 8) = ptrsub((unique, 0x10001e27, 8), (const, 0x0, 8)) | (unique, 0x10002569, 8) | (unique, 0x10001e27, 8), (const, 0x0, 8) | inferred |
| 255 | 0x7a9818 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002569, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10002569, 8), (const, 0x8, 8) | inferred |
| 256 | 0x7a9820 | if ((register, 0x108, 1)) goto (ram, 0x7a9ad0, 1) |  | (ram, 0x7a9ad0, 1), (register, 0x108, 1) | inferred |
| 257 | 0x7a9824 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 258 | 0x7a9824 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 259 | 0x7a9824 | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 260 | 0x7a9824 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 261 | 0x7a9834 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x7a9834 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 263 | 0x7a9838 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x7a983c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 265 | 0x7a983c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 266 | 0x7a9840 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0xc61c3ff6, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0xc61c3ff6, 4) | inferred |
| 267 | 0x7a9844 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x51a0, 4) | inferred |
| 268 | 0x7a9844 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 269 | 0x7a9848 | if ((register, 0x101, 1)) goto (ram, 0x7a9e30, 1) |  | (ram, 0x7a9e30, 1), (register, 0x101, 1) | inferred |
| 270 | 0x7a984c | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7a984c | if ((unique, 0x31600, 1)) goto (ram, 0x7a9e2c, 1) |  | (ram, 0x7a9e2c, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x7a9854 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x40a8, 8) | inferred |
| 273 | 0x7a9854 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x199, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x199, 4) | inferred |
| 274 | 0x7a9854 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x199, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x199, 4) | inferred |
| 275 | 0x7a9854 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x199, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x199, 4) | inferred |
| 276 | 0x7a9854 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x199, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x199, 4) | inferred |
| 277 | 0x7a9854 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x199, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x199, 4) | inferred |
| 278 | 0x7a9854 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x199, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x199, 4) | inferred |
| 279 | 0x7a9854 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x199, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x199, 4) | inferred |
| 280 | 0x7a9854 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x199, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x199, 4) | inferred |
| 281 | 0x7a9854 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x199, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x199, 4) | inferred |
| 282 | 0x7a9854 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x199, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x199, 4) | inferred |
| 283 | 0x7a9854 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x199, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x199, 4) | inferred |
| 284 | 0x7a9854 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x199, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x199, 4) | inferred |
| 285 | 0x7a9858 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 286 | 0x7a9860 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x40a8, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x40a8, 8) | inferred |
| 287 | 0x7a9860 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x19f, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x19f, 4) | inferred |
| 288 | 0x7a9860 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x19f, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x19f, 4) | inferred |
| 289 | 0x7a9860 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x19f, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x19f, 4) | inferred |
| 290 | 0x7a9860 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x19f, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x19f, 4) | inferred |
| 291 | 0x7a9860 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x19f, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x19f, 4) | inferred |
| 292 | 0x7a9860 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x19f, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x19f, 4) | inferred |
| 293 | 0x7a9860 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x19f, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x19f, 4) | inferred |
| 294 | 0x7a9860 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19f, 4) | inferred |
| 295 | 0x7a9860 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x19f, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x19f, 4) | inferred |
| 296 | 0x7a9860 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x19f, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x19f, 4) | inferred |
| 297 | 0x7a9860 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x19f, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x19f, 4) | inferred |
| 298 | 0x7a9860 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x19f, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x19f, 4) | inferred |
| 299 | 0x7a986c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x7a986c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4b0, 8) | inferred |
| 301 | 0x7a9870 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 302 | 0x7a9870 | (unique, 0x78100, 4) = (unique, 0x7cb00, 4) - (unique, 0x9f00, 4) | (unique, 0x78100, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 303 | 0x7a9874 | (register, 0x5020, 4) = int2float((unique, 0x78100, 4)) | (register, 0x5020, 4) | (unique, 0x78100, 4) | inferred |
| 304 | 0x7a9878 | (register, 0x51c0, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 305 | 0x7a987c | branch((ram, 0x7a9e30, 1)) |  | (ram, 0x7a9e30, 1) | inferred |
| 306 | 0x7a988c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0xc61c3ff6, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0xc61c3ff6, 4) | inferred |
| 307 | 0x7a9890 | if ((register, 0x101, 1)) goto (ram, 0x7a98b4, 1) |  | (ram, 0x7a98b4, 1), (register, 0x101, 1) | inferred |
| 308 | 0x7a9894 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7a9894 | if ((unique, 0x31600, 1)) goto (ram, 0x7a9b68, 1) |  | (ram, 0x7a9b68, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x7a989c | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x40a8, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x40a8, 8) | inferred |
| 311 | 0x7a989c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x17e9, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x17e9, 4) | inferred |
| 312 | 0x7a989c | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x17e9, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x17e9, 4) | inferred |
| 313 | 0x7a989c | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x17e9, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x17e9, 4) | inferred |
| 314 | 0x7a989c | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x17e9, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x17e9, 4) | inferred |
| 315 | 0x7a989c | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x17e9, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x17e9, 4) | inferred |
| 316 | 0x7a989c | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x17e9, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x17e9, 4) | inferred |
| 317 | 0x7a989c | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x17e9, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x17e9, 4) | inferred |
| 318 | 0x7a989c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17e9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17e9, 4) | inferred |
| 319 | 0x7a989c | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x17e9, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x17e9, 4) | inferred |
| 320 | 0x7a989c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x17e9, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x17e9, 4) | inferred |
| 321 | 0x7a989c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x17e9, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x17e9, 4) | inferred |
| 322 | 0x7a989c | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x17e9, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x17e9, 4) | inferred |
| 323 | 0x7a98a8 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 324 | 0x7a98ac | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 325 | 0x7a98b0 | (register, 0x5140, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 326 | 0x7a98b4 | (unique, 0x10001cff, 1) = float_equal((register, 0x5020, 4), (const, 0xc61c3ff6, 4)) | (unique, 0x10001cff, 1) | (register, 0x5020, 4), (const, 0xc61c3ff6, 4) | inferred |
| 327 | 0x7a98b8 | if ((unique, 0x10001cff, 1)) goto (ram, 0x7a9b8c, 1) |  | (ram, 0x7a9b8c, 1), (unique, 0x10001cff, 1) | inferred |
| 328 | 0x7a98b8 | (unique, 0x10001cfb, 4) = phi((register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x10001cfb, 4) | (register, 0x5140, 4), (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 329 | 0x7a98b8 | (unique, 0x10001d00, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (unique, 0x10001d00, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 330 | 0x7a98b8 | (unique, 0x10001d02, 4) = phi((ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4)) | (unique, 0x10001d02, 4) | (ram, 0x98dd18, 4), (ram, 0x98dd18, 4), (ram, 0x98dd18, 4) | inferred |
| 331 | 0x7a98b8 | (unique, 0x10001d06, 4) = phi((ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4)) | (unique, 0x10001d06, 4) | (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4), (ram, 0x98dd1c, 4) | inferred |
| 332 | 0x7a98b8 | (unique, 0x10001d0a, 4) = phi((ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4)) | (unique, 0x10001d0a, 4) | (ram, 0x98dd20, 4), (ram, 0x98dd20, 4), (ram, 0x98dd20, 4) | inferred |
| 333 | 0x7a98b8 | (unique, 0x10001d0e, 4) = phi((ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4)) | (unique, 0x10001d0e, 4) | (ram, 0x98dd24, 4), (ram, 0x98dd24, 4), (ram, 0x98dd24, 4) | inferred |
| 334 | 0x7a98b8 | (unique, 0x10001d12, 4) = phi((ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4)) | (unique, 0x10001d12, 4) | (ram, 0x98dd28, 4), (ram, 0x98dd28, 4), (ram, 0x98dd28, 4) | inferred |
| 335 | 0x7a98b8 | (unique, 0x10001d16, 4) = phi((ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4)) | (unique, 0x10001d16, 4) | (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4), (ram, 0x98dd2c, 4) | inferred |
| 336 | 0x7a98b8 | (unique, 0x10001d1a, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10001d1a, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 337 | 0x7a98b8 | (unique, 0x10001d1e, 1) = phi((ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1)) | (unique, 0x10001d1e, 1) | (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1), (ram, 0xdb2fb0, 1) | inferred |
| 338 | 0x7a98b8 | (unique, 0x10001d1f, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (unique, 0x10001d1f, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 339 | 0x7a98b8 | (unique, 0x10001d23, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (unique, 0x10001d23, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 340 | 0x7a98b8 | (unique, 0x10001d27, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (unique, 0x10001d27, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 341 | 0x7a98bc | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 342 | 0x7a98bc | if ((unique, 0x31600, 1)) goto (ram, 0x7a9b78, 1) |  | (ram, 0x7a9b78, 1), (unique, 0x31600, 1) | inferred |
| 343 | 0x7a98c4 | (register, 0x4000, 2) = (ram, 0x3275d0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 2) | (ram, 0x3275d0, 8), (register, 0x40a8, 8) | inferred |
| 344 | 0x7a98c4 | (ram, 0x98dc24, 2) = indirect((unique, 0x10001d00, 2), (const, 0x1810, 4)) | (ram, 0x98dc24, 2) | (unique, 0x10001d00, 2), (const, 0x1810, 4) | inferred |
| 345 | 0x7a98c4 | (ram, 0x98dd18, 4) = indirect((unique, 0x10001d02, 4), (const, 0x1810, 4)) | (ram, 0x98dd18, 4) | (unique, 0x10001d02, 4), (const, 0x1810, 4) | inferred |
| 346 | 0x7a98c4 | (ram, 0x98dd1c, 4) = indirect((unique, 0x10001d06, 4), (const, 0x1810, 4)) | (ram, 0x98dd1c, 4) | (unique, 0x10001d06, 4), (const, 0x1810, 4) | inferred |
| 347 | 0x7a98c4 | (ram, 0x98dd20, 4) = indirect((unique, 0x10001d0a, 4), (const, 0x1810, 4)) | (ram, 0x98dd20, 4) | (unique, 0x10001d0a, 4), (const, 0x1810, 4) | inferred |
| 348 | 0x7a98c4 | (ram, 0x98dd24, 4) = indirect((unique, 0x10001d0e, 4), (const, 0x1810, 4)) | (ram, 0x98dd24, 4) | (unique, 0x10001d0e, 4), (const, 0x1810, 4) | inferred |
| 349 | 0x7a98c4 | (ram, 0x98dd28, 4) = indirect((unique, 0x10001d12, 4), (const, 0x1810, 4)) | (ram, 0x98dd28, 4) | (unique, 0x10001d12, 4), (const, 0x1810, 4) | inferred |
| 350 | 0x7a98c4 | (ram, 0x98dd2c, 4) = indirect((unique, 0x10001d16, 4), (const, 0x1810, 4)) | (ram, 0x98dd2c, 4) | (unique, 0x10001d16, 4), (const, 0x1810, 4) | inferred |
| 351 | 0x7a98c4 | (ram, 0xcdc580, 4) = indirect((unique, 0x10001d1a, 4), (const, 0x1810, 4)) | (ram, 0xcdc580, 4) | (unique, 0x10001d1a, 4), (const, 0x1810, 4) | inferred |
| 352 | 0x7a98c4 | (ram, 0xdb2fb0, 1) = indirect((unique, 0x10001d1e, 1), (const, 0x1810, 4)) | (ram, 0xdb2fb0, 1) | (unique, 0x10001d1e, 1), (const, 0x1810, 4) | inferred |
| 353 | 0x7a98c4 | (ram, 0xe2172c, 4) = indirect((unique, 0x10001d1f, 4), (const, 0x1810, 4)) | (ram, 0xe2172c, 4) | (unique, 0x10001d1f, 4), (const, 0x1810, 4) | inferred |
| 354 | 0x7a98c4 | (ram, 0xe21730, 4) = indirect((unique, 0x10001d23, 4), (const, 0x1810, 4)) | (ram, 0xe21730, 4) | (unique, 0x10001d23, 4), (const, 0x1810, 4) | inferred |
| 355 | 0x7a98c4 | (ram, 0xe21734, 4) = indirect((unique, 0x10001d27, 4), (const, 0x1810, 4)) | (ram, 0xe21734, 4) | (unique, 0x10001d27, 4), (const, 0x1810, 4) | inferred |
| 356 | 0x7a98f0 | (register, 0x4000, 2) = (ram, 0x32be20, 8)((register, 0x40a8, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const,... | inferred |
| 357 | 0x7a98f0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x182a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x182a, 4) | inferred |
| 358 | 0x7a98f0 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x182a, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x182a, 4) | inferred |
| 359 | 0x7a98f0 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x182a, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x182a, 4) | inferred |
| 360 | 0x7a98f0 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x182a, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x182a, 4) | inferred |
| 361 | 0x7a98f0 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x182a, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x182a, 4) | inferred |
| 362 | 0x7a98f0 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x182a, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x182a, 4) | inferred |
| 363 | 0x7a98f0 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x182a, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x182a, 4) | inferred |
| 364 | 0x7a98f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x182a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x182a, 4) | inferred |
| 365 | 0x7a98f0 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x182a, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x182a, 4) | inferred |
| 366 | 0x7a98f0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x182a, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x182a, 4) | inferred |
| 367 | 0x7a98f0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x182a, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x182a, 4) | inferred |
| 368 | 0x7a98f0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x182a, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x182a, 4) | inferred |
| 369 | 0x7a98f4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 370 | 0x7a98f8 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 371 | 0x7a98fc | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 372 | 0x7a9908 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 373 | 0x7a9908 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a9b80, 1) |  | (ram, 0x7a9b80, 1), (unique, 0x2b00, 1) | inferred |
| 374 | 0x7a9924 | (register, 0x4000, 2) = (ram, 0x32be20, 8)((register, 0x40a8, 8), (const, 0x0, 1), (const, 0x0, 8), (const, 0x451c4000, 4), (const, 0x0, 1)) | (register, 0x4000, 2) | (ram, 0x32be20, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const,... | inferred |
| 375 | 0x7a9924 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1856, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1856, 4) | inferred |
| 376 | 0x7a9924 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x1856, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x1856, 4) | inferred |
| 377 | 0x7a9924 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x1856, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x1856, 4) | inferred |
| 378 | 0x7a9924 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x1856, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x1856, 4) | inferred |
| 379 | 0x7a9924 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x1856, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x1856, 4) | inferred |
| 380 | 0x7a9924 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x1856, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x1856, 4) | inferred |
| 381 | 0x7a9924 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x1856, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x1856, 4) | inferred |
| 382 | 0x7a9924 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1856, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1856, 4) | inferred |
| 383 | 0x7a9924 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x1856, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x1856, 4) | inferred |
| 384 | 0x7a9924 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x1856, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x1856, 4) | inferred |
| 385 | 0x7a9924 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x1856, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x1856, 4) | inferred |
| 386 | 0x7a9924 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x1856, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x1856, 4) | inferred |
| 387 | 0x7a9928 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 388 | 0x7a9928 | (unique, 0x100006c6, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x100006c6, 4) | (unique, 0x9f00, 4) | inferred |
| 389 | 0x7a992c | branch((ram, 0x7a9b84, 1)) |  | (ram, 0x7a9b84, 1) | inferred |
| 390 | 0x7a9930 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 391 | 0x7a9930 | if ((unique, 0x31300, 1)) goto (ram, 0x7ab1ec, 1) |  | (ram, 0x7ab1ec, 1), (unique, 0x31300, 1) | inferred |
| 392 | 0x7a9944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x7a9944 | (unique, 0x10000d7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d7b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7a9944 | (unique, 0x10001e37, 8) = ptrsub((unique, 0x10000d7b, 8), (const, 0x0, 8)) | (unique, 0x10001e37, 8) | (unique, 0x10000d7b, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7a9944 | (unique, 0x10002579, 8) = ptrsub((unique, 0x10001e37, 8), (const, 0x0, 8)) | (unique, 0x10002579, 8) | (unique, 0x10001e37, 8), (const, 0x0, 8) | inferred |
| 396 | 0x7a9944 | (unique, 0xc200, 8) = ptrsub((unique, 0x10002579, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10002579, 8), (const, 0x18, 8) | inferred |
| 397 | 0x7a994c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x7a994c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 399 | 0x7a9950 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x7a9950 | (unique, 0x10000d93, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d93, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x7a9950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d93, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d93, 8), (const, 0xb4, 8) | inferred |
| 402 | 0x7a9954 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000da3, 8) | exact |
| 403 | 0x7a9954 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 404 | 0x7a9954 | (unique, 0x10000da3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000da3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7a9954 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 406 | 0x7a9958 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x7a9958 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 408 | 0x7a995c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 409 | 0x7a9964 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 410 | 0x7a9964 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 411 | 0x7a9968 | (unique, 0x10000bc1, 4) = float_mult((register, 0x5060, 4), (const, 0x3a83126f, 4)) | (unique, 0x10000bc1, 4) | (register, 0x5060, 4), (const, 0x3a83126f, 4) | inferred |
| 412 | 0x7a996c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 413 | 0x7a9970 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 414 | 0x7a9970 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 415 | 0x7a9974 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 416 | 0x7a9974 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 417 | 0x7a9974 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 418 | 0x7a9974 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 419 | 0x7a9978 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5180, 4) | inferred |
| 420 | 0x7a9978 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 421 | 0x7a997c | (register, 0x5140, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4) | inferred |
| 422 | 0x7a9980 | (unique, 0x199400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5200, 4)) | (unique, 0x199400, 4) | (register, 0x51a0, 4), (register, 0x5200, 4) | inferred |
| 423 | 0x7a9980 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 424 | 0x7a9980 | (register, 0x5060, 4) = float_sub((unique, 0x199500, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199500, 4), (register, 0x5060, 4) | inferred |
| 425 | 0x7a9988 | (register, 0x5180, 4) = float_div((register, 0x5060, 4), (register, 0x5140, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5140, 4) | inferred |
| 426 | 0x7a998c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x7a998c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 428 | 0x7a9994 | (unique, 0x10000bc5, 4) = float_add((unique, 0x10000bc1, 4), (unique, 0x10000c0d, 4)) | (unique, 0x10000bc5, 4) | (unique, 0x10000bc1, 4), (unique, 0x10000c0d, 4) | inferred |
| 429 | 0x7a9994 | (unique, 0x10000c0d, 4) = float_mult((register, 0x5180, 4), (const, 0x3b449ba6, 4)) | (unique, 0x10000c0d, 4) | (register, 0x5180, 4), (const, 0x3b449ba6, 4) | inferred |
| 430 | 0x7a999c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5240, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5240, 4) | inferred |
| 431 | 0x7a99a0 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5180, 4) | inferred |
| 432 | 0x7a99a0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 433 | 0x7a99a4 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x51a0, 4) | inferred |
| 434 | 0x7a99a4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 435 | 0x7a99ac | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 436 | 0x7a99b0 | (register, 0x51e0, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x51e0, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 437 | 0x7a99b8 | (unique, 0x10000bc9, 4) = float_mult((unique, 0x10000bc5, 4), (register, 0x51e0, 4)) | (unique, 0x10000bc9, 4) | (unique, 0x10000bc5, 4), (register, 0x51e0, 4) | inferred |
| 438 | 0x7a99bc | (unique, 0x10000bcd, 4) = float_mult((unique, 0x10000bc9, 4), (register, 0x5080, 4)) | (unique, 0x10000bcd, 4) | (unique, 0x10000bc9, 4), (register, 0x5080, 4) | inferred |
| 439 | 0x7a99c4 | (unique, 0x10000bd1, 4) = float_mult((unique, 0x10000bcd, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000bd1, 4) | (unique, 0x10000bcd, 4), (ram, 0xcdc580, 4) | inferred |
| 440 | 0x7a99d4 | (register, 0x5060, 4) = float_mult((register, 0x5220, 4), (const, 0xc0800000, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (const, 0xc0800000, 4) | inferred |
| 441 | 0x7a99d8 | (register, 0x5080, 4) = float_mult((register, 0x5240, 4), (const, 0xc0800000, 4)) | (register, 0x5080, 4) | (register, 0x5240, 4), (const, 0xc0800000, 4) | inferred |
| 442 | 0x7a99dc | (register, 0x5000, 4) = float_mult((register, 0x50c0, 4), (unique, 0x10000bd1, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x10000bd1, 4) | inferred |
| 443 | 0x7a99e0 | (register, 0x5020, 4) = float_mult((register, 0x50e0, 4), (unique, 0x10000bd1, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x10000bd1, 4) | inferred |
| 444 | 0x7a99e4 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (unique, 0x10000bd1, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (unique, 0x10000bd1, 4) | inferred |
| 445 | 0x7a99e8 | (register, 0x50a0, 4) = float_mult((register, 0x5260, 4), (const, 0xc0800000, 4)) | (register, 0x50a0, 4) | (register, 0x5260, 4), (const, 0xc0800000, 4) | inferred |
| 446 | 0x7a99f8 | (ram, 0x31c000, 8)((unique, 0x10002eee, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10002eee, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 447 | 0x7a99f8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 448 | 0x7a99f8 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 449 | 0x7a99f8 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 450 | 0x7a99f8 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 451 | 0x7a99f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x152b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x152b, 4) | inferred |
| 452 | 0x7a99f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x152b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x152b, 4) | inferred |
| 453 | 0x7a99f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x152b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x152b, 4) | inferred |
| 454 | 0x7a99f8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x152b, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x152b, 4) | inferred |
| 455 | 0x7a99f8 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x152b, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x152b, 4) | inferred |
| 456 | 0x7a99f8 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x152b, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x152b, 4) | inferred |
| 457 | 0x7a99f8 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x152b, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x152b, 4) | inferred |
| 458 | 0x7a99f8 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x152b, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x152b, 4) | inferred |
| 459 | 0x7a99f8 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x152b, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x152b, 4) | inferred |
| 460 | 0x7a99f8 | (ram, 0x98dd2c, 4) = indirect((ram, 0x98dd2c, 4), (const, 0x152b, 4)) | (ram, 0x98dd2c, 4) | (ram, 0x98dd2c, 4), (const, 0x152b, 4) | inferred |
| 461 | 0x7a99f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x152b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x152b, 4) | inferred |
| 462 | 0x7a99f8 | (ram, 0xdb2fb0, 1) = indirect((ram, 0xdb2fb0, 1), (const, 0x152b, 4)) | (ram, 0xdb2fb0, 1) | (ram, 0xdb2fb0, 1), (const, 0x152b, 4) | inferred |
| 463 | 0x7a99f8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x152b, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x152b, 4) | inferred |
| 464 | 0x7a99f8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x152b, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x152b, 4) | inferred |
| 465 | 0x7a99f8 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x152b, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x152b, 4) | inferred |
| 466 | 0x7a99f8 | (unique, 0x10002eee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10002eee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 467 | 0x7a9a00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x7a9a00 | (unique, 0x10000dd3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dd3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x7a9a00 | (unique, 0x10001e4f, 8) = ptrsub((unique, 0x10000dd3, 8), (const, 0x0, 8)) | (unique, 0x10001e4f, 8) | (unique, 0x10000dd3, 8), (const, 0x0, 8) | inferred |
| 470 | 0x7a9a00 | (unique, 0x10002589, 8) = ptrsub((unique, 0x10001e4f, 8), (const, 0x0, 8)) | (unique, 0x10002589, 8) | (unique, 0x10001e4f, 8), (const, 0x0, 8) | inferred |
| 471 | 0x7a9a00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10002589, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10002589, 8), (const, 0x18, 8) | inferred |
| 472 | 0x7a9a08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x7a9a08 | (unique, 0x10000de3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000de3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x7a9a08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000de3, 8), (const, 0xb0, 8) | inferred |
| 475 | 0x7a9a10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000df3, 8) | exact |
| 476 | 0x7a9a10 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 477 | 0x7a9a10 | (unique, 0x10000df3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000df3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 478 | 0x7a9a10 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 479 | 0x7a9a14 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 480 | 0x7a9a14 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 481 | 0x7a9a18 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (const, 0x3e4ccccd, 4) | inferred |
| 482 | 0x7a9a1c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x51e0, 4) | inferred |
| 483 | 0x7a9a20 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 484 | 0x7a9a24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcdc580, 4) | inferred |
| 485 | 0x7a9a28 | (register, 0x5180, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x7a9a30 | (register, 0x51a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 487 | 0x7a9a34 | (register, 0x51c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 488 | 0x7a9a48 | (ram, 0x3229c0, 8)((unique, 0x10002ef6, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x10002ef6, 8), (VARIABLE, 0x0, 12) | inferred |
| 489 | 0x7a9a48 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 490 | 0x7a9a48 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 491 | 0x7a9a48 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1584, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1584, 4) | inferred |
| 492 | 0x7a9a48 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1584, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1584, 4) | inferred |
| 493 | 0x7a9a48 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1584, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1584, 4) | inferred |
| 494 | 0x7a9a48 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1584, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1584, 4) | inferred |
| 495 | 0x7a9a48 | (ram, 0x98dd18, 4) = indirect((ram, 0x98dd18, 4), (const, 0x1584, 4)) | (ram, 0x98dd18, 4) | (ram, 0x98dd18, 4), (const, 0x1584, 4) | inferred |
| 496 | 0x7a9a48 | (ram, 0x98dd1c, 4) = indirect((ram, 0x98dd1c, 4), (const, 0x1584, 4)) | (ram, 0x98dd1c, 4) | (ram, 0x98dd1c, 4), (const, 0x1584, 4) | inferred |
| 497 | 0x7a9a48 | (ram, 0x98dd20, 4) = indirect((ram, 0x98dd20, 4), (const, 0x1584, 4)) | (ram, 0x98dd20, 4) | (ram, 0x98dd20, 4), (const, 0x1584, 4) | inferred |
| 498 | 0x7a9a48 | (ram, 0x98dd24, 4) = indirect((ram, 0x98dd24, 4), (const, 0x1584, 4)) | (ram, 0x98dd24, 4) | (ram, 0x98dd24, 4), (const, 0x1584, 4) | inferred |
| 499 | 0x7a9a48 | (ram, 0x98dd28, 4) = indirect((ram, 0x98dd28, 4), (const, 0x1584, 4)) | (ram, 0x98dd28, 4) | (ram, 0x98dd28, 4), (const, 0x1584, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[12] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 287 | **Edges:** 439

```mermaid
flowchart TD
    BB0["Block 0\n0x7a96c4\n0x7a9700"]
    BB1["Block 1\n0x7ab56c\n0x7ab590"]
    BB2["Block 2\n0x7a9704\n0x7a9714"]
    BB3["Block 3\n0x7ab56c\n0x7ab590"]
    BB4["Block 4\n0x7a9718\n0x7a9724"]
    BB5["Block 5\n0x7a9728\n0x7a972c"]
    BB6["Block 6\n0x7a9730\n0x7a9734"]
    BB7["Block 7\n0x7a9748\n0x7a9748"]
    BB8["Block 8\n0x7a9738\n0x7a9744"]
    BB9["Block 9\n0x7a974c\n0x7a9764"]
    BB10["Block 10\n0x7a9768\n0x7a978c"]
    BB11["Block 11\n0x7a9790\n0x7a97b4"]
    BB12["Block 12\n0x7a97b8\n0x7a97d8"]
    BB13["Block 13\n0x7a9880\n0x7a9890"]
    BB14["Block 14\n0x7a9894\n0x7a9894"]
    BB15["Block 15\n0x7a9898\n0x7a98b0"]
    BB16["Block 16\n0x7a9b68\n0x7a9b70"]
    BB17["Block 17\n0x7a98b8\n0x7a98b8"]
    BB18["Block 18\n0x7a98bc\n0x7a98bc"]
    BB19["Block 19\n0x7a9b78\n0x7a9b7c"]
    BB20["Block 20\n0x7a98c0\n0x7a9908"]
    BB21["Block 21\n0x7a9b80\n0x7a9b80"]
    BB22["Block 22\n0x7a990c\n0x7a992c"]
    BB23["Block 23\n0x7a9b84\n0x7a9b88"]
    BB24["Block 24\n0x7a9b8c\n0x7a9ba4"]
    BB25["Block 25\n0x7a9ba8\n0x7a9bb4"]
    BB26["Block 26\n0x7a9bb8\n0x7a9bc4"]
    BB27["Block 27\n0x7a9bc8\n0x7a9bd4"]
    BB28["Block 28\n0x7a9bd8\n0x7a9be0"]
    BB29["Block 29\n0x7a9be4\n0x7a9bf0"]
    BB30["Block 30\n0x7a9bf4\n0x7a9bfc"]
    BB31["Block 31\n0x7a9cf8\n0x7a9d04"]
    BB32["Block 32\n0x7aa1d0\n0x7aa1d4"]
    BB33["Block 33\n0x7a9d08\n0x7a9d0c"]
    BB34["Block 34\n0x7a9d10\n0x7a9d14"]
    BB35["Block 35\n0x7a9d18\n0x7a9d20"]
    BB36["Block 36\n0x7aa1d8\n0x7aa1d8"]
    BB37["Block 37\n0x7aa1dc\n0x7aa1e4"]
    BB38["Block 38\n0x7aa1e8\n0x7aa220"]
    BB39["Block 39\n0x7aa224\n0x7aa250"]
    BB40["Block 40\n0x7aa254\n0x7aa260"]
    BB41["Block 41\n0x7aa264\n0x7aa264"]
    BB42["Block 42\n0x7aa29c\n0x7aa29c"]
    BB43["Block 43\n0x7aa268\n0x7aa298"]
    BB44["Block 44\n0x7aa2a0\n0x7aa2b4"]
    BB45["Block 45\n0x7aa2b8\n0x7aa2bc"]
    BB46["Block 46\n0x7aa2c0\n0x7aa2cc"]
    BB47["Block 47\n0x7aa2d0\n0x7aa2d8"]
    BB48["Block 48\n0x7aa2dc\n0x7aa2e4"]
    BB49["Block 49\n0x7aa2e8\n0x7aa2f0"]
    BB50["Block 50\n0x7aa328\n0x7aa32c"]
    BB51["Block 51\n0x7aa330\n0x7aa33c"]
    BB52["Block 52\n0x7aa340\n0x7aa348"]
    BB53["Block 53\n0x7aa2f4\n0x7aa2f8"]
    BB54["Block 54\n0x7aa2fc\n0x7aa304"]
    BB55["Block 55\n0x7aa308\n0x7aa318"]
    BB56["Block 56\n0x7aa31c\n0x7aa320"]
    BB57["Block 57\n0x7ab17c\n0x7ab18c"]
    BB58["Block 58\n0x7aa350\n0x7aa358"]
    BB59["Block 59\n0x7aa35c\n0x7aa368"]
    BB60["Block 60\n0x7aa36c\n0x7aa378"]
    BB61["Block 61\n0x7aa37c\n0x7aa380"]
    BB62["Block 62\n0x7aa404\n0x7aa410"]
    BB63["Block 63\n0x7aa384\n0x7aa390"]
    BB64["Block 64\n0x7aa414\n0x7aa420"]
    BB65["Block 65\n0x7aa420\n0x7aa420"]
    BB66["Block 66\n0x7aa424\n0x7aa428"]
    BB67["Block 67\n0x7aa394\n0x7aa3a0"]
    BB68["Block 68\n0x7aa3a4\n0x7aa3d8"]
    BB69["Block 69\n0x7aa3dc\n0x7aa400"]
    BB70["Block 70\n0x7aa434\n0x7aa43c"]
    BB71["Block 71\n0x7aa454\n0x7aa458"]
    BB72["Block 72\n0x7aa440\n0x7aa444"]
    BB73["Block 73\n0x7aa448\n0x7aa450"]
    BB74["Block 74\n0x7aa45c\n0x7aa45c"]
    BB75["Block 75\n0x7aa460\n0x7aa488"]
    BB76["Block 76\n0x7aa48c\n0x7aa4e8"]
    BB77["Block 77\n0x7aa4ec\n0x7aa610"]
    BB78["Block 78\n0x7aa614\n0x7aa614"]
    BB79["Block 79\n0x7aa614\n0x7aa614"]
    BB80["Block 80\n0x7aa618\n0x7aa620"]
    BB81["Block 81\n0x7aa620\n0x7aa620"]
    BB82["Block 82\n0x7aa624\n0x7aa6b8"]
    BB83["Block 83\n0x7aa6b8\n0x7aa6b8"]
    BB84["Block 84\n0x7aa6bc\n0x7aa728"]
    BB85["Block 85\n0x7aa740\n0x7aa754"]
    BB86["Block 86\n0x7aa72c\n0x7aa734"]
    BB87["Block 87\n0x7aa758\n0x7aa758"]
    BB88["Block 88\n0x7aa738\n0x7aa73c"]
    BB89["Block 89\n0x7aa75c\n0x7aa8a4"]
    BB90["Block 90\n0x7aa8a4\n0x7aa8a4"]
    BB91["Block 91\n0x7aa8a8\n0x7aa8bc"]
    BB92["Block 92\n0x7aa8c0\n0x7aa8c4"]
    BB93["Block 93\n0x7aa8c8\n0x7aa8f0"]
    BB94["Block 94\n0x7aa8f4\n0x7aa904"]
    BB95["Block 95\n0x7aa928\n0x7aa930"]
    BB96["Block 96\n0x7aa934\n0x7aa93c"]
    BB97["Block 97\n0x7aa940\n0x7aa944"]
    BB98["Block 98\n0x7aa908\n0x7aa91c"]
    BB99["Block 99\n0x7aa920\n0x7aa924"]
    BB100["Block 100\n0x7aa948\n0x7aa970"]
    BB101["Block 101\n0x7aa974\n0x7aa980"]
    BB102["Block 102\n0x7aa980\n0x7aa980"]
    BB103["Block 103\n0x7aa980\n0x7aa98c"]
    BB104["Block 104\n0x7aa9bc\n0x7aa9c8"]
    BB105["Block 105\n0x7aa9cc\n0x7aa9d0"]
    BB106["Block 106\n0x7aa990\n0x7aa99c"]
    BB107["Block 107\n0x7aa9a0\n0x7aa9ac"]
    BB108["Block 108\n0x7aa9b0\n0x7aa9b8"]
    BB109["Block 109\n0x7aa9d4\n0x7aa9dc"]
    BB110["Block 110\n0x7aaa14\n0x7aaa20"]
    BB111["Block 111\n0x7aaa24\n0x7aaa38"]
    BB112["Block 112\n0x7aa9dc\n0x7aa9dc"]
    BB113["Block 113\n0x7aa9e0\n0x7aa9e4"]
    BB114["Block 114\n0x7aaa40\n0x7aaa4c"]
    BB115["Block 115\n0x7aaa50\n0x7aaa54"]
    BB116["Block 116\n0x7aa9e8\n0x7aa9f4"]
    BB117["Block 117\n0x7aa9f8\n0x7aaa04"]
    BB118["Block 118\n0x7aaa08\n0x7aaa10"]
    BB119["Block 119\n0x7aaa58\n0x7aaa58"]
    BB120["Block 120\n0x7ab190\n0x7ab19c"]
    BB121["Block 121\n0x7ab1a0\n0x7ab1b0"]
    BB122["Block 122\n0x7aaa5c\n0x7aaa74"]
    BB123["Block 123\n0x7aaa78\n0x7aaa7c"]
    BB124["Block 124\n0x7aaae0\n0x7aaaec"]
    BB125["Block 125\n0x7ab1b4\n0x7ab1b8"]
    BB126["Block 126\n0x7aaaf0\n0x7aaaf4"]
    BB127["Block 127\n0x7aaa80\n0x7aaa90"]
    BB128["Block 128\n0x7aaa94\n0x7aaaa0"]
    BB129["Block 129\n0x7aaaa4\n0x7aaaac"]
    BB130["Block 130\n0x7ab1bc\n0x7ab1bc"]
    BB131["Block 131\n0x7ab5b8\n0x7ab5c4"]
    BB132["Block 132\n0x7ab5c8\n0x7ab5d8"]
    BB133["Block 133\n0x7ab1c0\n0x7ab1c4"]
    BB134["Block 134\n0x7ab1c8\n0x7ab1cc"]
    BB135["Block 135\n0x7ab1d0\n0x7ab1e8"]
    BB136["Block 136\n0x7a97dc\n0x7a97e4"]
    BB137["Block 137\n0x7a9930\n0x7a9930"]
    BB138["Block 138\n0x7a9934\n0x7a9a94"]
    BB139["Block 139\n0x7a9d24\n0x7a9d24"]
    BB140["Block 140\n0x7a9a98\n0x7a9acc"]
    BB141["Block 141\n0x7a9d28\n0x7a9db8"]
    BB142["Block 142\n0x7a9dbc\n0x7a9dd4"]
    BB143["Block 143\n0x7a9dd8\n0x7a9df0"]
    BB144["Block 144\n0x7a9df0\n0x7a9df0"]
    BB145["Block 145\n0x7a9df0\n0x7a9dfc"]
    BB146["Block 146\n0x7a9e00\n0x7a9e10"]
    BB147["Block 147\n0x7a9e14\n0x7a9e28"]
    BB148["Block 148\n0x7aa00c\n0x7aa088"]
    BB149["Block 149\n0x7a97e8\n0x7a9820"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB136
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB37
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB51
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB50
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB50
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB50
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB67
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB59
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB57
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB57
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB67
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB70
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB70
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB70
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB74
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB82
    BB77 -->|"branch true"| BB79
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB87
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB98
    BB95 -->|"branch false"| BB100
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB100
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB135
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB106
    BB104 -->|"branch false"| BB135
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB109
    BB106 -->|"branch false"| BB135
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB112
    BB110 -->|"branch false"| BB135
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB135
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB116
    BB114 -->|"branch false"| BB122
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB119
    BB116 -->|"branch false"| BB122
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB120
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB122
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB134
    BB122 -->|"branch true"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB127
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB130
    BB126 -->|"fallthrough"| BB133
    BB127 -->|"branch false"| BB133
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"fallthrough"| BB133
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"fallthrough"| BB135
    BB136 -->|"branch false"| BB149
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB139
    BB139 -->|"fallthrough"| BB141
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"branch false"| BB148
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB148
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB148
    BB145 -->|"branch true"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB147 -->|"fallthrough"| BB148
    MORE["... 137 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a96c4 | 0x7a9700 | 0 | 2 |
| 1 | 0x7ab56c | 0x7ab590 | 1 | 0 |
| 2 | 0x7a9704 | 0x7a9714 | 1 | 2 |
| 3 | 0x7ab56c | 0x7ab590 | 1 | 0 |
| 4 | 0x7a9718 | 0x7a9724 | 1 | 2 |
| 5 | 0x7a9728 | 0x7a972c | 1 | 2 |
| 6 | 0x7a9730 | 0x7a9734 | 1 | 2 |
| 7 | 0x7a9748 | 0x7a9748 | 3 | 1 |
| 8 | 0x7a9738 | 0x7a9744 | 1 | 1 |
| 9 | 0x7a974c | 0x7a9764 | 2 | 2 |
| 10 | 0x7a9768 | 0x7a978c | 1 | 1 |
| 11 | 0x7a9790 | 0x7a97b4 | 2 | 2 |
| 12 | 0x7a97b8 | 0x7a97d8 | 1 | 2 |
| 13 | 0x7a9880 | 0x7a9890 | 1 | 2 |
| 14 | 0x7a9894 | 0x7a9894 | 1 | 2 |
| 15 | 0x7a9898 | 0x7a98b0 | 1 | 1 |
| 16 | 0x7a9b68 | 0x7a9b70 | 1 | 1 |
| 17 | 0x7a98b8 | 0x7a98b8 | 3 | 2 |
| 18 | 0x7a98bc | 0x7a98bc | 1 | 2 |
| 19 | 0x7a9b78 | 0x7a9b7c | 1 | 1 |
| 20 | 0x7a98c0 | 0x7a9908 | 1 | 2 |
| 21 | 0x7a9b80 | 0x7a9b80 | 1 | 1 |
| 22 | 0x7a990c | 0x7a992c | 1 | 1 |
| 23 | 0x7a9b84 | 0x7a9b88 | 2 | 1 |
| 24 | 0x7a9b8c | 0x7a9ba4 | 3 | 2 |
| 25 | 0x7a9ba8 | 0x7a9bb4 | 1 | 2 |
| 26 | 0x7a9bb8 | 0x7a9bc4 | 2 | 2 |
| 27 | 0x7a9bc8 | 0x7a9bd4 | 1 | 2 |
| 28 | 0x7a9bd8 | 0x7a9be0 | 1 | 1 |
| 29 | 0x7a9be4 | 0x7a9bf0 | 2 | 2 |
| 30 | 0x7a9bf4 | 0x7a9bfc | 1 | 1 |
| 31 | 0x7a9cf8 | 0x7a9d04 | 1 | 2 |
| 32 | 0x7aa1d0 | 0x7aa1d4 | 1 | 1 |
| 33 | 0x7a9d08 | 0x7a9d0c | 1 | 2 |
| 34 | 0x7a9d10 | 0x7a9d14 | 1 | 2 |
| 35 | 0x7a9d18 | 0x7a9d20 | 1 | 1 |
| 36 | 0x7aa1d8 | 0x7aa1d8 | 4 | 1 |
| 37 | 0x7aa1dc | 0x7aa1e4 | 2 | 1 |
| 38 | 0x7aa1e8 | 0x7aa220 | 3 | 2 |
| 39 | 0x7aa224 | 0x7aa250 | 1 | 1 |
| 40 | 0x7aa254 | 0x7aa260 | 2 | 2 |
| 41 | 0x7aa264 | 0x7aa264 | 1 | 2 |
| 42 | 0x7aa29c | 0x7aa29c | 1 | 1 |
| 43 | 0x7aa268 | 0x7aa298 | 1 | 1 |
| 44 | 0x7aa2a0 | 0x7aa2b4 | 3 | 2 |
| 45 | 0x7aa2b8 | 0x7aa2bc | 1 | 2 |
| 46 | 0x7aa2c0 | 0x7aa2cc | 1 | 2 |
| 47 | 0x7aa2d0 | 0x7aa2d8 | 1 | 2 |
| 48 | 0x7aa2dc | 0x7aa2e4 | 1 | 2 |
| 49 | 0x7aa2e8 | 0x7aa2f0 | 1 | 2 |
| 50 | 0x7aa328 | 0x7aa32c | 5 | 2 |
| 51 | 0x7aa330 | 0x7aa33c | 2 | 2 |
| 52 | 0x7aa340 | 0x7aa348 | 1 | 1 |
| 53 | 0x7aa2f4 | 0x7aa2f8 | 1 | 2 |
| 54 | 0x7aa2fc | 0x7aa304 | 1 | 2 |
| 55 | 0x7aa308 | 0x7aa318 | 1 | 2 |
| 56 | 0x7aa31c | 0x7aa320 | 1 | 2 |
| 57 | 0x7ab17c | 0x7ab18c | 4 | 1 |
| 58 | 0x7aa350 | 0x7aa358 | 2 | 1 |
| 59 | 0x7aa35c | 0x7aa368 | 2 | 2 |
| 60 | 0x7aa36c | 0x7aa378 | 1 | 2 |
| 61 | 0x7aa37c | 0x7aa380 | 1 | 2 |
| 62 | 0x7aa404 | 0x7aa410 | 1 | 1 |
| 63 | 0x7aa384 | 0x7aa390 | 1 | 1 |
| 64 | 0x7aa414 | 0x7aa420 | 2 | 2 |
| 65 | 0x7aa420 | 0x7aa420 | 1 | 1 |
| 66 | 0x7aa424 | 0x7aa428 | 2 | 1 |
| 67 | 0x7aa394 | 0x7aa3a0 | 2 | 2 |
| 68 | 0x7aa3a4 | 0x7aa3d8 | 1 | 2 |
| 69 | 0x7aa3dc | 0x7aa400 | 1 | 1 |
| 70 | 0x7aa434 | 0x7aa43c | 6 | 2 |
| 71 | 0x7aa454 | 0x7aa458 | 1 | 1 |
| 72 | 0x7aa440 | 0x7aa444 | 1 | 2 |
| 73 | 0x7aa448 | 0x7aa450 | 1 | 1 |
| 74 | 0x7aa45c | 0x7aa45c | 2 | 1 |
| 75 | 0x7aa460 | 0x7aa488 | 2 | 2 |
| 76 | 0x7aa48c | 0x7aa4e8 | 1 | 1 |
| 77 | 0x7aa4ec | 0x7aa610 | 2 | 2 |
| 78 | 0x7aa614 | 0x7aa614 | 1 | 2 |
| 79 | 0x7aa614 | 0x7aa614 | 1 | 1 |
| 80 | 0x7aa618 | 0x7aa620 | 2 | 2 |
| 81 | 0x7aa620 | 0x7aa620 | 1 | 1 |
| 82 | 0x7aa624 | 0x7aa6b8 | 3 | 2 |
| 83 | 0x7aa6b8 | 0x7aa6b8 | 1 | 1 |
| 84 | 0x7aa6bc | 0x7aa728 | 2 | 2 |
| 85 | 0x7aa740 | 0x7aa754 | 1 | 2 |
| 86 | 0x7aa72c | 0x7aa734 | 1 | 2 |
| 87 | 0x7aa758 | 0x7aa758 | 2 | 1 |
| 88 | 0x7aa738 | 0x7aa73c | 2 | 1 |
| 89 | 0x7aa75c | 0x7aa8a4 | 2 | 2 |
| 90 | 0x7aa8a4 | 0x7aa8a4 | 1 | 1 |
| 91 | 0x7aa8a8 | 0x7aa8bc | 2 | 2 |
| 92 | 0x7aa8c0 | 0x7aa8c4 | 1 | 2 |
| 93 | 0x7aa8c8 | 0x7aa8f0 | 1 | 1 |
| 94 | 0x7aa8f4 | 0x7aa904 | 3 | 2 |
| 95 | 0x7aa928 | 0x7aa930 | 1 | 2 |
| 96 | 0x7aa934 | 0x7aa93c | 1 | 2 |
| 97 | 0x7aa940 | 0x7aa944 | 1 | 1 |
| 98 | 0x7aa908 | 0x7aa91c | 1 | 2 |
| 99 | 0x7aa920 | 0x7aa924 | 1 | 1 |
| 100 | 0x7aa948 | 0x7aa970 | 5 | 2 |
| 101 | 0x7aa974 | 0x7aa980 | 1 | 2 |
| 102 | 0x7aa980 | 0x7aa980 | 1 | 1 |
| 103 | 0x7aa980 | 0x7aa98c | 2 | 2 |
| 104 | 0x7aa9bc | 0x7aa9c8 | 1 | 2 |
| 105 | 0x7aa9cc | 0x7aa9d0 | 1 | 1 |
| 106 | 0x7aa990 | 0x7aa99c | 1 | 2 |
| 107 | 0x7aa9a0 | 0x7aa9ac | 1 | 2 |
| 108 | 0x7aa9b0 | 0x7aa9b8 | 1 | 1 |
| 109 | 0x7aa9d4 | 0x7aa9dc | 2 | 1 |
| 110 | 0x7aaa14 | 0x7aaa20 | 1 | 2 |
| 111 | 0x7aaa24 | 0x7aaa38 | 1 | 1 |
| 112 | 0x7aa9dc | 0x7aa9dc | 2 | 2 |
| 113 | 0x7aa9e0 | 0x7aa9e4 | 1 | 2 |
| 114 | 0x7aaa40 | 0x7aaa4c | 1 | 2 |
| 115 | 0x7aaa50 | 0x7aaa54 | 1 | 1 |
| 116 | 0x7aa9e8 | 0x7aa9f4 | 1 | 2 |
| 117 | 0x7aa9f8 | 0x7aaa04 | 1 | 2 |
| 118 | 0x7aaa08 | 0x7aaa10 | 1 | 1 |
| 119 | 0x7aaa58 | 0x7aaa58 | 2 | 1 |
| 120 | 0x7ab190 | 0x7ab19c | 1 | 2 |
| 121 | 0x7ab1a0 | 0x7ab1b0 | 1 | 1 |
| 122 | 0x7aaa5c | 0x7aaa74 | 5 | 2 |
| 123 | 0x7aaa78 | 0x7aaa7c | 1 | 2 |
| 124 | 0x7aaae0 | 0x7aaaec | 1 | 2 |
| 125 | 0x7ab1b4 | 0x7ab1b8 | 1 | 1 |
| 126 | 0x7aaaf0 | 0x7aaaf4 | 1 | 1 |
| 127 | 0x7aaa80 | 0x7aaa90 | 1 | 2 |
| 128 | 0x7aaa94 | 0x7aaaa0 | 1 | 2 |
| 129 | 0x7aaaa4 | 0x7aaaac | 1 | 1 |
| 130 | 0x7ab1bc | 0x7ab1bc | 2 | 1 |
| 131 | 0x7ab5b8 | 0x7ab5c4 | 1 | 2 |
| 132 | 0x7ab5c8 | 0x7ab5d8 | 1 | 1 |
| 133 | 0x7ab1c0 | 0x7ab1c4 | 5 | 1 |
| 134 | 0x7ab1c8 | 0x7ab1cc | 2 | 1 |
| 135 | 0x7ab1d0 | 0x7ab1e8 | 6 | 1 |
| 136 | 0x7a97dc | 0x7a97e4 | 1 | 2 |
| 137 | 0x7a9930 | 0x7a9930 | 1 | 2 |
| 138 | 0x7a9934 | 0x7a9a94 | 1 | 2 |
| 139 | 0x7a9d24 | 0x7a9d24 | 1 | 1 |
| 140 | 0x7a9a98 | 0x7a9acc | 1 | 1 |
| 141 | 0x7a9d28 | 0x7a9db8 | 2 | 2 |
| 142 | 0x7a9dbc | 0x7a9dd4 | 1 | 2 |
| 143 | 0x7a9dd8 | 0x7a9df0 | 1 | 2 |
| 144 | 0x7a9df0 | 0x7a9df0 | 1 | 1 |
| 145 | 0x7a9df0 | 0x7a9dfc | 2 | 2 |
| 146 | 0x7a9e00 | 0x7a9e10 | 1 | 2 |
| 147 | 0x7a9e14 | 0x7a9e28 | 1 | 1 |
| 148 | 0x7aa00c | 0x7aa088 | 5 | 1 |
| 149 | 0x7a97e8 | 0x7a9820 | 1 | 2 |
| 150 | 0x7a9ad0 | 0x7a9ae0 | 1 | 2 |
| 151 | 0x7a9c00 | 0x7a9c3c | 1 | 1 |
| 152 | 0x7a9ae4 | 0x7a9aec | 1 | 2 |
| 153 | 0x7a9af0 | 0x7a9b64 | 1 | 1 |
| 154 | 0x7a9c40 | 0x7a9c68 | 3 | 2 |
| 155 | 0x7a9c68 | 0x7a9c68 | 1 | 1 |
| 156 | 0x7a9c6c | 0x7a9c70 | 2 | 2 |
| 157 | 0x7a9c74 | 0x7a9c74 | 1 | 2 |
| 158 | 0x7aa000 | 0x7aa004 | 1 | 1 |
| 159 | 0x7a9c78 | 0x7a9cc4 | 1 | 2 |
| 160 | 0x7aa08c | 0x7aa0a0 | 1 | 1 |
| 161 | 0x7a9cc8 | 0x7a9cf4 | 1 | 1 |
| 162 | 0x7aa0a4 | 0x7aa11c | 4 | 2 |
| 163 | 0x7aa11c | 0x7aa11c | 1 | 1 |
| 164 | 0x7aa11c | 0x7aa130 | 2 | 2 |
| 165 | 0x7aa168 | 0x7aa17c | 1 | 2 |
| 166 | 0x7aa180 | 0x7aa184 | 1 | 1 |
| 167 | 0x7aa134 | 0x7aa148 | 1 | 2 |
| 168 | 0x7aa14c | 0x7aa158 | 1 | 2 |
| 169 | 0x7aa15c | 0x7aa164 | 1 | 1 |
| 170 | 0x7aa188 | 0x7aa188 | 2 | 1 |
| 171 | 0x7aaab0 | 0x7aaabc | 1 | 2 |
| 172 | 0x7aaaf8 | 0x7aab08 | 1 | 1 |
| 173 | 0x7aa18c | 0x7aa194 | 2 | 2 |
| 174 | 0x7aa198 | 0x7aa19c | 1 | 2 |
| 175 | 0x7aaac8 | 0x7aaad4 | 1 | 2 |
| 176 | 0x7aab0c | 0x7aab10 | 1 | 1 |
| 177 | 0x7aaad8 | 0x7aaadc | 1 | 1 |
| 178 | 0x7aa1a0 | 0x7aa1b0 | 1 | 2 |
| 179 | 0x7aa1b4 | 0x7aa1c0 | 1 | 2 |
| 180 | 0x7aa1c4 | 0x7aa1cc | 1 | 1 |
| 181 | 0x7aab14 | 0x7aab14 | 2 | 1 |
| 182 | 0x7ab594 | 0x7ab5a0 | 1 | 2 |
| 183 | 0x7ab5a4 | 0x7ab5b4 | 1 | 1 |
| 184 | 0x7aab18 | 0x7aab24 | 5 | 1 |
| 185 | 0x7aab28 | 0x7aab68 | 5 | 1 |
| 186 | 0x7a9824 | 0x7a9848 | 1 | 2 |
| 187 | 0x7a984c | 0x7a984c | 1 | 2 |
| 188 | 0x7a9e2c | 0x7a9e2c | 1 | 1 |
| 189 | 0x7a9850 | 0x7a987c | 1 | 1 |
| 190 | 0x7a9e30 | 0x7a9e38 | 3 | 2 |
| 191 | 0x7a9e3c | 0x7a9e40 | 1 | 2 |
| 192 | 0x7a9e5c | 0x7a9e5c | 2 | 1 |
| 193 | 0x7a9e44 | 0x7a9e58 | 1 | 1 |
| 194 | 0x7a9e60 | 0x7a9efc | 2 | 2 |
| 195 | 0x7a9f10 | 0x7a9f44 | 1 | 2 |
| 196 | 0x7a9f44 | 0x7a9f44 | 1 | 1 |
| 197 | 0x7a9f48 | 0x7a9f74 | 2 | 2 |
| 198 | 0x7a9f78 | 0x7a9f84 | 1 | 2 |
| 199 | 0x7a9f88 | 0x7a9f8c | 2 | 1 |
| 200 | 0x7a9f00 | 0x7a9f0c | 1 | 1 |
| 201 | 0x7a9f94 | 0x7a9ffc | 3 | 1 |
| 202 | 0x7aab6c | 0x7aab7c | 2 | 2 |
| 203 | 0x7aaccc | 0x7aacf0 | 1 | 2 |
| 204 | 0x7aacf0 | 0x7aacf0 | 1 | 1 |
| 205 | 0x7aacf4 | 0x7aad48 | 2 | 2 |
| 206 | 0x7aad48 | 0x7aad48 | 1 | 1 |
| 207 | 0x7aad4c | 0x7aad74 | 2 | 1 |
| 208 | 0x7aab80 | 0x7aabf4 | 1 | 2 |
| 209 | 0x7aabf4 | 0x7aabf4 | 1 | 1 |
| 210 | 0x7aabf8 | 0x7aabfc | 2 | 2 |
| 211 | 0x7aabfc | 0x7aabfc | 1 | 1 |
| 212 | 0x7aac00 | 0x7aac08 | 2 | 2 |
| 213 | 0x7aac08 | 0x7aac08 | 1 | 2 |
| 214 | 0x7aac08 | 0x7aac08 | 1 | 1 |
| 215 | 0x7aac0c | 0x7aac10 | 3 | 2 |
| 216 | 0x7aac10 | 0x7aac10 | 1 | 1 |
| 217 | 0x7aac14 | 0x7aac80 | 2 | 2 |
| 218 | 0x7aac80 | 0x7aac80 | 1 | 1 |
| 219 | 0x7aac84 | 0x7aac88 | 2 | 2 |
| 220 | 0x7aac88 | 0x7aac88 | 1 | 1 |
| 221 | 0x7aac8c | 0x7aac90 | 2 | 2 |
| 222 | 0x7aac90 | 0x7aac90 | 1 | 2 |
| 223 | 0x7aac90 | 0x7aac90 | 1 | 1 |
| 224 | 0x7aac94 | 0x7aac9c | 3 | 2 |
| 225 | 0x7aac9c | 0x7aac9c | 1 | 1 |
| 226 | 0x7aaca0 | 0x7aacc8 | 2 | 1 |
| 227 | 0x7aad78 | 0x7aad8c | 2 | 2 |
| 228 | 0x7aadc8 | 0x7aadd8 | 1 | 2 |
| 229 | 0x7aaddc | 0x7aaddc | 1 | 2 |
| 230 | 0x7aae7c | 0x7aae7c | 1 | 1 |
| 231 | 0x7aade0 | 0x7aadfc | 1 | 1 |
| 232 | 0x7aae84 | 0x7aae88 | 3 | 2 |
| 233 | 0x7aae8c | 0x7aae8c | 1 | 2 |
| 234 | 0x7aaebc | 0x7aaebc | 1 | 1 |
| 235 | 0x7aae90 | 0x7aaeb4 | 1 | 1 |
| 236 | 0x7aaec4 | 0x7aaec4 | 3 | 2 |
| 237 | 0x7aaec8 | 0x7aaec8 | 1 | 2 |
| 238 | 0x7aaecc | 0x7aaf00 | 1 | 2 |
| 239 | 0x7aaf00 | 0x7aaf00 | 1 | 1 |
| 240 | 0x7aaf04 | 0x7aaf28 | 2 | 2 |
| 241 | 0x7aaf28 | 0x7aaf28 | 1 | 1 |
| 242 | 0x7aad90 | 0x7aada0 | 1 | 2 |
| 243 | 0x7aada4 | 0x7aada4 | 1 | 2 |
| 244 | 0x7aae00 | 0x7aae00 | 1 | 1 |
| 245 | 0x7aada8 | 0x7aadc4 | 1 | 1 |
| 246 | 0x7aae08 | 0x7aae0c | 3 | 2 |
| 247 | 0x7aae10 | 0x7aae10 | 1 | 2 |
| 248 | 0x7aae14 | 0x7aae24 | 1 | 1 |
| 249 | 0x7aae6c | 0x7aae74 | 1 | 1 |
| 250 | 0x7aae2c | 0x7aae2c | 3 | 2 |
| 251 | 0x7aae30 | 0x7aae30 | 1 | 2 |
| 252 | 0x7aaf30 | 0x7aaf30 | 2 | 1 |
| 253 | 0x7aae34 | 0x7aae4c | 1 | 2 |
| 254 | 0x7aae4c | 0x7aae4c | 1 | 1 |
| 255 | 0x7aae50 | 0x7aae68 | 2 | 1 |
| 256 | 0x7aaf34 | 0x7aaf44 | 6 | 2 |
| 257 | 0x7aaf50 | 0x7aaf78 | 1 | 1 |
| 258 | 0x7aaf7c | 0x7ab174 | 2 | 1 |
| 259 | 0x7ab1ec | 0x7ab254 | 5 | 2 |
| 260 | 0x7ab278 | 0x7ab27c | 1 | 2 |
| 261 | 0x7ab280 | 0x7ab284 | 1 | 2 |
| 262 | 0x7ab2b4 | 0x7ab2d4 | 2 | 1 |
| 263 | 0x7ab288 | 0x7ab28c | 1 | 2 |
| 264 | 0x7ab2d8 | 0x7ab2d8 | 1 | 1 |
| 265 | 0x7ab290 | 0x7ab2b0 | 1 | 1 |
| 266 | 0x7ab258 | 0x7ab274 | 1 | 1 |
| 267 | 0x7ab2dc | 0x7ab2e8 | 4 | 2 |
| 268 | 0x7ab30c | 0x7ab320 | 1 | 1 |
| 269 | 0x7ab2ec | 0x7ab308 | 1 | 1 |
| 270 | 0x7ab324 | 0x7ab334 | 2 | 2 |
| 271 | 0x7ab358 | 0x7ab36c | 1 | 1 |
| 272 | 0x7ab338 | 0x7ab354 | 1 | 1 |
| 273 | 0x7ab370 | 0x7ab378 | 2 | 2 |
| 274 | 0x7ab39c | 0x7ab3b0 | 1 | 1 |
| 275 | 0x7ab37c | 0x7ab398 | 1 | 1 |
| 276 | 0x7ab3b4 | 0x7ab3d4 | 2 | 2 |
| 277 | 0x7ab3d8 | 0x7ab41c | 1 | 1 |
| 278 | 0x7ab420 | 0x7ab428 | 2 | 2 |
| 279 | 0x7ab42c | 0x7ab470 | 1 | 1 |
| 280 | 0x7ab474 | 0x7ab478 | 2 | 2 |
| 281 | 0x7ab47c | 0x7ab4c0 | 1 | 1 |
| 282 | 0x7ab4c4 | 0x7ab4e0 | 2 | 2 |
| 283 | 0x7ab4e4 | 0x7ab510 | 1 | 1 |
| 284 | 0x7ab514 | 0x7ab534 | 2 | 2 |
| 285 | 0x7ab538 | 0x7ab568 | 1 | 1 |
| 286 | 0x7ab56c | 0x7ab590 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 253 | **Edges:** 386

```mermaid
flowchart TD
    BB0["Block 0\n0x7a96c4\n0x7a9703"]
    BB1["Block 1\n0x7a9704\n0x7a9717"]
    BB2["Block 2\n0x7a9718\n0x7a9727"]
    BB3["Block 3\n0x7a9728\n0x7a972f"]
    BB4["Block 4\n0x7a9730\n0x7a9737"]
    BB5["Block 5\n0x7a9738\n0x7a9747"]
    BB6["Block 6\n0x7a9748\n0x7a974b"]
    BB7["Block 7\n0x7a974c\n0x7a9767"]
    BB8["Block 8\n0x7a9768\n0x7a978f"]
    BB9["Block 9\n0x7a9790\n0x7a97b7"]
    BB10["Block 10\n0x7a97b8\n0x7a97db"]
    BB11["Block 11\n0x7a97dc\n0x7a97e7"]
    BB12["Block 12\n0x7a97e8\n0x7a9823"]
    BB13["Block 13\n0x7a9824\n0x7a984b"]
    BB14["Block 14\n0x7a984c\n0x7a984f"]
    BB15["Block 15\n0x7a9850\n0x7a987f"]
    BB16["Block 16\n0x7a9880\n0x7a9893"]
    BB17["Block 17\n0x7a9894\n0x7a9897"]
    BB18["Block 18\n0x7a9898\n0x7a98b3"]
    BB19["Block 19\n0x7a98b4\n0x7a98bb"]
    BB20["Block 20\n0x7a98bc\n0x7a98bf"]
    BB21["Block 21\n0x7a98c0\n0x7a990b"]
    BB22["Block 22\n0x7a990c\n0x7a992f"]
    BB23["Block 23\n0x7a9930\n0x7a9933"]
    BB24["Block 24\n0x7a9934\n0x7a9a97"]
    BB25["Block 25\n0x7a9a98\n0x7a9acf"]
    BB26["Block 26\n0x7a9ad0\n0x7a9ae3"]
    BB27["Block 27\n0x7a9ae4\n0x7a9aef"]
    BB28["Block 28\n0x7a9af0\n0x7a9b67"]
    BB29["Block 29\n0x7a9b68\n0x7a9b73"]
    BB30["Block 30\n0x7a9b74\n0x7a9b77"]
    BB31["Block 31\n0x7a9b78\n0x7a9b7f"]
    BB32["Block 32\n0x7a9b80\n0x7a9b83"]
    BB33["Block 33\n0x7a9b84\n0x7a9b8b"]
    BB34["Block 34\n0x7a9b8c\n0x7a9ba7"]
    BB35["Block 35\n0x7a9ba8\n0x7a9bb7"]
    BB36["Block 36\n0x7a9bb8\n0x7a9bc7"]
    BB37["Block 37\n0x7a9bc8\n0x7a9bd7"]
    BB38["Block 38\n0x7a9bd8\n0x7a9be3"]
    BB39["Block 39\n0x7a9be4\n0x7a9bf3"]
    BB40["Block 40\n0x7a9bf4\n0x7a9bff"]
    BB41["Block 41\n0x7a9c00\n0x7a9c3f"]
    BB42["Block 42\n0x7a9c40\n0x7a9c73"]
    BB43["Block 43\n0x7a9c74\n0x7a9c77"]
    BB44["Block 44\n0x7a9c78\n0x7a9cc7"]
    BB45["Block 45\n0x7a9cc8\n0x7a9cf7"]
    BB46["Block 46\n0x7a9cf8\n0x7a9d07"]
    BB47["Block 47\n0x7a9d08\n0x7a9d0f"]
    BB48["Block 48\n0x7a9d10\n0x7a9d17"]
    BB49["Block 49\n0x7a9d18\n0x7a9d23"]
    BB50["Block 50\n0x7a9d24\n0x7a9d27"]
    BB51["Block 51\n0x7a9d28\n0x7a9dbb"]
    BB52["Block 52\n0x7a9dbc\n0x7a9dd7"]
    BB53["Block 53\n0x7a9dd8\n0x7a9dff"]
    BB54["Block 54\n0x7a9e00\n0x7a9e13"]
    BB55["Block 55\n0x7a9e14\n0x7a9e2b"]
    BB56["Block 56\n0x7a9e2c\n0x7a9e2f"]
    BB57["Block 57\n0x7a9e30\n0x7a9e3b"]
    BB58["Block 58\n0x7a9e3c\n0x7a9e43"]
    BB59["Block 59\n0x7a9e44\n0x7a9e5b"]
    BB60["Block 60\n0x7a9e5c\n0x7a9e5f"]
    BB61["Block 61\n0x7a9e60\n0x7a9eff"]
    BB62["Block 62\n0x7a9f00\n0x7a9f0f"]
    BB63["Block 63\n0x7a9f10\n0x7a9f77"]
    BB64["Block 64\n0x7a9f78\n0x7a9f87"]
    BB65["Block 65\n0x7a9f88\n0x7a9f8f"]
    BB66["Block 66\n0x7a9f90\n0x7a9f93"]
    BB67["Block 67\n0x7a9f94\n0x7a9fff"]
    BB68["Block 68\n0x7aa000\n0x7aa007"]
    BB69["Block 69\n0x7aa008\n0x7aa00b"]
    BB70["Block 70\n0x7aa00c\n0x7aa08b"]
    BB71["Block 71\n0x7aa08c\n0x7aa0a3"]
    BB72["Block 72\n0x7aa0a4\n0x7aa133"]
    BB73["Block 73\n0x7aa134\n0x7aa14b"]
    BB74["Block 74\n0x7aa14c\n0x7aa15b"]
    BB75["Block 75\n0x7aa15c\n0x7aa167"]
    BB76["Block 76\n0x7aa168\n0x7aa17f"]
    BB77["Block 77\n0x7aa180\n0x7aa187"]
    BB78["Block 78\n0x7aa188\n0x7aa18b"]
    BB79["Block 79\n0x7aa18c\n0x7aa197"]
    BB80["Block 80\n0x7aa198\n0x7aa19f"]
    BB81["Block 81\n0x7aa1a0\n0x7aa1b3"]
    BB82["Block 82\n0x7aa1b4\n0x7aa1c3"]
    BB83["Block 83\n0x7aa1c4\n0x7aa1cf"]
    BB84["Block 84\n0x7aa1d0\n0x7aa1d7"]
    BB85["Block 85\n0x7aa1d8\n0x7aa1db"]
    BB86["Block 86\n0x7aa1dc\n0x7aa1e7"]
    BB87["Block 87\n0x7aa1e8\n0x7aa223"]
    BB88["Block 88\n0x7aa224\n0x7aa253"]
    BB89["Block 89\n0x7aa254\n0x7aa263"]
    BB90["Block 90\n0x7aa264\n0x7aa267"]
    BB91["Block 91\n0x7aa268\n0x7aa29b"]
    BB92["Block 92\n0x7aa29c\n0x7aa29f"]
    BB93["Block 93\n0x7aa2a0\n0x7aa2b7"]
    BB94["Block 94\n0x7aa2b8\n0x7aa2bf"]
    BB95["Block 95\n0x7aa2c0\n0x7aa2cf"]
    BB96["Block 96\n0x7aa2d0\n0x7aa2db"]
    BB97["Block 97\n0x7aa2dc\n0x7aa2e7"]
    BB98["Block 98\n0x7aa2e8\n0x7aa2f3"]
    BB99["Block 99\n0x7aa2f4\n0x7aa2fb"]
    BB100["Block 100\n0x7aa2fc\n0x7aa307"]
    BB101["Block 101\n0x7aa308\n0x7aa31b"]
    BB102["Block 102\n0x7aa31c\n0x7aa323"]
    BB103["Block 103\n0x7aa324\n0x7aa327"]
    BB104["Block 104\n0x7aa328\n0x7aa32f"]
    BB105["Block 105\n0x7aa330\n0x7aa33f"]
    BB106["Block 106\n0x7aa340\n0x7aa34b"]
    BB107["Block 107\n0x7aa34c\n0x7aa34f"]
    BB108["Block 108\n0x7aa350\n0x7aa35b"]
    BB109["Block 109\n0x7aa35c\n0x7aa36b"]
    BB110["Block 110\n0x7aa36c\n0x7aa37b"]
    BB111["Block 111\n0x7aa37c\n0x7aa383"]
    BB112["Block 112\n0x7aa384\n0x7aa393"]
    BB113["Block 113\n0x7aa394\n0x7aa3a3"]
    BB114["Block 114\n0x7aa3a4\n0x7aa3db"]
    BB115["Block 115\n0x7aa3dc\n0x7aa403"]
    BB116["Block 116\n0x7aa404\n0x7aa413"]
    BB117["Block 117\n0x7aa414\n0x7aa42b"]
    BB118["Block 118\n0x7aa42c\n0x7aa42f"]
    BB119["Block 119\n0x7aa430\n0x7aa433"]
    BB120["Block 120\n0x7aa434\n0x7aa43f"]
    BB121["Block 121\n0x7aa440\n0x7aa447"]
    BB122["Block 122\n0x7aa448\n0x7aa453"]
    BB123["Block 123\n0x7aa454\n0x7aa45b"]
    BB124["Block 124\n0x7aa45c\n0x7aa45f"]
    BB125["Block 125\n0x7aa460\n0x7aa48b"]
    BB126["Block 126\n0x7aa48c\n0x7aa4eb"]
    BB127["Block 127\n0x7aa4ec\n0x7aa613"]
    BB128["Block 128\n0x7aa614\n0x7aa623"]
    BB129["Block 129\n0x7aa624\n0x7aa72b"]
    BB130["Block 130\n0x7aa72c\n0x7aa737"]
    BB131["Block 131\n0x7aa738\n0x7aa73f"]
    BB132["Block 132\n0x7aa740\n0x7aa757"]
    BB133["Block 133\n0x7aa758\n0x7aa75b"]
    BB134["Block 134\n0x7aa75c\n0x7aa8bf"]
    BB135["Block 135\n0x7aa8c0\n0x7aa8c7"]
    BB136["Block 136\n0x7aa8c8\n0x7aa8f3"]
    BB137["Block 137\n0x7aa8f4\n0x7aa907"]
    BB138["Block 138\n0x7aa908\n0x7aa91f"]
    BB139["Block 139\n0x7aa920\n0x7aa927"]
    BB140["Block 140\n0x7aa928\n0x7aa933"]
    BB141["Block 141\n0x7aa934\n0x7aa93f"]
    BB142["Block 142\n0x7aa940\n0x7aa947"]
    BB143["Block 143\n0x7aa948\n0x7aa973"]
    BB144["Block 144\n0x7aa974\n0x7aa98f"]
    BB145["Block 145\n0x7aa990\n0x7aa99f"]
    BB146["Block 146\n0x7aa9a0\n0x7aa9af"]
    BB147["Block 147\n0x7aa9b0\n0x7aa9bb"]
    BB148["Block 148\n0x7aa9bc\n0x7aa9cb"]
    BB149["Block 149\n0x7aa9cc\n0x7aa9d3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB26
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB57
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB56
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB57
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB29
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB34
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB50
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB51
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB42
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB42
    BB29 -->|"CONDITIONAL JUMP"| BB20
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB34
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB86
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB85
    BB39 -->|"CONDITIONAL JUMP"| BB46
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB85
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB72
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB68
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB71
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB72
    BB46 -->|"CONDITIONAL JUMP"| BB84
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB87
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB87
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB85
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB69
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB70
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB70
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB70
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB67
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"UNCONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB93
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB105
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB104
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB104
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB104
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB104
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB104
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB113
    BB102 -->|"FALL THROUGH"| BB103
    BB104 -->|"CONDITIONAL JUMP"| BB113
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB109
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB120
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB120
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB116
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB117
    BB113 -->|"CONDITIONAL JUMP"| BB118
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB119
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB119
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB120
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB123
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB125
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB124
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB127
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB129
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB132
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB133
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB134
    BB132 -->|"CONDITIONAL JUMP"| BB131
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB137
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB140
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB143
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"UNCONDITIONAL JUMP"| BB143
    BB140 -->|"CONDITIONAL JUMP"| BB143
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB148
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 103 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a96c4 | 0x7a9703 | 16 |
| 1 | 0x7a9704 | 0x7a9717 | 5 |
| 2 | 0x7a9718 | 0x7a9727 | 4 |
| 3 | 0x7a9728 | 0x7a972f | 2 |
| 4 | 0x7a9730 | 0x7a9737 | 2 |
| 5 | 0x7a9738 | 0x7a9747 | 4 |
| 6 | 0x7a9748 | 0x7a974b | 1 |
| 7 | 0x7a974c | 0x7a9767 | 7 |
| 8 | 0x7a9768 | 0x7a978f | 10 |
| 9 | 0x7a9790 | 0x7a97b7 | 10 |
| 10 | 0x7a97b8 | 0x7a97db | 9 |
| 11 | 0x7a97dc | 0x7a97e7 | 3 |
| 12 | 0x7a97e8 | 0x7a9823 | 15 |
| 13 | 0x7a9824 | 0x7a984b | 10 |
| 14 | 0x7a984c | 0x7a984f | 1 |
| 15 | 0x7a9850 | 0x7a987f | 12 |
| 16 | 0x7a9880 | 0x7a9893 | 5 |
| 17 | 0x7a9894 | 0x7a9897 | 1 |
| 18 | 0x7a9898 | 0x7a98b3 | 7 |
| 19 | 0x7a98b4 | 0x7a98bb | 2 |
| 20 | 0x7a98bc | 0x7a98bf | 1 |
| 21 | 0x7a98c0 | 0x7a990b | 19 |
| 22 | 0x7a990c | 0x7a992f | 9 |
| 23 | 0x7a9930 | 0x7a9933 | 1 |
| 24 | 0x7a9934 | 0x7a9a97 | 89 |
| 25 | 0x7a9a98 | 0x7a9acf | 14 |
| 26 | 0x7a9ad0 | 0x7a9ae3 | 5 |
| 27 | 0x7a9ae4 | 0x7a9aef | 3 |
| 28 | 0x7a9af0 | 0x7a9b67 | 30 |
| 29 | 0x7a9b68 | 0x7a9b73 | 3 |
| 30 | 0x7a9b74 | 0x7a9b77 | 1 |
| 31 | 0x7a9b78 | 0x7a9b7f | 2 |
| 32 | 0x7a9b80 | 0x7a9b83 | 1 |
| 33 | 0x7a9b84 | 0x7a9b8b | 2 |
| 34 | 0x7a9b8c | 0x7a9ba7 | 7 |
| 35 | 0x7a9ba8 | 0x7a9bb7 | 4 |
| 36 | 0x7a9bb8 | 0x7a9bc7 | 4 |
| 37 | 0x7a9bc8 | 0x7a9bd7 | 4 |
| 38 | 0x7a9bd8 | 0x7a9be3 | 3 |
| 39 | 0x7a9be4 | 0x7a9bf3 | 4 |
| 40 | 0x7a9bf4 | 0x7a9bff | 3 |
| 41 | 0x7a9c00 | 0x7a9c3f | 16 |
| 42 | 0x7a9c40 | 0x7a9c73 | 13 |
| 43 | 0x7a9c74 | 0x7a9c77 | 1 |
| 44 | 0x7a9c78 | 0x7a9cc7 | 20 |
| 45 | 0x7a9cc8 | 0x7a9cf7 | 12 |
| 46 | 0x7a9cf8 | 0x7a9d07 | 4 |
| 47 | 0x7a9d08 | 0x7a9d0f | 2 |
| 48 | 0x7a9d10 | 0x7a9d17 | 2 |
| 49 | 0x7a9d18 | 0x7a9d23 | 3 |
| 50 | 0x7a9d24 | 0x7a9d27 | 1 |
| 51 | 0x7a9d28 | 0x7a9dbb | 37 |
| 52 | 0x7a9dbc | 0x7a9dd7 | 7 |
| 53 | 0x7a9dd8 | 0x7a9dff | 10 |
| 54 | 0x7a9e00 | 0x7a9e13 | 5 |
| 55 | 0x7a9e14 | 0x7a9e2b | 6 |
| 56 | 0x7a9e2c | 0x7a9e2f | 1 |
| 57 | 0x7a9e30 | 0x7a9e3b | 3 |
| 58 | 0x7a9e3c | 0x7a9e43 | 2 |
| 59 | 0x7a9e44 | 0x7a9e5b | 6 |
| 60 | 0x7a9e5c | 0x7a9e5f | 1 |
| 61 | 0x7a9e60 | 0x7a9eff | 40 |
| 62 | 0x7a9f00 | 0x7a9f0f | 4 |
| 63 | 0x7a9f10 | 0x7a9f77 | 26 |
| 64 | 0x7a9f78 | 0x7a9f87 | 4 |
| 65 | 0x7a9f88 | 0x7a9f8f | 2 |
| 66 | 0x7a9f90 | 0x7a9f93 | 1 |
| 67 | 0x7a9f94 | 0x7a9fff | 27 |
| 68 | 0x7aa000 | 0x7aa007 | 2 |
| 69 | 0x7aa008 | 0x7aa00b | 1 |
| 70 | 0x7aa00c | 0x7aa08b | 32 |
| 71 | 0x7aa08c | 0x7aa0a3 | 6 |
| 72 | 0x7aa0a4 | 0x7aa133 | 36 |
| 73 | 0x7aa134 | 0x7aa14b | 6 |
| 74 | 0x7aa14c | 0x7aa15b | 4 |
| 75 | 0x7aa15c | 0x7aa167 | 3 |
| 76 | 0x7aa168 | 0x7aa17f | 6 |
| 77 | 0x7aa180 | 0x7aa187 | 2 |
| 78 | 0x7aa188 | 0x7aa18b | 1 |
| 79 | 0x7aa18c | 0x7aa197 | 3 |
| 80 | 0x7aa198 | 0x7aa19f | 2 |
| 81 | 0x7aa1a0 | 0x7aa1b3 | 5 |
| 82 | 0x7aa1b4 | 0x7aa1c3 | 4 |
| 83 | 0x7aa1c4 | 0x7aa1cf | 3 |
| 84 | 0x7aa1d0 | 0x7aa1d7 | 2 |
| 85 | 0x7aa1d8 | 0x7aa1db | 1 |
| 86 | 0x7aa1dc | 0x7aa1e7 | 3 |
| 87 | 0x7aa1e8 | 0x7aa223 | 15 |
| 88 | 0x7aa224 | 0x7aa253 | 12 |
| 89 | 0x7aa254 | 0x7aa263 | 4 |
| 90 | 0x7aa264 | 0x7aa267 | 1 |
| 91 | 0x7aa268 | 0x7aa29b | 13 |
| 92 | 0x7aa29c | 0x7aa29f | 1 |
| 93 | 0x7aa2a0 | 0x7aa2b7 | 6 |
| 94 | 0x7aa2b8 | 0x7aa2bf | 2 |
| 95 | 0x7aa2c0 | 0x7aa2cf | 4 |
| 96 | 0x7aa2d0 | 0x7aa2db | 3 |
| 97 | 0x7aa2dc | 0x7aa2e7 | 3 |
| 98 | 0x7aa2e8 | 0x7aa2f3 | 3 |
| 99 | 0x7aa2f4 | 0x7aa2fb | 2 |
| 100 | 0x7aa2fc | 0x7aa307 | 3 |
| 101 | 0x7aa308 | 0x7aa31b | 5 |
| 102 | 0x7aa31c | 0x7aa323 | 2 |
| 103 | 0x7aa324 | 0x7aa327 | 1 |
| 104 | 0x7aa328 | 0x7aa32f | 2 |
| 105 | 0x7aa330 | 0x7aa33f | 4 |
| 106 | 0x7aa340 | 0x7aa34b | 3 |
| 107 | 0x7aa34c | 0x7aa34f | 1 |
| 108 | 0x7aa350 | 0x7aa35b | 3 |
| 109 | 0x7aa35c | 0x7aa36b | 4 |
| 110 | 0x7aa36c | 0x7aa37b | 4 |
| 111 | 0x7aa37c | 0x7aa383 | 2 |
| 112 | 0x7aa384 | 0x7aa393 | 4 |
| 113 | 0x7aa394 | 0x7aa3a3 | 4 |
| 114 | 0x7aa3a4 | 0x7aa3db | 14 |
| 115 | 0x7aa3dc | 0x7aa403 | 10 |
| 116 | 0x7aa404 | 0x7aa413 | 4 |
| 117 | 0x7aa414 | 0x7aa42b | 6 |
| 118 | 0x7aa42c | 0x7aa42f | 1 |
| 119 | 0x7aa430 | 0x7aa433 | 1 |
| 120 | 0x7aa434 | 0x7aa43f | 3 |
| 121 | 0x7aa440 | 0x7aa447 | 2 |
| 122 | 0x7aa448 | 0x7aa453 | 3 |
| 123 | 0x7aa454 | 0x7aa45b | 2 |
| 124 | 0x7aa45c | 0x7aa45f | 1 |
| 125 | 0x7aa460 | 0x7aa48b | 11 |
| 126 | 0x7aa48c | 0x7aa4eb | 24 |
| 127 | 0x7aa4ec | 0x7aa613 | 74 |
| 128 | 0x7aa614 | 0x7aa623 | 4 |
| 129 | 0x7aa624 | 0x7aa72b | 66 |
| 130 | 0x7aa72c | 0x7aa737 | 3 |
| 131 | 0x7aa738 | 0x7aa73f | 2 |
| 132 | 0x7aa740 | 0x7aa757 | 6 |
| 133 | 0x7aa758 | 0x7aa75b | 1 |
| 134 | 0x7aa75c | 0x7aa8bf | 89 |
| 135 | 0x7aa8c0 | 0x7aa8c7 | 2 |
| 136 | 0x7aa8c8 | 0x7aa8f3 | 11 |
| 137 | 0x7aa8f4 | 0x7aa907 | 5 |
| 138 | 0x7aa908 | 0x7aa91f | 6 |
| 139 | 0x7aa920 | 0x7aa927 | 2 |
| 140 | 0x7aa928 | 0x7aa933 | 3 |
| 141 | 0x7aa934 | 0x7aa93f | 3 |
| 142 | 0x7aa940 | 0x7aa947 | 2 |
| 143 | 0x7aa948 | 0x7aa973 | 11 |
| 144 | 0x7aa974 | 0x7aa98f | 7 |
| 145 | 0x7aa990 | 0x7aa99f | 4 |
| 146 | 0x7aa9a0 | 0x7aa9af | 4 |
| 147 | 0x7aa9b0 | 0x7aa9bb | 3 |
| 148 | 0x7aa9bc | 0x7aa9cb | 4 |
| 149 | 0x7aa9cc | 0x7aa9d3 | 2 |
| 150 | 0x7aa9d4 | 0x7aa9df | 3 |
| 151 | 0x7aa9e0 | 0x7aa9e7 | 2 |
| 152 | 0x7aa9e8 | 0x7aa9f7 | 4 |
| 153 | 0x7aa9f8 | 0x7aaa07 | 4 |
| 154 | 0x7aaa08 | 0x7aaa13 | 3 |
| 155 | 0x7aaa14 | 0x7aaa23 | 4 |
| 156 | 0x7aaa24 | 0x7aaa3b | 6 |
| 157 | 0x7aaa3c | 0x7aaa3f | 1 |
| 158 | 0x7aaa40 | 0x7aaa4f | 4 |
| 159 | 0x7aaa50 | 0x7aaa57 | 2 |
| 160 | 0x7aaa58 | 0x7aaa5b | 1 |
| 161 | 0x7aaa5c | 0x7aaa77 | 7 |
| 162 | 0x7aaa78 | 0x7aaa7f | 2 |
| 163 | 0x7aaa80 | 0x7aaa93 | 5 |
| 164 | 0x7aaa94 | 0x7aaaa3 | 4 |
| 165 | 0x7aaaa4 | 0x7aaaaf | 3 |
| 166 | 0x7aaab0 | 0x7aaabf | 4 |
| 167 | 0x7aaac0 | 0x7aaac7 | 2 |
| 168 | 0x7aaac8 | 0x7aaad7 | 4 |
| 169 | 0x7aaad8 | 0x7aaadf | 2 |
| 170 | 0x7aaae0 | 0x7aaaef | 4 |
| 171 | 0x7aaaf0 | 0x7aaaf7 | 2 |
| 172 | 0x7aaaf8 | 0x7aab0b | 5 |
| 173 | 0x7aab0c | 0x7aab13 | 2 |
| 174 | 0x7aab14 | 0x7aab17 | 1 |
| 175 | 0x7aab18 | 0x7aab27 | 4 |
| 176 | 0x7aab28 | 0x7aab6b | 17 |
| 177 | 0x7aab6c | 0x7aab7f | 5 |
| 178 | 0x7aab80 | 0x7aaccb | 83 |
| 179 | 0x7aaccc | 0x7aad77 | 43 |
| 180 | 0x7aad78 | 0x7aad8f | 6 |
| 181 | 0x7aad90 | 0x7aada3 | 5 |
| 182 | 0x7aada4 | 0x7aada7 | 1 |
| 183 | 0x7aada8 | 0x7aadc7 | 8 |
| 184 | 0x7aadc8 | 0x7aaddb | 5 |
| 185 | 0x7aaddc | 0x7aaddf | 1 |
| 186 | 0x7aade0 | 0x7aadff | 8 |
| 187 | 0x7aae00 | 0x7aae03 | 1 |
| 188 | 0x7aae04 | 0x7aae07 | 1 |
| 189 | 0x7aae08 | 0x7aae0f | 2 |
| 190 | 0x7aae10 | 0x7aae13 | 1 |
| 191 | 0x7aae14 | 0x7aae27 | 5 |
| 192 | 0x7aae28 | 0x7aae2f | 2 |
| 193 | 0x7aae30 | 0x7aae33 | 1 |
| 194 | 0x7aae34 | 0x7aae6b | 14 |
| 195 | 0x7aae6c | 0x7aae77 | 3 |
| 196 | 0x7aae78 | 0x7aae7b | 1 |
| 197 | 0x7aae7c | 0x7aae7f | 1 |
| 198 | 0x7aae80 | 0x7aae83 | 1 |
| 199 | 0x7aae84 | 0x7aae8b | 2 |
| 200 | 0x7aae8c | 0x7aae8f | 1 |
| 201 | 0x7aae90 | 0x7aaeb7 | 10 |
| 202 | 0x7aaeb8 | 0x7aaebb | 1 |
| 203 | 0x7aaebc | 0x7aaebf | 1 |
| 204 | 0x7aaec0 | 0x7aaec7 | 2 |
| 205 | 0x7aaec8 | 0x7aaecb | 1 |
| 206 | 0x7aaecc | 0x7aaf2f | 25 |
| 207 | 0x7aaf30 | 0x7aaf33 | 1 |
| 208 | 0x7aaf34 | 0x7aaf47 | 5 |
| 209 | 0x7aaf48 | 0x7aaf4f | 2 |
| 210 | 0x7aaf50 | 0x7aaf7b | 11 |
| 211 | 0x7aaf7c | 0x7ab177 | 127 |
| 212 | 0x7ab178 | 0x7ab17b | 1 |
| 213 | 0x7ab17c | 0x7ab18f | 5 |
| 214 | 0x7ab190 | 0x7ab19f | 4 |
| 215 | 0x7ab1a0 | 0x7ab1b3 | 5 |
| 216 | 0x7ab1b4 | 0x7ab1bb | 2 |
| 217 | 0x7ab1bc | 0x7ab1bf | 1 |
| 218 | 0x7ab1c0 | 0x7ab1c7 | 2 |
| 219 | 0x7ab1c8 | 0x7ab1cf | 2 |
| 220 | 0x7ab1d0 | 0x7ab1eb | 7 |
| 221 | 0x7ab1ec | 0x7ab257 | 27 |
| 222 | 0x7ab258 | 0x7ab277 | 8 |
| 223 | 0x7ab278 | 0x7ab27f | 2 |
| 224 | 0x7ab280 | 0x7ab287 | 2 |
| 225 | 0x7ab288 | 0x7ab28f | 2 |
| 226 | 0x7ab290 | 0x7ab2b3 | 9 |
| 227 | 0x7ab2b4 | 0x7ab2d7 | 9 |
| 228 | 0x7ab2d8 | 0x7ab2db | 1 |
| 229 | 0x7ab2dc | 0x7ab2eb | 4 |
| 230 | 0x7ab2ec | 0x7ab30b | 8 |
| 231 | 0x7ab30c | 0x7ab323 | 6 |
| 232 | 0x7ab324 | 0x7ab337 | 5 |
| 233 | 0x7ab338 | 0x7ab357 | 8 |
| 234 | 0x7ab358 | 0x7ab36f | 6 |
| 235 | 0x7ab370 | 0x7ab37b | 3 |
| 236 | 0x7ab37c | 0x7ab39b | 8 |
| 237 | 0x7ab39c | 0x7ab3b3 | 6 |
| 238 | 0x7ab3b4 | 0x7ab3d7 | 9 |
| 239 | 0x7ab3d8 | 0x7ab41f | 18 |
| 240 | 0x7ab420 | 0x7ab42b | 3 |
| 241 | 0x7ab42c | 0x7ab473 | 18 |
| 242 | 0x7ab474 | 0x7ab47b | 2 |
| 243 | 0x7ab47c | 0x7ab4c3 | 18 |
| 244 | 0x7ab4c4 | 0x7ab4e3 | 8 |
| 245 | 0x7ab4e4 | 0x7ab513 | 12 |
| 246 | 0x7ab514 | 0x7ab537 | 9 |
| 247 | 0x7ab538 | 0x7ab56b | 13 |
| 248 | 0x7ab56c | 0x7ab593 | 10 |
| 249 | 0x7ab594 | 0x7ab5a3 | 4 |
| 250 | 0x7ab5a4 | 0x7ab5b7 | 5 |
| 251 | 0x7ab5b8 | 0x7ab5c7 | 4 |
| 252 | 0x7ab5c8 | 0x7ab5db | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 17 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 26 | 36 |
| 24 | 37 |
| 24 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 45 | 50 |
| 44 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 53 | 57 |
| 44 | 58 |
| 44 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 61 | 64 |
| 64 | 65 |
| 64 | 66 |
| 45 | 67 |
| 67 | 68 |
| 68 | 69 |
| 44 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 70 | 74 |
| 70 | 75 |
| 75 | 76 |
| 75 | 77 |
| 80 | 81 |
| 82 | 83 |
| 82 | 84 |
| 84 | 85 |
| 84 | 86 |
| 84 | 87 |
| 84 | 88 |
| 84 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 92 | 93 |
| 91 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 94 | 98 |
| 98 | 99 |
| 94 | 100 |
| 100 | 101 |
| 103 | 104 |
| 104 | 105 |
| 103 | 106 |
| 106 | 107 |
| 107 | 108 |
| 103 | 109 |
| 107 | 110 |
| 110 | 111 |
| 103 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 113 | 116 |
| 116 | 117 |
| 117 | 118 |
| 113 | 119 |
| 117 | 120 |
| 120 | 121 |
| 113 | 122 |
| 122 | 123 |
| 123 | 124 |
| 124 | 125 |
| 124 | 126 |
| 123 | 127 |
| 127 | 128 |
| 128 | 129 |
| 123 | 130 |
| 128 | 131 |
| 131 | 132 |
| 123 | 133 |
| 122 | 134 |
| 12 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 138 | 140 |
| 138 | 141 |
| 141 | 142 |
| 142 | 143 |
| 145 | 146 |
| 146 | 147 |
| 136 | 149 |
| 149 | 150 |
| 150 | 151 |
| 150 | 152 |
| 152 | 153 |
| 150 | 154 |
| 154 | 155 |
| 154 | 156 |
| 156 | 157 |
| 157 | 158 |
| 157 | 159 |
| 159 | 160 |
| 159 | 161 |
| 156 | 162 |
| 164 | 165 |
| 165 | 166 |
| 164 | 167 |
| 167 | 168 |
| 168 | 169 |
| 164 | 170 |
| 168 | 171 |
| 171 | 172 |
| 164 | 173 |
| 173 | 174 |
| 174 | 175 |
| 175 | 176 |
| 175 | 177 |
| 174 | 178 |
| 178 | 179 |
| 179 | 180 |
| 174 | 181 |
| 179 | 182 |
| 182 | 183 |
| 174 | 184 |
| 164 | 185 |
| 149 | 186 |
| 186 | 187 |
| 187 | 188 |
| 187 | 189 |
| 186 | 190 |
| 190 | 191 |
| 190 | 192 |
| 191 | 193 |
| 190 | 194 |
| 194 | 195 |
| 195 | 196 |
| 195 | 197 |
| 197 | 198 |
| 197 | 199 |
| 194 | 200 |
| 194 | 201 |
| 202 | 203 |
| 203 | 204 |
| 203 | 205 |
| 205 | 206 |
| 205 | 207 |
| 202 | 208 |
| 208 | 209 |
| 208 | 210 |
| 210 | 211 |
| 210 | 212 |
| 215 | 216 |
| 215 | 217 |
| 217 | 218 |
| 217 | 219 |
| 219 | 220 |
| 219 | 221 |
| 224 | 225 |
| 224 | 226 |
| 227 | 228 |
| 228 | 229 |
| 229 | 230 |
| 229 | 231 |
| 228 | 232 |
| 232 | 233 |
| 233 | 234 |
| 233 | 235 |
| 232 | 236 |
| 236 | 237 |
| 237 | 238 |
| 238 | 239 |
| 238 | 240 |
| 240 | 241 |
| 227 | 242 |
| 242 | 243 |
| 243 | 244 |
| 243 | 245 |
| 242 | 246 |
| 246 | 247 |
| 247 | 248 |
| 247 | 249 |
| 246 | 250 |
| 250 | 251 |
| 227 | 252 |
| 251 | 253 |
| 253 | 254 |
| 253 | 255 |
| 227 | 256 |
| 256 | 257 |
| 256 | 258 |
| 259 | 260 |
| 260 | 261 |
| 260 | 262 |
| 261 | 263 |
| 263 | 264 |
| 263 | 265 |
| 259 | 266 |
| 259 | 267 |
| 267 | 268 |
| 267 | 269 |
| 267 | 270 |
| 270 | 271 |
| 270 | 272 |
| 270 | 273 |
| 273 | 274 |
| 273 | 275 |
| 273 | 276 |
| 276 | 277 |
| 276 | 278 |
| 278 | 279 |
| 278 | 280 |
| 280 | 281 |
| 280 | 282 |
| 282 | 283 |
| 282 | 284 |
| 284 | 285 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | fYawControl | float |
| parameter | nType | eFlightModel |
| parameter | fRollControl | float |
| parameter | fPitchControl | float |
| parameter | fThrottleControl | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10001e07, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32a830, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x3274b0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32be20, 8) |

## Call Graph

```mermaid
flowchart LR
    FlyingControl["FlyingControl"]
    FlyingControl_caller["FlyingControl"]
    FlyingControl_caller --> FlyingControl
    IsPlayer_callee["IsPlayer"]
    FlyingControl -->|"call"| IsPlayer_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    FlyingControl -->|"call"| GetPadFromPlayer_callee
    Multiply3x3_callee["Multiply3x3"]
    FlyingControl -->|"call"| Multiply3x3_callee
    powf_callee["powf"]
    FlyingControl -->|"call"| powf_callee
    GetAccelerate_callee["GetAccelerate"]
    FlyingControl -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    FlyingControl -->|"call"| GetBrake_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    FlyingControl -->|"call"| GetSteeringLeftRight_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    FlyingControl -->|"call"| GetSteeringUpDown_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    FlyingControl -->|"call"| GetCarGunUpDown_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    FlyingControl -->|"call"| GetCarGunUpDown_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    FlyingControl -->|"call"| GetSteeringUpDown_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    cosf_callee["cosf"]
    FlyingControl -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FlyingControl -->|"call"| sinf_callee
    atan2f_callee["atan2f"]
    FlyingControl -->|"call"| atan2f_callee
    asinf_callee["asinf"]
    FlyingControl -->|"call"| asinf_callee
    sinf_callee["sinf"]
    FlyingControl -->|"call"| sinf_callee
    asinf_callee["asinf"]
    FlyingControl -->|"call"| asinf_callee
    sinf_callee["sinf"]
    FlyingControl -->|"call"| sinf_callee
    acosf_callee["acosf"]
    FlyingControl -->|"call"| acosf_callee
    cosf_callee["cosf"]
    FlyingControl -->|"call"| cosf_callee
    GetAccelerate_callee["GetAccelerate"]
    FlyingControl -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    FlyingControl -->|"call"| GetBrake_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    FlyingControl -->|"call"| GetCarGunUpDown_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    FlyingControl -->|"call"| GetCarGunUpDown_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    Normalise_callee["Normalise"]
    FlyingControl -->|"call"| Normalise_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    powf_callee["powf"]
    FlyingControl -->|"call"| powf_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    powf_callee["powf"]
    FlyingControl -->|"call"| powf_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    cosf_callee["cosf"]
    FlyingControl -->|"call"| cosf_callee
    GetColModel_callee["GetColModel"]
    FlyingControl -->|"call"| GetColModel_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    GetAccelerate_callee["GetAccelerate"]
    FlyingControl -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    FlyingControl -->|"call"| GetBrake_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    cosf_callee["cosf"]
    FlyingControl -->|"call"| cosf_callee
    sinf_callee["sinf"]
    FlyingControl -->|"call"| sinf_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    GetSpeed_callee["GetSpeed"]
    FlyingControl -->|"call"| GetSpeed_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    CrossProduct_callee["CrossProduct"]
    FlyingControl -->|"call"| CrossProduct_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    GetSpeed_callee["GetSpeed"]
    FlyingControl -->|"call"| GetSpeed_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    None_callee[""]
    FlyingControl -->|"call"| None_callee
    asinf_callee["asinf"]
    FlyingControl -->|"call"| asinf_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    FlyingControl -->|"call"| ApplyMoveForce_callee
    Normalise_callee["Normalise"]
    FlyingControl -->|"call"| Normalise_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    FlyingControl -->|"call"| ApplyTurnForce_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    FlyingControl -->|"call"| GetSteeringUpDown_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    FlyingControl -->|"call"| GetSteeringUpDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlyingControl` | `CVehicle` | `0x31c870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7a9730` | No | Yes | IsPlayer |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x7a973c` | No | Yes | GetPadFromPlayer |
| `Multiply3x3` | `—` | `0x31b400` | `0x7a97a0` | No | Yes | Multiply3x3 |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7a97f4` | No | Yes | powf |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7a9854` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x7a9860` | No | Yes | GetBrake |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7a989c` | No | Yes | GetSteeringLeftRight |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x7a98c4` | No | Yes | GetSteeringUpDown |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x7a98f0` | No | Yes | GetCarGunUpDown |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x7a9924` | No | Yes | GetCarGunUpDown |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a99f8` | No | Yes | ApplyTurnForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a9a48` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a9a74` | No | Yes | ApplyTurnForce |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x7a9a9c` | No | Yes | GetSteeringUpDown |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a9b04` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7a9b20` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7a9b38` | No | Yes | sinf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7a9b94` | No | Yes | atan2f |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x7a9c04` | No | Yes | asinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7a9c10` | No | Yes | sinf |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x7a9c1c` | No | Yes | asinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7a9c24` | No | Yes | sinf |
| `acosf` | `<EXTERNAL>` | `0x3274b0` | `0x7a9c30` | No | Yes | acosf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7a9c38` | No | Yes | cosf |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7a9c7c` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x7a9c88` | No | Yes | GetBrake |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x7a9cac` | No | Yes | GetCarGunUpDown |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x7a9cdc` | No | Yes | GetCarGunUpDown |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7a9d64` | No | Yes | ApplyTurnForce |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a9e54` | No | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a9ea0` | No | Yes | ApplyMoveForce |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7a9edc` | No | Yes | Normalise |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a9f4c` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7a9f5c` | No | Yes | powf |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7a9ff4` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7aa048` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aa068` | No | Yes | ApplyTurnForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7aa078` | No | Yes | powf |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7aa100` | No | Yes | ApplyMoveForce |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7aa1dc` | No | Yes | cosf |
| `GetColModel` | `CEntity` | `0x324040` | `0x7aa208` | No | Yes | GetColModel |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7aa250` | No | Yes | ApplyMoveForce |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7aa270` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x7aa27c` | No | Yes | GetBrake |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7aa3f8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7aa4a0` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7aa4bc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7aa4c8` | No | Yes | sinf |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7aa544` | No | Yes | ApplyMoveForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7aa5b4` | No | Yes | ApplyMoveForce |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7aa5e0` | No | Yes | GetSpeed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7aa618` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aa694` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aa6fc` | No | Yes | ApplyTurnForce |
| `CrossProduct` | `—` | `0x31aad0` | `0x7aa718` | No | Yes | CrossProduct |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aa7cc` | No | Yes | ApplyTurnForce |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x7aa7e8` | No | Yes | GetSpeed |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aa850` | No | Yes | ApplyTurnForce |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7aa8a0` | No | No |  |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x7aa8a8` | No | Yes | asinf |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7aab68` | No | Yes | ApplyMoveForce |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7aabb8` | No | Yes | Normalise |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aac48` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aad20` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aad7c` | No | Yes | ApplyTurnForce |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x7aadac` | No | Yes | GetSteeringUpDown |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x7aade4` | No | Yes | GetSteeringUpDown |
| `GetLookLeft` | `CPad` | `0x3289b0` | `0x7aae1c` | No | Yes | GetLookLeft |
| `GetLookRight` | `CPad` | `0x324fc0` | `0x7aae3c` | No | Yes | GetLookRight |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7aae50` | No | Yes | GetSteeringLeftRight |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7aae94` | No | Yes | GetSteeringLeftRight |
| `GetLookRight` | `CPad` | `0x324fc0` | `0x7aaed4` | No | Yes | GetLookRight |
| `GetLookLeft` | `CPad` | `0x3289b0` | `0x7aaee8` | No | Yes | GetLookLeft |
| `GetCarGunLeftRight` | `CPad` | `0x32c410` | `0x7aaf04` | No | Yes | GetCarGunLeftRight |
| `asinf` | `<EXTERNAL>` | `0x32a830` | `0x7aaf58` | No | Yes | asinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7aaf64` | No | Yes | sinf |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7aafdc` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ab044` | No | Yes | ApplyTurnForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7ab0b0` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ab108` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ab170` | No | Yes | ApplyTurnForce |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x7ab1e8` | No | Yes | ApplyMoveForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab1fc` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab210` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab224` | No | Yes | powf |
| `Multiply3x3` | `—` | `0x31f960` | `0x7ab234` | No | Yes | Multiply3x3 |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab300` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab314` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab34c` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab360` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab390` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x7ab3a4` | No | Yes | powf |
| `Multiply3x3` | `—` | `0x31b400` | `0x7ab3bc` | No | Yes | Multiply3x3 |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ab41c` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ab470` | No | Yes | ApplyTurnForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x7ab4c0` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4e8` | — | — | DATA | No | Yes |
| `0x31c87c` | CVehicle::FlyingControl | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885998` | — | — | INDIRECTION | No | Yes |
| `0x906ea0` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
