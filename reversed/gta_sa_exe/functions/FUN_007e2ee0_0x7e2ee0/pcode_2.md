_Part 2 of 2_ | [Previous part](pcode.md)

---

| 617 | `0x7e3605` | **CALL** | `` | `(ram, 0x7d1870, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 618 | `0x7e3632` | **CALL** | `` | `(ram, 0x7d1ae0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 619 | `0x7e363d` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 620 | `0x7e364c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 621 | `0x7e3653` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000c9f, 4)` | Direct function call |
| 622 | `0x7e3653` | **PTRSUB** | `(unique, 0x10000c9f, 4)` | `(const, 0x0, 4), (const, 0x8e0634, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 623 | `0x7e365b` | **CALL** | `` | `(ram, 0x7e1aa0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 624 | `0x7e366a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 625 | `0x7e3671` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000c9b, 4)` | Direct function call |
| 626 | `0x7e3671` | **PTRSUB** | `(unique, 0x10000c9b, 4)` | `(const, 0x0, 4), (const, 0x8e0618, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 627 | `0x7e3676` | **INT_ADD** | `(unique, 0x10000e1e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 628 | `0x7e3676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 629 | `0x7e3676` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x7e367c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 631 | `0x7e3684` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 632 | `0x7e368a` | **CBRANCH** | `` | `(ram, 0x7e36b9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x7e368c` | **INT_ADD** | `(unique, 0x10000e22, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 634 | `0x7e368c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 635 | `0x7e368c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7e368c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7e3692` | **INT_ADD** | `(unique, 0x10000e26, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 638 | `0x7e3692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000e2a, 4)` | Load value from memory address |
| 639 | `0x7e3692` | **LOAD** | `(unique, 0x10000be7, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 640 | `0x7e3692` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e26, 4)` | Type cast without changing bit representation |
| 641 | `0x7e3692` | **CAST** | `(unique, 0x10000e2a, 4)` | `(unique, 0x10000e26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x7e369b` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 643 | `0x7e369b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000be7, 8), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7e369b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d3a, 4), (const, 0xccb, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7e369b` | **COPY** | `(unique, 0x10000d3a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x7e36a3` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 647 | `0x7e36af` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 648 | `0x7e36b3` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 649 | `0x7e36b3` | **CBRANCH** | `` | `(ram, 0x7e368c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x7e36b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 651 | `0x7e36b7` | **CBRANCH** | `` | `(ram, 0x7e36d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 652 | `0x7e36b9` | **INT_ADD** | `(unique, 0x10000e2e, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 653 | `0x7e36b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 654 | `0x7e36b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7e36b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x7e36c0` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 657 | `0x7e36c2` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 658 | `0x7e36c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7e36c2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d3e, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7e36c2` | **COPY** | `(unique, 0x10000d3e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 661 | `0x7e36ca` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 662 | `0x7e36d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| | | | | | |
| 663 | `0x7e36db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 664 | `0x7e36dd` | **CBRANCH** | `` | `(ram, 0x7e3889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x7e36e3` | **INT_ADD** | `(unique, 0x10000e32, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 666 | `0x7e36e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 667 | `0x7e36e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000e32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 668 | `0x7e36e9` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 669 | `0x7e36e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 670 | `0x7e36eb` | **CBRANCH** | `` | `(ram, 0x7e36f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x7e36ed` | **INT_ADD** | `(unique, 0x10000e36, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 672 | `0x7e36ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x7e36ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x7e36f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100006b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 675 | `0x7e36f0` | **INT_AND** | `(unique, 0x100006b8, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 676 | `0x7e36f3` | **CBRANCH** | `` | `(ram, 0x7e3709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x7e36f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 678 | `0x7e36f7` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x7e36fd` | **INT_ADD** | `(unique, 0x10000e3a, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 680 | `0x7e36fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x7e36fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000e3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x7e3700` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100006bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 683 | `0x7e3700` | **INT_AND** | `(unique, 0x100006bc, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 684 | `0x7e3703` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 685 | `0x7e370f` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000c83, 4)` | Direct function call |
| 686 | `0x7e370f` | **PTRSUB** | `(unique, 0x10000c83, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 687 | `0x7e371e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 688 | `0x7e3725` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000c97, 4)` | Direct function call |
| 689 | `0x7e3725` | **PTRSUB** | `(unique, 0x10000c97, 4)` | `(const, 0x0, 4), (const, 0x8e0600, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x7e372a` | **INT_ADD** | `(unique, 0x10000dba, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 691 | `0x7e372a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 692 | `0x7e372a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x7e3730` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 694 | `0x7e3738` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 695 | `0x7e373e` | **CBRANCH** | `` | `(ram, 0x7e376d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x7e3740` | **INT_ADD** | `(unique, 0x10000dbe, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 697 | `0x7e3740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 698 | `0x7e3740` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x7e3740` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 700 | `0x7e3746` | **INT_ADD** | `(unique, 0x10000dc2, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 701 | `0x7e3746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dc6, 4)` | Load value from memory address |
| 702 | `0x7e3746` | **LOAD** | `(unique, 0x10000bef, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 703 | `0x7e3746` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dc2, 4)` | Type cast without changing bit representation |
| 704 | `0x7e3746` | **CAST** | `(unique, 0x10000dc6, 4)` | `(unique, 0x10000dc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x7e374f` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 706 | `0x7e374f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000bef, 8), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7e374f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d42, 4), (const, 0xdd7, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7e374f` | **COPY** | `(unique, 0x10000d42, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0x7e3757` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 710 | `0x7e3763` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 711 | `0x7e3767` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 712 | `0x7e3767` | **CBRANCH** | `` | `(ram, 0x7e3740, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0x7e3769` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 714 | `0x7e376b` | **CBRANCH** | `` | `(ram, 0x7e3786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 715 | `0x7e376d` | **INT_ADD** | `(unique, 0x10000dca, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 716 | `0x7e376d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x7e376d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7e376d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x7e3774` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 720 | `0x7e3776` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 721 | `0x7e3776` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7e3776` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d46, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7e3776` | **COPY** | `(unique, 0x10000d46, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x7e377e` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 725 | `0x7e3787` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| | | | | | |
| 726 | `0x7e378f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 727 | `0x7e3791` | **CBRANCH** | `` | `(ram, 0x7e3889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 728 | `0x7e3797` | **INT_ADD** | `(unique, 0x10000dce, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 729 | `0x7e3797` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 730 | `0x7e3797` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 731 | `0x7e379d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 732 | `0x7e379d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 733 | `0x7e379f` | **CBRANCH** | `` | `(ram, 0x7e37a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x7e37a1` | **INT_ADD** | `(unique, 0x10000dd2, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 735 | `0x7e37a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 736 | `0x7e37a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 737 | `0x7e37a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000728, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 738 | `0x7e37a4` | **INT_AND** | `(unique, 0x10000728, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 739 | `0x7e37a7` | **CBRANCH** | `` | `(ram, 0x7e37bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x7e37a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 741 | `0x7e37ab` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x7e37b1` | **INT_ADD** | `(unique, 0x10000dd6, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 743 | `0x7e37b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 744 | `0x7e37b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000dd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x7e37b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000072c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 746 | `0x7e37b4` | **INT_AND** | `(unique, 0x1000072c, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 747 | `0x7e37b7` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 748 | `0x7e37c3` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000c87, 4)` | Direct function call |
| 749 | `0x7e37c3` | **PTRSUB** | `(unique, 0x10000c87, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 750 | `0x7e37d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 751 | `0x7e37d9` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000c93, 4)` | Direct function call |
| 752 | `0x7e37d9` | **PTRSUB** | `(unique, 0x10000c93, 4)` | `(const, 0x0, 4), (const, 0x8e05e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 753 | `0x7e37de` | **INT_ADD** | `(unique, 0x10000d9a, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 754 | `0x7e37de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 755 | `0x7e37de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 756 | `0x7e37e4` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 757 | `0x7e37ec` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 758 | `0x7e37f2` | **CBRANCH** | `` | `(ram, 0x7e3821, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 759 | `0x7e37f4` | **INT_ADD** | `(unique, 0x10000d9e, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 760 | `0x7e37f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 761 | `0x7e37f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x7e37f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d9e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x7e37fa` | **INT_ADD** | `(unique, 0x10000da2, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 764 | `0x7e37fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000da6, 4)` | Load value from memory address |
| 765 | `0x7e37fa` | **LOAD** | `(unique, 0x10000bf7, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 766 | `0x7e37fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000da2, 4)` | Type cast without changing bit representation |
| 767 | `0x7e37fa` | **CAST** | `(unique, 0x10000da6, 4)` | `(unique, 0x10000da2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x7e3803` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 769 | `0x7e3803` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(unique, 0x10000bf7, 8), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7e3803` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d4a, 4), (const, 0xee3, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x7e3803` | **COPY** | `(unique, 0x10000d4a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x7e380b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 773 | `0x7e3817` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 774 | `0x7e381b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 775 | `0x7e381b` | **CBRANCH** | `` | `(ram, 0x7e37f4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 776 | `0x7e381d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 777 | `0x7e381f` | **CBRANCH** | `` | `(ram, 0x7e383a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 778 | `0x7e3821` | **INT_ADD** | `(unique, 0x10000daa, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 779 | `0x7e3821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 780 | `0x7e3821` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x7e3821` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000daa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 782 | `0x7e3828` | **PIECE** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 783 | `0x7e382a` | **CALL** | `` | `(ram, 0x7da850, 8)` | Direct function call |
| 784 | `0x7e382a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7e382a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000d4e, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7e382a` | **COPY** | `(unique, 0x10000d4e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 787 | `0x7e3832` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| | | | | | |
| 788 | `0x7e383b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1bf0, 8)` | Direct function call |
| | | | | | |
| 789 | `0x7e3843` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 790 | `0x7e3845` | **CBRANCH** | `` | `(ram, 0x7e3889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 791 | `0x7e3847` | **INT_ADD** | `(unique, 0x10000dae, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 792 | `0x7e3847` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 793 | `0x7e3847` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000dae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 794 | `0x7e384d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 795 | `0x7e384d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 796 | `0x7e384f` | **CBRANCH** | `` | `(ram, 0x7e3859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x7e3851` | **INT_ADD** | `(unique, 0x10000db2, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 798 | `0x7e3851` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 799 | `0x7e3851` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 800 | `0x7e3854` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000798, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 801 | `0x7e3854` | **INT_AND** | `(unique, 0x10000798, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 802 | `0x7e3857` | **CBRANCH** | `` | `(ram, 0x7e3865, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 803 | `0x7e3859` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 804 | `0x7e385b` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 805 | `0x7e385d` | **INT_ADD** | `(unique, 0x10000db6, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 806 | `0x7e385d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 807 | `0x7e385d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000db6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x7e3860` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000079c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 809 | `0x7e3860` | **INT_AND** | `(unique, 0x1000079c, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 810 | `0x7e3863` | **CBRANCH** | `` | `(ram, 0x7e387b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x7e386b` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000c8b, 4)` | Direct function call |
| 812 | `0x7e386b` | **PTRSUB** | `(unique, 0x10000c8b, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 813 | `0x7e387a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 814 | `0x7e3881` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000c8f, 4)` | Direct function call |
| 815 | `0x7e3881` | **PTRSUB** | `(unique, 0x10000c8f, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 816 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 817 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 818 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 819 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 820 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 821 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 822 | `0x7e3890` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **FLOAT2FLOAT** | P-code operation |