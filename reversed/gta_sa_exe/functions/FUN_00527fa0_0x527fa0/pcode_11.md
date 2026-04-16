_Part 11 of 14_ | [Previous part](pcode_10.md) | [Next part](pcode_12.md)

---

| 8449 | `0x52ad14` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| 8450 | `0x52ad14` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| 8451 | `0x52ad14` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| 8452 | `0x52ad14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| 8453 | `0x52ad14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| 8454 | `0x52ad14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| 8455 | `0x52ad14` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1273, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8456 | `0x52ad19` | **INT_ADD** | `(unique, 0x100017b6, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 8457 | `0x52ad19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8458 | `0x52ad19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8459 | `0x52ad1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8460 | `0x52ad21` | **CBRANCH** | `` | `(ram, 0x52ad28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8461 | `0x52ad23` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 8462 | `0x52ad26` | **BRANCH** | `` | `(ram, 0x52ad2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 8463 | `0x52ad28` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8464 | `0x52ad2b` | **INT_ADD** | `(unique, 0x100017ba, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 8465 | `0x52ad2b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8466 | `0x52ad2b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8467 | `0x52ad2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8468 | `0x52ad2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8469 | `0x52ad2f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 8470 | `0x52ad36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x310, 4)` | Integer addition |
| 8471 | `0x52ad36` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 8472 | `0x52ad3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8473 | `0x52ad43` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7d00,...` | Direct function call |
| 8474 | `0x52ad43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8475 | `0x52ad43` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8476 | `0x52ad43` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8477 | `0x52ad43` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8478 | `0x52ad43` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8479 | `0x52ad43` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8480 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8481 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8482 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8483 | `0x52ad43` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8484 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8485 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8486 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8487 | `0x52ad43` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8488 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8489 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8490 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8491 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8492 | `0x52ad43` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8493 | `0x52ad43` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8494 | `0x52ad43` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8495 | `0x52ad43` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8496 | `0x52ad43` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8497 | `0x52ad43` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| 8498 | `0x52ad43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8499 | `0x52ad4f` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8500 | `0x52ad57` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 8501 | `0x52ad57` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8502 | `0x52ad57` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8503 | `0x52ad57` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8504 | `0x52ad57` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8505 | `0x52ad57` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8506 | `0x52ad57` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8507 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8508 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8509 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8510 | `0x52ad57` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8511 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8512 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8513 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8514 | `0x52ad57` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8515 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8516 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8517 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8518 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8519 | `0x52ad57` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8520 | `0x52ad57` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8521 | `0x52ad57` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8522 | `0x52ad57` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8523 | `0x52ad57` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8524 | `0x52ad57` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8525 | `0x52ad57` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| 8526 | `0x52ad57` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8527 | `0x52ad66` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8528 | `0x52ad6e` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8529 | `0x52ad76` | **CALL** | `(unique, 0x100017be, 10)` | `(ram, 0x53cc70, 8), (const, 0x3a83126f, 4), (const, 0x3f8...` | Direct function call |
| 8530 | `0x52ad76` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8531 | `0x52ad76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8532 | `0x52ad76` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8533 | `0x52ad76` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8534 | `0x52ad76` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8535 | `0x52ad76` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8536 | `0x52ad76` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8537 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8538 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8539 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8540 | `0x52ad76` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8541 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8542 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8543 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8544 | `0x52ad76` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8545 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8546 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8547 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8548 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8549 | `0x52ad76` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8550 | `0x52ad76` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8551 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8552 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8553 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8554 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8555 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8556 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8557 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8558 | `0x52ad76` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12c9, 4)` | Indirect effect: value implicitly modified thro... |
| 8559 | `0x52ad76` | **COPY** | `(unique, 0x10001081, 2)` | `(register, 0xa, 2)` | Direct copy/assignment of a value |
| 8560 | `0x52ad76` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100017be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8561 | `0x52ad7b` | **INT_ADD** | `(unique, 0x100017c8, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 8562 | `0x52ad7b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8563 | `0x52ad7b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8564 | `0x52ad7b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 8565 | `0x52ad7b` | **MULTIEQUAL** | `(register, 0xa, 2)` | `(unique, 0x10001081, 2), (unique, 0x10001083, 2)` | SSA phi-node: merge values from multiple contro... |
| 8566 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8567 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8568 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 8569 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 8570 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 8571 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 8572 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 8573 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 8574 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 8575 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 8576 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 8577 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 8578 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8579 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 8580 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 8581 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 8582 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8583 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8584 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 8585 | `0x52ad7b` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 8586 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8587 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8588 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8589 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8590 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 8591 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 8592 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 8593 | `0x52ad7b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8594 | `0x52ad7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8595 | `0x52ad7f` | **PIECE** | `(register, 0x8, 4)` | `(register, 0xa, 2), (ram, 0xb70140, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 8596 | `0x52ad89` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 8597 | `0x52ad8f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x210, 4)` | Integer addition |
| 8598 | `0x52ad8f` | **INT_ADD** | `(unique, 0x100017cc, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 8599 | `0x52ad8f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 8600 | `0x52ad8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 8601 | `0x52ad8f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8602 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8603 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8604 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8605 | `0x52ad8f` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8606 | `0x52ad8f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8607 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8608 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8609 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8610 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8611 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8612 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8613 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8614 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8615 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8616 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8617 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8618 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8619 | `0x52ad8f` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8620 | `0x52ad8f` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x12e4, 4)` | Indirect effect: value implicitly modified thro... |
| 8621 | `0x52ad8f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8622 | `0x52ad96` | **BRANCH** | `` | `(ram, 0x52add6, 1)` | Unconditional jump to target address |
| | | | | | |
| 8623 | `0x52ad98` | **INT_ADD** | `(unique, 0x100017a4, 4)` | `(register, 0x0, 4), (const, 0x308, 4)` | Integer addition |
| 8624 | `0x52ad98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8625 | `0x52ad98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8626 | `0x52ad9e` | **INT_ADD** | `(unique, 0x100017a8, 4)` | `(register, 0x0, 4), (const, 0x304, 4)` | Integer addition |
| 8627 | `0x52ad9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8628 | `0x52ad9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8629 | `0x52ada6` | **CALL** | `(unique, 0x100017ac, 10)` | `(ram, 0x53cc70, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 8630 | `0x52ada6` | **INDIRECT** | `(register, 0xa, 2)` | `(const, 0x0, 2), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8631 | `0x52ada6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8632 | `0x52ada6` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8633 | `0x52ada6` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8634 | `0x52ada6` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8635 | `0x52ada6` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8636 | `0x52ada6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8637 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8638 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8639 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8640 | `0x52ada6` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8641 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8642 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8643 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8644 | `0x52ada6` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8645 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8646 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8647 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8648 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8649 | `0x52ada6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8650 | `0x52ada6` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8651 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8652 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8653 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8654 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8655 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8656 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8657 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8658 | `0x52ada6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified thro... |
| 8659 | `0x52ada6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100017ac, 10)` | Type cast without changing bit representation |
| | | | | | |
| 8660 | `0x52adab` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 8661 | `0x52adab` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 8662 | `0x52adb1` | **BRANCH** | `` | `(ram, 0x52ad7b, 1)` | Unconditional jump to target address |
| 8663 | `0x52adb1` | **COPY** | `(unique, 0x10001083, 2)` | `(register, 0xa, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8664 | `0x52adb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x26, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8665 | `0x52adb7` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8666 | `0x52adb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x20, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8667 | `0x52adbd` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8668 | `0x52adbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x21, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8669 | `0x52adc3` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8670 | `0x52adc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8671 | `0x52adc9` | **CBRANCH** | `` | `(ram, 0x52add1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8672 | `0x52adcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x1d, 2)` | Integer equality comparison (==) |
| 8673 | `0x52adcb` | **MULTIEQUAL** | `(unique, 0x10000efb, 1)` | `(unique, 0x10000efc, 1), (unique, 0x10000efd, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8674 | `0x52adcf` | **CBRANCH** | `` | `(ram, 0x52add6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 8675 | `0x52adcf` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 8676 | `0x52adcf` | **MULTIEQUAL** | `(unique, 0x10000efa, 1)` | `(unique, 0x10000efb, 1), (unique, 0x10000efd, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8677 | `0x52add1` | **COPY** | `(unique, 0x10000ef9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8678 | `0x52add6` | **INT_ADD** | `(unique, 0x100017d0, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 8679 | `0x52add6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8680 | `0x52add6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8681 | `0x52add6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8682 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 8683 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8684 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 8685 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 8686 | `0x52add6` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 8687 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 8688 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 8689 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 8690 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 8691 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 8692 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 8693 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 8694 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 8695 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 8696 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 8697 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 8698 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8699 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 8700 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 8701 | `0x52add6` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 8702 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8703 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8704 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8705 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8706 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 8707 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 8708 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 8709 | `0x52add6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8710 | `0x52add6` | **MULTIEQUAL** | `(unique, 0x10000ef7, 1)` | `(unique, 0x10000efd, 1), (unique, 0x10000efa, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8711 | `0x52add6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8712 | `0x52adda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 8713 | `0x52ade0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 8714 | `0x52ade0` | **INT_ADD** | `(unique, 0x100017d4, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 8715 | `0x52ade0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8716 | `0x52ade0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100017d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8717 | `0x52ade8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 8718 | `0x52ade8` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8719 | `0x52adeb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 8720 | `0x52adee` | **CBRANCH** | `` | `(ram, 0x52adff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8721 | `0x52adf0` | **INT_ADD** | `(unique, 0x100017d8, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 8722 | `0x52adf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8723 | `0x52adf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8724 | `0x52adf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8725 | `0x52adf8` | **CBRANCH** | `` | `(ram, 0x52adff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8726 | `0x52adfa` | **COPY** | `(unique, 0x10000ef6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8727 | `0x52adff` | **INT_ADD** | `(unique, 0x100017dc, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 8728 | `0x52adff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8729 | `0x52adff` | **MULTIEQUAL** | `(unique, 0x10000ef5, 1)` | `(unique, 0x10000ef7, 1), (unique, 0x10000ef7, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8730 | `0x52adff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8731 | `0x52ae02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8732 | `0x52ae04` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8733 | `0x52ae0a` | **INT_ADD** | `(unique, 0x100017e0, 4)` | `(register, 0x4, 4), (const, 0x81c, 4)` | Integer addition |
| 8734 | `0x52ae0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8735 | `0x52ae0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8736 | `0x52ae10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8737 | `0x52ae12` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8738 | `0x52ae14` | **INT_ADD** | `(unique, 0x100017e4, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 8739 | `0x52ae14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8740 | `0x52ae14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8741 | `0x52ae17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8742 | `0x52ae19` | **CBRANCH** | `` | `(ram, 0x52ae23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8743 | `0x52ae1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8744 | `0x52ae1d` | **CBRANCH** | `` | `(ram, 0x52ae23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8745 | `0x52ae1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8746 | `0x52ae21` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8747 | `0x52ae23` | **INT_ADD** | `(unique, 0x100017e8, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 8748 | `0x52ae23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8749 | `0x52ae23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8750 | `0x52ae29` | **INT_ADD** | `(unique, 0x100017ec, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 8751 | `0x52ae29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8752 | `0x52ae29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8753 | `0x52ae2c` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 8754 | `0x52ae2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8755 | `0x52ae32` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8756 | `0x52ae34` | **INT_ADD** | `(unique, 0x100017f0, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 8757 | `0x52ae34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8758 | `0x52ae34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1a7, 2)` | Integer equality comparison (==) |
| 8759 | `0x52ae34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8760 | `0x52ae3a` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8761 | `0x52ae3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8762 | `0x52ae3f` | **CBRANCH** | `` | `(ram, 0x52ae46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8763 | `0x52ae41` | **COPY** | `(unique, 0x10000ef4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8764 | `0x52ae46` | **INT_ADD** | `(unique, 0x100017f4, 4)` | `(unique, 0x6c00, 4), (const, 0x390, 4)` | Integer addition |
| 8765 | `0x52ae46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8766 | `0x52ae46` | **MULTIEQUAL** | `(unique, 0x10000ef3, 1)` | `(unique, 0x10000ef5, 1), (unique, 0x10000ef5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 8767 | `0x52ae46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100017f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8768 | `0x52ae4c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8769 | `0x52ae4e` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8770 | `0x52ae50` | **INT_ADD** | `(unique, 0x100017f8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8771 | `0x52ae50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8772 | `0x52ae50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8773 | `0x52ae53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8774 | `0x52ae55` | **CBRANCH** | `` | `(ram, 0x52ae5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8775 | `0x52ae57` | **INT_ADD** | `(unique, 0x10001800, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8776 | `0x52ae57` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8777 | `0x52ae5a` | **BRANCH** | `` | `(ram, 0x52ae5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 8778 | `0x52ae5c` | **INT_ADD** | `(unique, 0x100017fc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8779 | `0x52ae5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100017fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8780 | `0x52ae5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8781 | `0x52ae5f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8782 | `0x52ae61` | **INT_ADD** | `(unique, 0x10001804, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| 8783 | `0x52ae61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8784 | `0x52ae61` | **FLOAT_SUB** | `(unique, 0x1000097f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8785 | `0x52ae61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8786 | `0x52ae67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8787 | `0x52ae67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8788 | `0x52ae6a` | **INT_ADD** | `(unique, 0x10001808, 4)` | `(register, 0x4, 4), (const, 0x870, 4)` | Integer addition |
| 8789 | `0x52ae6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8790 | `0x52ae6a` | **FLOAT_SUB** | `(unique, 0x100009cf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8791 | `0x52ae6a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001808, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8792 | `0x52ae70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8793 | `0x52ae70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8794 | `0x52ae73` | **INT_ADD** | `(unique, 0x1000180c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8795 | `0x52ae73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8796 | `0x52ae73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000180c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8797 | `0x52ae76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8798 | `0x52ae78` | **INT_ADD** | `(unique, 0x10001810, 4)` | `(register, 0x4, 4), (const, 0x874, 4)` | Integer addition |
| 8799 | `0x52ae78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8800 | `0x52ae78` | **FLOAT_SUB** | `(unique, 0x100009ff, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8801 | `0x52ae78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8802 | `0x52ae7e` | **CBRANCH** | `` | `(ram, 0x52ae85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8803 | `0x52ae80` | **INT_ADD** | `(unique, 0x10001818, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8804 | `0x52ae80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8805 | `0x52ae83` | **BRANCH** | `` | `(ram, 0x52ae88, 1)` | Unconditional jump to target address |
| | | | | | |
| 8806 | `0x52ae85` | **INT_ADD** | `(unique, 0x10001814, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8807 | `0x52ae85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8808 | `0x52ae88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8809 | `0x52ae88` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8810 | `0x52ae8a` | **INT_ADD** | `(unique, 0x1000181c, 4)` | `(unique, 0x6c00, 4), (const, 0x310, 4)` | Integer addition |
| 8811 | `0x52ae8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8812 | `0x52ae8a` | **FLOAT_SUB** | `(unique, 0x10000a2f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8813 | `0x52ae8a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000181c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8814 | `0x52ae90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8815 | `0x52ae90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8816 | `0x52ae93` | **INT_ADD** | `(unique, 0x10001820, 4)` | `(unique, 0x6c00, 4), (const, 0x314, 4)` | Integer addition |
| 8817 | `0x52ae93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8818 | `0x52ae93` | **FLOAT_SUB** | `(unique, 0x100009e3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8819 | `0x52ae93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8820 | `0x52ae99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8821 | `0x52ae99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8822 | `0x52ae9c` | **INT_ADD** | `(unique, 0x10001824, 4)` | `(unique, 0x6c00, 4), (const, 0x318, 4)` | Integer addition |
| 8823 | `0x52ae9c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8824 | `0x52ae9c` | **FLOAT_SUB** | `(unique, 0x10000a17, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 8825 | `0x52ae9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001824, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8826 | `0x52aea4` | **FLOAT_MULT** | `(unique, 0x10000997, 4)` | `(unique, 0x10000a2f, 4), (unique, 0x1000097f, 4)` | Floating-point multiplication |
| | | | | | |
| 8827 | `0x52aea8` | **FLOAT_MULT** | `(unique, 0x100009ef, 4)` | `(unique, 0x10000a17, 4), (unique, 0x100009ff, 4)` | Floating-point multiplication |
| | | | | | |
| 8828 | `0x52aeaa` | **FLOAT_ADD** | `(unique, 0x100009a3, 4)` | `(unique, 0x100009ef, 4), (unique, 0x10000997, 4)` | Floating-point addition |
| | | | | | |
| 8829 | `0x52aeac` | **FLOAT_MULT** | `(unique, 0x100009b7, 4)` | `(unique, 0x100009e3, 4), (unique, 0x100009cf, 4)` | Floating-point multiplication |
| | | | | | |
| 8830 | `0x52aeae` | **FLOAT_ADD** | `(unique, 0x100009ab, 4)` | `(unique, 0x100009b7, 4), (unique, 0x100009a3, 4)` | Floating-point addition |
| | | | | | |
| 8831 | `0x52aeb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100009ab, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 8832 | `0x52aec1` | **CBRANCH** | `` | `(ram, 0x52aec8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8833 | `0x52aec3` | **COPY** | `(unique, 0x10000ef2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8834 | `0x52aec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 8835 | `0x52aec8` | **MULTIEQUAL** | `(unique, 0x10000eef, 1)` | `(unique, 0x10000ef5, 1), (unique, 0x10000ef3, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8836 | `0x52aecb` | **CBRANCH** | `` | `(ram, 0x52aedc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8837 | `0x52aecd` | **INT_ADD** | `(unique, 0x10001828, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 8838 | `0x52aecd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8839 | `0x52aecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8840 | `0x52aed0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8841 | `0x52aed6` | **CBRANCH** | `` | `(ram, 0x52af23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8842 | `0x52aed8` | **BOOL_NEGATE** | `(unique, 0x10000ef0, 1)` | `(unique, 0x10000eef, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 8843 | `0x52aeda` | **CBRANCH** | `` | `(ram, 0x52af2b, 1), (unique, 0x10000ef0, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8844 | `0x52aedc` | **INT_ADD** | `(unique, 0x100018d0, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 8845 | `0x52aedc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8846 | `0x52aedc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8847 | `0x52aedf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8848 | `0x52aee1` | **CBRANCH** | `` | `(ram, 0x52b1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8849 | `0x52aee7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8850 | `0x52aeea` | **CBRANCH** | `` | `(ram, 0x52b1d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8851 | `0x52aef0` | **INT_ADD** | `(unique, 0x100018e0, 4)` | `(register, 0x4, 4), (const, 0x3a, 4)` | Integer addition |
| 8852 | `0x52aef0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8853 | `0x52aef0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8854 | `0x52aef3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8855 | `0x52aef5` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8856 | `0x52aefb` | **INT_ADD** | `(unique, 0x100018e4, 4)` | `(register, 0x4, 4), (const, 0x2b, 4)` | Integer addition |
| 8857 | `0x52aefb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8858 | `0x52aefb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8859 | `0x52aefe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8860 | `0x52af00` | **CBRANCH** | `` | `(ram, 0x52b1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8861 | `0x52af08` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8862 | `0x52af08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8863 | `0x52af08` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8864 | `0x52af08` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8865 | `0x52af08` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8866 | `0x52af08` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8867 | `0x52af08` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8868 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8869 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8870 | `0x52af08` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8871 | `0x52af08` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8872 | `0x52af08` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8873 | `0x52af08` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8874 | `0x52af08` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8875 | `0x52af08` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8876 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8877 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8878 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8879 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8880 | `0x52af08` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8881 | `0x52af08` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8882 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8883 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8884 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8885 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8886 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8887 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8888 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8889 | `0x52af08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8890 | `0x52af0d` | **INT_ADD** | `(unique, 0x100018e8, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 8891 | `0x52af0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8892 | `0x52af0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8893 | `0x52af13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8894 | `0x52af15` | **CBRANCH** | `` | `(ram, 0x52b110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8895 | `0x52af1b` | **INT_ADD** | `(unique, 0x100018f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8896 | `0x52af1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100018f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8897 | `0x52af1e` | **BRANCH** | `` | `(ram, 0x52b113, 1)` | Unconditional jump to target address |
| | | | | | |
| 8898 | `0x52af23` | **BOOL_NEGATE** | `(unique, 0x10000ef1, 1)` | `(unique, 0x10000eef, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 8899 | `0x52af25` | **CBRANCH** | `` | `(ram, 0x52b0f8, 1), (unique, 0x10000ef1, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8900 | `0x52af2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8901 | `0x52af2d` | **CBRANCH** | `` | `(ram, 0x52af36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8902 | `0x52af2f` | **INT_ADD** | `(unique, 0x10001830, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 8903 | `0x52af2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8904 | `0x52af2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8905 | `0x52af32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8906 | `0x52af34` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8907 | `0x52af36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8908 | `0x52af3a` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8909 | `0x52af3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8910 | `0x52af40` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8911 | `0x52af42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8912 | `0x52af46` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8913 | `0x52af48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8914 | `0x52af4c` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8915 | `0x52af4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8916 | `0x52af52` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8917 | `0x52af54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8918 | `0x52af58` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8919 | `0x52af5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8920 | `0x52af5e` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8921 | `0x52af60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8922 | `0x52af64` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8923 | `0x52af66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x1c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8924 | `0x52af6a` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8925 | `0x52af6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x23, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8926 | `0x52af70` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8927 | `0x52af77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8928 | `0x52af79` | **CBRANCH** | `` | `(ram, 0x52af89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8929 | `0x52af7d` | **CALL** | `` | `(ram, 0x50bd40, 8)` | Direct function call |
| 8930 | `0x52af7d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8931 | `0x52af7d` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8932 | `0x52af7d` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8933 | `0x52af7d` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8934 | `0x52af7d` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8935 | `0x52af7d` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8936 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8937 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8938 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8939 | `0x52af7d` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8940 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8941 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8942 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8943 | `0x52af7d` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8944 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8945 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8946 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8947 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8948 | `0x52af7d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8949 | `0x52af7d` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8950 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8951 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8952 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8953 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8954 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8955 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8956 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| 8957 | `0x52af7d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8958 | `0x52af82` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb70140, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8959 | `0x52af89` | **INT_ADD** | `(unique, 0x10001834, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 8960 | `0x52af89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8961 | `0x52af89` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 8962 | `0x52af89` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8963 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 8964 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8965 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4), (ram, 0x8cc824, 4...` | SSA phi-node: merge values from multiple contro... |
| 8966 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4...` | SSA phi-node: merge values from multiple contro... |
| 8967 | `0x52af89` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1), (ram, 0x8d5109, 1...` | SSA phi-node: merge values from multiple contro... |
| 8968 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 8969 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1...` | SSA phi-node: merge values from multiple contro... |
| 8970 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1...` | SSA phi-node: merge values from multiple contro... |
| 8971 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1...` | SSA phi-node: merge values from multiple contro... |
| 8972 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 8973 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4), (ram, 0xb70134, 4...` | SSA phi-node: merge values from multiple contro... |
| 8974 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4), (ram, 0xb70138, 4...` | SSA phi-node: merge values from multiple contro... |
| 8975 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1), (ram, 0xb7013c, 1...` | SSA phi-node: merge values from multiple contro... |
| 8976 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2), (ram, 0xb70140, 2...` | SSA phi-node: merge values from multiple contro... |
| 8977 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 8978 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 8979 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8980 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 8981 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 8982 | `0x52af89` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1), (ram, 0xba6728, 1...` | SSA phi-node: merge values from multiple contro... |
| 8983 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8984 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8985 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8986 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8987 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 8988 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 8989 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 8990 | `0x52af89` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8991 | `0x52af89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8992 | `0x52af8d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 8993 | `0x52af93` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 8994 | `0x52af93` | **INT_ADD** | `(unique, 0x10001838, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 8995 | `0x52af93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 2)` | Store value to memory address |
| 8996 | `0x52af93` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8997 | `0x52af93` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 8998 | `0x52af93` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 8999 | `0x52af93` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9000 | `0x52af93` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9001 | `0x52af93` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9002 | `0x52af93` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9003 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9004 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9005 | `0x52af93` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9006 | `0x52af93` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9007 | `0x52af93` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9008 | `0x52af93` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9009 | `0x52af93` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9010 | `0x52af93` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9011 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9012 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9013 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9014 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9015 | `0x52af93` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9016 | `0x52af93` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc7e, 4)` | Indirect effect: value implicitly modified thro... |
| 9017 | `0x52af93` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001838, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9018 | `0x52af9b` | **INT_ADD** | `(unique, 0x1000183c, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9019 | `0x52af9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9020 | `0x52af9b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9021 | `0x52af9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000183c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9022 | `0x52af9f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9023 | `0x52afa5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 9024 | `0x52afa5` | **INT_ADD** | `(unique, 0x10001840, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9025 | `0x52afa5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9026 | `0x52afac` | **INT_ADD** | `(unique, 0x10001844, 4)` | `(register, 0x4, 4), (const, 0x860, 4)` | Integer addition |
| 9027 | `0x52afac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9028 | `0x52afb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 9029 | `0x52afb4` | **INT_ADD** | `(unique, 0x10001848, 4)` | `(register, 0x4, 4), (const, 0x2a, 4)` | Integer addition |
| 9030 | `0x52afb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 9031 | `0x52afb4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9032 | `0x52afb4` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9033 | `0x52afb4` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9034 | `0x52afb4` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9035 | `0x52afb4` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9036 | `0x52afb4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9037 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9038 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9039 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9040 | `0x52afb4` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9041 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9042 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9043 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9044 | `0x52afb4` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9045 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9046 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9047 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9048 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9049 | `0x52afb4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9050 | `0x52afb4` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc94, 4)` | Indirect effect: value implicitly modified thro... |
| 9051 | `0x52afb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9052 | `0x52afb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9053 | `0x52afb8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9054 | `0x52afb8` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9055 | `0x52afb8` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9056 | `0x52afb8` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9057 | `0x52afb8` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9058 | `0x52afb8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9059 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9060 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9061 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9062 | `0x52afb8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9063 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9064 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9065 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9066 | `0x52afb8` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9067 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9068 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9069 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9070 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9071 | `0x52afb8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| 9072 | `0x52afb8` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9073 | `0x52afba` | **INT_ADD** | `(unique, 0x1000184c, 4)` | `(register, 0x4, 4), (const, 0x864, 4)` | Integer addition |
| 9074 | `0x52afba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9075 | `0x52afba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000184c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9076 | `0x52afbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9077 | `0x52afbd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9078 | `0x52afbd` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9079 | `0x52afbd` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9080 | `0x52afbd` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9081 | `0x52afbd` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9082 | `0x52afbd` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9083 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9084 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9085 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9086 | `0x52afbd` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9087 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9088 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9089 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9090 | `0x52afbd` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9091 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9092 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9093 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9094 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9095 | `0x52afbd` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9096 | `0x52afbd` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xc9c, 4)` | Indirect effect: value implicitly modified thro... |
| 9097 | `0x52afbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9098 | `0x52afc0` | **INT_ADD** | `(unique, 0x10001850, 4)` | `(register, 0x4, 4), (const, 0x868, 4)` | Integer addition |
| 9099 | `0x52afc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9100 | `0x52afc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9101 | `0x52afc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9102 | `0x52afc3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9103 | `0x52afc3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9104 | `0x52afc3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9105 | `0x52afc3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9106 | `0x52afc3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9107 | `0x52afc3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9108 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9109 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9110 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9111 | `0x52afc3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9112 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9113 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9114 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9115 | `0x52afc3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9116 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9117 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9118 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9119 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9120 | `0x52afc3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9121 | `0x52afc3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified thro... |
| 9122 | `0x52afc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9123 | `0x52afc6` | **INT_ADD** | `(unique, 0x10001854, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9124 | `0x52afc6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9125 | `0x52afc6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9126 | `0x52afc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001854, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9127 | `0x52afca` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9128 | `0x52afd0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 9129 | `0x52afd0` | **INT_ADD** | `(unique, 0x10001858, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9130 | `0x52afd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9131 | `0x52afd0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9132 | `0x52afd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9133 | `0x52afd9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 9134 | `0x52afd9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 9135 | `0x52afe0` | **CBRANCH** | `` | `(ram, 0x52afe8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9136 | `0x52afe3` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x7d00, 4)` | Direct function call |
| 9137 | `0x52afe3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9138 | `0x52afe3` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9139 | `0x52afe3` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9140 | `0x52afe3` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9141 | `0x52afe3` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9142 | `0x52afe3` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9143 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9144 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9145 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9146 | `0x52afe3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9147 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9148 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9149 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9150 | `0x52afe3` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9151 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9152 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9153 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9154 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9155 | `0x52afe3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9156 | `0x52afe3` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9157 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9158 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9159 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9160 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9161 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9162 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9163 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| 9164 | `0x52afe3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9165 | `0x52afe8` | **INT_ADD** | `(unique, 0x1000185c, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9166 | `0x52afe8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9167 | `0x52afe8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9168 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9169 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (ram, 0x8cc46c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9170 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (ram, 0x8cc824, 4)` | SSA phi-node: merge values from multiple contro... |
| 9171 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (ram, 0x8ccf14, 4)` | SSA phi-node: merge values from multiple contro... |
| 9172 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (ram, 0x8d5109, 1)` | SSA phi-node: merge values from multiple contro... |
| 9173 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 9174 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (ram, 0xb6ec2d, 1)` | SSA phi-node: merge values from multiple contro... |
| 9175 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 9176 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (ram, 0xb6ec34, 1)` | SSA phi-node: merge values from multiple contro... |
| 9177 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9178 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (ram, 0xb70134, 4)` | SSA phi-node: merge values from multiple contro... |
| 9179 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (ram, 0xb70138, 4)` | SSA phi-node: merge values from multiple contro... |
| 9180 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (ram, 0xb7013c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9181 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (ram, 0xb70140, 2)` | SSA phi-node: merge values from multiple contro... |
| 9182 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 9183 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 9184 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9185 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9186 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 9187 | `0x52afe8` | **MULTIEQUAL** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (ram, 0xba6728, 1)` | SSA phi-node: merge values from multiple contro... |
| 9188 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9189 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9190 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9191 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 9192 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 9193 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 9194 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 9195 | `0x52afe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 9196 | `0x52afe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000185c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9197 | `0x52afec` | **INT_ADD** | `(unique, 0x10001860, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 9198 | `0x52afec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9199 | `0x52afec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001860, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9200 | `0x52aff2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9201 | `0x52aff8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer addition |
| 9202 | `0x52aff8` | **INT_ADD** | `(unique, 0x10001864, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 9203 | `0x52aff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9204 | `0x52aff8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9205 | `0x52aff8` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9206 | `0x52aff8` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9207 | `0x52aff8` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9208 | `0x52aff8` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9209 | `0x52aff8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9210 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9211 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9212 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9213 | `0x52aff8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9214 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9215 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9216 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9217 | `0x52aff8` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9218 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9219 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9220 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9221 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9222 | `0x52aff8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9223 | `0x52aff8` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xcd9, 4)` | Indirect effect: value implicitly modified thro... |
| 9224 | `0x52aff8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10001864, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9225 | `0x52afff` | **INT_ADD** | `(unique, 0x10001868, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 9226 | `0x52afff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9227 | `0x52afff` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 9228 | `0x52afff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001868, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9229 | `0x52b003` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 9230 | `0x52b010` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x390, 4)` | Integer addition |
| 9231 | `0x52b010` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 9232 | `0x52b018` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x7d00, 4)` | Direct function call |
| 9233 | `0x52b018` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9234 | `0x52b018` | **INDIRECT** | `(ram, 0x8cc46c, 4)` | `(ram, 0x8cc46c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9235 | `0x52b018` | **INDIRECT** | `(ram, 0x8cc824, 4)` | `(ram, 0x8cc824, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9236 | `0x52b018` | **INDIRECT** | `(ram, 0x8ccf14, 4)` | `(ram, 0x8ccf14, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9237 | `0x52b018` | **INDIRECT** | `(ram, 0x8d5109, 1)` | `(ram, 0x8d5109, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9238 | `0x52b018` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9239 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec2d, 1)` | `(ram, 0xb6ec2d, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9240 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9241 | `0x52b018` | **INDIRECT** | `(ram, 0xb6ec34, 1)` | `(ram, 0xb6ec34, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9242 | `0x52b018` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9243 | `0x52b018` | **INDIRECT** | `(ram, 0xb70134, 4)` | `(ram, 0xb70134, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9244 | `0x52b018` | **INDIRECT** | `(ram, 0xb70138, 4)` | `(ram, 0xb70138, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9245 | `0x52b018` | **INDIRECT** | `(ram, 0xb7013c, 1)` | `(ram, 0xb7013c, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9246 | `0x52b018` | **INDIRECT** | `(ram, 0xb70140, 2)` | `(ram, 0xb70140, 2), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9247 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9248 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9249 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9250 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9251 | `0x52b018` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9252 | `0x52b018` | **INDIRECT** | `(ram, 0xba6728, 1)` | `(ram, 0xba6728, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9253 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9254 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9255 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9256 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9257 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9258 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 9259 | `0x52b018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_12.md)