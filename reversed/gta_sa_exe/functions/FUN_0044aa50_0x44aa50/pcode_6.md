_Part 6 of 13_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4420 | `0x44b591` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x44b591` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24f1, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x44b591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ee4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4423 | `0x44b59b` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 4424 | `0x44b5a1` | **INT_ADD** | `(unique, 0x10001ee8, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 4425 | `0x44b5a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 4426 | `0x44b5a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4427 | `0x44b5a1` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4428 | `0x44b5a1` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4429 | `0x44b5a1` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4430 | `0x44b5a1` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x44b5a1` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x44b5a1` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x44b5a1` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x44b5a1` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x44b5a1` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4436 | `0x44b5a1` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4437 | `0x44b5a1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4438 | `0x44b5a1` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x24fe, 4)` | Indirect effect: value implicitly modified thro... |
| 4439 | `0x44b5a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ee8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4440 | `0x44b5a4` | **INT_ADD** | `(unique, 0x10001eec, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4441 | `0x44b5a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4442 | `0x44b5a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 4443 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4444 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4445 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4446 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4447 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4448 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4449 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4450 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4451 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4452 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4453 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4454 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4455 | `0x44b5a4` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4456 | `0x44b5a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001eec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4457 | `0x44b5a8` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4458 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4459 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4460 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4461 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4462 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4463 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4464 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4465 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4466 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4467 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4468 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4469 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4470 | `0x44b5ae` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4471 | `0x44b5ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4472 | `0x44b5ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4473 | `0x44b5ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4474 | `0x44b5b5` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x16c, 4), (const, 0x2, 4)` | Direct function call |
| 4475 | `0x44b5b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4476 | `0x44b5b5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4477 | `0x44b5b5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4478 | `0x44b5b5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4479 | `0x44b5b5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4480 | `0x44b5b5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4481 | `0x44b5b5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x44b5b5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4483 | `0x44b5b5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x44b5b5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4485 | `0x44b5b5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4486 | `0x44b5b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4487 | `0x44b5b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4488 | `0x44b5b5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4489 | `0x44b5b5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x44b5b5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2515, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4491 | `0x44b5c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4492 | `0x44b5c7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 4493 | `0x44b5c7` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 4494 | `0x44b5c7` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 4495 | `0x44b5c7` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 4496 | `0x44b5c7` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 4497 | `0x44b5c7` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 4498 | `0x44b5c7` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 4499 | `0x44b5c7` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 4500 | `0x44b5c7` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 4501 | `0x44b5c7` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 4502 | `0x44b5c7` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 4503 | `0x44b5c7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4504 | `0x44b5c7` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4505 | `0x44b5cf` | **INT_ADD** | `(unique, 0x10001f18, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 4506 | `0x44b5cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4507 | `0x44b5cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4508 | `0x44b5d2` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4509 | `0x44b5d2` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4510 | `0x44b5d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4511 | `0x44b5db` | **CBRANCH** | `` | `(ram, 0x44b5e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4512 | `0x44b5dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6940, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4513 | `0x44b5e4` | **CBRANCH** | `` | `(ram, 0x44b5ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4514 | `0x44b5e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4515 | `0x44b5eb` | **CBRANCH** | `` | `(ram, 0x44b607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4516 | `0x44b5ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4517 | `0x44b5ee` | **CBRANCH** | `` | `(ram, 0x44b5fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4518 | `0x44b5f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4519 | `0x44b5f1` | **CBRANCH** | `` | `(ram, 0x44b619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4520 | `0x44b5f9` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4521 | `0x44b5fb` | **BRANCH** | `` | `(ram, 0x44b60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 4522 | `0x44b603` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4523 | `0x44b605` | **BRANCH** | `` | `(ram, 0x44b60f, 1)` | Unconditional jump to target address |
| | | | | | |
| 4524 | `0x44b60d` | **COPY** | `(stack, 0xfffffffffffffdfc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4525 | `0x44b60f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4526 | `0x44b614` | **CALL** | `` | `(ram, 0x506ea0, 8), (stack, 0xfffffffffffffdfc, 4), (cons...` | Direct function call |
| 4527 | `0x44b614` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4528 | `0x44b614` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4529 | `0x44b614` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4530 | `0x44b614` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4531 | `0x44b614` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4532 | `0x44b614` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4533 | `0x44b614` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4534 | `0x44b614` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4535 | `0x44b614` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4536 | `0x44b614` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4537 | `0x44b614` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4538 | `0x44b614` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4539 | `0x44b614` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4540 | `0x44b614` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4541 | `0x44b614` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| 4542 | `0x44b614` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2720, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4543 | `0x44b619` | **INT_ADD** | `(unique, 0x10001f1c, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 4544 | `0x44b619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 4545 | `0x44b619` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4546 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4547 | `0x44b619` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4548 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4549 | `0x44b619` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4551 | `0x44b619` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4553 | `0x44b619` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4555 | `0x44b619` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4557 | `0x44b619` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4559 | `0x44b619` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x44b619` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4561 | `0x44b619` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x44b619` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4563 | `0x44b619` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x44b619` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4565 | `0x44b619` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x44b619` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4567 | `0x44b619` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x44b619` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4569 | `0x44b619` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2723, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x44b619` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4571 | `0x44b619` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4572 | `0x44b619` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4573 | `0x44b619` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4574 | `0x44b619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4575 | `0x44b622` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96c00a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4576 | `0x44b624` | **CBRANCH** | `` | `(ram, 0x44b654, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4577 | `0x44b626` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4578 | `0x44b633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4579 | `0x44b633` | **PTRSUB** | `(unique, 0x1000183a, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 4580 | `0x44b633` | **INT_MULT** | `(unique, 0x10001892, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 4581 | `0x44b633` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000183a, 4), (unique, 0x10001892, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4582 | `0x44b63b` | **PTRSUB** | `(unique, 0x1000183e, 4)` | `(const, 0x0, 4), (const, 0xb7ce50, 4)` | Pointer subtraction or struct field offset access |
| 4583 | `0x44b63b` | **INT_MULT** | `(unique, 0x1000189a, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 4584 | `0x44b63b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000183e, 4), (unique, 0x1000189a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4585 | `0x44b641` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10001f20, 4)` | Signed integer less-than (<) |
| 4586 | `0x44b641` | **CBRANCH** | `` | `(ram, 0x44b654, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 4587 | `0x44b641` | **CAST** | `(unique, 0x10001f20, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4588 | `0x44b643` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f4, 4)` | Integer subtraction |
| | | | | | |
| 4589 | `0x44b64a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001f24, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4590 | `0x44b64a` | **CAST** | `(unique, 0x10001f24, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4591 | `0x44b64c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4592 | `0x44b64f` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 4593 | `0x44b650` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 4594 | `0x44b652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 4595 | `0x44b652` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x44b652` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x44b652` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x44b652` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x44b652` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x44b652` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x44b652` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x44b652` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x44b652` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x44b652` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x44b652` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x44b652` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x44b652` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x277b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4608 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4609 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4610 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4611 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4612 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4613 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4614 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4615 | `0x44b654` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4616 | `0x44b654` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4617 | `0x44b654` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4618 | `0x44b654` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4619 | `0x44b654` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4620 | `0x44b654` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4621 | `0x44b657` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4622 | `0x44b657` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x44b657` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x44b657` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x44b657` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x44b657` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x44b657` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x44b657` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x44b657` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x44b657` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x44b657` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x44b657` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x44b657` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x44b657` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x44b657` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x44b657` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x44b657` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2784, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4638 | `0x44b65f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4639 | `0x44b661` | **CBRANCH** | `` | `(ram, 0x44b6e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4640 | `0x44b66a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4641 | `0x44b66a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x44b66a` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4643 | `0x44b66a` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4644 | `0x44b66a` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4645 | `0x44b66a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x44b66a` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x44b66a` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x44b66a` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x44b66a` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x44b66a` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x44b66a` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x44b66a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x44b66a` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x44b66a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x44b66a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x44b66a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x27a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4657 | `0x44b66f` | **INT_ADD** | `(unique, 0x10001f28, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 4658 | `0x44b66f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4659 | `0x44b66f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4660 | `0x44b678` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4661 | `0x44b67a` | **CBRANCH** | `` | `(ram, 0x44b692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4662 | `0x44b67f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4663 | `0x44b67f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x44b67f` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x44b67f` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x44b67f` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x44b67f` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x44b67f` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x44b67f` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x44b67f` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x44b67f` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x44b67f` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x44b67f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x44b67f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x44b67f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x44b67f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x44b67f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x44b67f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x27c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4679 | `0x44b684` | **INT_ADD** | `(unique, 0x10001f2c, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 4680 | `0x44b684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4681 | `0x44b684` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4682 | `0x44b68d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4683 | `0x44b690` | **CBRANCH** | `` | `(ram, 0x44b6e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4684 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4685 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4686 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4687 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4688 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4689 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4690 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4691 | `0x44b692` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4692 | `0x44b692` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4693 | `0x44b692` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4694 | `0x44b692` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4695 | `0x44b692` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4696 | `0x44b692` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4697 | `0x44b692` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4698 | `0x44b692` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4699 | `0x44b692` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4700 | `0x44b695` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4701 | `0x44b695` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x44b695` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x44b695` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x44b695` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x44b695` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x44b695` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x44b695` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x44b695` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x44b695` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x44b695` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x44b695` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x44b695` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x44b695` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x44b695` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x44b695` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x44b695` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x27e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4717 | `0x44b69a` | **INT_ADD** | `(unique, 0x10001f30, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4718 | `0x44b69a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4719 | `0x44b69a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4720 | `0x44b69d` | **INT_ADD** | `(unique, 0x10001f34, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 4721 | `0x44b69d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4722 | `0x44b69d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4723 | `0x44b6a3` | **INT_ADD** | `(unique, 0x10001f38, 4)` | `(register, 0x0, 4), (const, 0x4a8, 4)` | Integer addition |
| 4724 | `0x44b6a3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001f38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4725 | `0x44b6a8` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 4726 | `0x44b6aa` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 4727 | `0x44b6ac` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 4728 | `0x44b6af` | **INT_XOR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Bitwise exclusive OR |
| | | | | | |
| 4729 | `0x44b6b3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| 4730 | `0x44b6b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x44b6b3` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x44b6b3` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x44b6b3` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x44b6b3` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x44b6b3` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x44b6b3` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x44b6b3` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x44b6b3` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x44b6b3` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x44b6b3` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x44b6b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x44b6b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2818, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4743 | `0x44b6b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4744 | `0x44b6b5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4745 | `0x44b6b5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4746 | `0x44b6b5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x44b6b5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x44b6b5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x44b6b5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x44b6b5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x44b6b5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x44b6b5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x44b6b5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x44b6b5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x44b6b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x44b6b5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x44b6b5` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x44b6b5` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x44b6b5` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x281b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4760 | `0x44b6bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 4761 | `0x44b6bf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x44b6bf` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x44b6bf` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x44b6bf` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x44b6bf` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x44b6bf` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x44b6bf` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x44b6bf` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x44b6bf` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x44b6bf` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x44b6bf` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x44b6bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x44b6bf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x44b6bf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x44b6bf` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x44b6bf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2825, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4777 | `0x44b6c4` | **INT_ADD** | `(unique, 0x10001f3c, 4)` | `(register, 0x0, 4), (const, 0x4cc, 4)` | Integer addition |
| 4778 | `0x44b6c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 4779 | `0x44b6c4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x44b6c4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x44b6c4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x44b6c4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x44b6c4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x44b6c4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x44b6c4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x44b6c4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x44b6c4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x44b6c4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x44b6c4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x44b6c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x44b6c4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2828, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x44b6c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4793 | `0x44b6ca` | **INT_ADD** | `(unique, 0x10001f40, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4794 | `0x44b6ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4795 | `0x44b6ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4796 | `0x44b6d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4797 | `0x44b6d2` | **CBRANCH** | `` | `(ram, 0x44b6d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4798 | `0x44b6d4` | **CALL** | `` | `(ram, 0x448660, 8)` | Direct function call |
| 4799 | `0x44b6d4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x44b6d4` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x44b6d4` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x44b6d4` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x44b6d4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x44b6d4` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x44b6d4` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x44b6d4` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x44b6d4` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x44b6d4` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x44b6d4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x44b6d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x44b6d4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x44b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x44b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x44b6d4` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2842, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4815 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4816 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4817 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4818 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4819 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4820 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4821 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4822 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4823 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4824 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4825 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4826 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4827 | `0x44b6d9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4828 | `0x44b6d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4829 | `0x44b6d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4830 | `0x44b6d9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4831 | `0x44b6e0` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x7f, 4), (const, 0x41200000, 4)` | Direct function call |
| 4832 | `0x44b6e0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4833 | `0x44b6e0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x44b6e0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x44b6e0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x44b6e0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x44b6e0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x44b6e0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x44b6e0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x44b6e0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x44b6e0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x44b6e0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x44b6e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x44b6e0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x44b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x44b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x44b6e0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x284b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4848 | `0x44b6e8` | **INT_ADD** | `(unique, 0x10001f44, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4849 | `0x44b6e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4850 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4851 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4852 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4853 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4854 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 4855 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 4856 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 4857 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 4858 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 4859 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 4860 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 4861 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4862 | `0x44b6e8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 4863 | `0x44b6e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4864 | `0x44b6e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4865 | `0x44b6e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4866 | `0x44b6e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4867 | `0x44b6ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4868 | `0x44b6ef` | **CBRANCH** | `` | `(ram, 0x44b742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4869 | `0x44b6f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4870 | `0x44b6f2` | **CBRANCH** | `` | `(ram, 0x44b706, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4871 | `0x44b6f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4872 | `0x44b6f5` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4873 | `0x44b6ff` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x8599fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4874 | `0x44b704` | **BRANCH** | `` | `(ram, 0x44b77c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4875 | `0x44b707` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4876 | `0x44b707` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x44b707` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x44b707` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x44b707` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4880 | `0x44b707` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x44b707` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x44b707` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x44b707` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x44b707` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x44b707` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x44b707` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x44b707` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x44b707` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x44b707` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x44b707` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x44b707` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x28b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4892 | `0x44b70c` | **INT_ADD** | `(unique, 0x10001f4c, 4)` | `(register, 0x0, 4), (const, 0x10a, 4)` | Integer addition |
| 4893 | `0x44b70c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4894 | `0x44b70c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f4c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4895 | `0x44b721` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 4896 | `0x44b721` | **CBRANCH** | `` | `(ram, 0x44b737, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4897 | `0x44b723` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4898 | `0x44b726` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4899 | `0x44b730` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x8599f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4900 | `0x44b735` | **BRANCH** | `` | `(ram, 0x44b77c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4901 | `0x44b73b` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x8599ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4902 | `0x44b740` | **BRANCH** | `` | `(ram, 0x44b77c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4903 | `0x44b743` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 4904 | `0x44b743` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x44b743` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x44b743` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x44b743` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x44b743` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x44b743` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x44b743` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x44b743` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x44b743` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x44b743` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x44b743` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x44b743` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x44b743` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x44b743` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4918 | `0x44b743` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x44b743` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2908, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4920 | `0x44b748` | **INT_ADD** | `(unique, 0x10001f48, 4)` | `(register, 0x0, 4), (const, 0x10a, 4)` | Integer addition |
| 4921 | `0x44b748` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4922 | `0x44b748` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001f48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4923 | `0x44b75d` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Unsigned integer less-than (<) |
| 4924 | `0x44b75d` | **CBRANCH** | `` | `(ram, 0x44b773, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4925 | `0x44b75f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4926 | `0x44b762` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4927 | `0x44b76c` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x8599e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4928 | `0x44b771` | **BRANCH** | `` | `(ram, 0x44b77c, 1)` | Unconditional jump to target address |
| | | | | | |
| 4929 | `0x44b777` | **COPY** | `(stack, 0xfffffffffffffdf8, 4)` | `(const, 0x8599dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4930 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4931 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1), (ram, 0x8e6940, 1...` | SSA phi-node: merge values from multiple contro... |
| 4932 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4933 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4934 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1...` | SSA phi-node: merge values from multiple contro... |
| 4935 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1), (ram, 0x96c008, 1...` | SSA phi-node: merge values from multiple contro... |
| 4936 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1), (ram, 0x96c009, 1...` | SSA phi-node: merge values from multiple contro... |
| 4937 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1), (ram, 0x96c00a, 1...` | SSA phi-node: merge values from multiple contro... |
| 4938 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4), (ram, 0xb6f844, 4...` | SSA phi-node: merge values from multiple contro... |
| 4939 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4), (ram, 0xb6f848, 4...` | SSA phi-node: merge values from multiple contro... |
| 4940 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1...` | SSA phi-node: merge values from multiple contro... |
| 4941 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4942 | `0x44b77c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 4943 | `0x44b77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 4944 | `0x44b77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4945 | `0x44b77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 4946 | `0x44b77c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4947 | `0x44b781` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xfffffffffffffdf8, 4), (cons...` | Direct function call |
| 4948 | `0x44b781` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4949 | `0x44b781` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4950 | `0x44b781` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4951 | `0x44b781` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4952 | `0x44b781` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4953 | `0x44b781` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4954 | `0x44b781` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4955 | `0x44b781` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4956 | `0x44b781` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4957 | `0x44b781` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4958 | `0x44b781` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4959 | `0x44b781` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4960 | `0x44b781` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4961 | `0x44b781` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4962 | `0x44b781` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| 4963 | `0x44b781` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2885, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4964 | `0x44b787` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 4965 | `0x44b787` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4966 | `0x44b787` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4967 | `0x44b787` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4968 | `0x44b787` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4969 | `0x44b787` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4970 | `0x44b787` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4971 | `0x44b787` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4972 | `0x44b787` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4973 | `0x44b787` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4974 | `0x44b787` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4975 | `0x44b787` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4976 | `0x44b787` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4977 | `0x44b787` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4978 | `0x44b787` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4979 | `0x44b787` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| 4980 | `0x44b787` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x288b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4981 | `0x44b799` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4982 | `0x44b799` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 4983 | `0x44b799` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 4984 | `0x44b799` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 4985 | `0x44b799` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 4986 | `0x44b799` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 4987 | `0x44b799` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 4988 | `0x44b799` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 4989 | `0x44b799` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 4990 | `0x44b799` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 4991 | `0x44b799` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 4992 | `0x44b799` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 4993 | `0x44b799` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 4994 | `0x44b799` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4995 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4996 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 4997 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4998 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4999 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 5000 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 5001 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 5002 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5003 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 5004 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 5005 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5006 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5007 | `0x44b79c` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5008 | `0x44b79c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5009 | `0x44b79c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5010 | `0x44b79c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5011 | `0x44b79e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x44a660, 8)` | Direct function call |
| 5012 | `0x44b79e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5013 | `0x44b79e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5014 | `0x44b79e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5015 | `0x44b79e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x44b79e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x44b79e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x44b79e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x44b79e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x44b79e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x44b79e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x44b79e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x44b79e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x44b79e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x44b79e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x44b79e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x44b79e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x19ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5028 | `0x44b7a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5029 | `0x44b7a5` | **CBRANCH** | `` | `(ram, 0x44b7ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5030 | `0x44b7a7` | **INT_ADD** | `(unique, 0x10001ed0, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5031 | `0x44b7a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 5032 | `0x44b7a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x44b7a7` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x44b7a7` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x44b7a7` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5036 | `0x44b7a7` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5037 | `0x44b7a7` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x44b7a7` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x44b7a7` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x44b7a7` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x44b7a7` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x44b7a7` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x44b7a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x44b7a7` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x19f7, 4)` | Indirect effect: value implicitly modified thro... |
| 5045 | `0x44b7a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ed0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5046 | `0x44b7ab` | **INT_ADD** | `(unique, 0x10001ed4, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 5047 | `0x44b7ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5048 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5049 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (ram, 0x8e6940, 1)` | SSA phi-node: merge values from multiple contro... |
| 5050 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5051 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5052 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 5053 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 5054 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (ram, 0x96c009, 1)` | SSA phi-node: merge values from multiple contro... |
| 5055 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 5056 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (ram, 0xb6f844, 4)` | SSA phi-node: merge values from multiple contro... |
| 5057 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (ram, 0xb6f848, 4)` | SSA phi-node: merge values from multiple contro... |
| 5058 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 5059 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5060 | `0x44b7ab` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 5061 | `0x44b7ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001ed4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5062 | `0x44b7b6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 5063 | `0x44b7b9` | **CBRANCH** | `` | `(ram, 0x44c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5064 | `0x44b7c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 5065 | `0x44b7c0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5066 | `0x44b7c0` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5067 | `0x44b7c0` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5068 | `0x44b7c0` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5069 | `0x44b7c0` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5070 | `0x44b7c0` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5071 | `0x44b7c0` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5072 | `0x44b7c0` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5073 | `0x44b7c0` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5074 | `0x44b7c0` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5075 | `0x44b7c0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5076 | `0x44b7c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5077 | `0x44b7c0` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5078 | `0x44b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5079 | `0x44b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| 5080 | `0x44b7c0` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1a32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5081 | `0x44b7c5` | **INT_ADD** | `(unique, 0x10001ed8, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 5082 | `0x44b7c5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5083 | `0x44b7c5` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 5084 | `0x44b7c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 5085 | `0x44b7c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5086 | `0x44b7c5` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5087 | `0x44b7c5` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5088 | `0x44b7c5` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5089 | `0x44b7c5` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5090 | `0x44b7c5` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5091 | `0x44b7c5` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5092 | `0x44b7c5` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5093 | `0x44b7c5` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5094 | `0x44b7c5` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5095 | `0x44b7c5` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5096 | `0x44b7c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5097 | `0x44b7c5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a38, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x44b7c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001ed8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5099 | `0x44b7ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5100 | `0x44b7ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x44b7ce` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x44b7ce` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x44b7ce` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x44b7ce` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x44b7ce` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x44b7ce` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x44b7ce` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x44b7ce` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x44b7ce` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x44b7ce` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x44b7ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x44b7ce` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x44b7ce` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x44b7ce` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x44b7ce` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1a47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5116 | `0x44b7d3` | **INT_ADD** | `(unique, 0x10001edc, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 5117 | `0x44b7d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5118 | `0x44b7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001edc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5119 | `0x44b7d9` | **INT_ADD** | `(unique, 0x10001ee0, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 5120 | `0x44b7d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001ee0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5121 | `0x44b7de` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 5122 | `0x44b7e2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 1)` | Store value to memory address |
| 5123 | `0x44b7e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x44b7e2` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x44b7e2` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x44b7e2` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x44b7e2` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x44b7e2` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x44b7e2` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x44b7e2` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x44b7e2` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x44b7e2` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x44b7e2` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x44b7e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x44b7e2` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1a73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5136 | `0x44b7eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5137 | `0x44b7eb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 5138 | `0x44b7eb` | **COPY** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1)` | Direct copy/assignment of a value |
| 5139 | `0x44b7eb` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 5140 | `0x44b7eb` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 5141 | `0x44b7eb` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 5142 | `0x44b7eb` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 5143 | `0x44b7eb` | **COPY** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1)` | Direct copy/assignment of a value |
| 5144 | `0x44b7eb` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 5145 | `0x44b7eb` | **COPY** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4)` | Direct copy/assignment of a value |
| 5146 | `0x44b7eb` | **COPY** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4)` | Direct copy/assignment of a value |
| 5147 | `0x44b7eb` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 5148 | `0x44b7eb` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 5149 | `0x44b7eb` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5150 | `0x44b7ee` | **INT_ADD** | `(unique, 0x10001f50, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 5151 | `0x44b7ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5152 | `0x44b7ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f50, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5153 | `0x44b7fb` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 5154 | `0x44b802` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5155 | `0x44b80c` | **CALL** | `(unique, 0x10001f80, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5156 | `0x44b80c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x44b80c` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x44b80c` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x44b80c` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x44b80c` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x44b80c` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x44b80c` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5163 | `0x44b80c` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5164 | `0x44b80c` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5165 | `0x44b80c` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5166 | `0x44b80c` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5167 | `0x44b80c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5168 | `0x44b80c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x44b80c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x44b80c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x44b80c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x29c4, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x44b80c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001f80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5173 | `0x44b813` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5174 | `0x44b81d` | **CALL** | `(unique, 0x10001f84, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5175 | `0x44b81d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x44b81d` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x44b81d` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x44b81d` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x44b81d` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5180 | `0x44b81d` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5181 | `0x44b81d` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5182 | `0x44b81d` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5183 | `0x44b81d` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5184 | `0x44b81d` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5185 | `0x44b81d` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5186 | `0x44b81d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x44b81d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x44b81d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x44b81d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x44b81d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x29d0, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x44b81d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001f84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5192 | `0x44b822` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5193 | `0x44b82e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5194 | `0x44b82e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x44b82e` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x44b82e` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x44b82e` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x44b82e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x44b82e` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x44b82e` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x44b82e` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x44b82e` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5203 | `0x44b82e` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5204 | `0x44b82e` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5205 | `0x44b82e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x44b82e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x44b82e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x44b82e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x44b82e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x29dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5210 | `0x44b833` | **INT_ADD** | `(unique, 0x10001f88, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 5211 | `0x44b833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5212 | `0x44b833` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f88, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5213 | `0x44b836` | **INT_ADD** | `(unique, 0x10001f8c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 5214 | `0x44b836` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5215 | `0x44b836` | **FLOAT_ADD** | `(unique, 0x10000c7d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 5216 | `0x44b836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5217 | `0x44b839` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5218 | `0x44b843` | **FLOAT_MULT** | `(unique, 0x10000c81, 4)` | `(unique, 0x10000c7d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5219 | `0x44b849` | **INT_ADD** | `(unique, 0x10001f90, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5220 | `0x44b849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5221 | `0x44b849` | **FLOAT_SUB** | `(unique, 0x10001f94, 4)` | `(unique, 0xa900, 4), (unique, 0x10000c81, 4)` | Floating-point subtraction |
| 5222 | `0x44b849` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f90, 4)` | Type cast without changing bit representation |
| 5223 | `0x44b849` | **CAST** | `(unique, 0x10000c85, 4)` | `(unique, 0x10001f94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5224 | `0x44b850` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 5225 | `0x44b850` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x44b850` | **INDIRECT** | `(ram, 0x8e6940, 1)` | `(ram, 0x8e6940, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x44b850` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x44b850` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5229 | `0x44b850` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5230 | `0x44b850` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5231 | `0x44b850` | **INDIRECT** | `(ram, 0x96c009, 1)` | `(ram, 0x96c009, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5232 | `0x44b850` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5233 | `0x44b850` | **INDIRECT** | `(ram, 0xb6f844, 4)` | `(ram, 0xb6f844, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x44b850` | **INDIRECT** | `(ram, 0xb6f848, 4)` | `(ram, 0xb6f848, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x44b850` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x44b850` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x44b850` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x44b850` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(unique, 0x10000c85, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x44b850` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x44b850` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| 5241 | `0x44b850` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2a0c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5242 | `0x44b855` | **INT_ADD** | `(unique, 0x10001f98, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 5243 | `0x44b855` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5244 | `0x44b855` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5245 | `0x44b858` | **INT_ADD** | `(unique, 0x10001f9c, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 5246 | `0x44b858` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5247 | `0x44b858` | **FLOAT_ADD** | `(unique, 0x10000ca5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 5248 | `0x44b858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001f9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5249 | `0x44b85e` | **FLOAT_MULT** | `(unique, 0x10000ca9, 4)` | `(unique, 0x10000ca5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5250 | `0x44b864` | **INT_ADD** | `(unique, 0x10001fa0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 5251 | `0x44b864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5252 | `0x44b864` | **FLOAT_SUB** | `(unique, 0x10000cad, 4)` | `(unique, 0xa900, 4), (unique, 0x10000ca9, 4)` | Floating-point subtraction |
| 5253 | `0x44b864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fa0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5254 | `0x44b867` | **FLOAT_MULT** | `(unique, 0x10000cb1, 4)` | `(unique, 0x10000cad, 4), (unique, 0x10001fa4, 4)` | Floating-point multiplication |
| 5255 | `0x44b867` | **CAST** | `(unique, 0x10001fa4, 4)` | `(stack, 0xfffffffffffffe18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5256 | `0x44b86b` | **INT_ADD** | `(unique, 0x10001fa8, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 5257 | `0x44b86b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5258 | `0x44b86b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5259 | `0x44b86e` | **INT_ADD** | `(unique, 0x10001fac, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 5260 | `0x44b86e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5261 | `0x44b86e` | **FLOAT_ADD** | `(unique, 0x10000ce5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 5262 | `0x44b86e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5263 | `0x44b871` | **FLOAT_MULT** | `(unique, 0x10000cdd, 4)` | `(unique, 0x10000ce5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5264 | `0x44b877` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5265 | `0x44b877` | **FLOAT_SUB** | `(unique, 0x10000cd9, 4)` | `(unique, 0xa900, 4), (unique, 0x10000cdd, 4)` | Floating-point subtraction |
| | | | | | |
| 5266 | `0x44b87a` | **INT_ADD** | `(unique, 0x10001fb0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 5267 | `0x44b87a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5268 | `0x44b87a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fb0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5269 | `0x44b87d` | **INT_ADD** | `(unique, 0x10001fb4, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 5270 | `0x44b87d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5271 | `0x44b87d` | **FLOAT_ADD** | `(unique, 0x10000d01, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 5272 | `0x44b87d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001fb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5273 | `0x44b880` | **FLOAT_MULT** | `(unique, 0x10000cf9, 4)` | `(unique, 0x10000d01, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5274 | `0x44b886` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5275 | `0x44b886` | **FLOAT_SUB** | `(unique, 0x10000cf5, 4)` | `(unique, 0xa900, 4), (unique, 0x10000cf9, 4)` | Floating-point subtraction |
| | | | | | |

---

[Next part →](pcode_7.md)