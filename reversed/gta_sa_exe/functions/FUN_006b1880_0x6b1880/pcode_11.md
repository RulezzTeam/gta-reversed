_Part 11 of 11_ | [Previous part](pcode_10.md)

---

| 8511 | `0x6b35c1` | **CAST** | `(unique, 0x1000217c, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8512 | `0x6b35cc` | **CBRANCH** | `` | `(ram, 0x6b35d7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8513 | `0x6b35ce` | **INT_ADD** | `(unique, 0x10002184, 4)` | `(unique, 0x10002180, 4), (const, 0x79f, 4)` | Integer addition |
| 8514 | `0x6b35ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8515 | `0x6b35ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 8516 | `0x6b35ce` | **CAST** | `(unique, 0x10002180, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8517 | `0x6b35ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8518 | `0x6b35d5` | **CBRANCH** | `` | `(ram, 0x6b3628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8519 | `0x6b35d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8520 | `0x6b35d7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x1fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8521 | `0x6b35dd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10002188, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 8522 | `0x6b35dd` | **CAST** | `(unique, 0x10002188, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8523 | `0x6b35e8` | **CBRANCH** | `` | `(ram, 0x6b35f3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8524 | `0x6b35ea` | **INT_ADD** | `(unique, 0x10002190, 4)` | `(unique, 0x1000218c, 4), (const, 0x7cb, 4)` | Integer addition |
| 8525 | `0x6b35ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8526 | `0x6b35ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| 8527 | `0x6b35ea` | **CAST** | `(unique, 0x1000218c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8528 | `0x6b35ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10002190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8529 | `0x6b35f1` | **CBRANCH** | `` | `(ram, 0x6b3628, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8530 | `0x6b35f3` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8531 | `0x6b35ff` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8532 | `0x6b360b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8533 | `0x6b360b` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8534 | `0x6b360b` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8535 | `0x6b360b` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8536 | `0x6b360b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8537 | `0x6b360b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8538 | `0x6b360b` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8539 | `0x6b360b` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8540 | `0x6b360b` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8541 | `0x6b360b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8542 | `0x6b360b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8543 | `0x6b360b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8544 | `0x6b360b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8545 | `0x6b360b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8546 | `0x6b360b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8547 | `0x6b360b` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| 8548 | `0x6b360b` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8549 | `0x6b360d` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8550 | `0x6b3619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8551 | `0x6b3619` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8552 | `0x6b3619` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8553 | `0x6b3619` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8554 | `0x6b3619` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8555 | `0x6b3619` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8556 | `0x6b3619` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8557 | `0x6b3619` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8558 | `0x6b3619` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8559 | `0x6b3619` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8560 | `0x6b3619` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8561 | `0x6b3619` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8562 | `0x6b3619` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8563 | `0x6b3619` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8564 | `0x6b3619` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8565 | `0x6b3619` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8566 | `0x6b3619` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x214c, 4)` | Indirect effect: value implicitly modified thro... |
| 8567 | `0x6b3619` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8568 | `0x6b361c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8569 | `0x6b361c` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8570 | `0x6b361c` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8571 | `0x6b361c` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8572 | `0x6b361c` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8573 | `0x6b361c` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8574 | `0x6b361c` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8575 | `0x6b361c` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8576 | `0x6b361c` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8577 | `0x6b361c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8578 | `0x6b361c` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8579 | `0x6b361c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8580 | `0x6b361c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8581 | `0x6b361c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8582 | `0x6b361c` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8583 | `0x6b361c` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8584 | `0x6b361c` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x214f, 4)` | Indirect effect: value implicitly modified thro... |
| 8585 | `0x6b361c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8586 | `0x6b361f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8587 | `0x6b361f` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8588 | `0x6b361f` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8589 | `0x6b361f` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8590 | `0x6b361f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8591 | `0x6b361f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8592 | `0x6b361f` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8593 | `0x6b361f` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8594 | `0x6b361f` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8595 | `0x6b361f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8596 | `0x6b361f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8597 | `0x6b361f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8598 | `0x6b361f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8599 | `0x6b361f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8600 | `0x6b361f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8601 | `0x6b361f` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8602 | `0x6b361f` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2152, 4)` | Indirect effect: value implicitly modified thro... |
| 8603 | `0x6b361f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8604 | `0x6b3626` | **BRANCH** | `` | `(ram, 0x6b362f, 1)` | Unconditional jump to target address |
| | | | | | |
| 8605 | `0x6b3628` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10002194, 4), (const, 0x0, 1)` | Store value to memory address |
| 8606 | `0x6b3628` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8607 | `0x6b3628` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8608 | `0x6b3628` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8609 | `0x6b3628` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8610 | `0x6b3628` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8611 | `0x6b3628` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8612 | `0x6b3628` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8613 | `0x6b3628` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8614 | `0x6b3628` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8615 | `0x6b3628` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8616 | `0x6b3628` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8617 | `0x6b3628` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8618 | `0x6b3628` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8619 | `0x6b3628` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8620 | `0x6b3628` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8621 | `0x6b3628` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x2156, 4)` | Indirect effect: value implicitly modified thro... |
| 8622 | `0x6b3628` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8623 | `0x6b3628` | **CAST** | `(unique, 0x10002194, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8624 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4...` | SSA phi-node: merge values from multiple contro... |
| 8625 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4...` | SSA phi-node: merge values from multiple contro... |
| 8626 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8627 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1...` | SSA phi-node: merge values from multiple contro... |
| 8628 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1...` | SSA phi-node: merge values from multiple contro... |
| 8629 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1...` | SSA phi-node: merge values from multiple contro... |
| 8630 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1...` | SSA phi-node: merge values from multiple contro... |
| 8631 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 8632 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8633 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 8634 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8635 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 8636 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 8637 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1...` | SSA phi-node: merge values from multiple contro... |
| 8638 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4...` | SSA phi-node: merge values from multiple contro... |
| 8639 | `0x6b362f` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4...` | SSA phi-node: merge values from multiple contro... |
| 8640 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8641 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8642 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8643 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8644 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8645 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8646 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8647 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8648 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8649 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8650 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8651 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 8652 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 8653 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8654 | `0x6b362f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8655 | `0x6b363d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc81340, 4)` | Floating-point less-than |
| | | | | | |
| 8656 | `0x6b3640` | **CBRANCH** | `` | `(ram, 0x6b36c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8657 | `0x6b3646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8658 | `0x6b3646` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8659 | `0x6b3649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8660 | `0x6b364b` | **CBRANCH** | `` | `(ram, 0x6b3652, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8661 | `0x6b364d` | **INT_ADD** | `(unique, 0x1000219c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8662 | `0x6b364d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000219c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8663 | `0x6b3650` | **BRANCH** | `` | `(ram, 0x6b3655, 1)` | Unconditional jump to target address |
| | | | | | |
| 8664 | `0x6b3652` | **PTRADD** | `(unique, 0x10002198, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8665 | `0x6b3652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10002198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8666 | `0x6b3655` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8667 | `0x6b365b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8668 | `0x6b365d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8669 | `0x6b365d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8670 | `0x6b3660` | **FLOAT_MULT** | `(unique, 0x100013c2, 4)` | `(ram, 0xc81340, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 8671 | `0x6b3666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8672 | `0x6b3666` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8673 | `0x6b3679` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 8674 | `0x6b3679` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8675 | `0x6b3679` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8676 | `0x6b3679` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8677 | `0x6b3679` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8678 | `0x6b3679` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8679 | `0x6b3679` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8680 | `0x6b3679` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8681 | `0x6b3679` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8682 | `0x6b3679` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8683 | `0x6b3679` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8684 | `0x6b3679` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8685 | `0x6b3679` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8686 | `0x6b3679` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8687 | `0x6b3679` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8688 | `0x6b3679` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8689 | `0x6b3679` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8690 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8691 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8692 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8693 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x17200, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8694 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x17200, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8695 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8696 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100013c2, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8697 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8698 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8699 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8700 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8701 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8702 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8703 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| 8704 | `0x6b3679` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1a82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8705 | `0x6b3682` | **INT2FLOAT** | `(unique, 0x10000f54, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 8706 | `0x6b3686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8707 | `0x6b3686` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8708 | `0x6b3689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8709 | `0x6b368b` | **FLOAT_MULT** | `(unique, 0x10000f40, 4)` | `(unique, 0x10000f54, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 8710 | `0x6b3691` | **FLOAT_MULT** | `(unique, 0x10000f44, 4)` | `(unique, 0x10000f40, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| | | | | | |
| 8711 | `0x6b3695` | **FLOAT_ADD** | `(unique, 0x10000f48, 4)` | `(unique, 0x10000f44, 4), (stack, 0xffffffffffffff3c, 4)` | Floating-point addition |
| | | | | | |
| 8712 | `0x6b3699` | **CBRANCH** | `` | `(ram, 0x6b36b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8713 | `0x6b369f` | **INT_ADD** | `(unique, 0x100021ac, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 8714 | `0x6b369f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 8715 | `0x6b369f` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8716 | `0x6b369f` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8717 | `0x6b369f` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8718 | `0x6b369f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8719 | `0x6b369f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8720 | `0x6b369f` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8721 | `0x6b369f` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8722 | `0x6b369f` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8723 | `0x6b369f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8724 | `0x6b369f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8725 | `0x6b369f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8726 | `0x6b369f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8727 | `0x6b369f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8728 | `0x6b369f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8729 | `0x6b369f` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8730 | `0x6b369f` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1ab2, 4)` | Indirect effect: value implicitly modified thro... |
| 8731 | `0x6b369f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8732 | `0x6b36a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8733 | `0x6b36a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8734 | `0x6b36a9` | **INT_ADD** | `(unique, 0x100021b0, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 8735 | `0x6b36a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 8736 | `0x6b36a9` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8737 | `0x6b36a9` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8738 | `0x6b36a9` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8739 | `0x6b36a9` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8740 | `0x6b36a9` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8741 | `0x6b36a9` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8742 | `0x6b36a9` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8743 | `0x6b36a9` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8744 | `0x6b36a9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8745 | `0x6b36a9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8746 | `0x6b36a9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8747 | `0x6b36a9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8748 | `0x6b36a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8749 | `0x6b36a9` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8750 | `0x6b36a9` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8751 | `0x6b36a9` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1abb, 4)` | Indirect effect: value implicitly modified thro... |
| 8752 | `0x6b36a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8753 | `0x6b36ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8754 | `0x6b36ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8755 | `0x6b36af` | **INT_ADD** | `(unique, 0x100021b4, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 8756 | `0x6b36af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x10000f...` | Store value to memory address |
| 8757 | `0x6b36af` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8758 | `0x6b36af` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8759 | `0x6b36af` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8760 | `0x6b36af` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8761 | `0x6b36af` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8762 | `0x6b36af` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8763 | `0x6b36af` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8764 | `0x6b36af` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8765 | `0x6b36af` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8766 | `0x6b36af` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8767 | `0x6b36af` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8768 | `0x6b36af` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8769 | `0x6b36af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8770 | `0x6b36af` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8771 | `0x6b36af` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8772 | `0x6b36af` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1ac2, 4)` | Indirect effect: value implicitly modified thro... |
| 8773 | `0x6b36af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8774 | `0x6b36b2` | **BRANCH** | `` | `(ram, 0x6b36c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 8775 | `0x6b36b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100021...` | Store value to memory address |
| 8776 | `0x6b36b8` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8777 | `0x6b36b8` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8778 | `0x6b36b8` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8779 | `0x6b36b8` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8780 | `0x6b36b8` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8781 | `0x6b36b8` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8782 | `0x6b36b8` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8783 | `0x6b36b8` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8784 | `0x6b36b8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8785 | `0x6b36b8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8786 | `0x6b36b8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8787 | `0x6b36b8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8788 | `0x6b36b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8789 | `0x6b36b8` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8790 | `0x6b36b8` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8791 | `0x6b36b8` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8792 | `0x6b36b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8793 | `0x6b36b8` | **CAST** | `(unique, 0x100021a0, 4)` | `(unique, 0x10000f48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8794 | `0x6b36bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100021...` | Store value to memory address |
| 8795 | `0x6b36bf` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8796 | `0x6b36bf` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8797 | `0x6b36bf` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8798 | `0x6b36bf` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8799 | `0x6b36bf` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8800 | `0x6b36bf` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8801 | `0x6b36bf` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8802 | `0x6b36bf` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8803 | `0x6b36bf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8804 | `0x6b36bf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8805 | `0x6b36bf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8806 | `0x6b36bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8807 | `0x6b36bf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8808 | `0x6b36bf` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8809 | `0x6b36bf` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8810 | `0x6b36bf` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c6c, 4)` | Indirect effect: value implicitly modified thro... |
| 8811 | `0x6b36bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8812 | `0x6b36bf` | **CAST** | `(unique, 0x100021a4, 4)` | `(stack, 0xffffffffffffff34, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8813 | `0x6b36c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100021...` | Store value to memory address |
| 8814 | `0x6b36c2` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8815 | `0x6b36c2` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8816 | `0x6b36c2` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8817 | `0x6b36c2` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8818 | `0x6b36c2` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8819 | `0x6b36c2` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8820 | `0x6b36c2` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8821 | `0x6b36c2` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8822 | `0x6b36c2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8823 | `0x6b36c2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8824 | `0x6b36c2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8825 | `0x6b36c2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8826 | `0x6b36c2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8827 | `0x6b36c2` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8828 | `0x6b36c2` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8829 | `0x6b36c2` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c6f, 4)` | Indirect effect: value implicitly modified thro... |
| 8830 | `0x6b36c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8831 | `0x6b36c2` | **CAST** | `(unique, 0x100021a8, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8832 | `0x6b36c5` | **INT_ADD** | `(unique, 0x100021bc, 4)` | `(unique, 0x100021b8, 4), (const, 0x22, 4)` | Integer addition |
| 8833 | `0x6b36c5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8834 | `0x6b36c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x214, 2)` | Integer equality comparison (==) |
| 8835 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 8836 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 8837 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8838 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8839 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 8840 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 8841 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 8842 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8843 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8844 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 8845 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8846 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8847 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8848 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 8849 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 8850 | `0x6b36c5` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 8851 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8852 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 8853 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8854 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8855 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8856 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 8857 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8858 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8859 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 8860 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8861 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 8862 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 8863 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 8864 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8865 | `0x6b36c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 8866 | `0x6b36c5` | **CAST** | `(unique, 0x100021b8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8867 | `0x6b36c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8868 | `0x6b36cb` | **CBRANCH** | `` | `(ram, 0x6b36d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8869 | `0x6b36cf` | **CALL** | `` | `(ram, 0x6a9680, 8)` | Direct function call |
| 8870 | `0x6b36cf` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8871 | `0x6b36cf` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8872 | `0x6b36cf` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8873 | `0x6b36cf` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8874 | `0x6b36cf` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8875 | `0x6b36cf` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8876 | `0x6b36cf` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8877 | `0x6b36cf` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8878 | `0x6b36cf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8879 | `0x6b36cf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8880 | `0x6b36cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8881 | `0x6b36cf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8882 | `0x6b36cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8883 | `0x6b36cf` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8884 | `0x6b36cf` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8885 | `0x6b36cf` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8886 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8887 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8888 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8889 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8890 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8891 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8892 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8893 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8894 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8895 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8896 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8897 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8898 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8899 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| 8900 | `0x6b36cf` | **INDIRECT** | `(stack, 0xffffffffffffffdb, 1)` | `(stack, 0xffffffffffffffdb, 1), (const, 0x1adc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8901 | `0x6b36d4` | **INT_ADD** | `(unique, 0x100021c4, 4)` | `(unique, 0x100021c0, 4), (const, 0x22, 4)` | Integer addition |
| 8902 | `0x6b36d4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8903 | `0x6b36d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 8904 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 8905 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 8906 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8907 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8908 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 8909 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 8910 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 8911 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8912 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8913 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 8914 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8915 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8916 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 8917 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 8918 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 8919 | `0x6b36d4` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| 8920 | `0x6b36d4` | **CAST** | `(unique, 0x100021c0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8921 | `0x6b36d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100021c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8922 | `0x6b36da` | **CBRANCH** | `` | `(ram, 0x6b3775, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8923 | `0x6b36e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8924 | `0x6b36e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8925 | `0x6b36e3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100021c8, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8926 | `0x6b36e3` | **CAST** | `(unique, 0x100021c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8927 | `0x6b36ee` | **CBRANCH** | `` | `(ram, 0x6b3740, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8928 | `0x6b36f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8929 | `0x6b36f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8930 | `0x6b36f3` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100021cc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8931 | `0x6b36f3` | **CAST** | `(unique, 0x100021cc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8932 | `0x6b36fe` | **CBRANCH** | `` | `(ram, 0x6b3740, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8933 | `0x6b3700` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8934 | `0x6b3700` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8935 | `0x6b3703` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100021d0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8936 | `0x6b3703` | **CAST** | `(unique, 0x100021d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8937 | `0x6b370e` | **CBRANCH** | `` | `(ram, 0x6b3740, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8938 | `0x6b3710` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8939 | `0x6b3710` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8940 | `0x6b3713` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100021d4, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8941 | `0x6b3713` | **CAST** | `(unique, 0x100021d4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8942 | `0x6b371e` | **CBRANCH** | `` | `(ram, 0x6b3740, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8943 | `0x6b3720` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8944 | `0x6b3720` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8945 | `0x6b3723` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100021d8, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8946 | `0x6b3723` | **CAST** | `(unique, 0x100021d8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8947 | `0x6b372e` | **CBRANCH** | `` | `(ram, 0x6b3740, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8948 | `0x6b3730` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8949 | `0x6b3730` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8950 | `0x6b3733` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100021dc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 8951 | `0x6b3733` | **CAST** | `(unique, 0x100021dc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8952 | `0x6b373e` | **CBRANCH** | `` | `(ram, 0x6b3775, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8953 | `0x6b3745` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 8954 | `0x6b3745` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8955 | `0x6b3745` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8956 | `0x6b3745` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8957 | `0x6b3745` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8958 | `0x6b3745` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8959 | `0x6b3745` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8960 | `0x6b3745` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8961 | `0x6b3745` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8962 | `0x6b3745` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8963 | `0x6b3745` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8964 | `0x6b3745` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8965 | `0x6b3745` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8966 | `0x6b3745` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8967 | `0x6b3745` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8968 | `0x6b3745` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8969 | `0x6b3745` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c27, 4)` | Indirect effect: value implicitly modified thro... |
| 8970 | `0x6b3745` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x186, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8971 | `0x6b374b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 8972 | `0x6b374b` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8973 | `0x6b374b` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8974 | `0x6b374b` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8975 | `0x6b374b` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8976 | `0x6b374b` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8977 | `0x6b374b` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8978 | `0x6b374b` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8979 | `0x6b374b` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8980 | `0x6b374b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8981 | `0x6b374b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8982 | `0x6b374b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8983 | `0x6b374b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8984 | `0x6b374b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8985 | `0x6b374b` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8986 | `0x6b374b` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8987 | `0x6b374b` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c2a, 4)` | Indirect effect: value implicitly modified thro... |
| 8988 | `0x6b374b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x187, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8989 | `0x6b3751` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 8990 | `0x6b3751` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8991 | `0x6b3751` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8992 | `0x6b3751` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8993 | `0x6b3751` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8994 | `0x6b3751` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8995 | `0x6b3751` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8996 | `0x6b3751` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8997 | `0x6b3751` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8998 | `0x6b3751` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8999 | `0x6b3751` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9000 | `0x6b3751` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9001 | `0x6b3751` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9002 | `0x6b3751` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9003 | `0x6b3751` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9004 | `0x6b3751` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9005 | `0x6b3751` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9006 | `0x6b3751` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x189, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9007 | `0x6b3757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 9008 | `0x6b3757` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9009 | `0x6b3757` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9010 | `0x6b3757` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9011 | `0x6b3757` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9012 | `0x6b3757` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9013 | `0x6b3757` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9014 | `0x6b3757` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9015 | `0x6b3757` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9016 | `0x6b3757` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9017 | `0x6b3757` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9018 | `0x6b3757` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9019 | `0x6b3757` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9020 | `0x6b3757` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9021 | `0x6b3757` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9022 | `0x6b3757` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9023 | `0x6b3757` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c30, 4)` | Indirect effect: value implicitly modified thro... |
| 9024 | `0x6b3757` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9025 | `0x6b375d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 9026 | `0x6b375d` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9027 | `0x6b375d` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9028 | `0x6b375d` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9029 | `0x6b375d` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9030 | `0x6b375d` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9031 | `0x6b375d` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9032 | `0x6b375d` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9033 | `0x6b375d` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9034 | `0x6b375d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9035 | `0x6b375d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9036 | `0x6b375d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9037 | `0x6b375d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9038 | `0x6b375d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9039 | `0x6b375d` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9040 | `0x6b375d` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9041 | `0x6b375d` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c33, 4)` | Indirect effect: value implicitly modified thro... |
| 9042 | `0x6b375d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9043 | `0x6b3763` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 9044 | `0x6b3763` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9045 | `0x6b3763` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9046 | `0x6b3763` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9047 | `0x6b3763` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9048 | `0x6b3763` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9049 | `0x6b3763` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9050 | `0x6b3763` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9051 | `0x6b3763` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9052 | `0x6b3763` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9053 | `0x6b3763` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9054 | `0x6b3763` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9055 | `0x6b3763` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9056 | `0x6b3763` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9057 | `0x6b3763` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9058 | `0x6b3763` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9059 | `0x6b3763` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c36, 4)` | Indirect effect: value implicitly modified thro... |
| 9060 | `0x6b3763` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9061 | `0x6b3769` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 9062 | `0x6b3769` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9063 | `0x6b3769` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9064 | `0x6b3769` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9065 | `0x6b3769` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9066 | `0x6b3769` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9067 | `0x6b3769` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9068 | `0x6b3769` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9069 | `0x6b3769` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9070 | `0x6b3769` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9071 | `0x6b3769` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9072 | `0x6b3769` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9073 | `0x6b3769` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9074 | `0x6b3769` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9075 | `0x6b3769` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9076 | `0x6b3769` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9077 | `0x6b3769` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c39, 4)` | Indirect effect: value implicitly modified thro... |
| 9078 | `0x6b3769` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x18f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9079 | `0x6b376f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 9080 | `0x6b376f` | **INDIRECT** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9081 | `0x6b376f` | **INDIRECT** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9082 | `0x6b376f` | **INDIRECT** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9083 | `0x6b376f` | **INDIRECT** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9084 | `0x6b376f` | **INDIRECT** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9085 | `0x6b376f` | **INDIRECT** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9086 | `0x6b376f` | **INDIRECT** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9087 | `0x6b376f` | **INDIRECT** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9088 | `0x6b376f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9089 | `0x6b376f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9090 | `0x6b376f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9091 | `0x6b376f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9092 | `0x6b376f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9093 | `0x6b376f` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9094 | `0x6b376f` | **INDIRECT** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9095 | `0x6b376f` | **INDIRECT** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (const, 0x1c3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9096 | `0x6b376f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x190, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9097 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4), (ram, 0x8d3214, 4), (ram, 0x8d3214, 4)` | SSA phi-node: merge values from multiple contro... |
| 9098 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4), (ram, 0x8d3498, 4), (ram, 0x8d3498, 4)` | SSA phi-node: merge values from multiple contro... |
| 9099 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4), (ram, 0x8d349c, 4), (ram, 0x8d349c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9100 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1), (ram, 0x96914c, 1), (ram, 0x96914c, 1)` | SSA phi-node: merge values from multiple contro... |
| 9101 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1), (ram, 0x969152, 1), (ram, 0x969152, 1)` | SSA phi-node: merge values from multiple contro... |
| 9102 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1), (ram, 0x969165, 1), (ram, 0x969165, 1)` | SSA phi-node: merge values from multiple contro... |
| 9103 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1), (ram, 0x96918b, 1), (ram, 0x96918b, 1)` | SSA phi-node: merge values from multiple contro... |
| 9104 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4), (ram, 0xa9b7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9105 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9106 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 9107 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9108 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9109 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 9110 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1), (ram, 0xb7cd6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 9111 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4), (ram, 0xc1bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 9112 | `0x6b3775` | **MULTIEQUAL** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4), (ram, 0xc81340, 4), (ram, 0xc81340, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9113 | `0x6b377f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9114 | `0x6b377f` | **COPY** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4)` | Direct copy/assignment of a value |
| 9115 | `0x6b377f` | **COPY** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4)` | Direct copy/assignment of a value |
| 9116 | `0x6b377f` | **COPY** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4)` | Direct copy/assignment of a value |
| 9117 | `0x6b377f` | **COPY** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1)` | Direct copy/assignment of a value |
| 9118 | `0x6b377f` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 9119 | `0x6b377f` | **COPY** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1)` | Direct copy/assignment of a value |
| 9120 | `0x6b377f` | **COPY** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1)` | Direct copy/assignment of a value |
| 9121 | `0x6b377f` | **COPY** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4)` | Direct copy/assignment of a value |
| 9122 | `0x6b377f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 9123 | `0x6b377f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 9124 | `0x6b377f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 9125 | `0x6b377f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 9126 | `0x6b377f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 9127 | `0x6b377f` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 9128 | `0x6b377f` | **COPY** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4)` | Direct copy/assignment of a value |
| 9129 | `0x6b377f` | **COPY** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4)` | Direct copy/assignment of a value |
| 9130 | `0x6b377f` | **COPY** | `(ram, 0x8d3214, 4)` | `(ram, 0x8d3214, 4)` | Direct copy/assignment of a value |
| 9131 | `0x6b377f` | **COPY** | `(ram, 0x8d3498, 4)` | `(ram, 0x8d3498, 4)` | Direct copy/assignment of a value |
| 9132 | `0x6b377f` | **COPY** | `(ram, 0x8d349c, 4)` | `(ram, 0x8d349c, 4)` | Direct copy/assignment of a value |
| 9133 | `0x6b377f` | **COPY** | `(ram, 0x96914c, 1)` | `(ram, 0x96914c, 1)` | Direct copy/assignment of a value |
| 9134 | `0x6b377f` | **COPY** | `(ram, 0x969152, 1)` | `(ram, 0x969152, 1)` | Direct copy/assignment of a value |
| 9135 | `0x6b377f` | **COPY** | `(ram, 0x969165, 1)` | `(ram, 0x969165, 1)` | Direct copy/assignment of a value |
| 9136 | `0x6b377f` | **COPY** | `(ram, 0x96918b, 1)` | `(ram, 0x96918b, 1)` | Direct copy/assignment of a value |
| 9137 | `0x6b377f` | **COPY** | `(ram, 0xa9b7f8, 4)` | `(ram, 0xa9b7f8, 4)` | Direct copy/assignment of a value |
| 9138 | `0x6b377f` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 9139 | `0x6b377f` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 9140 | `0x6b377f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 9141 | `0x6b377f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 9142 | `0x6b377f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 9143 | `0x6b377f` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 9144 | `0x6b377f` | **COPY** | `(ram, 0xc1bfec, 4)` | `(ram, 0xc1bfec, 4)` | Direct copy/assignment of a value |
| 9145 | `0x6b377f` | **COPY** | `(ram, 0xc81340, 4)` | `(ram, 0xc81340, 4)` | Direct copy/assignment of a value |
| 9146 | `0x6b377f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_LEFT** | Left bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |