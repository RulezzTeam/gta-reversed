_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| 631 | `0x7d8b11` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 632 | `0x7d8b11` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 633 | `0x7d8b15` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x1000036f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 634 | `0x7d8b15` | **INT_RIGHT** | `(unique, 0x1000036f, 2)` | `(unique, 0x10000695, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 635 | `0x7d8b15` | **CAST** | `(unique, 0x10000695, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x7d8b17` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 637 | `0x7d8b17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 638 | `0x7d8b17` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 639 | `0x7d8b1c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 640 | `0x7d8b1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 641 | `0x7d8b1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 642 | `0x7d8b25` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 643 | `0x7d8b25` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000269, 1)` | Zero-extend integer to a larger bit-width |
| 644 | `0x7d8b25` | **INT_RIGHT** | `(unique, 0x10000269, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 645 | `0x7d8b29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 646 | `0x7d8b29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x7d8b29` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 648 | `0x7d8b2c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 649 | `0x7d8b2c` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(stack, 0x24, 4), (unique, 0x6a00, 4)` | Integer addition |
| 650 | `0x7d8b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 651 | `0x7d8b2c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7d8b2f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 653 | `0x7d8b2f` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 654 | `0x7d8b2f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 655 | `0x7d8b2f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x7d8b35` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000371, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 657 | `0x7d8b35` | **INT_RIGHT** | `(unique, 0x10000371, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 658 | `0x7d8b37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 659 | `0x7d8b37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| | | | | | |
| 660 | `0x7d8b3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 661 | `0x7d8b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 662 | `0x7d8b3e` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 663 | `0x7d8b3e` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 664 | `0x7d8b45` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 665 | `0x7d8b48` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(unique, 0x100006b7, 4), (const, 0xffffffff, 4)` | Integer addition |
| 666 | `0x7d8b48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 667 | `0x7d8b48` | **CAST** | `(unique, 0x100006b7, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 668 | `0x7d8b48` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 669 | `0x7d8b4d` | **CBRANCH** | `` | `(ram, 0x7d8a5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x7d8b58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 671 | `0x7d8b5a` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 672 | `0x7d8b6c` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 673 | `0x7d8b6c` | **COPY** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x7d8b6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 675 | `0x7d8b6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x7d8b6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x7d8b6f` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 678 | `0x7d8b6f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003bf, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x7d8b74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 680 | `0x7d8b74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x7d8b74` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 682 | `0x7d8b79` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 683 | `0x7d8b7c` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0xc, 2)` | Integer addition |
| | | | | | |
| 684 | `0x7d8b7e` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 685 | `0x7d8b7e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 686 | `0x7d8b7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000647, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 687 | `0x7d8b7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| 688 | `0x7d8b7e` | **CAST** | `(unique, 0x10000647, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x7d8b82` | **CBRANCH** | `` | `(ram, 0x7d8bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x7d8b84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 691 | `0x7d8b84` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 692 | `0x7d8b88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 693 | `0x7d8b88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x7d8b88` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 695 | `0x7d8b8d` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 696 | `0x7d8b90` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0xc, 2)` | Integer addition |
| | | | | | |
| 697 | `0x7d8b92` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 698 | `0x7d8b92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x7d8b92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000064d, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 700 | `0x7d8b92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| 701 | `0x7d8b92` | **CAST** | `(unique, 0x1000064d, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x7d8b96` | **CBRANCH** | `` | `(ram, 0x7d8bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 703 | `0x7d8b98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 704 | `0x7d8b98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 705 | `0x7d8b9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 706 | `0x7d8b9d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 707 | `0x7d8ba2` | **INT_MULT** | `(unique, 0x100002c8, 2)` | `(unique, 0x100002cc, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 708 | `0x7d8ba5` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100002c8, 2), (unique, 0x100002ca, 2)` | Integer addition |
| | | | | | |
| 709 | `0x7d8ba7` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(stack, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 710 | `0x7d8ba7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 711 | `0x7d8ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000653, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 712 | `0x7d8ba7` | **INT_ZEXT** | `(unique, 0x100002ca, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 713 | `0x7d8ba7` | **INT_ZEXT** | `(unique, 0x100002cc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 714 | `0x7d8ba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| 715 | `0x7d8ba7` | **CAST** | `(unique, 0x10000653, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 716 | `0x7d8bab` | **CBRANCH** | `` | `(ram, 0x7d8bd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 717 | `0x7d8bad` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Integer addition |
| 718 | `0x7d8bad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x7d8bad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x7d8bb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 721 | `0x7d8bb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 722 | `0x7d8bb3` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 723 | `0x7d8bb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 724 | `0x7d8bb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x7d8bb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 726 | `0x7d8bb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 727 | `0x7d8bb9` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(stack, 0x10, 4), (const, 0x5, 4)` | Integer addition |
| 728 | `0x7d8bb9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 729 | `0x7d8bb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x7d8bbc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 731 | `0x7d8bbe` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 732 | `0x7d8bbe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 733 | `0x7d8bbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x7d8bc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 735 | `0x7d8bc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 736 | `0x7d8bc4` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Integer addition |
| 737 | `0x7d8bc4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 738 | `0x7d8bc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 739 | `0x7d8bc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 740 | `0x7d8bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 741 | `0x7d8bca` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 742 | `0x7d8bca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x7d8bca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x7d8bcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 745 | `0x7d8bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 746 | `0x7d8bd0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 747 | `0x7d8bd3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 748 | `0x7d8bd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 749 | `0x7d8bd4` | **CBRANCH** | `` | `(ram, 0x7d8b6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 750 | `0x7d8bdf` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x100005b5, 4), (const, 0x9, 4)` | Integer addition |
| 751 | `0x7d8bdf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 752 | `0x7d8bdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 753 | `0x7d8bdf` | **CAST** | `(unique, 0x100005b5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 754 | `0x7d8bdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 755 | `0x7d8be3` | **CBRANCH** | `` | `(ram, 0x7d8d13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 756 | `0x7d8bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 757 | `0x7d8bef` | **CBRANCH** | `` | `(ram, 0x7d8ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 758 | `0x7d8bef` | **COPY** | `(unique, 0x100003e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 759 | `0x7d8bef` | **COPY** | `(unique, 0x100003f7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x7d8bf9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 761 | `0x7d8bfb` | **CBRANCH** | `` | `(ram, 0x7d8ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 762 | `0x7d8c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 763 | `0x7d8c07` | **CBRANCH** | `` | `(ram, 0x7d8ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 764 | `0x7d8c07` | **COPY** | `(unique, 0x10000407, 4)` | `(unique, 0x100003e7, 4)` | Direct copy/assignment of a value |
| 765 | `0x7d8c07` | **COPY** | `(unique, 0x1000040f, 4)` | `(unique, 0x100003f7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 766 | `0x7d8c15` | **INT_NOTEQUAL** | `(unique, 0x100002fb, 1)` | `(unique, 0x100002f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 767 | `0x7d8c19` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x100002fb, 1)` | Conditional branch based on boolean condition |
| 768 | `0x7d8c19` | **MULTIEQUAL** | `(unique, 0x100002f7, 4)` | `(unique, 0x10000403, 4), (unique, 0x10000407, 4)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x7d8c19` | **MULTIEQUAL** | `(unique, 0x100002fc, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x7d8c19` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(unique, 0x1000040b, 4), (unique, 0x1000040f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 771 | `0x7d8c29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002fc, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 772 | `0x7d8c29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 773 | `0x7d8c29` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 774 | `0x7d8c29` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 775 | `0x7d8c2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 776 | `0x7d8c32` | **CBRANCH** | `` | `(ram, 0x7d8c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 777 | `0x7d8c3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4)` | Load value from memory address |
| 778 | `0x7d8c3a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 779 | `0x7d8c3c` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 780 | `0x7d8c3c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 781 | `0x7d8c3c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x7d8c3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000300, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 783 | `0x7d8c41` | **BRANCH** | `` | `(ram, 0x7d8c90, 1)` | Unconditional jump to target address |
| | | | | | |
| 784 | `0x7d8c43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 785 | `0x7d8c46` | **CBRANCH** | `` | `(ram, 0x7d8c53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 786 | `0x7d8c4c` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 787 | `0x7d8c4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 788 | `0x7d8c4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 789 | `0x7d8c4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000300, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 790 | `0x7d8c51` | **BRANCH** | `` | `(ram, 0x7d8c90, 1)` | Unconditional jump to target address |
| | | | | | |
| 791 | `0x7d8c5a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4)` | Load value from memory address |
| 792 | `0x7d8c5a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 793 | `0x7d8c5c` | **INT_SUB** | `(register, 0x8, 2)` | `(const, 0xff, 2), (register, 0x0, 2)` | Integer subtraction |
| | | | | | |
| 794 | `0x7d8c5e` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 795 | `0x7d8c5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 796 | `0x7d8c5e` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer multiplication |
| 797 | `0x7d8c5e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000625, 2)` | Zero-extend integer to a larger bit-width |
| 798 | `0x7d8c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| 799 | `0x7d8c5e` | **CAST** | `(unique, 0x10000625, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x7d8c63` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(register, 0xc, 4), (stack, 0x20, 4)` | Integer addition |
| 801 | `0x7d8c63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 802 | `0x7d8c63` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 803 | `0x7d8c63` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 804 | `0x7d8c68` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 805 | `0x7d8c6b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 806 | `0x7d8c6b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 807 | `0x7d8c72` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 808 | `0x7d8c79` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 809 | `0x7d8c7c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 810 | `0x7d8c82` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000062b, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 811 | `0x7d8c82` | **CAST** | `(unique, 0x1000062b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 812 | `0x7d8c85` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 813 | `0x7d8c8b` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(register, 0x8, 4), (stack, 0x1c, 4)` | Integer addition |
| 814 | `0x7d8c8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 815 | `0x7d8c8b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x7d8c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000300, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 817 | `0x7d8c94` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100002fc, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x7d8c97` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000300, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 819 | `0x7d8c98` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002f7, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 820 | `0x7d8c9d` | **COPY** | `(unique, 0x10000403, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 821 | `0x7d8c9d` | **COPY** | `(unique, 0x1000040b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 822 | `0x7d8cac` | **INT_NOTEQUAL** | `(unique, 0x100002ee, 1)` | `(unique, 0x100002ea, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 823 | `0x7d8cb0` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (unique, 0x100002ee, 1)` | Conditional branch based on boolean condition |
| 824 | `0x7d8cb0` | **MULTIEQUAL** | `(unique, 0x100002ea, 4)` | `(unique, 0x100003e3, 4), (unique, 0x100003e7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x7d8cb0` | **MULTIEQUAL** | `(unique, 0x100002ef, 4)` | `(register, 0x4, 4), (stack, 0x8, 4), (stack, 0x8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x7d8cb0` | **MULTIEQUAL** | `(unique, 0x100002f3, 4)` | `(unique, 0x100003f3, 4), (unique, 0x100003f7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 827 | `0x7d8cbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 828 | `0x7d8cbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 829 | `0x7d8cbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 830 | `0x7d8cc1` | **CBRANCH** | `` | `(ram, 0x7d8cc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x7d8cc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002ef, 4)` | Load value from memory address |
| | | | | | |
| 832 | `0x7d8cc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 833 | `0x7d8cc7` | **BRANCH** | `` | `(ram, 0x7d8d07, 1)` | Unconditional jump to target address |
| | | | | | |
| 834 | `0x7d8cc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 835 | `0x7d8ccb` | **CBRANCH** | `` | `(ram, 0x7d8cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 836 | `0x7d8cd1` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 837 | `0x7d8cd1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 838 | `0x7d8cd1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 839 | `0x7d8cd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 840 | `0x7d8cd6` | **BRANCH** | `` | `(ram, 0x7d8d07, 1)` | Unconditional jump to target address |
| | | | | | |
| 841 | `0x7d8cd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002ef, 4)` | Load value from memory address |
| 842 | `0x7d8cd8` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 843 | `0x7d8cdc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 844 | `0x7d8ce5` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 845 | `0x7d8ce8` | **INT_SUB** | `(register, 0x8, 2)` | `(const, 0xff, 2), (unique, 0x1000012c, 2)` | Integer subtraction |
| | | | | | |
| 846 | `0x7d8cea` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 847 | `0x7d8cea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x7d8cea` | **INT_MULT** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer multiplication |
| 849 | `0x7d8cea` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000061b, 2)` | Zero-extend integer to a larger bit-width |
| 850 | `0x7d8cea` | **INT_ZEXT** | `(unique, 0x1000012c, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 851 | `0x7d8cea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| 852 | `0x7d8cea` | **CAST** | `(unique, 0x1000061b, 2)` | `(register, 0x8, 2)` | Type cast without changing bit representation |
| | | | | | |
| 853 | `0x7d8cef` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 854 | `0x7d8cef` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 855 | `0x7d8cf6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 856 | `0x7d8cfd` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 857 | `0x7d8d00` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 858 | `0x7d8d05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4), (register, 0x...` | Store value to memory address |
| 859 | `0x7d8d05` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000373, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 860 | `0x7d8d05` | **INT_RIGHT** | `(unique, 0x10000373, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 861 | `0x7d8d07` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100002ef, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 862 | `0x7d8d0a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100002f3, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 863 | `0x7d8d0b` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100002ea, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 864 | `0x7d8d0c` | **COPY** | `(unique, 0x100003e3, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 865 | `0x7d8d0c` | **COPY** | `(unique, 0x100003f3, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 866 | `0x7d8d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 867 | `0x7d8d19` | **CBRANCH** | `` | `(ram, 0x7d8e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 868 | `0x7d8d23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 869 | `0x7d8d25` | **CBRANCH** | `` | `(ram, 0x7d8e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 870 | `0x7d8d2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 871 | `0x7d8d31` | **CBRANCH** | `` | `(ram, 0x7d8e28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 872 | `0x7d8d3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 873 | `0x7d8d43` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 874 | `0x7d8d51` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 875 | `0x7d8d52` | **COPY** | `(unique, 0x100003b7, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 876 | `0x7d8d52` | **COPY** | `(unique, 0x100003cb, 4)` | `(unique, 0x100005e5, 4)` | Direct copy/assignment of a value |
| 877 | `0x7d8d52` | **CAST** | `(unique, 0x100005e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 878 | `0x7d8d56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 879 | `0x7d8d56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 880 | `0x7d8d56` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 881 | `0x7d8d56` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x7d8d56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003b7, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x7d8d56` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003cb, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 884 | `0x7d8d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 885 | `0x7d8d5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 886 | `0x7d8d5b` | **INT_ZEXT** | `(register, 0x4, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 887 | `0x7d8d60` | **INT_MULT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 888 | `0x7d8d63` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x4, 2)` | Integer addition |
| | | | | | |
| 889 | `0x7d8d65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 890 | `0x7d8d69` | **CBRANCH** | `` | `(ram, 0x7d8d86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 891 | `0x7d8d71` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 892 | `0x7d8d75` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 893 | `0x7d8d75` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000026b, 1)` | Zero-extend integer to a larger bit-width |
| 894 | `0x7d8d75` | **INT_RIGHT** | `(unique, 0x1000026b, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 895 | `0x7d8d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 896 | `0x7d8d79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 897 | `0x7d8d79` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 898 | `0x7d8d7c` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 899 | `0x7d8d7c` | **INT_ADD** | `(unique, 0x10000605, 4)` | `(stack, 0x24, 4), (unique, 0x7700, 4)` | Integer addition |
| 900 | `0x7d8d7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 901 | `0x7d8d7c` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000605, 4)` | Type cast without changing bit representation |
| | | | | | |
| 902 | `0x7d8d80` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 903 | `0x7d8d80` | **INT_ADD** | `(unique, 0x10000609, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 904 | `0x7d8d80` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 905 | `0x7d8d80` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000609, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x7d8d84` | **BRANCH** | `` | `(ram, 0x7d8e05, 1)` | Unconditional jump to target address |
| | | | | | |
| 907 | `0x7d8d86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 908 | `0x7d8d89` | **CBRANCH** | `` | `(ram, 0x7d8d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 909 | `0x7d8d8b` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(stack, 0x10, 4), (const, 0x9, 4)` | Integer addition |
| 910 | `0x7d8d8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 911 | `0x7d8d8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x7d8d8e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 913 | `0x7d8d90` | **INT_ADD** | `(unique, 0x10000601, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 914 | `0x7d8d90` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 915 | `0x7d8d90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000601, 4)` | Type cast without changing bit representation |
| | | | | | |
| 916 | `0x7d8d93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 917 | `0x7d8d93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 918 | `0x7d8d96` | **BRANCH** | `` | `(ram, 0x7d8e0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 919 | `0x7d8d9e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 920 | `0x7d8da0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 921 | `0x7d8da9` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 922 | `0x7d8da9` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000026c, 1)` | Zero-extend integer to a larger bit-width |
| 923 | `0x7d8da9` | **INT_RIGHT** | `(unique, 0x1000026c, 1)` | `(unique, 0x17000, 1), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 924 | `0x7d8dad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 925 | `0x7d8dad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 926 | `0x7d8dad` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 927 | `0x7d8db0` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 928 | `0x7d8db0` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(stack, 0x2c, 4), (unique, 0x7700, 4)` | Integer addition |
| 929 | `0x7d8db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 930 | `0x7d8db0` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 931 | `0x7d8db6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 932 | `0x7d8db6` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 933 | `0x7d8db6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 934 | `0x7d8db6` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 935 | `0x7d8db6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 936 | `0x7d8dc0` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 937 | `0x7d8dc3` | **INT_ADD** | `(unique, 0x100005f1, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 938 | `0x7d8dc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 939 | `0x7d8dc3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 940 | `0x7d8dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x7d8dcc` | **INT_SUB** | `(register, 0x1c, 4)` | `(const, 0xffff, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 942 | `0x7d8dce` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 943 | `0x7d8dd1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x8000, 4)` | Integer addition |
| 944 | `0x7d8dd1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 945 | `0x7d8dda` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 946 | `0x7d8ddd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 947 | `0x7d8de1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 948 | `0x7d8deb` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 949 | `0x7d8df1` | **INT_AND** | `(unique, 0xab500, 1)` | `(stack, 0x30, 1), (const, 0x1f, 1)` | Bitwise AND |
| 950 | `0x7d8df1` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| | | | | | |
| 951 | `0x7d8df7` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 952 | `0x7d8dfa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 953 | `0x7d8dfa` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(stack, 0x28, 4), (unique, 0x6a00, 4)` | Integer addition |
| 954 | `0x7d8dfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 955 | `0x7d8dfa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 956 | `0x7d8e01` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 957 | `0x7d8e01` | **INT_ADD** | `(unique, 0x100005f9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 958 | `0x7d8e01` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 959 | `0x7d8e01` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x7d8e05` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 961 | `0x7d8e07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 962 | `0x7d8e07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 963 | `0x7d8e07` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 964 | `0x7d8e0a` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000377, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 965 | `0x7d8e0a` | **INT_RIGHT** | `(unique, 0x10000377, 2)` | `(unique, 0x1000060d, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 966 | `0x7d8e0a` | **CAST** | `(unique, 0x1000060d, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 967 | `0x7d8e0c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 968 | `0x7d8e12` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 969 | `0x7d8e15` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 970 | `0x7d8e18` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x1000060f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 971 | `0x7d8e18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 972 | `0x7d8e18` | **CAST** | `(unique, 0x1000060f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 973 | `0x7d8e18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 974 | `0x7d8e1d` | **CBRANCH** | `` | `(ram, 0x7d8d56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 975 | `0x7d8e30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 976 | `0x7d8e34` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 977 | `0x7d8e48` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 978 | `0x7d8e48` | **COPY** | `(unique, 0x100003bb, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 979 | `0x7d8e48` | **COPY** | `(unique, 0x100003d7, 4)` | `(unique, 0x100005bd, 4)` | Direct copy/assignment of a value |
| 980 | `0x7d8e48` | **CAST** | `(unique, 0x100005bd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 981 | `0x7d8e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 982 | `0x7d8e4b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 983 | `0x7d8e4b` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 984 | `0x7d8e4b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 985 | `0x7d8e4b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100003bb, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 986 | `0x7d8e4b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003d7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 987 | `0x7d8e50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 988 | `0x7d8e50` | **INT_ZEXT** | `(register, 0xc, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 989 | `0x7d8e54` | **INT_MULT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x100, 2)` | Integer multiplication |
| | | | | | |
| 990 | `0x7d8e57` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0xc, 2)` | Integer addition |
| | | | | | |
| 991 | `0x7d8e59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 992 | `0x7d8e5d` | **CBRANCH** | `` | `(ram, 0x7d8e68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 993 | `0x7d8e5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 994 | `0x7d8e5f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100005d5, 4)` | Load value from memory address |
| 995 | `0x7d8e5f` | **CAST** | `(unique, 0x100005d5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 996 | `0x7d8e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005d9, 4), (unique, 0x17...` | Store value to memory address |
| 997 | `0x7d8e63` | **CAST** | `(unique, 0x100005d9, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 998 | `0x7d8e66` | **BRANCH** | `` | `(ram, 0x7d8ec2, 1)` | Unconditional jump to target address |
| | | | | | |
| 999 | `0x7d8e68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1000 | `0x7d8e6b` | **CBRANCH** | `` | `(ram, 0x7d8e77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1001 | `0x7d8e6d` | **INT_ADD** | `(unique, 0x100005cd, 4)` | `(stack, 0x10, 4), (const, 0x9, 4)` | Integer addition |
| 1002 | `0x7d8e6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1003 | `0x7d8e6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1004 | `0x7d8e70` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1005 | `0x7d8e72` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(stack, 0x10, 4), (const, 0x8, 4)` | Integer addition |
| 1006 | `0x7d8e72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1007 | `0x7d8e72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1008 | `0x7d8e75` | **BRANCH** | `` | `(ram, 0x7d8ebf, 1)` | Unconditional jump to target address |
| | | | | | |
| 1009 | `0x7d8e77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x7d8e77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1011 | `0x7d8e77` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1012 | `0x7d8e7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x7d8e7c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1014 | `0x7d8e7c` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1015 | `0x7d8e81` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 1016 | `0x7d8e84` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 1017 | `0x7d8e86` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1018 | `0x7d8e92` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1019 | `0x7d8e92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1020 | `0x7d8e92` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 1021 | `0x7d8e92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1022 | `0x7d8e96` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1023 | `0x7d8e9c` | **INT_SUB** | `(register, 0x14, 4)` | `(const, 0xffff, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 1024 | `0x7d8e9e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1025 | `0x7d8ea1` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 1026 | `0x7d8ea4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x8000, 4)` | Integer addition |
| 1027 | `0x7d8ea4` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 1028 | `0x7d8ead` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1029 | `0x7d8eb0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x7d00, 4)` | Integer addition |
| | | | | | |
| 1030 | `0x7d8eb2` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000379, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1031 | `0x7d8eb2` | **INT_RIGHT** | `(unique, 0x10000379, 4)` | `(unique, 0x100005c5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1032 | `0x7d8eb2` | **CAST** | `(unique, 0x100005c5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1033 | `0x7d8eb7` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000037d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1034 | `0x7d8eb7` | **INT_RIGHT** | `(unique, 0x1000037d, 4)` | `(unique, 0x100005c9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1035 | `0x7d8eb7` | **CAST** | `(unique, 0x100005c9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1036 | `0x7d8eb9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (register, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 1037 | `0x7d8ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x7d8ebf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1039 | `0x7d8ebf` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1040 | `0x7d8ec6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1041 | `0x7d8ec9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1042 | `0x7d8ecc` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x100005dd, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1043 | `0x7d8ecc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1044 | `0x7d8ecc` | **CAST** | `(unique, 0x100005dd, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1045 | `0x7d8ecc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1046 | `0x7d8ed1` | **CBRANCH** | `` | `(ram, 0x7d8e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1047 | `0x7d8ee0` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (const, 0x9, 4)` | Integer addition |
| 1048 | `0x7d8ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1049 | `0x7d8ee0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1050 | `0x7d8ee0` | **CAST** | `(unique, 0x1000045f, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 1051 | `0x7d8ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1052 | `0x7d8ee4` | **CBRANCH** | `` | `(ram, 0x7d914d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1053 | `0x7d8eee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1054 | `0x7d8ef0` | **CBRANCH** | `` | `(ram, 0x7d905b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1055 | `0x7d8efa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1056 | `0x7d8efc` | **CBRANCH** | `` | `(ram, 0x7d905b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1057 | `0x7d8f06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1058 | `0x7d8f08` | **CBRANCH** | `` | `(ram, 0x7d905b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1059 | `0x7d8f12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1060 | `0x7d8f14` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1061 | `0x7d8f2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1062 | `0x7d8f2d` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x7d8f2d` | **COPY** | `(unique, 0x100003c7, 4)` | `(unique, 0x1000055b, 4)` | Direct copy/assignment of a value |
| 1064 | `0x7d8f2d` | **CAST** | `(unique, 0x1000055b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1065 | `0x7d8f2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x7d8f2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1067 | `0x7d8f2e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1068 | `0x7d8f2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1069 | `0x7d8f2e` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003c7, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1070 | `0x7d8f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1071 | `0x7d8f33` | **CBRANCH** | `` | `(ram, 0x7d8f59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1072 | `0x7d8f37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x7d8f37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1074 | `0x7d8f37` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1075 | `0x7d8f3a` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 1076 | `0x7d8f3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1077 | `0x7d8f3a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1078 | `0x7d8f3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1079 | `0x7d8f3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1080 | `0x7d8f42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1081 | `0x7d8f42` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1082 | `0x7d8f44` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 1083 | `0x7d8f44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1084 | `0x7d8f44` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x7d8f47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x7d8f47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1087 | `0x7d8f4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x7d8f4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1089 | `0x7d8f4c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1090 | `0x7d8f4f` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(register, 0x0, 4), (stack, 0x18, 4)` | Integer addition |
| 1091 | `0x7d8f4f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1092 | `0x7d8f4f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1093 | `0x7d8f52` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1094 | `0x7d8f54` | **BRANCH** | `` | `(ram, 0x7d9041, 1)` | Unconditional jump to target address |
| | | | | | |
| 1095 | `0x7d8f59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1096 | `0x7d8f5b` | **CBRANCH** | `` | `(ram, 0x7d8f73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1097 | `0x7d8f5d` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1098 | `0x7d8f5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1099 | `0x7d8f5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1100 | `0x7d8f60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x7d8f60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1102 | `0x7d8f63` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1103 | `0x7d8f63` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1104 | `0x7d8f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1105 | `0x7d8f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x7d8f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1107 | `0x7d8f69` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1108 | `0x7d8f69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1109 | `0x7d8f69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1110 | `0x7d8f6c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1111 | `0x7d8f6e` | **BRANCH** | `` | `(ram, 0x7d9041, 1)` | Unconditional jump to target address |
| | | | | | |
| 1112 | `0x7d8f7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1113 | `0x7d8f7a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1114 | `0x7d8f7a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1115 | `0x7d8f7d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1116 | `0x7d8f81` | **INT_ADD** | `(unique, 0x1000055f, 4)` | `(register, 0xc, 4), (stack, 0x20, 4)` | Integer addition |
| 1117 | `0x7d8f81` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1118 | `0x7d8f81` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1119 | `0x7d8f81` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000055f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1120 | `0x7d8f86` | **INT_ADD** | `(unique, 0x10000563, 4)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer addition |
| 1121 | `0x7d8f86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1122 | `0x7d8f86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000563, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1123 | `0x7d8f8a` | **INT_SUB** | `(register, 0x4, 2)` | `(const, 0xff, 2), (unique, 0x10000271, 2)` | Integer subtraction |
| | | | | | |
| 1124 | `0x7d8f8c` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1125 | `0x7d8f8f` | **INT_MULT** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer multiplication |
| 1126 | `0x7d8f8f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000567, 2)` | Zero-extend integer to a larger bit-width |
| 1127 | `0x7d8f8f` | **INT_ZEXT** | `(unique, 0x10000271, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1128 | `0x7d8f8f` | **CAST** | `(unique, 0x10000567, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1129 | `0x7d8f93` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 1130 | `0x7d8f93` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 1131 | `0x7d8f9a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1132 | `0x7d8fa2` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1133 | `0x7d8fa5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1134 | `0x7d8fab` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000569, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1135 | `0x7d8fab` | **CAST** | `(unique, 0x10000569, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1136 | `0x7d8fae` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1137 | `0x7d8fb4` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0xc, 4), (stack, 0x1c, 4)` | Integer addition |
| 1138 | `0x7d8fb4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1139 | `0x7d8fb4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1140 | `0x7d8fbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x7d8fbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1142 | `0x7d8fc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1143 | `0x7d8fc0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1144 | `0x7d8fc2` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(register, 0x8, 4), (stack, 0x20, 4)` | Integer addition |
| 1145 | `0x7d8fc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1146 | `0x7d8fc2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x7d8fc2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1148 | `0x7d8fc7` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer addition |
| 1149 | `0x7d8fc7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1150 | `0x7d8fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1151 | `0x7d8fcb` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1152 | `0x7d8fce` | **INT_MULT** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer multiplication |
| 1153 | `0x7d8fce` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000579, 2)` | Zero-extend integer to a larger bit-width |
| 1154 | `0x7d8fce` | **CAST** | `(unique, 0x10000579, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1155 | `0x7d8fd2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 1156 | `0x7d8fd2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 1157 | `0x7d8fd9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1158 | `0x7d8fe1` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1159 | `0x7d8fe4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 1160 | `0x7d8fea` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000057b, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1161 | `0x7d8fea` | **CAST** | `(unique, 0x1000057b, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1162 | `0x7d8fed` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1163 | `0x7d8ff3` | **INT_ADD** | `(unique, 0x1000057f, 4)` | `(register, 0xc, 4), (stack, 0x1c, 4)` | Integer addition |
| 1164 | `0x7d8ff3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1165 | `0x7d8ff3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1166 | `0x7d8ff6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1167 | `0x7d8ff6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1168 | `0x7d8ffb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x7d8ffb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1170 | `0x7d8ffb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1171 | `0x7d9004` | **INT_ADD** | `(unique, 0x10000583, 4)` | `(register, 0x8, 4), (stack, 0x20, 4)` | Integer addition |
| 1172 | `0x7d9004` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1173 | `0x7d9004` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1174 | `0x7d9004` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000583, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1175 | `0x7d9009` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1176 | `0x7d900c` | **INT_ADD** | `(unique, 0x10000587, 4)` | `(stack, 0x14, 4), (const, 0x6, 4)` | Integer addition |
| 1177 | `0x7d900c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1178 | `0x7d900c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000587, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1179 | `0x7d9010` | **INT_MULT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer multiplication |
| 1180 | `0x7d9010` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000058b, 2)` | Zero-extend integer to a larger bit-width |
| 1181 | `0x7d9010` | **CAST** | `(unique, 0x1000058b, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1182 | `0x7d9014` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x80, 4)` | Integer addition |
| 1183 | `0x7d9014` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1184 | `0x7d901f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1185 | `0x7d9026` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1186 | `0x7d9029` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 1187 | `0x7d902f` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000058d, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 1188 | `0x7d902f` | **CAST** | `(unique, 0x1000058d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1189 | `0x7d9032` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1190 | `0x7d9038` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(register, 0x4, 4), (stack, 0x1c, 4)` | Integer addition |
| 1191 | `0x7d9038` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 1192 | `0x7d9038` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1193 | `0x7d903b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1194 | `0x7d9045` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1195 | `0x7d9048` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1196 | `0x7d904b` | **INT_ADD** | `(unique, 0x100005b1, 4)` | `(unique, 0x100005ad, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1197 | `0x7d904b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1198 | `0x7d904b` | **CAST** | `(unique, 0x100005ad, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 1199 | `0x7d904b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1200 | `0x7d9050` | **CBRANCH** | `` | `(ram, 0x7d8f2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1201 | `0x7d905f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1202 | `0x7d9061` | **CBRANCH** | `` | `(ram, 0x7d9527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1203 | `0x7d9075` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1204 | `0x7d9078` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x7d9078` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x10000531, 4)` | Direct copy/assignment of a value |
| 1206 | `0x7d9078` | **CAST** | `(unique, 0x10000531, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1207 | `0x7d9079` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x7d9079` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1209 | `0x7d9079` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 1210 | `0x7d9079` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1211 | `0x7d9079` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100003d3, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1212 | `0x7d907c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1213 | `0x7d907e` | **CBRANCH** | `` | `(ram, 0x7d9095, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1214 | `0x7d9080` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x7d9080` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1216 | `0x7d9083` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x7d9083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1218 | `0x7d9086` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 1219 | `0x7d9088` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x7d9088` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1221 | `0x7d908b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x7d908b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 1223 | `0x7d908e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1224 | `0x7d9090` | **BRANCH** | `` | `(ram, 0x7d9133, 1)` | Unconditional jump to target address |
| | | | | | |
| 1225 | `0x7d9095` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1226 | `0x7d9097` | **CBRANCH** | `` | `(ram, 0x7d90ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1227 | `0x7d9099` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1228 | `0x7d9099` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1229 | `0x7d9099` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1230 | `0x7d909c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1231 | `0x7d909c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1232 | `0x7d909f` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1233 | `0x7d909f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1234 | `0x7d909f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1235 | `0x7d90a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x7d90a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 1237 | `0x7d90a5` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1238 | `0x7d90a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1239 | `0x7d90a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1240 | `0x7d90a8` | **BRANCH** | `` | `(ram, 0x7d9131, 1)` | Unconditional jump to target address |
| | | | | | |
| 1241 | `0x7d90ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x7d90ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1243 | `0x7d90ad` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1244 | `0x7d90b2` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer addition |
| 1245 | `0x7d90b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1246 | `0x7d90b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1247 | `0x7d90bb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1248 | `0x7d90bf` | **INT_SUB** | `(register, 0x4, 2)` | `(const, 0xff, 2), (unique, 0x10000279, 2)` | Integer subtraction |
| | | | | | |
| 1249 | `0x7d90c1` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1250 | `0x7d90c4` | **INT_MULT** | `(register, 0x14, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer multiplication |
| 1251 | `0x7d90c4` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x10000539, 2)` | Zero-extend integer to a larger bit-width |
| 1252 | `0x7d90c4` | **INT_ZEXT** | `(unique, 0x10000279, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x7d90c4` | **CAST** | `(unique, 0x10000539, 2)` | `(register, 0x14, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1254 | `0x7d90c8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x80, 4)` | Integer addition |
| 1255 | `0x7d90c8` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 1256 | `0x7d90cf` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1257 | `0x7d90d7` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1258 | `0x7d90da` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 1259 | `0x7d90df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x7d90df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 1261 | `0x7d90df` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000381, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1262 | `0x7d90df` | **INT_RIGHT** | `(unique, 0x10000381, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1263 | `0x7d90e2` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer addition |
| 1264 | `0x7d90e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1265 | `0x7d90e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1266 | `0x7d90e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1267 | `0x7d90e6` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1268 | `0x7d90ea` | **INT_MULT** | `(register, 0xc, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer multiplication |
| 1269 | `0x7d90ea` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000053f, 2)` | Zero-extend integer to a larger bit-width |
| 1270 | `0x7d90ea` | **CAST** | `(unique, 0x1000053f, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1271 | `0x7d90ee` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1272 | `0x7d90f1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x80, 4)` | Integer addition |
| 1273 | `0x7d90f1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 1274 | `0x7d90f8` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1275 | `0x7d9100` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1276 | `0x7d9103` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 1277 | `0x7d9108` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x7d9108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 1279 | `0x7d9108` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000385, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1280 | `0x7d9108` | **INT_RIGHT** | `(unique, 0x10000385, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1281 | `0x7d910b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x7d910b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1283 | `0x7d910b` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1284 | `0x7d9110` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 1285 | `0x7d9113` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(stack, 0x10, 4), (const, 0x6, 4)` | Integer addition |
| 1286 | `0x7d9113` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1287 | `0x7d9113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1288 | `0x7d9117` | **INT_MULT** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x4, 2)` | Integer multiplication |
| 1289 | `0x7d9117` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000545, 2)` | Zero-extend integer to a larger bit-width |
| 1290 | `0x7d9117` | **CAST** | `(unique, 0x10000545, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 1291 | `0x7d911b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0xc, 4), (const, 0x80, 4)` | Integer addition |
| 1292 | `0x7d911b` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |

---

[Next part →](pcode_3.md)