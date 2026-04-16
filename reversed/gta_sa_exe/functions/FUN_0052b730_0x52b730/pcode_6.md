_Part 6 of 9_ | [Previous part](pcode_5.md) | [Next part](pcode_7.md)

---

| 4357 | `0x52c4f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4358 | `0x52c4ff` | **INT_ADD** | `(unique, 0x10000f78, 4)` | `(register, 0x0, 4), (const, 0x308, 4)` | Integer addition |
| 4359 | `0x52c4ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4360 | `0x52c4ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4361 | `0x52c506` | **INT_ADD** | `(unique, 0x10000f7c, 4)` | `(register, 0x0, 4), (const, 0x30c, 4)` | Integer addition |
| 4362 | `0x52c506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4363 | `0x52c506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4364 | `0x52c50d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 4365 | `0x52c513` | **INT_ADD** | `(unique, 0x10000f80, 4)` | `(register, 0x0, 4), (const, 0x32c, 4)` | Integer addition |
| 4366 | `0x52c513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4367 | `0x52c513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4368 | `0x52c51a` | **INT_ADD** | `(unique, 0x10000f84, 4)` | `(register, 0x0, 4), (const, 0x330, 4)` | Integer addition |
| 4369 | `0x52c51a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4370 | `0x52c51a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000f84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4371 | `0x52c521` | **INT_ADD** | `(unique, 0x10000fa4, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 4372 | `0x52c521` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4373 | `0x52c521` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4374 | `0x52c521` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4375 | `0x52c521` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 4376 | `0x52c521` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 4377 | `0x52c521` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 4378 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 4379 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 4380 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4381 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 4382 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4383 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4384 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4385 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4386 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4387 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4388 | `0x52c521` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 4389 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4390 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4391 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4392 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4393 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4394 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4395 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4396 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4397 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4398 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4399 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4400 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4401 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4402 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 4403 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4404 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4405 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4406 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4407 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4408 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4409 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4410 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4411 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4412 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4413 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4414 | `0x52c521` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4415 | `0x52c521` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000fa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4416 | `0x52c525` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 4417 | `0x52c52b` | **COPY** | `(ram, 0xb70143, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4418 | `0x52c532` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x228, 4)` | Integer addition |
| 4419 | `0x52c532` | **INT_ADD** | `(unique, 0x10000fa8, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 4420 | `0x52c532` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4421 | `0x52c532` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000fa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4422 | `0x52c53d` | **INT_ADD** | `(unique, 0x1000119c, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 4423 | `0x52c53d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4424 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4425 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 4426 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 4427 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 4428 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 4429 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 4430 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4)` | SSA phi-node: merge values from multiple contro... |
| 4431 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 4432 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 4433 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 4434 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4435 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4436 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4437 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 4438 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4439 | `0x52c53d` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 4440 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4441 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4442 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4443 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4444 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4445 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4446 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4447 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4448 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4449 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4450 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4451 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4452 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4453 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4454 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4455 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4456 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4457 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4458 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 4459 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4460 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4461 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4462 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4463 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4464 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4465 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4466 | `0x52c53d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4467 | `0x52c53d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000119c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4468 | `0x52c540` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4469 | `0x52c542` | **CBRANCH** | `` | `(ram, 0x52c5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4470 | `0x52c548` | **INT_ADD** | `(unique, 0x100011a0, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 4471 | `0x52c548` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4472 | `0x52c548` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4473 | `0x52c54b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4474 | `0x52c54d` | **CBRANCH** | `` | `(ram, 0x52c5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4475 | `0x52c553` | **INT_ADD** | `(unique, 0x100011a4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 4476 | `0x52c553` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4477 | `0x52c553` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 4478 | `0x52c553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4479 | `0x52c557` | **CBRANCH** | `` | `(ram, 0x52c5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4480 | `0x52c55d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd30, 8)` | Direct function call |
| 4481 | `0x52c55d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x52c55d` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4483 | `0x52c55d` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x52c55d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4485 | `0x52c55d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4486 | `0x52c55d` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4487 | `0x52c55d` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4488 | `0x52c55d` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4489 | `0x52c55d` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x52c55d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4491 | `0x52c55d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4492 | `0x52c55d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4493 | `0x52c55d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4494 | `0x52c55d` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4495 | `0x52c55d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4496 | `0x52c55d` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4497 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4499 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4500 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4501 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4502 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4503 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4504 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4505 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4506 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4507 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4509 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4510 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4511 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4512 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4513 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4514 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4515 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4516 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4517 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4518 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4519 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4520 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4521 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4522 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| 4523 | `0x52c55d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4524 | `0x52c562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4525 | `0x52c564` | **CBRANCH** | `` | `(ram, 0x52c5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4526 | `0x52c56a` | **INT_ADD** | `(unique, 0x100011a8, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 4527 | `0x52c56a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4528 | `0x52c56a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4529 | `0x52c56d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4530 | `0x52c56f` | **CBRANCH** | `` | `(ram, 0x52c5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4531 | `0x52c571` | **INT_ADD** | `(unique, 0x100011ac, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 4532 | `0x52c571` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4533 | `0x52c571` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4534 | `0x52c577` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4535 | `0x52c57b` | **INT_ADD** | `(unique, 0x100011b0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 4536 | `0x52c57b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4537 | `0x52c57b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100011b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4538 | `0x52c57e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4539 | `0x52c580` | **CBRANCH** | `` | `(ram, 0x52c587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4540 | `0x52c582` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 4541 | `0x52c585` | **BRANCH** | `` | `(ram, 0x52c58a, 1)` | Unconditional jump to target address |
| | | | | | |
| 4542 | `0x52c587` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 4543 | `0x52c58a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4544 | `0x52c596` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4545 | `0x52c59b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4546 | `0x52c5a3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4547 | `0x52c5a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 4548 | `0x52c5a9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4549 | `0x52c5a9` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4550 | `0x52c5a9` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4551 | `0x52c5a9` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4552 | `0x52c5a9` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4553 | `0x52c5a9` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4554 | `0x52c5a9` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4555 | `0x52c5a9` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4556 | `0x52c5a9` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4557 | `0x52c5a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4558 | `0x52c5a9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4559 | `0x52c5a9` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4560 | `0x52c5a9` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4561 | `0x52c5a9` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4562 | `0x52c5a9` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4563 | `0x52c5a9` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4564 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4565 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4566 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4567 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4568 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4569 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4570 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4571 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4572 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4573 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4574 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4575 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4576 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4577 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4578 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4579 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4580 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4581 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4582 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4583 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4584 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4585 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4586 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4587 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4588 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4589 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| 4590 | `0x52c5a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4591 | `0x52c5b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4592 | `0x52c5b3` | **CBRANCH** | `` | `(ram, 0x52c5ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4593 | `0x52c5ca` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4594 | `0x52c5da` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4595 | `0x52c5de` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4596 | `0x52c5e2` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3d4cccc...` | Direct function call |
| 4597 | `0x52c5e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4598 | `0x52c5e2` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4599 | `0x52c5e2` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4600 | `0x52c5e2` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4601 | `0x52c5e2` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4602 | `0x52c5e2` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4603 | `0x52c5e2` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4604 | `0x52c5e2` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4605 | `0x52c5e2` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4606 | `0x52c5e2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4607 | `0x52c5e2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4608 | `0x52c5e2` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4609 | `0x52c5e2` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4610 | `0x52c5e2` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4611 | `0x52c5e2` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4612 | `0x52c5e2` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4613 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4614 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4615 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4616 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4617 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4618 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4619 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4620 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4621 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4622 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4623 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4624 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4625 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4626 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4627 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4628 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4629 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4630 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4631 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4632 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4633 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4634 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4635 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| 4636 | `0x52c5e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4637 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4638 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4...` | SSA phi-node: merge values from multiple contro... |
| 4639 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4), (ram, 0x8cd800, 4...` | SSA phi-node: merge values from multiple contro... |
| 4640 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4), (ram, 0x8d5038, 4...` | SSA phi-node: merge values from multiple contro... |
| 4641 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 4642 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1), (ram, 0xb5f853, 1...` | SSA phi-node: merge values from multiple contro... |
| 4643 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4), (ram, 0xb6ec30, 4...` | SSA phi-node: merge values from multiple contro... |
| 4644 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1), (ram, 0xb70142, 1...` | SSA phi-node: merge values from multiple contro... |
| 4645 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1), (ram, 0xb70143, 1...` | SSA phi-node: merge values from multiple contro... |
| 4646 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 4647 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4648 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4649 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4650 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4), (ram, 0xc73c58, 4...` | SSA phi-node: merge values from multiple contro... |
| 4651 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4), (ram, 0xc8132c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4652 | `0x52c5ea` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4), (ram, 0xc81330, 4...` | SSA phi-node: merge values from multiple contro... |
| 4653 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4654 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4655 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4656 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 4657 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4658 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4659 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4660 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 4661 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4662 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4663 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4664 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 4665 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4666 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4667 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4668 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 4669 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4670 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4671 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4672 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 4673 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4674 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4675 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 4676 | `0x52c5ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4677 | `0x52c5f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc73c58, 4)` | Floating-point less-than |
| | | | | | |
| 4678 | `0x52c5fb` | **CBRANCH** | `` | `(ram, 0x52c735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4679 | `0x52c601` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc73c58, 4)` | P-code operation |
| | | | | | |
| 4680 | `0x52c60b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0xbca3d70a, 4)` | P-code operation |
| 4681 | `0x52c60b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4682 | `0x52c611` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ec30, 4)` | P-code operation |
| | | | | | |
| 4683 | `0x52c617` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 4684 | `0x52c617` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 4685 | `0x52c61f` | **CALLOTHER** | `(unique, 0x100011b4, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 4686 | `0x52c61f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011b4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4687 | `0x52c621` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4688 | `0x52c625` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4689 | `0x52c627` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff80, 4)` | P-code operation |
| 4690 | `0x52c627` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4691 | `0x52c62b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4692 | `0x52c62f` | **CALLOTHER** | `(unique, 0x100011be, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 4693 | `0x52c62f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100011be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4694 | `0x52c631` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4695 | `0x52c635` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 4696 | `0x52c637` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff88, 4)` | P-code operation |
| 4697 | `0x52c637` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 4698 | `0x52c63b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 4699 | `0x52c641` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4700 | `0x52c641` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4701 | `0x52c641` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4702 | `0x52c641` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4703 | `0x52c641` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4704 | `0x52c641` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4705 | `0x52c641` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4706 | `0x52c641` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4707 | `0x52c641` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4708 | `0x52c641` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4709 | `0x52c641` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4710 | `0x52c641` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4711 | `0x52c641` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4712 | `0x52c641` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4713 | `0x52c641` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4714 | `0x52c641` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4715 | `0x52c641` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4716 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4717 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4718 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4719 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0xa900, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4720 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0xa900, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4721 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4722 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4723 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4724 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa900, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4725 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4726 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0xa900, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4727 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4728 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4729 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4730 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4731 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4732 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4733 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4734 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4735 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4736 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4737 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4738 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| 4739 | `0x52c641` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4740 | `0x52c650` | **FLOAT_MULT** | `(unique, 0x10000c25, 4)` | `(ram, 0xc73c58, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 4741 | `0x52c65a` | **FLOAT_MULT** | `(unique, 0x10000c29, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000c25, 4)` | Floating-point multiplication |
| | | | | | |
| 4742 | `0x52c65c` | **FLOAT_ADD** | `(unique, 0x10000c3d, 4)` | `(unique, 0x10000c29, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| | | | | | |
| 4743 | `0x52c668` | **FLOAT_MULT** | `(unique, 0x10000c2d, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000c25, 4)` | Floating-point multiplication |
| | | | | | |
| 4744 | `0x52c66a` | **FLOAT_ADD** | `(unique, 0x10000c31, 4)` | `(unique, 0x10000c2d, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| | | | | | |
| 4745 | `0x52c674` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4746 | `0x52c674` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4747 | `0x52c674` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4748 | `0x52c674` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4749 | `0x52c674` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4750 | `0x52c674` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4751 | `0x52c674` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4752 | `0x52c674` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4753 | `0x52c674` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4754 | `0x52c674` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4755 | `0x52c674` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4756 | `0x52c674` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4757 | `0x52c674` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4758 | `0x52c674` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4759 | `0x52c674` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4760 | `0x52c674` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4761 | `0x52c674` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4762 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4763 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4764 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4765 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4766 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4767 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000c3d, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4768 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000c31, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4769 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4770 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4771 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4772 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4773 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4774 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4775 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4776 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4777 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4778 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4779 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4780 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4781 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4782 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4783 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4784 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| 4785 | `0x52c674` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4786 | `0x52c67d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4787 | `0x52c67d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4788 | `0x52c67d` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4789 | `0x52c67d` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4790 | `0x52c67d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4791 | `0x52c67d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4792 | `0x52c67d` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4793 | `0x52c67d` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4794 | `0x52c67d` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4795 | `0x52c67d` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4796 | `0x52c67d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4797 | `0x52c67d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4798 | `0x52c67d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4799 | `0x52c67d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4800 | `0x52c67d` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4801 | `0x52c67d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4802 | `0x52c67d` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4803 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4804 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4805 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4806 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4807 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4808 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4809 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4810 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4811 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4812 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4813 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4814 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4815 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4816 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4817 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4818 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4819 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4820 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4821 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4822 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4823 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4824 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4825 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| 4826 | `0x52c67d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4827 | `0x52c688` | **FLOAT_MULT** | `(unique, 0x10000c51, 4)` | `(ram, 0xc73c58, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 4828 | `0x52c696` | **FLOAT_MULT** | `(unique, 0x10000c55, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000c51, 4)` | Floating-point multiplication |
| | | | | | |
| 4829 | `0x52c698` | **FLOAT_ADD** | `(unique, 0x10000c69, 4)` | `(unique, 0x10000c55, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point addition |
| | | | | | |
| 4830 | `0x52c6a4` | **FLOAT_MULT** | `(unique, 0x10000c59, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000c51, 4)` | Floating-point multiplication |
| | | | | | |
| 4831 | `0x52c6a6` | **FLOAT_ADD** | `(unique, 0x10000c5d, 4)` | `(unique, 0x10000c59, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| | | | | | |
| 4832 | `0x52c6b0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4833 | `0x52c6b0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4834 | `0x52c6b0` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4835 | `0x52c6b0` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4836 | `0x52c6b0` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4837 | `0x52c6b0` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4838 | `0x52c6b0` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4839 | `0x52c6b0` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4840 | `0x52c6b0` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4841 | `0x52c6b0` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4842 | `0x52c6b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4843 | `0x52c6b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4844 | `0x52c6b0` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4845 | `0x52c6b0` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4846 | `0x52c6b0` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4847 | `0x52c6b0` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4848 | `0x52c6b0` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4849 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4850 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4851 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4852 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4853 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4854 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4855 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4856 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4857 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4858 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4859 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4860 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000c69, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4861 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000c5d, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4862 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4863 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4864 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4865 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4866 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4867 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4868 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4869 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4870 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4871 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| 4872 | `0x52c6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xda7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4873 | `0x52c6b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4874 | `0x52c6ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4875 | `0x52c6bf` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4876 | `0x52c6c7` | **CALL** | `(unique, 0x100011c8, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4877 | `0x52c6c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4878 | `0x52c6c7` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4879 | `0x52c6c7` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4880 | `0x52c6c7` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4881 | `0x52c6c7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4882 | `0x52c6c7` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4883 | `0x52c6c7` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4884 | `0x52c6c7` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4885 | `0x52c6c7` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4886 | `0x52c6c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4887 | `0x52c6c7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4888 | `0x52c6c7` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4889 | `0x52c6c7` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4890 | `0x52c6c7` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4891 | `0x52c6c7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4892 | `0x52c6c7` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4893 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4894 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4895 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4896 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4897 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4898 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4899 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4900 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4901 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4902 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4903 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4904 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4905 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4906 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4907 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4908 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4909 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4910 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4911 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4912 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4913 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4914 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4915 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4916 | `0x52c6c7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdb9, 4)` | Indirect effect: value implicitly modified thro... |
| 4917 | `0x52c6c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4918 | `0x52c6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4919 | `0x52c6d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4920 | `0x52c6d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4921 | `0x52c6d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4922 | `0x52c6d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4923 | `0x52c6e7` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 4924 | `0x52c6e7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4925 | `0x52c6e7` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4926 | `0x52c6e7` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4927 | `0x52c6e7` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4928 | `0x52c6e7` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4929 | `0x52c6e7` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4930 | `0x52c6e7` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4931 | `0x52c6e7` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4932 | `0x52c6e7` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4933 | `0x52c6e7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4934 | `0x52c6e7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4935 | `0x52c6e7` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4936 | `0x52c6e7` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4937 | `0x52c6e7` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4938 | `0x52c6e7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4939 | `0x52c6e7` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4940 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4941 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4942 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4943 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4944 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4945 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4946 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4947 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4948 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4949 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4950 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4951 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4952 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4953 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4954 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4955 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4956 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4957 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4958 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4959 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4960 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4961 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4962 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| 4963 | `0x52c6e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4964 | `0x52c6ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4965 | `0x52c6f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4966 | `0x52c6f6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4967 | `0x52c6fe` | **CALL** | `(unique, 0x100011cc, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 4968 | `0x52c6fe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4969 | `0x52c6fe` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4970 | `0x52c6fe` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4971 | `0x52c6fe` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4972 | `0x52c6fe` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4973 | `0x52c6fe` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4974 | `0x52c6fe` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4975 | `0x52c6fe` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4976 | `0x52c6fe` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4977 | `0x52c6fe` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4978 | `0x52c6fe` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4979 | `0x52c6fe` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4980 | `0x52c6fe` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4981 | `0x52c6fe` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4982 | `0x52c6fe` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4983 | `0x52c6fe` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4984 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4985 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4986 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4987 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4988 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4989 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4990 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4991 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4992 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4993 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4994 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4995 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4996 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4997 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4998 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 4999 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5000 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5001 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5002 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5003 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5004 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5005 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5006 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5007 | `0x52c6fe` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 5008 | `0x52c6fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5009 | `0x52c703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5010 | `0x52c709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5011 | `0x52c709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5012 | `0x52c710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5013 | `0x52c710` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5014 | `0x52c71e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 5015 | `0x52c71e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5016 | `0x52c71e` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5017 | `0x52c71e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5018 | `0x52c71e` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5019 | `0x52c71e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5020 | `0x52c71e` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5021 | `0x52c71e` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5022 | `0x52c71e` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5023 | `0x52c71e` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5024 | `0x52c71e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5025 | `0x52c71e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5026 | `0x52c71e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5027 | `0x52c71e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5028 | `0x52c71e` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5029 | `0x52c71e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5030 | `0x52c71e` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5031 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5032 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5033 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5034 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5035 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5036 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5037 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x17200, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5038 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x17200, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5039 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5040 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5041 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5042 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5043 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5044 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5045 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5046 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5047 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5048 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5049 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5050 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5051 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5052 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5053 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| 5054 | `0x52c71e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5055 | `0x52c729` | **FLOAT_ADD** | `(unique, 0x10000c7d, 4)` | `(ram, 0xb6ec30, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 5056 | `0x52c735` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5057 | `0x52c735` | **MULTIEQUAL** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (ram, 0x8ccf20, 4)` | SSA phi-node: merge values from multiple contro... |
| 5058 | `0x52c735` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 5059 | `0x52c735` | **MULTIEQUAL** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (ram, 0x8d5038, 4)` | SSA phi-node: merge values from multiple contro... |
| 5060 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 5061 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (ram, 0xb5f853, 1)` | SSA phi-node: merge values from multiple contro... |
| 5062 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (unique, 0x10000c7d, 4)` | SSA phi-node: merge values from multiple contro... |
| 5063 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (ram, 0xb70142, 1)` | SSA phi-node: merge values from multiple contro... |
| 5064 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (ram, 0xb70143, 1)` | SSA phi-node: merge values from multiple contro... |
| 5065 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5066 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5067 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3ef9c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5068 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (ram, 0xc3efa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5069 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (ram, 0xc73c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 5070 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (ram, 0xc8132c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5071 | `0x52c735` | **MULTIEQUAL** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (ram, 0xc81330, 4)` | SSA phi-node: merge values from multiple contro... |
| 5072 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5073 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5074 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5075 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 5076 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5077 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5078 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5079 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 5080 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5081 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5082 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5083 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 5084 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5085 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5086 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5087 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 5088 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5089 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5090 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5091 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 5092 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5093 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5094 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 5095 | `0x52c735` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 5096 | `0x52c735` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5097 | `0x52c73a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5098 | `0x52c73f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5099 | `0x52c747` | **CALL** | `(unique, 0x100011d0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 5100 | `0x52c747` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5101 | `0x52c747` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5102 | `0x52c747` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5103 | `0x52c747` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5104 | `0x52c747` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5105 | `0x52c747` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5106 | `0x52c747` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5107 | `0x52c747` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5108 | `0x52c747` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5109 | `0x52c747` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5110 | `0x52c747` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5111 | `0x52c747` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5112 | `0x52c747` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5113 | `0x52c747` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5114 | `0x52c747` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5115 | `0x52c747` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5116 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5117 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5118 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5119 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5120 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5121 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5122 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5123 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5124 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5125 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5126 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5127 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5128 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5129 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5130 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5131 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5132 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5133 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5134 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5135 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5136 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5137 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5138 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5139 | `0x52c747` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified thro... |
| 5140 | `0x52c747` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100011d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5141 | `0x52c74c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 5142 | `0x52c74e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5143 | `0x52c74e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5144 | `0x52c751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5145 | `0x52c751` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5146 | `0x52c768` | **INT_ADD** | `(unique, 0x100011d4, 4)` | `(register, 0x4, 4), (const, 0x974, 4)` | Integer addition |
| 5147 | `0x52c768` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5148 | `0x52c768` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5149 | `0x52c768` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5150 | `0x52c768` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5151 | `0x52c768` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5152 | `0x52c768` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5153 | `0x52c768` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5154 | `0x52c768` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5155 | `0x52c768` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5156 | `0x52c768` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5157 | `0x52c768` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5158 | `0x52c768` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5159 | `0x52c768` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5160 | `0x52c768` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5161 | `0x52c768` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5162 | `0x52c768` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5163 | `0x52c768` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified thro... |
| 5164 | `0x52c768` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5165 | `0x52c772` | **INT_ADD** | `(unique, 0x100011d8, 4)` | `(register, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 5166 | `0x52c772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 5167 | `0x52c772` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5168 | `0x52c772` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5169 | `0x52c772` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5170 | `0x52c772` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5171 | `0x52c772` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5172 | `0x52c772` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5173 | `0x52c772` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5174 | `0x52c772` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5175 | `0x52c772` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5176 | `0x52c772` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5177 | `0x52c772` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5178 | `0x52c772` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5179 | `0x52c772` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5180 | `0x52c772` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5181 | `0x52c772` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5182 | `0x52c772` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe52, 4)` | Indirect effect: value implicitly modified thro... |
| 5183 | `0x52c772` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5184 | `0x52c77c` | **INT_ADD** | `(unique, 0x100011dc, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 5185 | `0x52c77c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 5186 | `0x52c77c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5187 | `0x52c77c` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5188 | `0x52c77c` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5189 | `0x52c77c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5190 | `0x52c77c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5191 | `0x52c77c` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5192 | `0x52c77c` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5193 | `0x52c77c` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5194 | `0x52c77c` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5195 | `0x52c77c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5196 | `0x52c77c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5197 | `0x52c77c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5198 | `0x52c77c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5199 | `0x52c77c` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5200 | `0x52c77c` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5201 | `0x52c77c` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe58, 4)` | Indirect effect: value implicitly modified thro... |
| 5202 | `0x52c77c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5203 | `0x52c786` | **INT_ADD** | `(unique, 0x100011e0, 4)` | `(register, 0x4, 4), (const, 0x978, 4)` | Integer addition |
| 5204 | `0x52c786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5205 | `0x52c786` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5206 | `0x52c786` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5207 | `0x52c786` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5208 | `0x52c786` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5209 | `0x52c786` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5210 | `0x52c786` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5211 | `0x52c786` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5212 | `0x52c786` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5213 | `0x52c786` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5214 | `0x52c786` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5215 | `0x52c786` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5216 | `0x52c786` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5217 | `0x52c786` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5218 | `0x52c786` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5219 | `0x52c786` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5220 | `0x52c786` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified thro... |
| 5221 | `0x52c786` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5222 | `0x52c790` | **INT_ADD** | `(unique, 0x100011e4, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 5223 | `0x52c790` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 5224 | `0x52c790` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5225 | `0x52c790` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5226 | `0x52c790` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5227 | `0x52c790` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5228 | `0x52c790` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5229 | `0x52c790` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5230 | `0x52c790` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5231 | `0x52c790` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5232 | `0x52c790` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5233 | `0x52c790` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5234 | `0x52c790` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5235 | `0x52c790` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5236 | `0x52c790` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5237 | `0x52c790` | **INDIRECT** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5238 | `0x52c790` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5239 | `0x52c790` | **INDIRECT** | `(ram, 0xc81330, 4)` | `(ram, 0xc81330, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified thro... |
| 5240 | `0x52c790` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100011e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5241 | `0x52c79a` | **INT_ADD** | `(unique, 0x100011e8, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 5242 | `0x52c79a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 5243 | `0x52c79a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5244 | `0x52c79a` | **INDIRECT** | `(ram, 0x8ccf20, 4)` | `(ram, 0x8ccf20, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5245 | `0x52c79a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5246 | `0x52c79a` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5247 | `0x52c79a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5248 | `0x52c79a` | **INDIRECT** | `(ram, 0xb5f853, 1)` | `(ram, 0xb5f853, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5249 | `0x52c79a` | **INDIRECT** | `(ram, 0xb6ec30, 4)` | `(ram, 0xb6ec30, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5250 | `0x52c79a` | **INDIRECT** | `(ram, 0xb70142, 1)` | `(ram, 0xb70142, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5251 | `0x52c79a` | **INDIRECT** | `(ram, 0xb70143, 1)` | `(ram, 0xb70143, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5252 | `0x52c79a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |
| 5253 | `0x52c79a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_7.md)