_Part 2 of 3_ | [Previous part](pcode.md) | [Next part](pcode_3.md)

---

| | | | | | |
| 631 | `0x7256ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a31, 4), (stack, 0x10, 4)` | Store value to memory address |
| 632 | `0x7256ca` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe88, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7256ca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe88, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7256ca` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe88, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7256ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7256ca` | **CAST** | `(unique, 0x10000a31, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7256cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| 638 | `0x7256cd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7256cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7256cd` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 641 | `0x7256d1` | **CBRANCH** | `` | `(ram, 0x725761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 642 | `0x7256db` | **FLOAT_ADD** | `(unique, 0x10000357, 4)` | `(stack, 0x10, 4), (const, 0x41400000, 4)` | Floating-point addition |
| | | | | | |
| 643 | `0x7256e9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000357, 4), (unique, 0x10000a45, 4)` | Floating-point less-than-or-equal |
| 644 | `0x7256e9` | **CAST** | `(unique, 0x10000a45, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x7256f2` | **CBRANCH** | `` | `(ram, 0x725757, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 646 | `0x7256f8` | **FLOAT_ADD** | `(unique, 0x1000036b, 4)` | `(stack, 0x10, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 647 | `0x7256fe` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000a51, 4), (unique, 0x1000036b, 4)` | Floating-point less-than-or-equal |
| 648 | `0x7256fe` | **CAST** | `(unique, 0x10000a51, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x725707` | **CBRANCH** | `` | `(ram, 0x725737, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x72572d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 651 | `0x72572d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x72572d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x72572d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x72572d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x725732` | **INT_ADD** | `(unique, 0x10000a61, 4)` | `(unique, 0x10000a5d, 4), (const, 0x5b, 4)` | Integer addition |
| 665 | `0x725732` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 666 | `0x725732` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x725732` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x725732` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x725732` | **CAST** | `(unique, 0x10000a5d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 670 | `0x725732` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a61, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x725735` | **BRANCH** | `` | `(ram, 0x725761, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0x72574d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 673 | `0x72574d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x72574d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x72574d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x72574d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 686 | `0x725752` | **INT_ADD** | `(unique, 0x10000a59, 4)` | `(unique, 0x10000a55, 4), (const, 0x5b, 4)` | Integer addition |
| 687 | `0x725752` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 688 | `0x725752` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x725752` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x725752` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe5a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x725752` | **CAST** | `(unique, 0x10000a55, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 692 | `0x725752` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x725755` | **BRANCH** | `` | `(ram, 0x725761, 1)` | Unconditional jump to target address |
| | | | | | |
| 694 | `0x72575e` | **INT_ADD** | `(unique, 0x10000a4d, 4)` | `(unique, 0x10000a49, 4), (const, 0x5b, 4)` | Integer addition |
| 695 | `0x72575e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 696 | `0x72575e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x72575e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x72575e` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x72575e` | **CAST** | `(unique, 0x10000a49, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 700 | `0x72575e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x725761` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a65, 4)` | Load value from memory address |
| 702 | `0x725761` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 703 | `0x725761` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x725761` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x725761` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x725761` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x725761` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 717 | `0x725761` | **CAST** | `(unique, 0x10000a65, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x725764` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 719 | `0x725764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2f, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 720 | `0x725768` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 721 | `0x72576b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 8)` | P-code operation |
| | | | | | |
| 722 | `0x725771` | **CALLOTHER** | `(unique, 0x10000a69, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 723 | `0x725771` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a69, 10)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x725773` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 725 | `0x725775` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x28, 4)` | P-code operation |
| 726 | `0x725775` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 727 | `0x72577c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 728 | `0x72577e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 729 | `0x72577e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a73, 4), (unique, 0xa9...` | Store value to memory address |
| 730 | `0x72577e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x72577e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x72577e` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xb89, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x72577e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x36, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 734 | `0x72577e` | **CAST** | `(unique, 0x10000a73, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x725783` | **CBRANCH** | `` | `(ram, 0x7257f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 736 | `0x725785` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 737 | `0x72578c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x725791` | **INT2FLOAT** | `(unique, 0x100005ef, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 739 | `0x725795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a77, 4)` | Load value from memory address |
| 740 | `0x725795` | **CAST** | `(unique, 0x10000a77, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 741 | `0x72579b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7b, 4)` | Load value from memory address |
| 742 | `0x72579b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 743 | `0x72579b` | **CAST** | `(unique, 0x10000a7b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 744 | `0x72579e` | **FLOAT_MULT** | `(unique, 0x100005e3, 4)` | `(unique, 0x100005ef, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 745 | `0x7257a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7f, 4)` | Load value from memory address |
| 746 | `0x7257a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 747 | `0x7257a4` | **CAST** | `(unique, 0x10000a7f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 748 | `0x7257a8` | **FLOAT_MULT** | `(unique, 0x100005e7, 4)` | `(unique, 0x100005e3, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 749 | `0x7257bb` | **CALL** | `` | `(ram, 0x59b390, 8), (unique, 0x100005e7, 4)` | Direct function call |
| 750 | `0x7257bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7257bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7257bb` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7257bb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x7257cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a83, 4), (stack, 0xfff...` | Store value to memory address |
| 764 | `0x7257cc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7257cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7257cc` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7257cc` | **CAST** | `(unique, 0x10000a83, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x7257ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a87, 4), (stack, 0xfff...` | Store value to memory address |
| 769 | `0x7257ce` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7257ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7257ce` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xbee, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x7257ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 773 | `0x7257ce` | **CAST** | `(unique, 0x10000a87, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x7257d1` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 775 | `0x7257d1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x7257d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7257d1` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7257d1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 788 | `0x7257d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 789 | `0x7257d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 790 | `0x7257d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x42, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 791 | `0x7257dd` | **CBRANCH** | `` | `(ram, 0x7257f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 792 | `0x7257e3` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 793 | `0x7257e3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7257e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7257e3` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7257e3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 806 | `0x7257e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 807 | `0x7257e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 808 | `0x7257e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x43, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x7257ef` | **CBRANCH** | `` | `(ram, 0x7257f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x7257f1` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x7257f1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x7257f1` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x7257f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 823 | `0x7257f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a8b, 4), (stack, 0xfff...` | Store value to memory address |
| 824 | `0x7257f5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7257f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7257f5` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7257f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 828 | `0x7257f5` | **CAST** | `(unique, 0x10000a8b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 829 | `0x7257f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 830 | `0x7257f8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x7257f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x7257f8` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x7257f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 843 | `0x7257fb` | **CBRANCH** | `` | `(ram, 0x72580f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 844 | `0x7257fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 845 | `0x725801` | **CBRANCH** | `` | `(ram, 0x72580f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 846 | `0x725803` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 847 | `0x725807` | **CBRANCH** | `` | `(ram, 0x72580f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 848 | `0x725809` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 849 | `0x72580d` | **CBRANCH** | `` | `(ram, 0x72584b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x72580f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| | | | | | |
| 851 | `0x725811` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a8f, 4), (unique, 0x17...` | Store value to memory address |
| 852 | `0x725811` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x725811` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x725811` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x725811` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 856 | `0x725811` | **CAST** | `(unique, 0x10000a8f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 857 | `0x725814` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 858 | `0x725814` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 859 | `0x72581b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a93, 4), (unique, 0xa9...` | Store value to memory address |
| 860 | `0x72581b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x72581b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x72581b` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x72581b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 864 | `0x72581b` | **CAST** | `(unique, 0x10000a93, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 865 | `0x725824` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 866 | `0x725824` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x725824` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x725824` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x725824` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x725824` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 880 | `0x725829` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 881 | `0x725829` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 882 | `0x725829` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x42, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 883 | `0x725830` | **CBRANCH** | `` | `(ram, 0x725844, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 884 | `0x725830` | **COPY** | `(unique, 0x1000088d, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 885 | `0x725836` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 886 | `0x725836` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x725836` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x725836` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x725836` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x725836` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 900 | `0x72583b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 901 | `0x72583b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 902 | `0x72583b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x43, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 903 | `0x725842` | **CBRANCH** | `` | `(ram, 0x725849, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 904 | `0x725842` | **COPY** | `(unique, 0x10000897, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 905 | `0x725844` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 906 | `0x725844` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a97, 4), (unique, 0xa9...` | Store value to memory address |
| 907 | `0x725844` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0x1000088d, 10), (unique, 0x10000897, 10)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x725844` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x725844` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x725844` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x725844` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x725844` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x725844` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x725844` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x725844` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 925 | `0x725844` | **CAST** | `(unique, 0x10000a97, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 926 | `0x725847` | **BRANCH** | `` | `(ram, 0x72584b, 1)` | Unconditional jump to target address |
| | | | | | |
| 927 | `0x72584b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 928 | `0x72584b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x72584b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x72584b` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x72584b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 941 | `0x72584f` | **CBRANCH** | `` | `(ram, 0x725857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 942 | `0x725851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 943 | `0x725855` | **CBRANCH** | `` | `(ram, 0x7258be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 944 | `0x725857` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 945 | `0x72585b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| | | | | | |
| 946 | `0x72585d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a9b, 4), (unique, 0x17...` | Store value to memory address |
| 947 | `0x72585d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 948 | `0x72585d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 949 | `0x72585d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified thro... |
| 950 | `0x72585d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 951 | `0x72585d` | **CAST** | `(unique, 0x10000a9b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 952 | `0x725860` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 953 | `0x725860` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 954 | `0x725869` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a9f, 4), (unique, 0x17...` | Store value to memory address |
| 955 | `0x725869` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 956 | `0x725869` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 957 | `0x725869` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified thro... |
| 958 | `0x725869` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 959 | `0x725869` | **CAST** | `(unique, 0x10000a9f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 960 | `0x72586c` | **CBRANCH** | `` | `(ram, 0x7258b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 961 | `0x725875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 962 | `0x725877` | **CBRANCH** | `` | `(ram, 0x7258b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 963 | `0x72587c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 964 | `0x72587c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 965 | `0x72587c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 966 | `0x72587c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 967 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 968 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 969 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 970 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 971 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 972 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 973 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 974 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 975 | `0x72587c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 976 | `0x725881` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 977 | `0x725881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 978 | `0x725881` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x42, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 979 | `0x725888` | **CBRANCH** | `` | `(ram, 0x72589c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 980 | `0x72588e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 981 | `0x72588e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 982 | `0x72588e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 983 | `0x72588e` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 984 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 985 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 986 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 987 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 988 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 989 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 990 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 991 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| 992 | `0x72588e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 993 | `0x725893` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 994 | `0x725893` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer inequality comparison (!=) |
| 995 | `0x725893` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x43, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 996 | `0x72589a` | **CBRANCH** | `` | `(ram, 0x7258a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 997 | `0x72589c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 998 | `0x72589c` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 999 | `0x72589c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1000 | `0x72589c` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 1001 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1002 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1003 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1004 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1005 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1006 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1007 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1008 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1009 | `0x72589c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 1010 | `0x72589c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1011 | `0x72589f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000aa7, 4), (unique, 0x17...` | Store value to memory address |
| 1012 | `0x72589f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 1013 | `0x72589f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 1014 | `0x72589f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd43, 4)` | Indirect effect: value implicitly modified thro... |
| 1015 | `0x72589f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x72589f` | **CAST** | `(unique, 0x10000aa7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1017 | `0x7258a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| 1018 | `0x7258a2` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1019 | `0x7258a2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1020 | `0x7258a2` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 1021 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1022 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1023 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1024 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1025 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1026 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1027 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1028 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1029 | `0x7258a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1030 | `0x7258a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1031 | `0x7258a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1032 | `0x7258a7` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1033 | `0x7258b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1034 | `0x7258b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1035 | `0x7258b6` | **BRANCH** | `` | `(ram, 0x725914, 1)` | Unconditional jump to target address |
| 1036 | `0x7258b6` | **COPY** | `(unique, 0x10000875, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1037 | `0x7258b6` | **COPY** | `(unique, 0x10000881, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 1038 | `0x7258b6` | **COPY** | `(unique, 0x100008a1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1039 | `0x7258b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1040 | `0x7258b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1041 | `0x7258bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000aa3, 4), (unique, 0x17...` | Store value to memory address |
| 1042 | `0x7258bb` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1043 | `0x7258bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1044 | `0x7258bb` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd9d, 4)` | Indirect effect: value implicitly modified thro... |
| 1045 | `0x7258bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x7258bb` | **CAST** | `(unique, 0x10000aa3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1047 | `0x7258be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 1048 | `0x7258be` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1049 | `0x7258be` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1050 | `0x7258be` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1051 | `0x7258c2` | **CBRANCH** | `` | `(ram, 0x725921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1052 | `0x7258c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aab, 4)` | Load value from memory address |
| 1053 | `0x7258c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x7258c4` | **CAST** | `(unique, 0x10000aab, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1055 | `0x7258c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000aaf, 4)` | Load value from memory address |
| 1056 | `0x7258c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x7258c7` | **CAST** | `(unique, 0x10000aaf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1058 | `0x7258ce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1059 | `0x7258d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab3, 4)` | Load value from memory address |
| 1060 | `0x7258d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x7258d3` | **CAST** | `(unique, 0x10000ab3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1062 | `0x7258d9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1063 | `0x7258d9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1064 | `0x7258d9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1065 | `0x7258d9` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1066 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1067 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1068 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1069 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1070 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1071 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1072 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1073 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1074 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| 1075 | `0x7258d9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1076 | `0x7258e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1077 | `0x7258e3` | **CBRANCH** | `` | `(ram, 0x7258fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 1078 | `0x7258e3` | **COPY** | `(unique, 0x10000879, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 1079 | `0x7258e3` | **COPY** | `(unique, 0x10000885, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 1080 | `0x7258e3` | **COPY** | `(unique, 0x100008a5, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1081 | `0x7258e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab7, 4)` | Load value from memory address |
| 1082 | `0x7258e9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point less-than-or-equal |
| 1083 | `0x7258e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x7258e9` | **CAST** | `(unique, 0x10000ab7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1085 | `0x7258f1` | **CBRANCH** | `` | `(ram, 0x7258fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1086 | `0x7258f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000abb, 4), (stack, 0xfff...` | Store value to memory address |
| 1087 | `0x7258f7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified thro... |
| 1088 | `0x7258f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified thro... |
| 1089 | `0x7258f7` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xe19, 4)` | Indirect effect: value implicitly modified thro... |
| 1090 | `0x7258f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x7258f7` | **CAST** | `(unique, 0x10000abb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1092 | `0x7258fa` | **BRANCH** | `` | `(ram, 0x725921, 1)` | Unconditional jump to target address |
| | | | | | |
| 1093 | `0x725914` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000875, 4), (unique, 0x10000879, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1094 | `0x725914` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000881, 4), (unique, 0x10000885, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1095 | `0x725914` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1096 | `0x725914` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1097 | `0x725914` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 1098 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100008a1, 4), (unique, 0x100008a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 1099 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0x10, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 1100 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1101 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1102 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1103 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1104 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1105 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1106 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1107 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 1108 | `0x725914` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1109 | `0x72591c` | **CALL** | `` | `(ram, 0x724d40, 8), (stack, 0xffffffffffffff88, 4), (regi...` | Direct function call |
| 1110 | `0x72591c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1111 | `0x72591c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1112 | `0x72591c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1113 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1114 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1115 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1116 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1117 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1118 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1119 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1120 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| 1121 | `0x72591c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1122 | `0x725921` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1123 | `0x725921` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1124 | `0x725921` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1125 | `0x725936` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000abf, 4), (stack, 0x34, 4)` | Store value to memory address |
| 1126 | `0x725936` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 1127 | `0x725936` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 1128 | `0x725936` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd71, 4)` | Indirect effect: value implicitly modified thro... |
| 1129 | `0x725936` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3e, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x725936` | **CAST** | `(unique, 0x10000abf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1131 | `0x725939` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ac3, 4), (stack, 0x30, 4)` | Store value to memory address |
| 1132 | `0x725939` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd74, 4)` | Indirect effect: value implicitly modified thro... |
| 1133 | `0x725939` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd74, 4)` | Indirect effect: value implicitly modified thro... |
| 1134 | `0x725939` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd74, 4)` | Indirect effect: value implicitly modified thro... |
| 1135 | `0x725939` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x725939` | **CAST** | `(unique, 0x10000ac3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1137 | `0x72593c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000ac7, 4), (stack, 0x38, 4)` | Store value to memory address |
| 1138 | `0x72593c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 1139 | `0x72593c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 1140 | `0x72593c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd77, 4)` | Indirect effect: value implicitly modified thro... |
| 1141 | `0x72593c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x72593c` | **CAST** | `(unique, 0x10000ac7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1143 | `0x725942` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000acb, 4), (const, 0x1, 1)` | Store value to memory address |
| 1144 | `0x725942` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1145 | `0x725942` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1146 | `0x725942` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xd7a, 4)` | Indirect effect: value implicitly modified thro... |
| 1147 | `0x725942` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x29, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x725942` | **CAST** | `(unique, 0x10000acb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1149 | `0x725946` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1150 | `0x72594f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1151 | `0x72594f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 1152 | `0x72594f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 1153 | `0x72594f` | **COPY** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1154 | `0x725950` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1155 | `0x725952` | **CBRANCH** | `` | `(ram, 0x725984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1156 | `0x725956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000859, 4), (const, 0x0, 2)` | Store value to memory address |
| 1157 | `0x725956` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 1158 | `0x725956` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 1159 | `0x725956` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xea4, 4)` | Indirect effect: value implicitly modified thro... |
| 1160 | `0x725956` | **PTRADD** | `(unique, 0x10000859, 4)` | `(register, 0x18, 4), (const, 0x2a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x725956` | **PTRADD** | `(unique, 0x1000085d, 4)` | `(register, 0x18, 4), (const, 0x2b, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1162 | `0x725956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000085d, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1163 | `0x725959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000861, 4), (const, 0x0, 2)` | Store value to memory address |
| 1164 | `0x725959` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1165 | `0x725959` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1166 | `0x725959` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xea7, 4)` | Indirect effect: value implicitly modified thro... |
| 1167 | `0x725959` | **PTRADD** | `(unique, 0x10000861, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x725959` | **PTRADD** | `(unique, 0x10000865, 4)` | `(register, 0x18, 4), (const, 0x31, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x725959` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000865, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1170 | `0x72595c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000961, 4), (const, 0x0, 1)` | Store value to memory address |
| 1171 | `0x72595c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1172 | `0x72595c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1173 | `0x72595c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xeaa, 4)` | Indirect effect: value implicitly modified thro... |
| 1174 | `0x72595c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x29, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x72595c` | **CAST** | `(unique, 0x10000961, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1176 | `0x72595f` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(unique, 0x10000965, 4), (const, 0x53, 4)` | Integer addition |
| 1177 | `0x72595f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 1178 | `0x72595f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified thro... |
| 1179 | `0x72595f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified thro... |
| 1180 | `0x72595f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified thro... |
| 1181 | `0x72595f` | **CAST** | `(unique, 0x10000965, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1182 | `0x72595f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1183 | `0x725962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000096d, 4)` | Load value from memory address |
| 1184 | `0x725962` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x725962` | **CAST** | `(unique, 0x1000096d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1186 | `0x725965` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x101, 2)` | Store value to memory address |
| 1187 | `0x725965` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1188 | `0x725965` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1189 | `0x725965` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xeb3, 4)` | Indirect effect: value implicitly modified thro... |
| 1190 | `0x725965` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x28, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1191 | `0x72596b` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 1192 | `0x72596b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1193 | `0x72596b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1194 | `0x72596f` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1195 | `0x72596f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1196 | `0x72596f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1197 | `0x72596f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1198 | `0x72596f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1199 | `0x72596f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1200 | `0x72596f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| 1201 | `0x72596f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0xebc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1202 | `0x725975` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 1203 | `0x725975` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| 1204 | `0x725975` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| 1205 | `0x725975` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| 1206 | `0x725975` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| 1207 | `0x725975` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| 1208 | `0x725975` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| 1209 | `0x725975` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xec2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1210 | `0x72597d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000869, 4), (const, 0x0, 2)` | Store value to memory address |
| 1211 | `0x72597d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1212 | `0x72597d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1213 | `0x72597d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xece, 4)` | Indirect effect: value implicitly modified thro... |
| 1214 | `0x72597d` | **PTRADD** | `(unique, 0x10000869, 4)` | `(register, 0x18, 4), (const, 0x24, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1215 | `0x72597d` | **PTRADD** | `(unique, 0x1000086d, 4)` | `(register, 0x18, 4), (const, 0x25, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x72597d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000086d, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 1217 | `0x725984` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| 1218 | `0x725984` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1219 | `0x725984` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1220 | `0x725984` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 1221 | `0x725984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 1222 | `0x725984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 1223 | `0x725984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1224 | `0x725984` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1225 | `0x725988` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x7530, 2)` | Store value to memory address |
| 1226 | `0x725988` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 1227 | `0x725988` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 1228 | `0x725988` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xedb, 4)` | Indirect effect: value implicitly modified thro... |
| 1229 | `0x725988` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x42, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1230 | `0x725991` | **CBRANCH** | `` | `(ram, 0x725999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1231 | `0x725993` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1232 | `0x725997` | **CBRANCH** | `` | `(ram, 0x7259b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1233 | `0x725999` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc7c700, 4)` | P-code operation |
| | | | | | |
| 1234 | `0x72599f` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 1235 | `0x72599f` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1236 | `0x7259a5` | **CALLOTHER** | `(unique, 0x10000975, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 1237 | `0x7259a5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000975, 10)` | Type cast without changing bit representation |
| | | | | | |
| 1238 | `0x7259a7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e99999a, 4)` | P-code operation |
| 1239 | `0x7259a7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 1240 | `0x7259ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1241 | `0x7259ad` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 1242 | `0x7259ad` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 1243 | `0x7259ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1244 | `0x7259b0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 1245 | `0x7259b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 1246 | `0x7259b0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 1247 | `0x7259b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 1248 | `0x7259b0` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf04, 4)` | Indirect effect: value implicitly modified thro... |
| 1249 | `0x7259b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1250 | `0x7259b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1251 | `0x7259b3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1252 | `0x7259b3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1253 | `0x7259b3` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 1254 | `0x7259b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1255 | `0x7259b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1256 | `0x7259b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000871, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1257 | `0x7259b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000871, 4)` | Load value from memory address |
| | | | | | |
| 1258 | `0x7259c0` | **CALL** | `` | `(ram, 0x59af40, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1259 | `0x7259c0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| 1260 | `0x7259c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| 1261 | `0x7259c0` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| 1262 | `0x7259c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| 1263 | `0x7259c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| 1264 | `0x7259c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| 1265 | `0x7259c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1266 | `0x725a0d` | **CALL** | `` | `(ram, 0x722230, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 1267 | `0x725a0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1268 | `0x725a0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1269 | `0x725a0d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1270 | `0x725a0d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1271 | `0x725a0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1272 | `0x725a0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| 1273 | `0x725a0d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1274 | `0x725a12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1275 | `0x725a16` | **CBRANCH** | `` | `(ram, 0x725a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1276 | `0x725a18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000097f, 4)` | Load value from memory address |
| 1277 | `0x725a18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x725a18` | **CAST** | `(unique, 0x1000097f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1279 | `0x725a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000983, 4)` | Load value from memory address |
| 1280 | `0x725a1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1a, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x725a1b` | **CAST** | `(unique, 0x10000983, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1282 | `0x725a22` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1283 | `0x725a27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000987, 4)` | Load value from memory address |
| 1284 | `0x725a27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x18, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x725a27` | **CAST** | `(unique, 0x10000987, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1286 | `0x725a2d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 1287 | `0x725a2d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 1288 | `0x725a2d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 1289 | `0x725a2d` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 1290 | `0x725a2d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 1291 | `0x725a2d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 1292 | `0x725a2d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| 1293 | `0x725a2d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1294 | `0x725a35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1295 | `0x725a37` | **CBRANCH** | `` | `(ram, 0x725a50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1296 | `0x725a3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000098b, 4)` | Load value from memory address |
| 1297 | `0x725a3d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 1298 | `0x725a3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x725a3d` | **CAST** | `(unique, 0x1000098b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1300 | `0x725a45` | **CBRANCH** | `` | `(ram, 0x725a50, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1301 | `0x725a4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000098f, 4), (stack, 0xfff...` | Store value to memory address |
| 1302 | `0x725a4b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfd9, 4)` | Indirect effect: value implicitly modified thro... |
| 1303 | `0x725a4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfd9, 4)` | Indirect effect: value implicitly modified thro... |
| 1304 | `0x725a4b` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xfd9, 4)` | Indirect effect: value implicitly modified thro... |
| 1305 | `0x725a4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x725a4b` | **CAST** | `(unique, 0x1000098f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1307 | `0x725a4e` | **BRANCH** | `` | `(ram, 0x725a71, 1)` | Unconditional jump to target address |
| | | | | | |
| 1308 | `0x725a6c` | **CALL** | `` | `(ram, 0x724d40, 8), (stack, 0xffffffffffffffb0, 4), (stac...` | Direct function call |
| 1309 | `0x725a6c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1310 | `0x725a6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1311 | `0x725a6c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1312 | `0x725a6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1313 | `0x725a6c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| 1314 | `0x725a6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1315 | `0x725a71` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 1316 | `0x725a71` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 1317 | `0x725a71` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4)` | SSA phi-node: merge values from multiple contro... |
| 1318 | `0x725a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1319 | `0x725a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 1320 | `0x725a71` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1321 | `0x725a73` | **CALL** | `` | `(ram, 0x59bbb0, 8)` | Direct function call |
| 1322 | `0x725a73` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xfde, 4)` | Indirect effect: value implicitly modified thro... |
| 1323 | `0x725a73` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfde, 4)` | Indirect effect: value implicitly modified thro... |
| 1324 | `0x725a73` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0xfde, 4)` | Indirect effect: value implicitly modified thro... |
| 1325 | `0x725a73` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xfde, 4)` | Indirect effect: value implicitly modified thro... |
| 1326 | `0x725a73` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfde, 4)` | Indirect effect: value implicitly modified thro... |
| 1327 | `0x725a73` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1328 | `0x725a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1329 | `0x725a7b` | **CBRANCH** | `` | `(ram, 0x725a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1330 | `0x725a7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1331 | `0x725a81` | **CBRANCH** | `` | `(ram, 0x725a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1332 | `0x725a83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1333 | `0x725a87` | **CBRANCH** | `` | `(ram, 0x725a8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1334 | `0x725a89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x6, 2)` | Integer equality comparison (==) |
| | | | | | |
| 1335 | `0x725a8d` | **CBRANCH** | `` | `(ram, 0x725ae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1336 | `0x725a93` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41c80000, 4), (unique, 0x10000993, 4)` | Floating-point less-than-or-equal |
| 1337 | `0x725a93` | **CAST** | `(unique, 0x10000993, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1338 | `0x725a9e` | **CBRANCH** | `` | `(ram, 0x725ae1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1339 | `0x725aac` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000099b, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 1340 | `0x725aac` | **CAST** | `(unique, 0x1000099b, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1341 | `0x725aaf` | **CBRANCH** | `` | `(ram, 0x725ace, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1342 | `0x725ab7` | **FLOAT_SUB** | `(unique, 0x100004a9, 4)` | `(const, 0x41c80000, 4), (unique, 0x100009a3, 4)` | Floating-point subtraction |
| 1343 | `0x725ab7` | **CAST** | `(unique, 0x100009a3, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1344 | `0x725abb` | **FLOAT_MULT** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 1345 | `0x725abf` | **FLOAT_MULT** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004ad, 4), (const, 0x3c75c290, 4)` | Floating-point multiplication |
| | | | | | |
| 1346 | `0x725ac5` | **FLOAT_SUB** | `(unique, 0x100004b5, 4)` | `(stack, 0x10, 4), (unique, 0x100004b1, 4)` | Floating-point subtraction |
| | | | | | |
| 1347 | `0x725ac9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009a7, 4), (unique, 0x10...` | Store value to memory address |
| 1348 | `0x725ac9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1349 | `0x725ac9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1350 | `0x725ac9` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1094, 4)` | Indirect effect: value implicitly modified thro... |
| 1351 | `0x725ac9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x725ac9` | **CAST** | `(unique, 0x100009a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1353 | `0x725acc` | **BRANCH** | `` | `(ram, 0x725ae8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1354 | `0x725ad2` | **FLOAT_MULT** | `(unique, 0x100004cd, 4)` | `(stack, 0x10, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 1355 | `0x725ad8` | **FLOAT_SUB** | `(unique, 0x100004d1, 4)` | `(stack, 0x10, 4), (unique, 0x100004cd, 4)` | Floating-point subtraction |
| | | | | | |
| 1356 | `0x725adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000099f, 4), (unique, 0x10...` | Store value to memory address |
| 1357 | `0x725adc` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1358 | `0x725adc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1359 | `0x725adc` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x11c2, 4)` | Indirect effect: value implicitly modified thro... |
| 1360 | `0x725adc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x725adc` | **CAST** | `(unique, 0x1000099f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1362 | `0x725adf` | **BRANCH** | `` | `(ram, 0x725ae8, 1)` | Unconditional jump to target address |
| | | | | | |
| 1363 | `0x725ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000997, 4), (stack, 0x10, 4)` | Store value to memory address |
| 1364 | `0x725ae5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1365 | `0x725ae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1366 | `0x725ae5` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x11d0, 4)` | Indirect effect: value implicitly modified thro... |
| 1367 | `0x725ae5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x34, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1368 | `0x725ae5` | **CAST** | `(unique, 0x10000997, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1369 | `0x725ae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x3, 2)` | Integer inequality comparison (!=) |
| 1370 | `0x725ae8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1371 | `0x725ae8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1372 | `0x725ae8` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1373 | `0x725aec` | **CBRANCH** | `` | `(ram, 0x725b67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1374 | `0x725af2` | **FLOAT_ADD** | `(unique, 0x100004e3, 4)` | `(stack, 0x10, 4), (const, 0x41400000, 4)` | Floating-point addition |
| | | | | | |
| 1375 | `0x725b00` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100004e3, 4), (unique, 0x100009ab, 4)` | Floating-point less-than-or-equal |
| 1376 | `0x725b00` | **CAST** | `(unique, 0x100009ab, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1377 | `0x725b09` | **CBRANCH** | `` | `(ram, 0x725b64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1378 | `0x725b0f` | **FLOAT_ADD** | `(unique, 0x100004f7, 4)` | `(stack, 0x10, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 1379 | `0x725b15` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100009b7, 4), (unique, 0x100004f7, 4)` | Floating-point less-than-or-equal |
| 1380 | `0x725b15` | **CAST** | `(unique, 0x100009b7, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1381 | `0x725b1e` | **CBRANCH** | `` | `(ram, 0x725b49, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1382 | `0x725b3f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1383 | `0x725b3f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified thro... |
| 1384 | `0x725b3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified thro... |
| 1385 | `0x725b3f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified thro... |
| 1386 | `0x725b3f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified thro... |
| 1387 | `0x725b3f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified thro... |
| 1388 | `0x725b3f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1389 | `0x725b44` | **INT_ADD** | `(unique, 0x100009c7, 4)` | `(unique, 0x100009c3, 4), (const, 0x5b, 4)` | Integer addition |
| 1390 | `0x725b44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1391 | `0x725b44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1158, 4)` | Indirect effect: value implicitly modified thro... |
| 1392 | `0x725b44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1158, 4)` | Indirect effect: value implicitly modified thro... |
| 1393 | `0x725b44` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1158, 4)` | Indirect effect: value implicitly modified thro... |
| 1394 | `0x725b44` | **CAST** | `(unique, 0x100009c3, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1395 | `0x725b44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1396 | `0x725b47` | **BRANCH** | `` | `(ram, 0x725b67, 1)` | Unconditional jump to target address |
| | | | | | |
| 1397 | `0x725b5a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1398 | `0x725b5a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1399 | `0x725b5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1400 | `0x725b5a` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1401 | `0x725b5a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1402 | `0x725b5a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified thro... |
| 1403 | `0x725b5a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 1404 | `0x725b5f` | **INT_ADD** | `(unique, 0x100009bf, 4)` | `(unique, 0x100009bb, 4), (const, 0x5b, 4)` | Integer addition |
| 1405 | `0x725b5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 1406 | `0x725b5f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1407 | `0x725b5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1408 | `0x725b5f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x11a5, 4)` | Indirect effect: value implicitly modified thro... |
| 1409 | `0x725b5f` | **CAST** | `(unique, 0x100009bb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1410 | `0x725b5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1411 | `0x725b62` | **BRANCH** | `` | `(ram, 0x725b67, 1)` | Unconditional jump to target address |
| | | | | | |
| 1412 | `0x725b64` | **INT_ADD** | `(unique, 0x100009b3, 4)` | `(unique, 0x100009af, 4), (const, 0x5b, 4)` | Integer addition |
| 1413 | `0x725b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 1414 | `0x725b64` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1415 | `0x725b64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1416 | `0x725b64` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 1417 | `0x725b64` | **CAST** | `(unique, 0x100009af, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 1418 | `0x725b64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1419 | `0x725b67` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 1420 | `0x725b67` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 1421 | `0x725b67` | **MULTIEQUAL** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (ram, 0xc7c700, 4), (ram, 0xc7c700, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1422 | `0x725b7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009cb, 4), (stack, 0x30, 4)` | Store value to memory address |
| 1423 | `0x725b7c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 1424 | `0x725b7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 1425 | `0x725b7c` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified thro... |
| 1426 | `0x725b7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3c, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 1427 | `0x725b7c` | **CAST** | `(unique, 0x100009cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 1428 | `0x725b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100009cf, 4), (stack, 0x34, 4)` | Store value to memory address |
| 1429 | `0x725b7f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified thro... |
| 1430 | `0x725b7f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified thro... |
| 1431 | `0x725b7f` | **INDIRECT** | `(ram, 0xc7c700, 4)` | `(ram, 0xc7c700, 4), (const, 0x1168, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_3.md)