_Part 6 of 6_ | [Previous part](pcode_5.md)

---

| 4393 | `0x59631b` | **CAST** | `(unique, 0x10000955, 4)` | `(unique, 0x1000149b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4394 | `0x596327` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000149f, 4), (unique, 0x100014a3, 4)` | Floating-point less-than |
| 4395 | `0x596327` | **CAST** | `(unique, 0x1000149f, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| 4396 | `0x596327` | **CAST** | `(unique, 0x100014a3, 4)` | `(unique, 0x10000841, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4397 | `0x59632e` | **CBRANCH** | `` | `(ram, 0x596339, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4398 | `0x59632e` | **COPY** | `(unique, 0x1000109f, 4)` | `(unique, 0x10000841, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4399 | `0x596332` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4400 | `0x596335` | **COPY** | `(unique, 0x100010a3, 4)` | `(unique, 0x10000955, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4401 | `0x596339` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100014a7, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4402 | `0x596339` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4403 | `0x596339` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 4404 | `0x596339` | **MULTIEQUAL** | `(unique, 0x1000090d, 4)` | `(unique, 0x1000109b, 4), (unique, 0x1000109f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4405 | `0x596339` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (unique, 0x10000955, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 4406 | `0x596339` | **PTRSUB** | `(unique, 0x10000e77, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4407 | `0x596339` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000e77, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4408 | `0x596339` | **CAST** | `(unique, 0x100014a7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4409 | `0x59633d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4410 | `0x59633f` | **CBRANCH** | `` | `(ram, 0x596382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4411 | `0x59633f` | **COPY** | `(unique, 0x100010a7, 4)` | `(unique, 0x1000090d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4412 | `0x596341` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4413 | `0x596341` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4414 | `0x596344` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4415 | `0x596344` | **FLOAT_SUB** | `(unique, 0x10000a95, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4416 | `0x596346` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4417 | `0x596346` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4418 | `0x596349` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4419 | `0x596349` | **FLOAT_SUB** | `(unique, 0x10000a65, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4420 | `0x596349` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4421 | `0x59634c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4422 | `0x59634c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4423 | `0x59634f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4424 | `0x59634f` | **FLOAT_SUB** | `(unique, 0x10000a3d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4425 | `0x59634f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4426 | `0x596354` | **FLOAT_MULT** | `(unique, 0x10000a35, 4)` | `(unique, 0x10000a3d, 4), (unique, 0x10000a3d, 4)` | Floating-point multiplication |
| | | | | | |
| 4427 | `0x596358` | **FLOAT_MULT** | `(unique, 0x10000a51, 4)` | `(unique, 0x10000a65, 4), (unique, 0x10000a65, 4)` | Floating-point multiplication |
| | | | | | |
| 4428 | `0x59635a` | **FLOAT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x10000a51, 4), (unique, 0x10000a35, 4)` | Floating-point addition |
| | | | | | |
| 4429 | `0x59635e` | **FLOAT_MULT** | `(unique, 0x10000a75, 4)` | `(unique, 0x10000a95, 4), (unique, 0x10000a95, 4)` | Floating-point multiplication |
| | | | | | |
| 4430 | `0x596360` | **FLOAT_ADD** | `(unique, 0x100014ab, 4)` | `(unique, 0x10000a75, 4), (unique, 0x10000a2d, 4)` | Floating-point addition |
| 4431 | `0x596360` | **CAST** | `(unique, 0x10000a21, 4)` | `(unique, 0x100014ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4432 | `0x59636c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100014af, 4), (unique, 0x100014b3, 4)` | Floating-point less-than |
| 4433 | `0x59636c` | **CAST** | `(unique, 0x100014af, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| 4434 | `0x59636c` | **CAST** | `(unique, 0x100014b3, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4435 | `0x596373` | **CBRANCH** | `` | `(ram, 0x596382, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4436 | `0x596373` | **COPY** | `(unique, 0x100010ab, 4)` | `(unique, 0x1000090d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4437 | `0x59637e` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4438 | `0x59637e` | **COPY** | `(unique, 0x100010af, 4)` | `(unique, 0x10000a21, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4439 | `0x596382` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100014b7, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4440 | `0x596382` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4441 | `0x596382` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 4442 | `0x596382` | **MULTIEQUAL** | `(unique, 0x100009d9, 4)` | `(unique, 0x100010a7, 4), (unique, 0x100010ab, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4443 | `0x596382` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (unique, 0x10000a21, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 4444 | `0x596382` | **PTRSUB** | `(unique, 0x10000e93, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4445 | `0x596382` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000e93, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4446 | `0x596382` | **CAST** | `(unique, 0x100014b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4447 | `0x596386` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4448 | `0x596388` | **CBRANCH** | `` | `(ram, 0x5963cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4449 | `0x596388` | **COPY** | `(unique, 0x100010b3, 4)` | `(unique, 0x100009d9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4450 | `0x59638a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4451 | `0x59638a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4452 | `0x59638d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4453 | `0x59638d` | **FLOAT_SUB** | `(unique, 0x10000b5d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4454 | `0x59638f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4455 | `0x59638f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4456 | `0x596392` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4457 | `0x596392` | **FLOAT_SUB** | `(unique, 0x10000b2d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4458 | `0x596392` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4459 | `0x596395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4460 | `0x596395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4461 | `0x596398` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4462 | `0x596398` | **FLOAT_SUB** | `(unique, 0x10000b05, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4463 | `0x596398` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4464 | `0x59639d` | **FLOAT_MULT** | `(unique, 0x10000afd, 4)` | `(unique, 0x10000b05, 4), (unique, 0x10000b05, 4)` | Floating-point multiplication |
| | | | | | |
| 4465 | `0x5963a1` | **FLOAT_MULT** | `(unique, 0x10000b19, 4)` | `(unique, 0x10000b2d, 4), (unique, 0x10000b2d, 4)` | Floating-point multiplication |
| | | | | | |
| 4466 | `0x5963a3` | **FLOAT_ADD** | `(unique, 0x10000af5, 4)` | `(unique, 0x10000b19, 4), (unique, 0x10000afd, 4)` | Floating-point addition |
| | | | | | |
| 4467 | `0x5963a7` | **FLOAT_MULT** | `(unique, 0x10000b3d, 4)` | `(unique, 0x10000b5d, 4), (unique, 0x10000b5d, 4)` | Floating-point multiplication |
| | | | | | |
| 4468 | `0x5963a9` | **FLOAT_ADD** | `(unique, 0x100014bb, 4)` | `(unique, 0x10000b3d, 4), (unique, 0x10000af5, 4)` | Floating-point addition |
| 4469 | `0x5963a9` | **CAST** | `(unique, 0x10000ae9, 4)` | `(unique, 0x100014bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4470 | `0x5963b5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100014bf, 4), (unique, 0x100014c3, 4)` | Floating-point less-than |
| 4471 | `0x5963b5` | **CAST** | `(unique, 0x100014bf, 4)` | `(unique, 0x10000ae9, 4)` | Type cast without changing bit representation |
| 4472 | `0x5963b5` | **CAST** | `(unique, 0x100014c3, 4)` | `(unique, 0x100009d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4473 | `0x5963bc` | **CBRANCH** | `` | `(ram, 0x5963cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4474 | `0x5963bc` | **COPY** | `(unique, 0x100010b7, 4)` | `(unique, 0x100009d9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4475 | `0x5963be` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4476 | `0x5963c7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100014c7, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4477 | `0x5963c7` | **PTRSUB** | `(unique, 0x10000eaf, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4478 | `0x5963c7` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000eaf, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4479 | `0x5963c7` | **COPY** | `(unique, 0x100010bb, 4)` | `(unique, 0x10000ae9, 4)` | Direct copy/assignment of a value |
| 4480 | `0x5963c7` | **CAST** | `(unique, 0x100014c7, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4481 | `0x5963cb` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4482 | `0x5963cb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 4483 | `0x5963cb` | **MULTIEQUAL** | `(unique, 0x10000b79, 4)` | `(unique, 0x100010b3, 4), (unique, 0x100010b7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4484 | `0x5963cb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (unique, 0x10000ae9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4485 | `0x5963ce` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4486 | `0x5963d1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100014cb, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4487 | `0x5963d1` | **PTRSUB** | `(unique, 0x10000eb7, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4488 | `0x5963d1` | **PTRADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000eb7, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4489 | `0x5963d1` | **CAST** | `(unique, 0x100014cb, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4490 | `0x5963d5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4491 | `0x5963dc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100014cf, 4), (unique, 0x100014d3, 4)` | Signed integer less-than (<) |
| 4492 | `0x5963dc` | **CBRANCH** | `` | `(ram, 0x5962b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 4493 | `0x5963dc` | **CAST** | `(unique, 0x100014cf, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 4494 | `0x5963dc` | **CAST** | `(unique, 0x100014d3, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4495 | `0x5963e2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4496 | `0x5963e2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4497 | `0x5963e2` | **MULTIEQUAL** | `(unique, 0x10000839, 4)` | `(unique, 0x10000835, 4), (unique, 0x10000b79, 4)` | SSA phi-node: merge values from multiple contro... |
| 4498 | `0x5963e2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4499 | `0x5963e6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x100014d7, 4), (unique, 0x100014db, 4)` | Signed integer less-than (<) |
| 4500 | `0x5963e6` | **CBRANCH** | `` | `(ram, 0x596441, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 4501 | `0x5963e6` | **CAST** | `(unique, 0x100014d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4502 | `0x5963e6` | **CAST** | `(unique, 0x100014db, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4503 | `0x5963eb` | **PTRSUB** | `(unique, 0x10000ecb, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| 4504 | `0x5963eb` | **INT_MULT** | `(unique, 0x1000100f, 4)` | `(unique, 0x100014df, 4), (const, 0x3, 4)` | Integer multiplication |
| 4505 | `0x5963eb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ecb, 4), (unique, 0x1000100f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4506 | `0x5963eb` | **CAST** | `(unique, 0x100014df, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4507 | `0x5963f2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100014e3, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4508 | `0x5963f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 4509 | `0x5963f2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4510 | `0x5963f2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4511 | `0x5963f2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4512 | `0x5963f2` | **MULTIEQUAL** | `(unique, 0x10000b85, 4)` | `(unique, 0x10000839, 4), (unique, 0x10000c51, 4)` | SSA phi-node: merge values from multiple contro... |
| 4513 | `0x5963f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4514 | `0x5963f2` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4515 | `0x5963f2` | **CAST** | `(unique, 0x100014e3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4516 | `0x5963f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4517 | `0x5963f8` | **CBRANCH** | `` | `(ram, 0x596435, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4518 | `0x5963f8` | **COPY** | `(unique, 0x10001037, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4519 | `0x5963f8` | **COPY** | `(unique, 0x100010bf, 4)` | `(unique, 0x10000b85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4520 | `0x5963fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4521 | `0x5963fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4522 | `0x5963fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 4523 | `0x5963fd` | **FLOAT_SUB** | `(unique, 0x10000c41, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4524 | `0x5963ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4525 | `0x5963ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4526 | `0x596402` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 4527 | `0x596402` | **FLOAT_SUB** | `(unique, 0x10000c11, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4528 | `0x596404` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4529 | `0x596404` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4530 | `0x596407` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4531 | `0x596407` | **FLOAT_SUB** | `(unique, 0x10000be9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4532 | `0x596407` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4533 | `0x59640c` | **FLOAT_MULT** | `(unique, 0x10000be1, 4)` | `(unique, 0x10000be9, 4), (unique, 0x10000be9, 4)` | Floating-point multiplication |
| | | | | | |
| 4534 | `0x596410` | **FLOAT_MULT** | `(unique, 0x10000bfd, 4)` | `(unique, 0x10000c11, 4), (unique, 0x10000c11, 4)` | Floating-point multiplication |
| | | | | | |
| 4535 | `0x596412` | **FLOAT_ADD** | `(unique, 0x10000bd9, 4)` | `(unique, 0x10000bfd, 4), (unique, 0x10000be1, 4)` | Floating-point addition |
| | | | | | |
| 4536 | `0x596416` | **FLOAT_MULT** | `(unique, 0x10000c21, 4)` | `(unique, 0x10000c41, 4), (unique, 0x10000c41, 4)` | Floating-point multiplication |
| | | | | | |
| 4537 | `0x596418` | **FLOAT_ADD** | `(unique, 0x100014e7, 4)` | `(unique, 0x10000c21, 4), (unique, 0x10000bd9, 4)` | Floating-point addition |
| 4538 | `0x596418` | **CAST** | `(unique, 0x10000bcd, 4)` | `(unique, 0x100014e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4539 | `0x596424` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100014eb, 4), (unique, 0x100014ef, 4)` | Floating-point less-than |
| 4540 | `0x596424` | **CAST** | `(unique, 0x100014eb, 4)` | `(unique, 0x10000bcd, 4)` | Type cast without changing bit representation |
| 4541 | `0x596424` | **CAST** | `(unique, 0x100014ef, 4)` | `(unique, 0x10000b85, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4542 | `0x59642b` | **CBRANCH** | `` | `(ram, 0x596435, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 4543 | `0x59642b` | **COPY** | `(unique, 0x1000103b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4544 | `0x59642b` | **COPY** | `(unique, 0x100010c3, 4)` | `(unique, 0x10000b85, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4545 | `0x596431` | **COPY** | `(unique, 0x1000103f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 4546 | `0x596431` | **COPY** | `(unique, 0x100010c7, 4)` | `(unique, 0x10000bcd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4547 | `0x596435` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10001037, 4), (unique, 0x1000103b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4548 | `0x596435` | **MULTIEQUAL** | `(unique, 0x10000c51, 4)` | `(unique, 0x100010bf, 4), (unique, 0x100010c3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 4549 | `0x596435` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (unique, 0x10000bcd, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4550 | `0x596439` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4551 | `0x59643a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4552 | `0x59643f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100014f3, 4), (unique, 0x100014f7, 4)` | Signed integer less-than (<) |
| 4553 | `0x59643f` | **CBRANCH** | `` | `(ram, 0x5963f2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 4554 | `0x59643f` | **CAST** | `(unique, 0x100014f3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4555 | `0x59643f` | **CAST** | `(unique, 0x100014f7, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4556 | `0x596441` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40400000, 4), (unique, 0x100014fb, 4)` | Floating-point less-than-or-equal |
| 4557 | `0x596441` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4558 | `0x596441` | **MULTIEQUAL** | `(unique, 0x10000b81, 4)` | `(unique, 0x10000839, 4), (unique, 0x10000c51, 4)` | SSA phi-node: merge values from multiple contro... |
| 4559 | `0x596441` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 4560 | `0x596441` | **CAST** | `(unique, 0x100014fb, 4)` | `(unique, 0x10000b81, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4561 | `0x596450` | **CBRANCH** | `` | `(ram, 0x596583, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4562 | `0x596456` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4563 | `0x596456` | **PTRSUB** | `(unique, 0x10000ef3, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4564 | `0x596456` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000ef3, 4), (unique, 0x10001503, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4565 | `0x596456` | **CAST** | `(unique, 0x10001503, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4566 | `0x59645d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4567 | `0x59645d` | **PTRSUB** | `(unique, 0x10000f03, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4568 | `0x59645d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f03, 4), (unique, 0x10001507, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4569 | `0x59645d` | **CAST** | `(unique, 0x10001507, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4570 | `0x596465` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 4571 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4591 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4592 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4593 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4594 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4595 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4596 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4597 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x596465` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x596465` | **PTRSUB** | `(unique, 0x10000f13, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4605 | `0x596465` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000f13, 4), (unique, 0x1000150b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4606 | `0x596465` | **CAST** | `(unique, 0x1000150b, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4607 | `0x596470` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x1000150f, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4608 | `0x596470` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 1)` | Store value to memory address |
| 4609 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4637 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4638 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4639 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4640 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4641 | `0x596470` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1456, 4)` | Indirect effect: value implicitly modified thro... |
| 4642 | `0x596470` | **PTRSUB** | `(unique, 0x7100, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4643 | `0x596470` | **CAST** | `(unique, 0x1000150f, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4644 | `0x596475` | **CALL** | `` | `(ram, 0x44ded0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 4645 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4646 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4647 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4648 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4649 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4650 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4651 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4652 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4653 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4654 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4655 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4656 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4657 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4658 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4659 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4660 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4661 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4662 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4663 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4664 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4665 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4666 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4667 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4668 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4669 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4670 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4671 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4672 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4673 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4674 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4675 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4676 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4677 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4678 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4679 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4680 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4681 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4682 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4683 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4684 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| 4685 | `0x596475` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4686 | `0x59647a` | **BRANCH** | `` | `(ram, 0x596595, 1)` | Unconditional jump to target address |
| | | | | | |
| 4687 | `0x596487` | **INT_ADD** | `(unique, 0x100011a3, 4)` | `(unique, 0x17200, 4), (const, 0x524, 4)` | Integer addition |
| 4688 | `0x596487` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4689 | `0x596487` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4690 | `0x59648f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 4691 | `0x596491` | **INT_ADD** | `(unique, 0x100011a7, 4)` | `(unique, 0x17200, 4), (const, 0x528, 4)` | Integer addition |
| 4692 | `0x596491` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4693 | `0x596491` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4694 | `0x596497` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 4695 | `0x596497` | **PTRSUB** | `(unique, 0x10000f27, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4696 | `0x596497` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f27, 4), (unique, 0x100011ab, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4697 | `0x596497` | **CAST** | `(unique, 0x100011ab, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4698 | `0x59649e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4699 | `0x59649e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4700 | `0x5964a1` | **INT_ADD** | `(unique, 0x100011af, 4)` | `(unique, 0x17200, 4), (const, 0x52c, 4)` | Integer addition |
| 4701 | `0x5964a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4702 | `0x5964a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4703 | `0x5964a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 4704 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4740 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4741 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4742 | `0x5964a7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1590, 4)` | Indirect effect: value implicitly modified thro... |
| 4743 | `0x5964a7` | **PTRSUB** | `(unique, 0x10000f3b, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4744 | `0x5964a7` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000f3b, 4), (unique, 0x100011b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4745 | `0x5964a7` | **CAST** | `(unique, 0x100011b3, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4746 | `0x5964ac` | **INT_ADD** | `(unique, 0x100011bb, 4)` | `(unique, 0x100011b7, 4), (const, 0x1, 4)` | Integer addition |
| 4747 | `0x5964ac` | **CAST** | `(unique, 0x100011b7, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| 4748 | `0x5964ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4749 | `0x5964ad` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4750 | `0x5964b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4751 | `0x5964b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4752 | `0x5964bb` | **BRANCH** | `` | `(ram, 0x5959e4, 1)` | Unconditional jump to target address |
| 4753 | `0x5964bb` | **COPY** | `(unique, 0x1000107f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4754 | `0x5964bb` | **COPY** | `(unique, 0x100010d7, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4755 | `0x5964c8` | **INT_ADD** | `(unique, 0x1000125b, 4)` | `(unique, 0x17200, 4), (const, 0x544, 4)` | Integer addition |
| 4756 | `0x5964c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4757 | `0x5964c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000125b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4758 | `0x5964d0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 4759 | `0x5964d2` | **INT_ADD** | `(unique, 0x1000125f, 4)` | `(unique, 0x17200, 4), (const, 0x548, 4)` | Integer addition |
| 4760 | `0x5964d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4761 | `0x5964d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000125f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4762 | `0x5964d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 4763 | `0x5964d8` | **PTRSUB** | `(unique, 0x10000f53, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4764 | `0x5964d8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f53, 4), (unique, 0x10001263, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4765 | `0x5964d8` | **CAST** | `(unique, 0x10001263, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4766 | `0x5964df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4767 | `0x5964df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4768 | `0x5964e2` | **INT_ADD** | `(unique, 0x10001267, 4)` | `(unique, 0x17200, 4), (const, 0x54c, 4)` | Integer addition |
| 4769 | `0x5964e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4770 | `0x5964e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4771 | `0x5964e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 4772 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4786 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4787 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x5964e8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1556, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x5964e8` | **PTRSUB** | `(unique, 0x10000f67, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4812 | `0x5964e8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000f67, 4), (unique, 0x1000126b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4813 | `0x5964e8` | **CAST** | `(unique, 0x1000126b, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4814 | `0x5964ed` | **INT_ADD** | `(unique, 0x10001273, 4)` | `(unique, 0x1000126f, 4), (const, 0x1, 4)` | Integer addition |
| 4815 | `0x5964ed` | **CAST** | `(unique, 0x1000126f, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| 4816 | `0x5964ed` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4817 | `0x5964ee` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4818 | `0x5964f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4819 | `0x5964f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4820 | `0x5964fc` | **BRANCH** | `` | `(ram, 0x595c62, 1)` | Unconditional jump to target address |
| 4821 | `0x5964fc` | **COPY** | `(unique, 0x1000106f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4822 | `0x5964fc` | **COPY** | `(unique, 0x100010d3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4823 | `0x596509` | **INT_ADD** | `(unique, 0x10001313, 4)` | `(unique, 0x17200, 4), (const, 0x564, 4)` | Integer addition |
| 4824 | `0x596509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4825 | `0x596509` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4826 | `0x596511` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 4827 | `0x596513` | **INT_ADD** | `(unique, 0x10001317, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 4828 | `0x596513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4829 | `0x596513` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4830 | `0x596519` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 4831 | `0x596519` | **PTRSUB** | `(unique, 0x10000f7f, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4832 | `0x596519` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000f7f, 4), (unique, 0x1000131b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4833 | `0x596519` | **CAST** | `(unique, 0x1000131b, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4834 | `0x596520` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4835 | `0x596520` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4836 | `0x596523` | **INT_ADD** | `(unique, 0x1000131f, 4)` | `(unique, 0x17200, 4), (const, 0x56c, 4)` | Integer addition |
| 4837 | `0x596523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4838 | `0x596523` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000131f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4839 | `0x596529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 4840 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4859 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4868 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4869 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4872 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4873 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4874 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4875 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4876 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4877 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x596529` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x151c, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x596529` | **PTRSUB** | `(unique, 0x10000f93, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4880 | `0x596529` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000f93, 4), (unique, 0x10001323, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4881 | `0x596529` | **CAST** | `(unique, 0x10001323, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4882 | `0x59652e` | **INT_ADD** | `(unique, 0x1000132b, 4)` | `(unique, 0x10001327, 4), (const, 0x1, 4)` | Integer addition |
| 4883 | `0x59652e` | **CAST** | `(unique, 0x10001327, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| 4884 | `0x59652e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000132b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4885 | `0x59652f` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4886 | `0x596532` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4887 | `0x596532` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4888 | `0x59653d` | **BRANCH** | `` | `(ram, 0x595ed4, 1)` | Unconditional jump to target address |
| 4889 | `0x59653d` | **COPY** | `(unique, 0x1000105f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4890 | `0x59653d` | **COPY** | `(unique, 0x100010cf, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4891 | `0x59654a` | **INT_ADD** | `(unique, 0x100013cb, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 4892 | `0x59654a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4893 | `0x59654a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4894 | `0x596552` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffdb8, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 4895 | `0x596554` | **INT_ADD** | `(unique, 0x100013cf, 4)` | `(unique, 0x17200, 4), (const, 0x588, 4)` | Integer addition |
| 4896 | `0x596554` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4897 | `0x596554` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4898 | `0x59655a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 4899 | `0x59655a` | **PTRSUB** | `(unique, 0x10000fab, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4900 | `0x59655a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fab, 4), (unique, 0x100013d3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4901 | `0x59655a` | **CAST** | `(unique, 0x100013d3, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4902 | `0x596561` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4903 | `0x596561` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4904 | `0x596564` | **INT_ADD** | `(unique, 0x100013d7, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 4905 | `0x596564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4906 | `0x596564` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100013d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4907 | `0x59656a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 4908 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4918 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4919 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4920 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4921 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4922 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4923 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4924 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4925 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4926 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4927 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4928 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4929 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4930 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4931 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4932 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4933 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4934 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4935 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x59656a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14e2, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x59656a` | **PTRSUB** | `(unique, 0x10000fbf, 4)` | `(register, 0x10, 4), (const, 0xfffffdd4, 4)` | Pointer subtraction or struct field offset access |
| 4948 | `0x59656a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000fbf, 4), (unique, 0x100013db, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4949 | `0x59656a` | **CAST** | `(unique, 0x100013db, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4950 | `0x59656f` | **INT_ADD** | `(unique, 0x100013e3, 4)` | `(unique, 0x100013df, 4), (const, 0x1, 4)` | Integer addition |
| 4951 | `0x59656f` | **CAST** | `(unique, 0x100013df, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| 4952 | `0x59656f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100013e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4953 | `0x596570` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4954 | `0x596573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 4955 | `0x596573` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4956 | `0x59657e` | **BRANCH** | `` | `(ram, 0x59615f, 1)` | Unconditional jump to target address |
| 4957 | `0x59657e` | **COPY** | `(unique, 0x10001043, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 4958 | `0x59657e` | **COPY** | `(unique, 0x100010cb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4959 | `0x596583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4960 | `0x596583` | **PTRSUB** | `(unique, 0x10000fd7, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 4961 | `0x596583` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fd7, 4), (unique, 0x100014ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4962 | `0x596583` | **CAST** | `(unique, 0x100014ff, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4963 | `0x596590` | **CALL** | `` | `(ram, 0x44df60, 8), (unique, 0x17200, 4)` | Direct function call |
| 4964 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4965 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4966 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4967 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4968 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4969 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4970 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4971 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4972 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4973 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4974 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4975 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4976 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4977 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4978 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4979 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4980 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4981 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4995 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4996 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4997 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5001 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5002 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5003 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| 5004 | `0x596590` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5005 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 5006 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 5007 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 5008 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 5009 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 5010 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 5011 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 5012 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 5013 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 5014 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5015 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5016 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5017 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5018 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5019 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5020 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5021 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5022 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5023 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5024 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5025 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5026 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5027 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5028 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5029 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5030 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5031 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5032 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5033 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5034 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5035 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5036 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5037 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5038 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5039 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5040 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5041 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5042 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5043 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5044 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5045 | `0x596595` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5046 | `0x5965a1` | **INT_ADD** | `(unique, 0x10001517, 4)` | `(unique, 0x10001513, 4), (const, 0x1, 4)` | Integer addition |
| 5047 | `0x5965a1` | **CAST** | `(unique, 0x10001513, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| 5048 | `0x5965a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5049 | `0x5965a2` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 5050 | `0x5965a3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5051 | `0x5965b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000151b, 4), (unique, 0x1000151f, 4)` | Signed integer less-than (<) |
| 5052 | `0x5965b0` | **CBRANCH** | `` | `(ram, 0x596260, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 5053 | `0x5965b0` | **CAST** | `(unique, 0x1000151b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 5054 | `0x5965b0` | **CAST** | `(unique, 0x1000151f, 4)` | `(stack, 0xfffffffffffffdc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5055 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 5056 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 5057 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5058 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5059 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 5060 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5061 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 5062 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 5063 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 5064 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5065 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5066 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5067 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 5068 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5069 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5070 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5071 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 5072 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5073 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5074 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5075 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 5076 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5077 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5078 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5079 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 5080 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5081 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5082 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5083 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 5084 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5085 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5086 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5087 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 5088 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 5089 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 5090 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 5091 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 5092 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 5093 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 5094 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 5095 | `0x5965b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5096 | `0x5965bd` | **CALL** | `` | `(ram, 0x452270, 8), (const, 0x0, 4)` | Direct function call |
| 5097 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5098 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5099 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5100 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5119 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5120 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5121 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5122 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5123 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x5965bd` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1495, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5138 | `0x5965c8` | **INT_ADD** | `(unique, 0x10001523, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xb8, 4)` | Integer addition |
| 5139 | `0x5965c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 5140 | `0x5965c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5141 | `0x5965d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |