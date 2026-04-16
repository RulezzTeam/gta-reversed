_Part 7 of 16_ | [Previous part](pcode_6.md) | [Next part](pcode_8.md)

---

| 5484 | `0x52372d` | **BRANCH** | `` | `(ram, 0x52378f, 1)` | Unconditional jump to target address |
| | | | | | |
| 5485 | `0x523733` | **FLOAT_MULT** | `(unique, 0x10000eba, 4)` | `(unique, 0x10000ea2, 4), (ram, 0x8cce98, 4)` | Floating-point multiplication |
| | | | | | |
| 5486 | `0x52373f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000eba, 4)` | Floating-point less-than |
| | | | | | |
| 5487 | `0x523746` | **CBRANCH** | `` | `(ram, 0x523754, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5488 | `0x52374a` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5489 | `0x523752` | **BRANCH** | `` | `(ram, 0x523758, 1)` | Unconditional jump to target address |
| | | | | | |
| 5490 | `0x523758` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000eba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5491 | `0x52375e` | **FLOAT_MULT** | `(unique, 0x10000eca, 4)` | `(ram, 0x8cce94, 4), (unique, 0x10000eae, 4)` | Floating-point multiplication |
| | | | | | |
| 5492 | `0x52376a` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 5493 | `0x523775` | **CBRANCH** | `` | `(ram, 0x52378f, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5494 | `0x52377b` | **FLOAT_MULT** | `(unique, 0x1000062d, 4)` | `(stack, 0x8, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 5495 | `0x523787` | **FLOAT_MULT** | `(unique, 0x10000639, 4)` | `(unique, 0x10000eca, 4), (stack, 0x2c, 4)` | Floating-point multiplication |
| | | | | | |
| 5496 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 5497 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 5498 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 5499 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 5500 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5501 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5502 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 5503 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 5504 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 5505 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5506 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 5507 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 5508 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 5509 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5510 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 5511 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5512 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5513 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 5514 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 5515 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 5516 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5517 | `0x52378f` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5518 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5519 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5520 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 5521 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 5522 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5523 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 5524 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5525 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 5526 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 5527 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 5528 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 5529 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 5530 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5531 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5532 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5533 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5534 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5535 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 5536 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 5537 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 5538 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 5539 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 5540 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 5541 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 5542 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5543 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5544 | `0x52378f` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 5545 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000eae, 4), (unique, 0x10000eae, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5546 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4), (stack, 0x8, 4), (u...` | SSA phi-node: merge values from multiple contro... |
| 5547 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5548 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5549 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5550 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5551 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5552 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5553 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5554 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5555 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5556 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5557 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5558 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5559 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5560 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5561 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5562 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5563 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5564 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5565 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5566 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5567 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5568 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5569 | `0x52378f` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5570 | `0x523793` | **FLOAT_MULT** | `(unique, 0x10000645, 4)` | `(unique, 0x10000e8d, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 5571 | `0x52379d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000645, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5572 | `0x5237a0` | **CBRANCH** | `` | `(ram, 0x5237aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5573 | `0x5237a0` | **COPY** | `(unique, 0x100011bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5574 | `0x5237ae` | **FLOAT_NEG** | `(unique, 0x10000681, 4)` | `(stack, 0x4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 5575 | `0x5237b4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000645, 4), (unique, 0x10000681, 4)` | Floating-point less-than |
| | | | | | |
| 5576 | `0x5237bd` | **CBRANCH** | `` | `(ram, 0x5237cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 5577 | `0x5237bd` | **COPY** | `(unique, 0x100011b3, 4)` | `(unique, 0x10000645, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5578 | `0x5237c5` | **BRANCH** | `` | `(ram, 0x5237cb, 1)` | Unconditional jump to target address |
| 5579 | `0x5237c5` | **COPY** | `(unique, 0x100011b7, 4)` | `(unique, 0x10000681, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5580 | `0x5237cb` | **MULTIEQUAL** | `(unique, 0x10000651, 4)` | `(unique, 0x100011b3, 4), (unique, 0x100011b7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5581 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 5582 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 5583 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 5584 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 5585 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5586 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5587 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 5588 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 5589 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 5590 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5591 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 5592 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 5593 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 5594 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5595 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 5596 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5597 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5598 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 5599 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 5600 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 5601 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5602 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5603 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5604 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5605 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 5606 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 5607 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5608 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 5609 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5610 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 5611 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 5612 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 5613 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 5614 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 5615 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5616 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5617 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5618 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5619 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5620 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 5621 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 5622 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 5623 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 5624 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 5625 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 5626 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 5627 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5628 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5629 | `0x5237cb` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 5630 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 5631 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 5632 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5633 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5634 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5635 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5636 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5637 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x10000681, 4), (unique, 0x10000681, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 5638 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5639 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5640 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5641 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5642 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5643 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5644 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5645 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5646 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5647 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5648 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5649 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5650 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5651 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5652 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5653 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5654 | `0x5237cb` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5655 | `0x5237cf` | **INT_ADD** | `(unique, 0x10001486, 4)` | `(register, 0x1c, 4), (const, 0xbc, 4)` | Integer addition |
| 5656 | `0x5237cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5657 | `0x5237d5` | **FLOAT_ADD** | `(unique, 0x10000659, 4)` | `(stack, 0x14, 4), (unique, 0x10000651, 4)` | Floating-point addition |
| | | | | | |
| 5658 | `0x5237dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 5659 | `0x5237df` | **FLOAT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 5660 | `0x5237e5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000659, 4), (unique, 0x10000689, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5661 | `0x5237ee` | **CBRANCH** | `` | `(ram, 0x5237fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5662 | `0x5237f4` | **FLOAT_SUB** | `(unique, 0x10000699, 4)` | `(unique, 0x10000659, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 5663 | `0x5237fa` | **BRANCH** | `` | `(ram, 0x523819, 1)` | Unconditional jump to target address |
| | | | | | |
| 5664 | `0x5237fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 5665 | `0x5237fe` | **FLOAT_SUB** | `(unique, 0x100006b5, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 5666 | `0x52380a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000659, 4), (unique, 0x100006b5, 4)` | Floating-point less-than |
| | | | | | |
| 5667 | `0x52380d` | **CBRANCH** | `` | `(ram, 0x52381d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5668 | `0x523813` | **FLOAT_ADD** | `(unique, 0x100006a1, 4)` | `(unique, 0x10000659, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| | | | | | |
| 5669 | `0x52381d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000659, 4), (unique, 0x10000699, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5670 | `0x52382b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0xb7cb5c, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 5671 | `0x52382e` | **CBRANCH** | `` | `(ram, 0x523838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5672 | `0x52382e` | **COPY** | `(unique, 0x1000123e, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5673 | `0x523830` | **COPY** | `(unique, 0x10000edd, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5674 | `0x523836` | **BRANCH** | `` | `(ram, 0x52383e, 1)` | Unconditional jump to target address |
| 5675 | `0x523836` | **COPY** | `(unique, 0x1000123a, 4)` | `(unique, 0x10000edd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5676 | `0x52383e` | **MULTIEQUAL** | `(unique, 0x10000ee1, 4)` | `(unique, 0x1000123a, 4), (unique, 0x1000123e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5677 | `0x523842` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5678 | `0x523842` | **FLOAT_SUB** | `(unique, 0x10000ee9, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 5679 | `0x523844` | **FLOAT_DIV** | `(unique, 0x10000ee5, 4)` | `(unique, 0x10000ee9, 4), (unique, 0x10000ee1, 4)` | Floating-point division |
| | | | | | |
| 5680 | `0x523852` | **INT_ADD** | `(unique, 0x1000148a, 4)` | `(register, 0x1c, 4), (const, 0x198, 4)` | Integer addition |
| 5681 | `0x523852` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5682 | `0x523852` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 5683 | `0x523852` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000148a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5684 | `0x52385d` | **CBRANCH** | `` | `(ram, 0x523880, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5685 | `0x52385f` | **INT_ADD** | `(unique, 0x1000148e, 4)` | `(register, 0x1c, 4), (const, 0x198, 4)` | Integer addition |
| 5686 | `0x52385f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5687 | `0x52385f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000148e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5688 | `0x523871` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0xbf800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5689 | `0x523874` | **CBRANCH** | `` | `(ram, 0x523880, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5690 | `0x523876` | **COPY** | `(stack, 0x30, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5691 | `0x52387e` | **BRANCH** | `` | `(ram, 0x5238a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5692 | `0x523886` | **INT_ADD** | `(unique, 0x10001492, 4)` | `(register, 0x1c, 4), (const, 0x198, 4)` | Integer addition |
| 5693 | `0x523886` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5694 | `0x523886` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 5695 | `0x523886` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5696 | `0x523891` | **CBRANCH** | `` | `(ram, 0x52389d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5697 | `0x523893` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5698 | `0x52389b` | **BRANCH** | `` | `(ram, 0x5238a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5699 | `0x52389d` | **INT_ADD** | `(unique, 0x10001496, 4)` | `(register, 0x1c, 4), (const, 0x198, 4)` | Integer addition |
| 5700 | `0x52389d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5701 | `0x52389d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001496, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5702 | `0x5238a7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5703 | `0x5238ab` | **CALL** | `(unique, 0x1000149a, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 5704 | `0x5238ab` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5705 | `0x5238ab` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5706 | `0x5238ab` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5707 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5708 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5709 | `0x5238ab` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5710 | `0x5238ab` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5711 | `0x5238ab` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5712 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5713 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5714 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5715 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5716 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5717 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5718 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5719 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5720 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5721 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5722 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5723 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5724 | `0x5238ab` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5725 | `0x5238ab` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5726 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5727 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5728 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5729 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5730 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5731 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5732 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5733 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5734 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5735 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5736 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5737 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5738 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5739 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5740 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5741 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5742 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5743 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5744 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5745 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5746 | `0x5238ab` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5747 | `0x5238ab` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5748 | `0x5238ab` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5749 | `0x5238ab` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5750 | `0x5238ab` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5751 | `0x5238ab` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5752 | `0x5238ab` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5753 | `0x5238ab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5754 | `0x5238ab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5755 | `0x5238ab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5756 | `0x5238ab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5757 | `0x5238ab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5758 | `0x5238ab` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5759 | `0x5238ab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5760 | `0x5238ab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5761 | `0x5238ab` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5762 | `0x5238ab` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5763 | `0x5238ab` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5764 | `0x5238ab` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5765 | `0x5238ab` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5766 | `0x5238ab` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x10000ee5, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5767 | `0x5238ab` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5768 | `0x5238ab` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5769 | `0x5238ab` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5770 | `0x5238ab` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5771 | `0x5238ab` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5772 | `0x5238ab` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5773 | `0x5238ab` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5774 | `0x5238ab` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5775 | `0x5238ab` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5776 | `0x5238ab` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5777 | `0x5238ab` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x990, 4)` | Indirect effect: value implicitly modified thro... |
| 5778 | `0x5238ab` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000149a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5779 | `0x5238b0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 5780 | `0x5238b8` | **FLOAT_SUB** | `(unique, 0x10000efd, 4)` | `(stack, 0x28, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 5781 | `0x5238bc` | **FLOAT_ABS** | `(unique, 0x10000f01, 4)` | `(unique, 0x10000efd, 4)` | Floating-point absolute value |
| | | | | | |
| 5782 | `0x5238ca` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8cce90, 4), (unique, 0x10000f01, 4)` | Floating-point less-than |
| | | | | | |
| 5783 | `0x5238cd` | **CBRANCH** | `` | `(ram, 0x5239b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5784 | `0x5238d3` | **INT_ADD** | `(unique, 0x100014a4, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 5785 | `0x5238d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5786 | `0x5238d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5787 | `0x5238d6` | **INT_ADD** | `(unique, 0x100014a8, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 5788 | `0x5238d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5789 | `0x5238d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5790 | `0x5238d9` | **INT_ADD** | `(unique, 0x100014ac, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 5791 | `0x5238d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5792 | `0x5238d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5793 | `0x5238de` | **FLOAT_MULT** | `(unique, 0x10000731, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5794 | `0x5238e2` | **FLOAT_MULT** | `(unique, 0x10000745, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5795 | `0x5238e4` | **FLOAT_ADD** | `(unique, 0x10000729, 4)` | `(unique, 0x10000745, 4), (unique, 0x10000731, 4)` | Floating-point addition |
| | | | | | |
| 5796 | `0x5238e8` | **FLOAT_MULT** | `(unique, 0x10000711, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5797 | `0x5238ea` | **FLOAT_ADD** | `(unique, 0x10000715, 4)` | `(unique, 0x10000711, 4), (unique, 0x10000729, 4)` | Floating-point addition |
| | | | | | |
| 5798 | `0x5238f8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3b03126f, 4), (unique, 0x10000715, 4)` | Floating-point less-than |
| | | | | | |
| 5799 | `0x5238fd` | **CBRANCH** | `` | `(ram, 0x5239b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5800 | `0x523907` | **FLOAT_SUB** | `(unique, 0x10000f13, 4)` | `(unique, 0x10000f01, 4), (ram, 0x8cce90, 4)` | Floating-point subtraction |
| | | | | | |
| 5801 | `0x52390d` | **FLOAT_MULT** | `(unique, 0x10000f17, 4)` | `(unique, 0x10000f13, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 5802 | `0x523919` | **FLOAT_SUB** | `(unique, 0x10000f43, 4)` | `(const, 0x40490fdb, 4), (ram, 0x8cce90, 4)` | Floating-point subtraction |
| | | | | | |
| 5803 | `0x52391f` | **FLOAT_DIV** | `(unique, 0x10000f1b, 4)` | `(unique, 0x10000f17, 4), (unique, 0x10000f43, 4)` | Floating-point division |
| | | | | | |
| 5804 | `0x523927` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000f1b, 4)` | Floating-point less-than |
| | | | | | |
| 5805 | `0x52392e` | **CBRANCH** | `` | `(ram, 0x523938, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5806 | `0x523932` | **COPY** | `(unique, 0x10000f3b, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5807 | `0x523938` | **MULTIEQUAL** | `(unique, 0x10000f1f, 4)` | `(unique, 0x10000f1b, 4), (unique, 0x10000f3b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5808 | `0x52393e` | **FLOAT_SUB** | `(unique, 0x10000f2f, 4)` | `(const, 0x3fc90fdb, 4), (ram, 0x8cce8c, 4)` | Floating-point subtraction |
| | | | | | |
| 5809 | `0x523944` | **FLOAT_MULT** | `(unique, 0x10000f23, 4)` | `(unique, 0x10000f2f, 4), (unique, 0x10000f1f, 4)` | Floating-point multiplication |
| | | | | | |
| 5810 | `0x523946` | **FLOAT_SUB** | `(unique, 0x10000f27, 4)` | `(const, 0x3fc90fdb, 4), (unique, 0x10000f23, 4)` | Floating-point subtraction |
| | | | | | |
| 5811 | `0x52395e` | **CALL** | `(unique, 0x100014b0, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 5812 | `0x52395e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5813 | `0x52395e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5814 | `0x52395e` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5815 | `0x52395e` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5816 | `0x52395e` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5817 | `0x52395e` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5818 | `0x52395e` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5819 | `0x52395e` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5820 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5821 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5822 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5823 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5824 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5825 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5826 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5827 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5828 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5829 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5830 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5831 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5832 | `0x52395e` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5833 | `0x52395e` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5834 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5835 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5836 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5837 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5838 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5839 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5840 | `0x52395e` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5841 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5842 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5843 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5844 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5845 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5846 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5847 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5848 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5849 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5850 | `0x52395e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5851 | `0x52395e` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5852 | `0x52395e` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5853 | `0x52395e` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5854 | `0x52395e` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5855 | `0x52395e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5856 | `0x52395e` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5857 | `0x52395e` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5858 | `0x52395e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5859 | `0x52395e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5860 | `0x52395e` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5861 | `0x52395e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5862 | `0x52395e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5863 | `0x52395e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5864 | `0x52395e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5865 | `0x52395e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5866 | `0x52395e` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5867 | `0x52395e` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000f27, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5868 | `0x52395e` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5869 | `0x52395e` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5870 | `0x52395e` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5871 | `0x52395e` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5872 | `0x52395e` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5873 | `0x52395e` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5874 | `0x52395e` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5875 | `0x52395e` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5876 | `0x52395e` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5877 | `0x52395e` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5878 | `0x52395e` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5879 | `0x52395e` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5880 | `0x52395e` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5881 | `0x52395e` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5882 | `0x52395e` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5883 | `0x52395e` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5884 | `0x52395e` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5885 | `0x52395e` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0xb27, 4)` | Indirect effect: value implicitly modified thro... |
| 5886 | `0x52395e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100014b0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5887 | `0x52396d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (stack, 0x30, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5888 | `0x523970` | **CBRANCH** | `` | `(ram, 0x52398c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5889 | `0x523972` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 5890 | `0x523978` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 5891 | `0x52397a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x30, 4)` | P-code operation |
| 5892 | `0x52397a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5893 | `0x523980` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 5894 | `0x523980` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5895 | `0x523984` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 5896 | `0x523986` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 5897 | `0x52398a` | **BRANCH** | `` | `(ram, 0x5239b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5898 | `0x523990` | **FLOAT_NEG** | `(unique, 0x1000077d, 4)` | `(stack, 0x30, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 5899 | `0x523998` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x1000077d, 4)` | Floating-point less-than |
| | | | | | |
| 5900 | `0x52399b` | **CBRANCH** | `` | `(ram, 0x5239b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5901 | `0x52399d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 5902 | `0x5239a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 5903 | `0x5239a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 5904 | `0x5239a9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 5905 | `0x5239ab` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x30, 4)` | P-code operation |
| 5906 | `0x5239ab` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 5907 | `0x5239af` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 5908 | `0x5239b1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 5909 | `0x5239b7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 5910 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1...` | SSA phi-node: merge values from multiple contro... |
| 5911 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1...` | SSA phi-node: merge values from multiple contro... |
| 5912 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1...` | SSA phi-node: merge values from multiple contro... |
| 5913 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (ram, 0x8cc384, 4), (ram, 0x8cc384, 4...` | SSA phi-node: merge values from multiple contro... |
| 5914 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4), (ram, 0x8cc4a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5915 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4), (ram, 0x8ccc3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5916 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4), (ram, 0x8ccc40, 4...` | SSA phi-node: merge values from multiple contro... |
| 5917 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4), (ram, 0x8ccc44, 4...` | SSA phi-node: merge values from multiple contro... |
| 5918 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (ram, 0x8cce68, 4), (ram, 0x8cce68, 4...` | SSA phi-node: merge values from multiple contro... |
| 5919 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4), (ram, 0x8cce6c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5920 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (ram, 0x8cce70, 4), (ram, 0x8cce70, 4...` | SSA phi-node: merge values from multiple contro... |
| 5921 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (ram, 0x8cce74, 4), (ram, 0x8cce74, 4...` | SSA phi-node: merge values from multiple contro... |
| 5922 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (ram, 0x8cce78, 4), (ram, 0x8cce78, 4...` | SSA phi-node: merge values from multiple contro... |
| 5923 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4), (ram, 0x8cce7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5924 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (ram, 0x8cce80, 4), (ram, 0x8cce80, 4...` | SSA phi-node: merge values from multiple contro... |
| 5925 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (ram, 0x8cce84, 4), (ram, 0x8cce84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5926 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4), (ram, 0x8cce8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5927 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (ram, 0x8cce90, 4), (ram, 0x8cce90, 4...` | SSA phi-node: merge values from multiple contro... |
| 5928 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (ram, 0x8cce94, 4), (ram, 0x8cce94, 4...` | SSA phi-node: merge values from multiple contro... |
| 5929 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (ram, 0x8cce98, 4), (ram, 0x8cce98, 4...` | SSA phi-node: merge values from multiple contro... |
| 5930 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4), (ram, 0x8cce9c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5931 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4), (ram, 0x8ccea0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5932 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5933 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 5934 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4), (ram, 0xb6ec50, 4...` | SSA phi-node: merge values from multiple contro... |
| 5935 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1), (ram, 0xb6ec54, 1...` | SSA phi-node: merge values from multiple contro... |
| 5936 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4), (ram, 0xb6ec7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5937 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4), (ram, 0xb6ec80, 4...` | SSA phi-node: merge values from multiple contro... |
| 5938 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4), (ram, 0xb6ec84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5939 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (ram, 0xb6f042, 1), (ram, 0xb6f042, 1...` | SSA phi-node: merge values from multiple contro... |
| 5940 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (ram, 0xb6f043, 1), (ram, 0xb6f043, 1...` | SSA phi-node: merge values from multiple contro... |
| 5941 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (ram, 0xb6f050, 1), (ram, 0xb6f050, 1...` | SSA phi-node: merge values from multiple contro... |
| 5942 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (ram, 0xb6f079, 1), (ram, 0xb6f079, 1...` | SSA phi-node: merge values from multiple contro... |
| 5943 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (ram, 0xb6f080, 1), (ram, 0xb6f080, 1...` | SSA phi-node: merge values from multiple contro... |
| 5944 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4), (ram, 0xb6f0d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5945 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 5946 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4), (ram, 0xb6f0f4, 4...` | SSA phi-node: merge values from multiple contro... |
| 5947 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4), (ram, 0xb6f0f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 5948 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 5949 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1), (ram, 0xb6fcb4, 1...` | SSA phi-node: merge values from multiple contro... |
| 5950 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1), (ram, 0xb6fcdd, 1...` | SSA phi-node: merge values from multiple contro... |
| 5951 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1), (ram, 0xb6fd14, 1...` | SSA phi-node: merge values from multiple contro... |
| 5952 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4), (ram, 0xb6fe34, 4...` | SSA phi-node: merge values from multiple contro... |
| 5953 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 5954 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (ram, 0xb73424, 4), (ram, 0xb73424, 4...` | SSA phi-node: merge values from multiple contro... |
| 5955 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (ram, 0xb73428, 4), (ram, 0xb73428, 4...` | SSA phi-node: merge values from multiple contro... |
| 5956 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 5957 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 5958 | `0x5239b7` | **MULTIEQUAL** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (ram, 0xc3efab, 1), (ram, 0xc3efab, 1...` | SSA phi-node: merge values from multiple contro... |
| 5959 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 5960 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5961 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5962 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4), (stack, 0x20, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5963 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5964 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4), (stack, 0x28, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5965 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4), (stack, 0x2c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5966 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(unique, 0x10000f01, 4), (unique, 0x10000f01, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 5967 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4), (stack, 0x34, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5968 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4), (stack, 0x38, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5969 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4), (stack, 0x3c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5970 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4), (stack, 0x40, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5971 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4), (stack, 0x44, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5972 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4), (stack, 0x48, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5973 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4), (stack, 0x4c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5974 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4), (stack, 0x50, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5975 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5976 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (stack, 0x58, 4), (stack, 0x58, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5977 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (stack, 0x5c, 4), (stack, 0x5c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5978 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (stack, 0x60, 4), (stack, 0x60, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5979 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (stack, 0x64, 4), (stack, 0x64, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5980 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (stack, 0x68, 4), (stack, 0x68, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5981 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4), (stack, 0x6c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5982 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4), (stack, 0x70, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5983 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (stack, 0x84, 4), (stack, 0x84, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 5984 | `0x5239b7` | **MULTIEQUAL** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (stack, 0x94, 1), (stack, 0x94, 1), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5985 | `0x5239c1` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x38, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 5986 | `0x5239cc` | **CBRANCH** | `` | `(ram, 0x5239e8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5987 | `0x5239d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec54, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5988 | `0x5239d5` | **CBRANCH** | `` | `(ram, 0x523b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5989 | `0x5239db` | **INT_ADD** | `(unique, 0x100014ba, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 5990 | `0x5239db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5991 | `0x5239db` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5992 | `0x5239db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5993 | `0x5239db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5994 | `0x5239e2` | **CBRANCH** | `` | `(ram, 0x523b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5995 | `0x5239f0` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5996 | `0x5239f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 5997 | `0x5239f8` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 5998 | `0x5239f8` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 5999 | `0x5239f8` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6000 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6001 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6002 | `0x5239f8` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6003 | `0x5239f8` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6004 | `0x5239f8` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6005 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6006 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6007 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6008 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6009 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6010 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6011 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6012 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6013 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6014 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6015 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6016 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6017 | `0x5239f8` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6018 | `0x5239f8` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6019 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6020 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6021 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6022 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6023 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6024 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6025 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6026 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6027 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6028 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6029 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6030 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6031 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6032 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6033 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6034 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6035 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6036 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6037 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6038 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6039 | `0x5239f8` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6040 | `0x5239f8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6041 | `0x5239f8` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6042 | `0x5239f8` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6043 | `0x5239f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6044 | `0x5239f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6045 | `0x5239f8` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6046 | `0x5239f8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6047 | `0x5239f8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6048 | `0x5239f8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6049 | `0x5239f8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6050 | `0x5239f8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6051 | `0x5239f8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6052 | `0x5239f8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6053 | `0x5239f8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6054 | `0x5239f8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6055 | `0x5239f8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6056 | `0x5239f8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6057 | `0x5239f8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6058 | `0x5239f8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6059 | `0x5239f8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6060 | `0x5239f8` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6061 | `0x5239f8` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6062 | `0x5239f8` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6063 | `0x5239f8` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6064 | `0x5239f8` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6065 | `0x5239f8` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6066 | `0x5239f8` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6067 | `0x5239f8` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6068 | `0x5239f8` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6069 | `0x5239f8` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| 6070 | `0x5239f8` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6071 | `0x5239fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6072 | `0x5239ff` | **CBRANCH** | `` | `(ram, 0x523a0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6073 | `0x523a01` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbeb2b8c3, 4)` | P-code operation |
| | | | | | |
| 6074 | `0x523a07` | **BRANCH** | `` | `(ram, 0x523aa6, 1)` | Unconditional jump to target address |
| | | | | | |
| 6075 | `0x523a12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 6076 | `0x523a12` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6077 | `0x523a12` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6078 | `0x523a12` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6079 | `0x523a12` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6080 | `0x523a12` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6081 | `0x523a12` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6082 | `0x523a12` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6083 | `0x523a12` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6084 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6085 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6086 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6087 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6088 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6089 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6090 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6091 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6092 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6093 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6094 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6095 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6096 | `0x523a12` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6097 | `0x523a12` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6098 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6099 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6100 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6101 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6102 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6103 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6104 | `0x523a12` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6105 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6106 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6107 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6108 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6109 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6110 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6111 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6112 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6113 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6114 | `0x523a12` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6115 | `0x523a12` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6116 | `0x523a12` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6117 | `0x523a12` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6118 | `0x523a12` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6119 | `0x523a12` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6120 | `0x523a12` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6121 | `0x523a12` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6122 | `0x523a12` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6123 | `0x523a12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6124 | `0x523a12` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6125 | `0x523a12` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6126 | `0x523a12` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6127 | `0x523a12` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6128 | `0x523a12` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6129 | `0x523a12` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6130 | `0x523a12` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6131 | `0x523a12` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6132 | `0x523a12` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6133 | `0x523a12` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6134 | `0x523a12` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6135 | `0x523a12` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6136 | `0x523a12` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6137 | `0x523a12` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6138 | `0x523a12` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6139 | `0x523a12` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6140 | `0x523a12` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6141 | `0x523a12` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6142 | `0x523a12` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6143 | `0x523a12` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6144 | `0x523a12` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6145 | `0x523a12` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6146 | `0x523a12` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6147 | `0x523a12` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6148 | `0x523a12` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| 6149 | `0x523a12` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x1f44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6150 | `0x523a17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6151 | `0x523a19` | **CBRANCH** | `` | `(ram, 0x523a26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6152 | `0x523a1b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbe860a92, 4)` | P-code operation |
| | | | | | |
| 6153 | `0x523a21` | **BRANCH** | `` | `(ram, 0x523aa6, 1)` | Unconditional jump to target address |
| | | | | | |
| 6154 | `0x523a26` | **INT_ADD** | `(unique, 0x100014be, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 6155 | `0x523a26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6156 | `0x523a26` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6157 | `0x523a26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6158 | `0x523a26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100014be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6159 | `0x523a2d` | **CBRANCH** | `` | `(ram, 0x523aa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6160 | `0x523a2f` | **INT_ADD** | `(unique, 0x100014c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6161 | `0x523a2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6162 | `0x523a2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100014c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6163 | `0x523a32` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 6164 | `0x523a36` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x17200, 4), (const, 0x578, 4)` | Integer addition |
| | | | | | |
| 6165 | `0x523a3d` | **CALL** | `(unique, 0x100014c6, 10)` | `(ram, 0x40fdb0, 8), (unique, 0x6800, 4), (register, 0x8, 4)` | Direct function call |
| 6166 | `0x523a3d` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6167 | `0x523a3d` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6168 | `0x523a3d` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6169 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6170 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6171 | `0x523a3d` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6172 | `0x523a3d` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6173 | `0x523a3d` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6174 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6175 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6176 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6177 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6178 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6179 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6180 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6181 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6182 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6183 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6184 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6185 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6186 | `0x523a3d` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6187 | `0x523a3d` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6188 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6189 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6190 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6191 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6192 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6193 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6194 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6195 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6196 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6197 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6198 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6199 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6200 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6201 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6202 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6203 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6204 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6205 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6206 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6207 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6208 | `0x523a3d` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6209 | `0x523a3d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6210 | `0x523a3d` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6211 | `0x523a3d` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6212 | `0x523a3d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6213 | `0x523a3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6214 | `0x523a3d` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6215 | `0x523a3d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6216 | `0x523a3d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6217 | `0x523a3d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6218 | `0x523a3d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6219 | `0x523a3d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6220 | `0x523a3d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6221 | `0x523a3d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6222 | `0x523a3d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6223 | `0x523a3d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6224 | `0x523a3d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6225 | `0x523a3d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6226 | `0x523a3d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6227 | `0x523a3d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6228 | `0x523a3d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6229 | `0x523a3d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6230 | `0x523a3d` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6231 | `0x523a3d` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6232 | `0x523a3d` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6233 | `0x523a3d` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6234 | `0x523a3d` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6235 | `0x523a3d` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6236 | `0x523a3d` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6237 | `0x523a3d` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6238 | `0x523a3d` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6239 | `0x523a3d` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x1f7d, 4)` | Indirect effect: value implicitly modified thro... |
| 6240 | `0x523a3d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100014c6, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6241 | `0x523a42` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 6242 | `0x523a4f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 6243 | `0x523a52` | **CBRANCH** | `` | `(ram, 0x523a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6244 | `0x523a54` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 6245 | `0x523a5a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 6246 | `0x523a61` | **CBRANCH** | `` | `(ram, 0x523a91, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6247 | `0x523a65` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6248 | `0x523a71` | **CALL** | `(unique, 0x100014e4, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 6249 | `0x523a71` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6250 | `0x523a71` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6251 | `0x523a71` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6252 | `0x523a71` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6253 | `0x523a71` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6254 | `0x523a71` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6255 | `0x523a71` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6256 | `0x523a71` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6257 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6258 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6259 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6260 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6261 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6262 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6263 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6264 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6265 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6266 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6267 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6268 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce98, 4)` | `(ram, 0x8cce98, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6269 | `0x523a71` | **INDIRECT** | `(ram, 0x8cce9c, 4)` | `(ram, 0x8cce9c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6270 | `0x523a71` | **INDIRECT** | `(ram, 0x8ccea0, 4)` | `(ram, 0x8ccea0, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6271 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6272 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6273 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec50, 4)` | `(ram, 0xb6ec50, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6274 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec54, 1)` | `(ram, 0xb6ec54, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6275 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec7c, 4)` | `(ram, 0xb6ec7c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6276 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec80, 4)` | `(ram, 0xb6ec80, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6277 | `0x523a71` | **INDIRECT** | `(ram, 0xb6ec84, 4)` | `(ram, 0xb6ec84, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6278 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f042, 1)` | `(ram, 0xb6f042, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6279 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f043, 1)` | `(ram, 0xb6f043, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6280 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f050, 1)` | `(ram, 0xb6f050, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6281 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f079, 1)` | `(ram, 0xb6f079, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6282 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f080, 1)` | `(ram, 0xb6f080, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6283 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f0d8, 4)` | `(ram, 0xb6f0d8, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6284 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6285 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f0f4, 4)` | `(ram, 0xb6f0f4, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6286 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f0f8, 4)` | `(ram, 0xb6f0f8, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6287 | `0x523a71` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6288 | `0x523a71` | **INDIRECT** | `(ram, 0xb6fcb4, 1)` | `(ram, 0xb6fcb4, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6289 | `0x523a71` | **INDIRECT** | `(ram, 0xb6fcdd, 1)` | `(ram, 0xb6fcdd, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6290 | `0x523a71` | **INDIRECT** | `(ram, 0xb6fd14, 1)` | `(ram, 0xb6fd14, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6291 | `0x523a71` | **INDIRECT** | `(ram, 0xb6fe34, 4)` | `(ram, 0xb6fe34, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6292 | `0x523a71` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6293 | `0x523a71` | **INDIRECT** | `(ram, 0xb73424, 4)` | `(ram, 0xb73424, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6294 | `0x523a71` | **INDIRECT** | `(ram, 0xb73428, 4)` | `(ram, 0xb73428, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6295 | `0x523a71` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6296 | `0x523a71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6297 | `0x523a71` | **INDIRECT** | `(ram, 0xc3efab, 1)` | `(ram, 0xc3efab, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6298 | `0x523a71` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6299 | `0x523a71` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6300 | `0x523a71` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6301 | `0x523a71` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6302 | `0x523a71` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6303 | `0x523a71` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6304 | `0x523a71` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6305 | `0x523a71` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6306 | `0x523a71` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6307 | `0x523a71` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6308 | `0x523a71` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6309 | `0x523a71` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6310 | `0x523a71` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6311 | `0x523a71` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6312 | `0x523a71` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6313 | `0x523a71` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6314 | `0x523a71` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6315 | `0x523a71` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6316 | `0x523a71` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6317 | `0x523a71` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6318 | `0x523a71` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6319 | `0x523a71` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6320 | `0x523a71` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6321 | `0x523a71` | **INDIRECT** | `(stack, 0x84, 4)` | `(stack, 0x84, 4), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6322 | `0x523a71` | **INDIRECT** | `(stack, 0x94, 1)` | `(stack, 0x94, 1), (const, 0x2004, 4)` | Indirect effect: value implicitly modified thro... |
| 6323 | `0x523a71` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100014e4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 6324 | `0x523a76` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 6325 | `0x523a78` | **BRANCH** | `` | `(ram, 0x523aa6, 1)` | Unconditional jump to target address |
| | | | | | |
| 6326 | `0x523a7c` | **COPY** | `(stack, 0x30, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6327 | `0x523a88` | **CALL** | `(unique, 0x100014d0, 10)` | `(ram, 0x821e70, 8)` | Direct function call |
| 6328 | `0x523a88` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6329 | `0x523a88` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6330 | `0x523a88` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6331 | `0x523a88` | **INDIRECT** | `(ram, 0x8cc384, 4)` | `(ram, 0x8cc384, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6332 | `0x523a88` | **INDIRECT** | `(ram, 0x8cc4a0, 4)` | `(ram, 0x8cc4a0, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6333 | `0x523a88` | **INDIRECT** | `(ram, 0x8ccc3c, 4)` | `(ram, 0x8ccc3c, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6334 | `0x523a88` | **INDIRECT** | `(ram, 0x8ccc40, 4)` | `(ram, 0x8ccc40, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6335 | `0x523a88` | **INDIRECT** | `(ram, 0x8ccc44, 4)` | `(ram, 0x8ccc44, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6336 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce68, 4)` | `(ram, 0x8cce68, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6337 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce6c, 4)` | `(ram, 0x8cce6c, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6338 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce70, 4)` | `(ram, 0x8cce70, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6339 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce74, 4)` | `(ram, 0x8cce74, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6340 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce78, 4)` | `(ram, 0x8cce78, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6341 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce7c, 4)` | `(ram, 0x8cce7c, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6342 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce80, 4)` | `(ram, 0x8cce80, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6343 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce84, 4)` | `(ram, 0x8cce84, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6344 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce8c, 4)` | `(ram, 0x8cce8c, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6345 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce90, 4)` | `(ram, 0x8cce90, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |
| 6346 | `0x523a88` | **INDIRECT** | `(ram, 0x8cce94, 4)` | `(ram, 0x8cce94, 4), (const, 0x2041, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_8.md)