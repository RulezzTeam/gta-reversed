_Part 5 of 7_ | [Previous part](pcode_4.md) | [Next part](pcode_6.md)

---

| 3593 | `0x81359c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3594 | `0x81359c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| 3595 | `0x81359c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3596 | `0x8135a4` | **COPY** | `(unique, 0x10000aaa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3597 | `0x8135a6` | **BRANCH** | `` | `(ram, 0x8133c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 3598 | `0x8135ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3599 | `0x8135ae` | **CBRANCH** | `` | `(ram, 0x813443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3600 | `0x8135b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3601 | `0x8135b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 3602 | `0x8135b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3603 | `0x8135bc` | **CBRANCH** | `` | `(ram, 0x813443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3604 | `0x8135c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100010b5, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3605 | `0x8135c4` | **CBRANCH** | `` | `(ram, 0x8136d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3606 | `0x8135ca` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3607 | `0x8135cc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100010b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3608 | `0x8135cd` | **CALL** | `` | `(ram, 0x7fde70, 8)` | Direct function call |
| 3609 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3610 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3611 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3612 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3613 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3614 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3615 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3616 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3617 | `0x8135cd` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3618 | `0x8135cd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3619 | `0x8135cd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3620 | `0x8135cd` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3621 | `0x8135cd` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3622 | `0x8135cd` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3623 | `0x8135cd` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3624 | `0x8135cd` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3625 | `0x8135cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3626 | `0x8135cd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3627 | `0x8135cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3628 | `0x8135cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3629 | `0x8135cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| 3630 | `0x8135cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd8c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3631 | `0x8135da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9abbc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3632 | `0x8135dd` | **CBRANCH** | `` | `(ram, 0x813698, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3633 | `0x8135e3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3634 | `0x8135e5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3635 | `0x8135e9` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4)` | Direct function call |
| 3636 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3637 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3638 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3639 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3640 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3641 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3642 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3643 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3644 | `0x8135e9` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3645 | `0x8135e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3646 | `0x8135e9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3647 | `0x8135e9` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3648 | `0x8135e9` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3649 | `0x8135e9` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3650 | `0x8135e9` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3651 | `0x8135e9` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3652 | `0x8135e9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3653 | `0x8135e9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3654 | `0x8135e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3655 | `0x8135e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3656 | `0x8135e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| 3657 | `0x8135e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3658 | `0x8135f4` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 3659 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3660 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3661 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3662 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3663 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3664 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3665 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3666 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3667 | `0x8135f4` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3668 | `0x8135f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3669 | `0x8135f4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3670 | `0x8135f4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3671 | `0x8135f4` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3672 | `0x8135f4` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3673 | `0x8135f4` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3674 | `0x8135f4` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3675 | `0x8135f4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3676 | `0x8135f4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3677 | `0x8135f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3678 | `0x8135f4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3679 | `0x8135f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| 3680 | `0x8135f4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3681 | `0x8135ff` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 3682 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3683 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3684 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3685 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3686 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3687 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3688 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3689 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3690 | `0x8135ff` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3691 | `0x8135ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3692 | `0x8135ff` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3693 | `0x8135ff` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3694 | `0x8135ff` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3695 | `0x8135ff` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3696 | `0x8135ff` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3697 | `0x8135ff` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3698 | `0x8135ff` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3699 | `0x8135ff` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3700 | `0x8135ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3701 | `0x8135ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3702 | `0x8135ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| 3703 | `0x8135ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3704 | `0x81360a` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x5, 4), (co...` | Direct function call |
| 3705 | `0x81360a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3706 | `0x81360a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3707 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3708 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3709 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3710 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3711 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3712 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3713 | `0x81360a` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3714 | `0x81360a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3715 | `0x81360a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3716 | `0x81360a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3717 | `0x81360a` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3718 | `0x81360a` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3719 | `0x81360a` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3720 | `0x81360a` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3721 | `0x81360a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3722 | `0x81360a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3723 | `0x81360a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3724 | `0x81360a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3725 | `0x81360a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| 3726 | `0x81360a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3727 | `0x813615` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x1, 4), (co...` | Direct function call |
| 3728 | `0x813615` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3729 | `0x813615` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3730 | `0x813615` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3731 | `0x813615` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3732 | `0x813615` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3733 | `0x813615` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3734 | `0x813615` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3735 | `0x813615` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3736 | `0x813615` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3737 | `0x813615` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3738 | `0x813615` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3739 | `0x813615` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3740 | `0x813615` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3741 | `0x813615` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3742 | `0x813615` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3743 | `0x813615` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3744 | `0x813615` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3745 | `0x813615` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3746 | `0x813615` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3747 | `0x813615` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3748 | `0x813615` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| 3749 | `0x813615` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3750 | `0x813620` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x2, 4), (co...` | Direct function call |
| 3751 | `0x813620` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3752 | `0x813620` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3753 | `0x813620` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3754 | `0x813620` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3755 | `0x813620` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3756 | `0x813620` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3757 | `0x813620` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3758 | `0x813620` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3759 | `0x813620` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3760 | `0x813620` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3761 | `0x813620` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3762 | `0x813620` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3763 | `0x813620` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3764 | `0x813620` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3765 | `0x813620` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3766 | `0x813620` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3767 | `0x813620` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3768 | `0x813620` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3769 | `0x813620` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3770 | `0x813620` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3771 | `0x813620` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| 3772 | `0x813620` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3773 | `0x813628` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3774 | `0x81362a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3775 | `0x81362e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4)` | Direct function call |
| 3776 | `0x81362e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3777 | `0x81362e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3778 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3779 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3780 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3781 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3782 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3783 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3784 | `0x81362e` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3785 | `0x81362e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3786 | `0x81362e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3787 | `0x81362e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3788 | `0x81362e` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3789 | `0x81362e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3790 | `0x81362e` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3791 | `0x81362e` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3792 | `0x81362e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3793 | `0x81362e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3794 | `0x81362e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3795 | `0x81362e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3796 | `0x81362e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| 3797 | `0x81362e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3798 | `0x813639` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x4, 4), (co...` | Direct function call |
| 3799 | `0x813639` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3800 | `0x813639` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3801 | `0x813639` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3802 | `0x813639` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3803 | `0x813639` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3804 | `0x813639` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3805 | `0x813639` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3806 | `0x813639` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3807 | `0x813639` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3808 | `0x813639` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3809 | `0x813639` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3810 | `0x813639` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3811 | `0x813639` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3812 | `0x813639` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3813 | `0x813639` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3814 | `0x813639` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3815 | `0x813639` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3816 | `0x813639` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3817 | `0x813639` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3818 | `0x813639` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3819 | `0x813639` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| 3820 | `0x813639` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3821 | `0x813644` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x6, 4), (co...` | Direct function call |
| 3822 | `0x813644` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3823 | `0x813644` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3824 | `0x813644` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3825 | `0x813644` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3826 | `0x813644` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3827 | `0x813644` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3828 | `0x813644` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3829 | `0x813644` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3830 | `0x813644` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3831 | `0x813644` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3832 | `0x813644` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3833 | `0x813644` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3834 | `0x813644` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3835 | `0x813644` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3836 | `0x813644` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3837 | `0x813644` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3838 | `0x813644` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3839 | `0x813644` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3840 | `0x813644` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3841 | `0x813644` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3842 | `0x813644` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| 3843 | `0x813644` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3844 | `0x81364f` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x1, 4), (co...` | Direct function call |
| 3845 | `0x81364f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3846 | `0x81364f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3847 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3848 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3849 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3850 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3851 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3852 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3853 | `0x81364f` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3854 | `0x81364f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3855 | `0x81364f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3856 | `0x81364f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3857 | `0x81364f` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3858 | `0x81364f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3859 | `0x81364f` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3860 | `0x81364f` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3861 | `0x81364f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3862 | `0x81364f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3863 | `0x81364f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3864 | `0x81364f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3865 | `0x81364f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| 3866 | `0x81364f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3867 | `0x81365a` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x2, 4), (co...` | Direct function call |
| 3868 | `0x81365a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3869 | `0x81365a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3870 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3871 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3872 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3873 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3874 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3875 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3876 | `0x81365a` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3877 | `0x81365a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3878 | `0x81365a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3879 | `0x81365a` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3880 | `0x81365a` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3881 | `0x81365a` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3882 | `0x81365a` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3883 | `0x81365a` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3884 | `0x81365a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3885 | `0x81365a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3886 | `0x81365a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3887 | `0x81365a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3888 | `0x81365a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| 3889 | `0x81365a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3890 | `0x813665` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x3, 4), (co...` | Direct function call |
| 3891 | `0x813665` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3892 | `0x813665` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3893 | `0x813665` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3894 | `0x813665` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3895 | `0x813665` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3896 | `0x813665` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3897 | `0x813665` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3898 | `0x813665` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3899 | `0x813665` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3900 | `0x813665` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3901 | `0x813665` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3902 | `0x813665` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3903 | `0x813665` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3904 | `0x813665` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3905 | `0x813665` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3906 | `0x813665` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3907 | `0x813665` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3908 | `0x813665` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3909 | `0x813665` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3910 | `0x813665` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3911 | `0x813665` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| 3912 | `0x813665` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3913 | `0x81366d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3914 | `0x81366f` | **PTRSUB** | `(unique, 0x100010fd, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 3915 | `0x81366f` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100010fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3916 | `0x813673` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4)` | Direct function call |
| 3917 | `0x813673` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3918 | `0x813673` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3919 | `0x813673` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3920 | `0x813673` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3921 | `0x813673` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3922 | `0x813673` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3923 | `0x813673` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3924 | `0x813673` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3925 | `0x813673` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3926 | `0x813673` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3927 | `0x813673` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3928 | `0x813673` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3929 | `0x813673` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3930 | `0x813673` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3931 | `0x813673` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3932 | `0x813673` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3933 | `0x813673` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3934 | `0x813673` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3935 | `0x813673` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3936 | `0x813673` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3937 | `0x813673` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| 3938 | `0x813673` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3939 | `0x81367e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x5, 4), (co...` | Direct function call |
| 3940 | `0x81367e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3941 | `0x81367e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3942 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3943 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3944 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3945 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3946 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3947 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3948 | `0x81367e` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3949 | `0x81367e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3950 | `0x81367e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3951 | `0x81367e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3952 | `0x81367e` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3953 | `0x81367e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3954 | `0x81367e` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3955 | `0x81367e` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3956 | `0x81367e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3957 | `0x81367e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3958 | `0x81367e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3959 | `0x81367e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3960 | `0x81367e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| 3961 | `0x81367e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3962 | `0x813683` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3963 | `0x813689` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x2, 4), (const, 0x6, 4), (co...` | Direct function call |
| 3964 | `0x813689` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3965 | `0x813689` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3966 | `0x813689` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3967 | `0x813689` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3968 | `0x813689` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3969 | `0x813689` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3970 | `0x813689` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3971 | `0x813689` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3972 | `0x813689` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3973 | `0x813689` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3974 | `0x813689` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3975 | `0x813689` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3976 | `0x813689` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3977 | `0x813689` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3978 | `0x813689` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3979 | `0x813689` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3980 | `0x813689` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3981 | `0x813689` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3982 | `0x813689` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3983 | `0x813689` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3984 | `0x813689` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3985 | `0x813689` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| 3986 | `0x813689` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3987 | `0x813691` | **COPY** | `(unique, 0x10000aa7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3988 | `0x813693` | **BRANCH** | `` | `(ram, 0x8133c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 3989 | `0x813698` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3990 | `0x81369a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3991 | `0x81369e` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4)` | Direct function call |
| 3992 | `0x81369e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3993 | `0x81369e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3994 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3995 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3996 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3997 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3998 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 3999 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4000 | `0x81369e` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4001 | `0x81369e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4002 | `0x81369e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4003 | `0x81369e` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4004 | `0x81369e` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4005 | `0x81369e` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4006 | `0x81369e` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4007 | `0x81369e` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4008 | `0x81369e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4009 | `0x81369e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4010 | `0x81369e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4011 | `0x81369e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4012 | `0x81369e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| 4013 | `0x81369e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4014 | `0x8136a9` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x2, 4), (co...` | Direct function call |
| 4015 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4016 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4017 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4018 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4019 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4020 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4021 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4022 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4023 | `0x8136a9` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4024 | `0x8136a9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4025 | `0x8136a9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4026 | `0x8136a9` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4027 | `0x8136a9` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4028 | `0x8136a9` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4029 | `0x8136a9` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4030 | `0x8136a9` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4031 | `0x8136a9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4032 | `0x8136a9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4033 | `0x8136a9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4034 | `0x8136a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4035 | `0x8136a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| 4036 | `0x8136a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe93, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4037 | `0x8136ae` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4038 | `0x8136b4` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x3, 4), (co...` | Direct function call |
| 4039 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4040 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4041 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4042 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4043 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4044 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4045 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4046 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4047 | `0x8136b4` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4048 | `0x8136b4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4049 | `0x8136b4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4050 | `0x8136b4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4051 | `0x8136b4` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4052 | `0x8136b4` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4053 | `0x8136b4` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4054 | `0x8136b4` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4055 | `0x8136b4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4056 | `0x8136b4` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4057 | `0x8136b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4058 | `0x8136b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4059 | `0x8136b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4060 | `0x8136b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| 4061 | `0x8136b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4062 | `0x8136bf` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x4, 4), (co...` | Direct function call |
| 4063 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4064 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4065 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4066 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4067 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4068 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4069 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4070 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4071 | `0x8136bf` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4072 | `0x8136bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4073 | `0x8136bf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4074 | `0x8136bf` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4075 | `0x8136bf` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4076 | `0x8136bf` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4077 | `0x8136bf` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4078 | `0x8136bf` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4079 | `0x8136bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4080 | `0x8136bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4081 | `0x8136bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4082 | `0x8136bf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4083 | `0x8136bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4084 | `0x8136bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| 4085 | `0x8136bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4086 | `0x8136ca` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x1, 4), (const, 0x6, 4), (co...` | Direct function call |
| 4087 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4088 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4089 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4090 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4091 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4092 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4093 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4094 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4095 | `0x8136ca` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4096 | `0x8136ca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4097 | `0x8136ca` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4098 | `0x8136ca` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4099 | `0x8136ca` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4100 | `0x8136ca` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4101 | `0x8136ca` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4102 | `0x8136ca` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4103 | `0x8136ca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4104 | `0x8136ca` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4105 | `0x8136ca` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4106 | `0x8136ca` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4107 | `0x8136ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4108 | `0x8136ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| 4109 | `0x8136ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4110 | `0x8136d2` | **COPY** | `(unique, 0x10000aa6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4111 | `0x8136d4` | **BRANCH** | `` | `(ram, 0x8133c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 4112 | `0x8136d9` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4113 | `0x8136db` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100010b9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4114 | `0x8136dc` | **CALL** | `` | `(ram, 0x7fde70, 8)` | Direct function call |
| 4115 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4116 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4117 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4118 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4119 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4120 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4121 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4122 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4123 | `0x8136dc` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4124 | `0x8136dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4125 | `0x8136dc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4126 | `0x8136dc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4127 | `0x8136dc` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4128 | `0x8136dc` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4129 | `0x8136dc` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4130 | `0x8136dc` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4131 | `0x8136dc` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4132 | `0x8136dc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4133 | `0x8136dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4134 | `0x8136dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4135 | `0x8136dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| 4136 | `0x8136dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4137 | `0x8136e7` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 4138 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4139 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4140 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4141 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4142 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4143 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4144 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4145 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4146 | `0x8136e7` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4147 | `0x8136e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4148 | `0x8136e7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4149 | `0x8136e7` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4150 | `0x8136e7` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4151 | `0x8136e7` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4152 | `0x8136e7` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4153 | `0x8136e7` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4154 | `0x8136e7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4155 | `0x8136e7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4156 | `0x8136e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4157 | `0x8136e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4158 | `0x8136e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| 4159 | `0x8136e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xedf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4160 | `0x8136ee` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4161 | `0x8136f2` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x2, 4), (co...` | Direct function call |
| 4162 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4163 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4164 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4165 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4166 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4167 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4168 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4169 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4170 | `0x8136f2` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4171 | `0x8136f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4172 | `0x8136f2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4173 | `0x8136f2` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4174 | `0x8136f2` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4175 | `0x8136f2` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4176 | `0x8136f2` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4177 | `0x8136f2` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4178 | `0x8136f2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4179 | `0x8136f2` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4180 | `0x8136f2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4181 | `0x8136f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4182 | `0x8136f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4183 | `0x8136f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| 4184 | `0x8136f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4185 | `0x8136fd` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x3, 4), (co...` | Direct function call |
| 4186 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4187 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4188 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4189 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4190 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4191 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4192 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4193 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4194 | `0x8136fd` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4195 | `0x8136fd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4196 | `0x8136fd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4197 | `0x8136fd` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4198 | `0x8136fd` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4199 | `0x8136fd` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4200 | `0x8136fd` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4201 | `0x8136fd` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4202 | `0x8136fd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4203 | `0x8136fd` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4204 | `0x8136fd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4205 | `0x8136fd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4206 | `0x8136fd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4207 | `0x8136fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| 4208 | `0x8136fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4209 | `0x813708` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x4, 4), (co...` | Direct function call |
| 4210 | `0x813708` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4211 | `0x813708` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4212 | `0x813708` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4213 | `0x813708` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4214 | `0x813708` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4215 | `0x813708` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4216 | `0x813708` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4217 | `0x813708` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4218 | `0x813708` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4219 | `0x813708` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4220 | `0x813708` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4221 | `0x813708` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4222 | `0x813708` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4223 | `0x813708` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4224 | `0x813708` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4225 | `0x813708` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4226 | `0x813708` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4227 | `0x813708` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4228 | `0x813708` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4229 | `0x813708` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4230 | `0x813708` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4231 | `0x813708` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| 4232 | `0x813708` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf03, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4233 | `0x813713` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x6, 4), (co...` | Direct function call |
| 4234 | `0x813713` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4235 | `0x813713` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4236 | `0x813713` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4237 | `0x813713` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4238 | `0x813713` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4239 | `0x813713` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4240 | `0x813713` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4241 | `0x813713` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4242 | `0x813713` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4243 | `0x813713` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4244 | `0x813713` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4245 | `0x813713` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4246 | `0x813713` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4247 | `0x813713` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4248 | `0x813713` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4249 | `0x813713` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4250 | `0x813713` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4251 | `0x813713` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4252 | `0x813713` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4253 | `0x813713` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4254 | `0x813713` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4255 | `0x813713` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| 4256 | `0x813713` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4257 | `0x81371b` | **COPY** | `(unique, 0x10000aa9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4258 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 4259 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4260 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4261 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4262 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4263 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4264 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4265 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4266 | `0x81371b` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 4267 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4268 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4269 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4270 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 4271 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4272 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4273 | `0x81371b` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4274 | `0x81371b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4275 | `0x81371b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4276 | `0x81371b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4277 | `0x81371b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4278 | `0x81371b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4279 | `0x81371b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4280 | `0x81371d` | **BRANCH** | `` | `(ram, 0x8133c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 4281 | `0x813722` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x813727, 4)` | Direct copy/assignment of a value |
| 4282 | `0x813722` | **CALL** | `` | `(ram, 0x7fc200, 8)` | Direct function call |
| 4283 | `0x813722` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4284 | `0x813722` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4285 | `0x813722` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4286 | `0x813722` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4287 | `0x813722` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4288 | `0x813722` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4289 | `0x813722` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4290 | `0x813722` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4291 | `0x813722` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4292 | `0x813722` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4293 | `0x813722` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4294 | `0x813722` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4295 | `0x813722` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4296 | `0x813722` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4297 | `0x813722` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4298 | `0x813722` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4299 | `0x813722` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4300 | `0x813722` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4301 | `0x813722` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4302 | `0x813722` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4303 | `0x813722` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4304 | `0x813722` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 4305 | `0x813722` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4306 | `0x813730` | **INT_ADD** | `(unique, 0x1000112e, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| 4307 | `0x813730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4308 | `0x813730` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000112e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4309 | `0x813733` | **INT_ADD** | `(unique, 0x10001132, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 4310 | `0x813733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4311 | `0x813733` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4312 | `0x813736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 4313 | `0x81373a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4314 | `0x81373a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4315 | `0x81373f` | **INT_ADD** | `(unique, 0x10001136, 4)` | `(unique, 0x17200, 4), (const, 0x144, 4)` | Integer addition |
| 4316 | `0x81373f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4317 | `0x81373f` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x813745, 4)` | Direct copy/assignment of a value |
| 4318 | `0x81373f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 4319 | `0x81373f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4320 | `0x81373f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4321 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4322 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4323 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4324 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4325 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4326 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4327 | `0x81373f` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4328 | `0x81373f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4329 | `0x81373f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4330 | `0x81373f` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4331 | `0x81373f` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4332 | `0x81373f` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4333 | `0x81373f` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4334 | `0x81373f` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4335 | `0x81373f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4336 | `0x81373f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4337 | `0x81373f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4338 | `0x81373f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4339 | `0x81373f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4340 | `0x81373f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4341 | `0x81373f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4342 | `0x81373f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4343 | `0x81373f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified thro... |
| 4344 | `0x81373f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4345 | `0x813745` | **BOOL_NEGATE** | `(unique, 0x10000aa5, 1)` | `(unique, 0x10000aa2, 1)` | Boolean NOT (logical negation) |
| 4346 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 4347 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4348 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4349 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4350 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4351 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4352 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4353 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4354 | `0x813745` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 4355 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 4356 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 4357 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 4358 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4)` | SSA phi-node: merge values from multiple contro... |
| 4359 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4360 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4361 | `0x813745` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 4362 | `0x813745` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 4363 | `0x813745` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 4364 | `0x813745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4365 | `0x813745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 4366 | `0x813745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4367 | `0x813745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4368 | `0x813745` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 4369 | `0x813745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 4370 | `0x813745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4371 | `0x813747` | **CBRANCH** | `` | `(ram, 0x81396c, 1), (unique, 0x10000aa5, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4372 | `0x813750` | **CALL** | `` | `(ram, 0x7fde70, 8), (unique, 0x100010b9, 4), (const, 0x0, 4)` | Direct function call |
| 4373 | `0x813750` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4374 | `0x813750` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4375 | `0x813750` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4376 | `0x813750` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4377 | `0x813750` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4378 | `0x813750` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4379 | `0x813750` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4380 | `0x813750` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4381 | `0x813750` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4382 | `0x813750` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4383 | `0x813750` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4384 | `0x813750` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4385 | `0x813750` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4386 | `0x813750` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4387 | `0x813750` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4388 | `0x813750` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4389 | `0x813750` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4390 | `0x813750` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4391 | `0x813750` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4392 | `0x813750` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4393 | `0x813750` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4394 | `0x813750` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4395 | `0x813750` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4396 | `0x813750` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 4397 | `0x813750` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4398 | `0x81375c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4399 | `0x81375e` | **CBRANCH** | `` | `(ram, 0x8137bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4400 | `0x813762` | **INT_ADD** | `(unique, 0x1000114e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer addition |
| 4401 | `0x813762` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4402 | `0x813762` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4403 | `0x813765` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4404 | `0x813767` | **CBRANCH** | `` | `(ram, 0x8137bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4405 | `0x813769` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4406 | `0x813769` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 4407 | `0x813769` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4408 | `0x813769` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4409 | `0x813770` | **CBRANCH** | `` | `(ram, 0x8137bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4410 | `0x813778` | **CALL** | `` | `(ram, 0x7fc340, 8), (const, 0x0, 4), (const, 0x18, 4), (c...` | Direct function call |
| 4411 | `0x813778` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4412 | `0x813778` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4413 | `0x813778` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4414 | `0x813778` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4415 | `0x813778` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4416 | `0x813778` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4417 | `0x813778` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4418 | `0x813778` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4419 | `0x813778` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4420 | `0x813778` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4421 | `0x813778` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4422 | `0x813778` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4423 | `0x813778` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4424 | `0x813778` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4425 | `0x813778` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4426 | `0x813778` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4427 | `0x813778` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4428 | `0x813778` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4429 | `0x813778` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4430 | `0x813778` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4431 | `0x813778` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4432 | `0x813778` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4433 | `0x813778` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4434 | `0x813778` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 4435 | `0x813778` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4436 | `0x81377d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4437 | `0x813789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4438 | `0x813789` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4439 | `0x813792` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4440 | `0x813792` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4441 | `0x81379b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4442 | `0x81379b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4443 | `0x8137a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4444 | `0x8137a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4445 | `0x8137ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4446 | `0x8137ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4447 | `0x8137b7` | **CALL** | `` | `(ram, 0x7fa390, 8), (const, 0x10, 4), (unique, 0x10001010...` | Direct function call |
| 4448 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4449 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4450 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4451 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(unique, 0x17200, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4452 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(unique, 0x17200, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4453 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(unique, 0x17200, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4454 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(unique, 0x17200, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4455 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(unique, 0x17200, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4456 | `0x8137b7` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(unique, 0x17200, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4457 | `0x8137b7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4458 | `0x8137b7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4459 | `0x8137b7` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4460 | `0x8137b7` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4461 | `0x8137b7` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4462 | `0x8137b7` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4463 | `0x8137b7` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4464 | `0x8137b7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4465 | `0x8137b7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4466 | `0x8137b7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4467 | `0x8137b7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4468 | `0x8137b7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4469 | `0x8137b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4470 | `0x8137b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4471 | `0x8137b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4472 | `0x8137b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 4473 | `0x8137b7` | **PTRSUB** | `(unique, 0x10001010, 4)` | `(const, 0x0, 4), (const, 0x8e29c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4474 | `0x8137bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fe190, 8)` | Direct function call |
| 4475 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4476 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4), (ram, 0x8e2448, 4...` | SSA phi-node: merge values from multiple contro... |
| 4477 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4478 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4), (ram, 0x8e244c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4479 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4480 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29c0, 4)` | `(ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4), (ram, 0x8e29c0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4481 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4482 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29c8, 4)` | `(ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4), (ram, 0x8e29c8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4483 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4484 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29cc, 4)` | `(ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4), (ram, 0x8e29cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4485 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4486 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29d8, 4)` | `(ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4), (ram, 0x8e29d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4487 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4488 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29dc, 4)` | `(ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4), (ram, 0x8e29dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4489 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4490 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29e8, 4)` | `(ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4), (ram, 0x8e29e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 4491 | `0x8137bf` | **INDIRECT** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4492 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0x8e29ec, 4)` | `(ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4), (ram, 0x8e29ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 4493 | `0x8137bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4494 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| 4495 | `0x8137bf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4496 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 4497 | `0x8137bf` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4498 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4...` | SSA phi-node: merge values from multiple contro... |
| 4499 | `0x8137bf` | **INDIRECT** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4500 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc9abac, 4)` | `(ram, 0xc9abac, 4), (ram, 0xc9abac, 4), (ram, 0xc9abac, 4...` | SSA phi-node: merge values from multiple contro... |
| 4501 | `0x8137bf` | **INDIRECT** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4502 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc9abb0, 4)` | `(ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4), (ram, 0xc9abb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 4503 | `0x8137bf` | **INDIRECT** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4504 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc9abb4, 4)` | `(ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4), (ram, 0xc9abb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 4505 | `0x8137bf` | **INDIRECT** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4506 | `0x8137bf` | **MULTIEQUAL** | `(ram, 0xc9abbc, 4)` | `(ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4), (ram, 0xc9abbc, 4...` | SSA phi-node: merge values from multiple contro... |
| 4507 | `0x8137bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 4508 | `0x8137bf` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 4509 | `0x8137bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_6.md)