_Part 2 of 2_ | [Previous part](pcode.md)

---

| 626 | `0x77c47e` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 627 | `0x77c47e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 628 | `0x77c47e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x77c483` | **INT_ADD** | `(unique, 0x1000098e, 4)` | `(stack, 0x8, 4), (const, 0x30, 4)` | Integer addition |
| 630 | `0x77c483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x77c483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x77c48a` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 633 | `0x77c48a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 634 | `0x77c48a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x77c48d` | **INT_ADD** | `(unique, 0x10000996, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 636 | `0x77c48d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 637 | `0x77c48d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000996, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x77c490` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 639 | `0x77c490` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 640 | `0x77c494` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 641 | `0x77c494` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x77c494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x77c499` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7764ad, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 644 | `0x77c49e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 645 | `0x77c4a3` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x77c4a9` | **INT_ADD** | `(unique, 0x1000099e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 647 | `0x77c4a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x77c4a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x77c4ac` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 650 | `0x77c4ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 651 | `0x77c4ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x77c4af` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 653 | `0x77c4af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x77c4af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x77c4b2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 656 | `0x77c4b2` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 657 | `0x77c4b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77383f, 8), (unique, 0x6c00, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 658 | `0x77c4bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x77c4bf` | **CBRANCH** | `` | `(ram, 0x77c4f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x77c4c1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x77c4c3` | **INT_ADD** | `(unique, 0x100009aa, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 662 | `0x77c4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x77c4c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 664 | `0x77c4c6` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 665 | `0x77c4c6` | **CBRANCH** | `` | `(ram, 0x77c53d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 666 | `0x77c4c8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 667 | `0x77c4d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 668 | `0x77c4db` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 669 | `0x77c4db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 670 | `0x77c4db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x77c4de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 672 | `0x77c4e3` | **INT_ADD** | `(unique, 0x100009b2, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 673 | `0x77c4e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 674 | `0x77c4e3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 675 | `0x77c4e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x77c4e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 677 | `0x77c4e8` | **CBRANCH** | `` | `(ram, 0x77c4f1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x77c4ea` | **INT_ADD** | `(unique, 0x100009b6, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 679 | `0x77c4ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 680 | `0x77c4ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x77c4f1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 682 | `0x77c4f2` | **INT_ADD** | `(unique, 0x100009ba, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 683 | `0x77c4f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x77c4f2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 685 | `0x77c4f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x77c4f5` | **CBRANCH** | `` | `(ram, 0x77c4c8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 687 | `0x77c508` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 688 | `0x77c510` | **BRANCH** | `` | `(ram, 0x77c53d, 1)` | Unconditional jump to target address |
| | | | | | |
| 689 | `0x77c512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 690 | `0x77c515` | **CBRANCH** | `` | `(ram, 0x77c53d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x77c51a` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 692 | `0x77c51a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 693 | `0x77c51a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 694 | `0x77c51d` | **INT_ADD** | `(unique, 0x10000946, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 695 | `0x77c51d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 696 | `0x77c51d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000946, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x77c520` | **INT_ADD** | `(unique, 0x1000094a, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 698 | `0x77c520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 699 | `0x77c520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000094a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x77c529` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 701 | `0x77c529` | **INT_ADD** | `(unique, 0x1000094e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 702 | `0x77c529` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000094e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x77c52e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 704 | `0x77c52e` | **COPY** | `(unique, 0x1000074e, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 705 | `0x77c52e` | **COPY** | `(unique, 0x1000075e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x77c531` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 707 | `0x77c531` | **CBRANCH** | `` | `(ram, 0x77c533, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 708 | `0x77c531` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 709 | `0x77c531` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 710 | `0x77c531` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 711 | `0x77c531` | **BRANCH** | `` | `(ram, 0x77c531, 1)` | Unconditional jump to target address |
| 712 | `0x77c531` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x77c531` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000074e, 4), (unique, 0x10000752, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x77c531` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000075e, 4), (unique, 0x10000762, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x77c531` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 716 | `0x77c531` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x77c531` | **COPY** | `(unique, 0x10000752, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 718 | `0x77c531` | **COPY** | `(unique, 0x10000762, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 719 | `0x77c535` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 720 | `0x77c535` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 721 | `0x77c535` | **COPY** | `(unique, 0x10000756, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 722 | `0x77c538` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 723 | `0x77c538` | **CBRANCH** | `` | `(ram, 0x77c53a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 724 | `0x77c538` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 725 | `0x77c538` | **INT_ADD** | `(unique, 0x10000956, 4)` | `(unique, 0x10000952, 4), (const, 0x1, 4)` | Integer addition |
| 726 | `0x77c538` | **INT_ADD** | `(unique, 0x1000095e, 4)` | `(unique, 0x1000095a, 4), (const, 0x1, 4)` | Integer addition |
| 727 | `0x77c538` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000962, 4)` | Load value from memory address |
| 728 | `0x77c538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000966, 4), (unique, 0x12...` | Store value to memory address |
| 729 | `0x77c538` | **BRANCH** | `` | `(ram, 0x77c538, 1)` | Unconditional jump to target address |
| 730 | `0x77c538` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x77c538` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000746, 4), (unique, 0x1000074a, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x77c538` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000756, 4), (unique, 0x1000075a, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x77c538` | **COPY** | `(unique, 0x1000074a, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 734 | `0x77c538` | **COPY** | `(unique, 0x1000075a, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 735 | `0x77c538` | **CAST** | `(unique, 0x10000952, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 736 | `0x77c538` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10000956, 4)` | Type cast without changing bit representation |
| 737 | `0x77c538` | **CAST** | `(unique, 0x1000095a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 738 | `0x77c538` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000095e, 4)` | Type cast without changing bit representation |
| 739 | `0x77c538` | **CAST** | `(unique, 0x10000962, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 740 | `0x77c538` | **CAST** | `(unique, 0x10000966, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x77c540` | **INT_ADD** | `(unique, 0x100009be, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| 742 | `0x77c540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x77c540` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x77c543` | **INT_NOTEQUAL** | `(unique, 0x1000072f, 1)` | `(unique, 0x1000072b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 745 | `0x77c54e` | **CBRANCH** | `` | `(ram, 0x77c582, 1), (unique, 0x1000072f, 1)` | Conditional branch based on boolean condition |
| 746 | `0x77c54e` | **MULTIEQUAL** | `(unique, 0x1000072b, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x77c54e` | **MULTIEQUAL** | `(unique, 0x10000730, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000730, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 748 | `0x77c554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 749 | `0x77c557` | **CALL** | `` | `(ram, 0x8214bd, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 750 | `0x77c557` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 751 | `0x77c582` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(unique, 0x1000072b, 4), (const, 0x8, 4)` | Integer addition |
| 752 | `0x77c582` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 753 | `0x77c582` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x77c585` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(unique, 0x1000072b, 4), (const, 0xc, 4)` | Integer addition |
| 755 | `0x77c585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 756 | `0x77c585` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x77c588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 758 | `0x77c590` | **CBRANCH** | `` | `(ram, 0x77c5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x77c592` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 760 | `0x77c592` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 761 | `0x77c592` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x77c595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 763 | `0x77c597` | **CBRANCH** | `` | `(ram, 0x77c5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x77c599` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 765 | `0x77c599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 766 | `0x77c599` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 767 | `0x77c599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x77c59d` | **CBRANCH** | `` | `(ram, 0x77c5a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 769 | `0x77c59f` | **INT_ADD** | `(unique, 0x100009d2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 770 | `0x77c59f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 771 | `0x77c59f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 772 | `0x77c5a5` | **INT_ADD** | `(unique, 0x100009d6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 773 | `0x77c5a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 774 | `0x77c5a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x77c5a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 776 | `0x77c5a8` | **INT_ADD** | `(unique, 0x100009da, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 777 | `0x77c5a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 778 | `0x77c5a8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 779 | `0x77c5a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 780 | `0x77c5a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x77c5ac` | **CBRANCH** | `` | `(ram, 0x77c715, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x77c5b8` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 783 | `0x77c5bf` | **INT_ADD** | `(unique, 0x100009de, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 784 | `0x77c5bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 785 | `0x77c5bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 786 | `0x77c5bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x77c5c3` | **CBRANCH** | `` | `(ram, 0x77c5f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 788 | `0x77c5c5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 789 | `0x77c5d4` | **CALL** | `(unique, 0x100009e2, 4)` | `(ram, 0x7850ce, 8)` | Direct function call |
| 790 | `0x77c5d4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x77c5d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 792 | `0x77c5db` | **CBRANCH** | `` | `(ram, 0x77c5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 793 | `0x77c5dd` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 794 | `0x77c5dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 795 | `0x77c5dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x77c5e0` | **INT_ADD** | `(unique, 0x100009ea, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 797 | `0x77c5e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 798 | `0x77c5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x77c5e3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 800 | `0x77c5e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 801 | `0x77c5e5` | **CBRANCH** | `` | `(ram, 0x77c79f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 802 | `0x77c5eb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 803 | `0x77c5f1` | **INT_ADD** | `(unique, 0x100009ee, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 804 | `0x77c5f1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 805 | `0x77c5f1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 806 | `0x77c5f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x77c5f4` | **CBRANCH** | `` | `(ram, 0x77c5c5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 808 | `0x77c5f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 809 | `0x77c5fa` | **CBRANCH** | `` | `(ram, 0x77c6ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x77c600` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 811 | `0x77c600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 812 | `0x77c600` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 813 | `0x77c603` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 814 | `0x77c603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 815 | `0x77c603` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x77c608` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 817 | `0x77c608` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 818 | `0x77c60f` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 819 | `0x77c60f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 820 | `0x77c60f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 821 | `0x77c612` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 822 | `0x77c617` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000000, 4)` | Bitwise OR |
| | | | | | |
| 823 | `0x77c620` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 824 | `0x77c625` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 825 | `0x77c62a` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x77c630` | **INT_ADD** | `(unique, 0x100009fe, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 827 | `0x77c630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 828 | `0x77c630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x77c633` | **INT_ADD** | `(unique, 0x10000a02, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 830 | `0x77c633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 831 | `0x77c633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 832 | `0x77c636` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 833 | `0x77c636` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 834 | `0x77c636` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 835 | `0x77c639` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 836 | `0x77c639` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 837 | `0x77c63d` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 838 | `0x77c63d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 839 | `0x77c63d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x77c642` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x775d18, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 841 | `0x77c647` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 842 | `0x77c64c` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 843 | `0x77c652` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 844 | `0x77c652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 845 | `0x77c652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 846 | `0x77c655` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 847 | `0x77c655` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 848 | `0x77c655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 849 | `0x77c65a` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 850 | `0x77c65a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 851 | `0x77c65a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x77c661` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 853 | `0x77c661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 854 | `0x77c661` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 855 | `0x77c664` | **INT_ADD** | `(unique, 0x10000a1e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 856 | `0x77c664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x77c664` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 858 | `0x77c667` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 859 | `0x77c667` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 860 | `0x77c66b` | **INT_ADD** | `(unique, 0x10000a22, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 861 | `0x77c66b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 862 | `0x77c66b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 863 | `0x77c670` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7764ad, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| | | | | | |
| 864 | `0x77c675` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 865 | `0x77c67a` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 866 | `0x77c680` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 867 | `0x77c680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 868 | `0x77c680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 869 | `0x77c683` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 870 | `0x77c683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 871 | `0x77c683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x77c686` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 873 | `0x77c686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 874 | `0x77c686` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 875 | `0x77c689` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 876 | `0x77c689` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 877 | `0x77c68f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77383f, 8), (unique, 0x6c00, 4), (unique, 0x17200...` | Direct function call |
| | | | | | |
| 878 | `0x77c694` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 879 | `0x77c696` | **CBRANCH** | `` | `(ram, 0x77c6d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 880 | `0x77c698` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 881 | `0x77c69a` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 882 | `0x77c69a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 883 | `0x77c69a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 884 | `0x77c69d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 885 | `0x77c69d` | **CBRANCH** | `` | `(ram, 0x77c715, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 886 | `0x77c69f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 887 | `0x77c6ad` | **CALL** | `` | `(ram, 0x7850ce, 8)` | Direct function call |
| | | | | | |
| 888 | `0x77c6b2` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 889 | `0x77c6b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 890 | `0x77c6b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 891 | `0x77c6b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 892 | `0x77c6ba` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 893 | `0x77c6ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 894 | `0x77c6ba` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 895 | `0x77c6ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 896 | `0x77c6bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 897 | `0x77c6bf` | **CBRANCH** | `` | `(ram, 0x77c6c8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 898 | `0x77c6c1` | **INT_ADD** | `(unique, 0x10000a3e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 899 | `0x77c6c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 900 | `0x77c6c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 901 | `0x77c6c8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 902 | `0x77c6c9` | **INT_ADD** | `(unique, 0x10000a42, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 903 | `0x77c6c9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 904 | `0x77c6c9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 905 | `0x77c6c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a42, 4)` | Type cast without changing bit representation |
| | | | | | |
| 906 | `0x77c6cc` | **CBRANCH** | `` | `(ram, 0x77c69f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 907 | `0x77c6e2` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 908 | `0x77c6ea` | **BRANCH** | `` | `(ram, 0x77c715, 1)` | Unconditional jump to target address |
| | | | | | |
| 909 | `0x77c6ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000730, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 910 | `0x77c6f0` | **CBRANCH** | `` | `(ram, 0x77c784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 911 | `0x77c6f9` | **INT_ADD** | `(unique, 0x10000a46, 4)` | `(unique, 0x10000730, 4), (const, 0x8, 4)` | Integer addition |
| 912 | `0x77c6f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 913 | `0x77c6f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 914 | `0x77c6fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 915 | `0x77c6fe` | **CBRANCH** | `` | `(ram, 0x77c777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 916 | `0x77c705` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77c8d2, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 917 | `0x77c70a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 918 | `0x77c70f` | **CBRANCH** | `` | `(ram, 0x77c554, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 919 | `0x77c715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 920 | `0x77c719` | **CBRANCH** | `` | `(ram, 0x77c777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 921 | `0x77c71b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 922 | `0x77c71f` | **CBRANCH** | `` | `(ram, 0x77c727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 923 | `0x77c721` | **INT_ADD** | `(unique, 0x10000a4a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 924 | `0x77c721` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 925 | `0x77c721` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 926 | `0x77c721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 927 | `0x77c721` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 928 | `0x77c725` | **CBRANCH** | `` | `(ram, 0x77c777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 929 | `0x77c727` | **INT_ADD** | `(unique, 0x10000a52, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 930 | `0x77c727` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 931 | `0x77c727` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 932 | `0x77c727` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 933 | `0x77c727` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 934 | `0x77c72b` | **CBRANCH** | `` | `(ram, 0x77c784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 935 | `0x77c730` | **INT_ADD** | `(unique, 0x10000a56, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 936 | `0x77c730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 937 | `0x77c730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 938 | `0x77c733` | **INT_ADD** | `(unique, 0x10000a5a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 939 | `0x77c733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 940 | `0x77c733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a5a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 941 | `0x77c739` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 942 | `0x77c73c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 943 | `0x77c73c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 944 | `0x77c73e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 945 | `0x77c73f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 946 | `0x77c741` | **CBRANCH** | `` | `(ram, 0x77c73c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 947 | `0x77c747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (unique, 0x10000707, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 948 | `0x77c747` | **INT_SUB** | `(unique, 0x10000707, 4)` | `(const, 0x2, 4), (unique, 0x10000a5e, 4)` | Integer subtraction |
| 949 | `0x77c747` | **CAST** | `(unique, 0x10000a5e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 950 | `0x77c74b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x76e3b3, 8)` | Direct function call |
| | | | | | |
| 951 | `0x77c750` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 952 | `0x77c755` | **CBRANCH** | `` | `(ram, 0x77c7c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 953 | `0x77c761` | **CALL** | `` | `(ram, 0x825c29, 8), (register, 0x0, 4), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 954 | `0x77c769` | **INT_ADD** | `(unique, 0x10000a62, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 955 | `0x77c769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 956 | `0x77c769` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 957 | `0x77c772` | **INT_ADD** | `(unique, 0x10000a66, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 958 | `0x77c772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 959 | `0x77c772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x77c775` | **BRANCH** | `` | `(ram, 0x77c784, 1)` | Unconditional jump to target address |
| | | | | | |
| 961 | `0x77c77a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000730, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 962 | `0x77c77c` | **CBRANCH** | `` | `(ram, 0x77c784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x77c77e` | **INT_ADD** | `(unique, 0x10000a4e, 4)` | `(unique, 0x10000730, 4), (const, 0xc, 4)` | Integer addition |
| 964 | `0x77c77e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 965 | `0x77c77e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 966 | `0x77c7b3` | **CALL** | `` | `(ram, 0x773c7b, 8)` | Direct function call |
| | | | | | |
| 967 | `0x77c7bb` | **BRANCH** | `` | `(ram, 0x77c554, 1)` | Unconditional jump to target address |
| | | | | | |
| 968 | `0x77c7cc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 969 | `0x77c7d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 970 | `0x77c7d5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |