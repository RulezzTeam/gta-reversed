# Function: `FUN_007b25d6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b25d6` |
| **Signature** | `undefined FUN_007b25d6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 127 | **Edges:** 215

```mermaid
flowchart TD
    BB0["Block 0\n0x7b25d6\n0x7b2639"]
    BB1["Block 1\n0x7b263f\n0x7b264a"]
    BB2["Block 2\n0x7b264c\n0x7b2655"]
    BB3["Block 3\n0x7b2658\n0x7b2665"]
    BB4["Block 4\n0x7b2667\n0x7b2669"]
    BB5["Block 5\n0x7b266b\n0x7b266e"]
    BB6["Block 6\n0x7b2670\n0x7b2677"]
    BB7["Block 7\n0x7b2679\n0x7b2679"]
    BB8["Block 8\n0x7b267c\n0x7b267e"]
    BB9["Block 9\n0x7b2680\n0x7b2687"]
    BB10["Block 10\n0x7b2689\n0x7b2689"]
    BB11["Block 11\n0x7b268c\n0x7b2692"]
    BB12["Block 12\n0x7b2694\n0x7b26b0"]
    BB13["Block 13\n0x7b26b6\n0x7b26c2"]
    BB14["Block 14\n0x7b26c8\n0x7b26d8"]
    BB15["Block 15\n0x7b26da\n0x7b26da"]
    BB16["Block 16\n0x7b26da\n0x7b26da"]
    BB17["Block 17\n0x7b26dc\n0x7b26de"]
    BB18["Block 18\n0x7b26e1\n0x7b26e1"]
    BB19["Block 19\n0x7b26e1\n0x7b26e1"]
    BB20["Block 20\n0x7b26e3\n0x7b26e7"]
    BB21["Block 21\n0x7b26e9\n0x7b26fe"]
    BB22["Block 22\n0x7b2700\n0x7b2704"]
    BB23["Block 23\n0x7b2706\n0x7b270c"]
    BB24["Block 24\n0x7b270e\n0x7b2710"]
    BB25["Block 25\n0x7b2712\n0x7b2718"]
    BB26["Block 26\n0x7b271a\n0x7b271a"]
    BB27["Block 27\n0x7b271d\n0x7b2728"]
    BB28["Block 28\n0x7b2734\n0x7b2736"]
    BB29["Block 29\n0x7b272a\n0x7b272f"]
    BB30["Block 30\n0x7b2731\n0x7b2731"]
    BB31["Block 31\n0x7b2738\n0x7b2741"]
    BB32["Block 32\n0x7b2743\n0x7b274d"]
    BB33["Block 33\n0x7b274f\n0x7b2754"]
    BB34["Block 34\n0x7b2756\n0x7b275c"]
    BB35["Block 35\n0x7b275f\n0x7b2763"]
    BB36["Block 36\n0x7b2765\n0x7b2772"]
    BB37["Block 37\n0x7b2778\n0x7b277a"]
    BB38["Block 38\n0x7b277c\n0x7b2783"]
    BB39["Block 39\n0x7b2785\n0x7b278b"]
    BB40["Block 40\n0x7b278d\n0x7b27a5"]
    BB41["Block 41\n0x7b27a7\n0x7b27af"]
    BB42["Block 42\n0x7b27b1\n0x7b27b8"]
    BB43["Block 43\n0x7b27ba\n0x7b27bf"]
    BB44["Block 44\n0x7b27c1\n0x7b27c5"]
    BB45["Block 45\n0x7b27c7\n0x7b27cc"]
    BB46["Block 46\n0x7b27ce\n0x7b27d2"]
    BB47["Block 47\n0x7b27d4\n0x7b27d8"]
    BB48["Block 48\n0x7b27da\n0x7b27de"]
    BB49["Block 49\n0x7b27e0\n0x7b27e9"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB28
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB21
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 77 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b25d6 | 0x7b2639 | 0 | 2 |
| 1 | 0x7b263f | 0x7b264a | 1 | 2 |
| 2 | 0x7b264c | 0x7b2655 | 1 | 1 |
| 3 | 0x7b2658 | 0x7b2665 | 2 | 2 |
| 4 | 0x7b2667 | 0x7b2669 | 1 | 2 |
| 5 | 0x7b266b | 0x7b266e | 1 | 2 |
| 6 | 0x7b2670 | 0x7b2677 | 1 | 2 |
| 7 | 0x7b2679 | 0x7b2679 | 1 | 1 |
| 8 | 0x7b267c | 0x7b267e | 3 | 2 |
| 9 | 0x7b2680 | 0x7b2687 | 1 | 2 |
| 10 | 0x7b2689 | 0x7b2689 | 1 | 1 |
| 11 | 0x7b268c | 0x7b2692 | 5 | 2 |
| 12 | 0x7b2694 | 0x7b26b0 | 2 | 2 |
| 13 | 0x7b26b6 | 0x7b26c2 | 1 | 2 |
| 14 | 0x7b26c8 | 0x7b26d8 | 1 | 1 |
| 15 | 0x7b26da | 0x7b26da | 2 | 2 |
| 16 | 0x7b26da | 0x7b26da | 1 | 1 |
| 17 | 0x7b26dc | 0x7b26de | 1 | 1 |
| 18 | 0x7b26e1 | 0x7b26e1 | 2 | 2 |
| 19 | 0x7b26e1 | 0x7b26e1 | 1 | 1 |
| 20 | 0x7b26e3 | 0x7b26e7 | 1 | 2 |
| 21 | 0x7b26e9 | 0x7b26fe | 2 | 2 |
| 22 | 0x7b2700 | 0x7b2704 | 1 | 2 |
| 23 | 0x7b2706 | 0x7b270c | 1 | 2 |
| 24 | 0x7b270e | 0x7b2710 | 1 | 2 |
| 25 | 0x7b2712 | 0x7b2718 | 1 | 2 |
| 26 | 0x7b271a | 0x7b271a | 1 | 1 |
| 27 | 0x7b271d | 0x7b2728 | 2 | 1 |
| 28 | 0x7b2734 | 0x7b2736 | 2 | 2 |
| 29 | 0x7b272a | 0x7b272f | 1 | 2 |
| 30 | 0x7b2731 | 0x7b2731 | 1 | 1 |
| 31 | 0x7b2738 | 0x7b2741 | 6 | 2 |
| 32 | 0x7b2743 | 0x7b274d | 2 | 2 |
| 33 | 0x7b274f | 0x7b2754 | 2 | 2 |
| 34 | 0x7b2756 | 0x7b275c | 1 | 1 |
| 35 | 0x7b275f | 0x7b2763 | 2 | 2 |
| 36 | 0x7b2765 | 0x7b2772 | 2 | 2 |
| 37 | 0x7b2778 | 0x7b277a | 2 | 2 |
| 38 | 0x7b277c | 0x7b2783 | 1 | 2 |
| 39 | 0x7b2785 | 0x7b278b | 1 | 2 |
| 40 | 0x7b278d | 0x7b27a5 | 1 | 2 |
| 41 | 0x7b27a7 | 0x7b27af | 4 | 2 |
| 42 | 0x7b27b1 | 0x7b27b8 | 1 | 2 |
| 43 | 0x7b27ba | 0x7b27bf | 1 | 2 |
| 44 | 0x7b27c1 | 0x7b27c5 | 1 | 2 |
| 45 | 0x7b27c7 | 0x7b27cc | 1 | 2 |
| 46 | 0x7b27ce | 0x7b27d2 | 1 | 2 |
| 47 | 0x7b27d4 | 0x7b27d8 | 1 | 2 |
| 48 | 0x7b27da | 0x7b27de | 1 | 2 |
| 49 | 0x7b27e0 | 0x7b27e9 | 1 | 1 |
| 50 | 0x7b27ec | 0x7b27f6 | 10 | 2 |
| 51 | 0x7b27f8 | 0x7b2800 | 2 | 2 |
| 52 | 0x7b2806 | 0x7b2828 | 2 | 2 |
| 53 | 0x7b282f | 0x7b2844 | 2 | 1 |
| 54 | 0x7b2847 | 0x7b284d | 2 | 2 |
| 55 | 0x7b284f | 0x7b2851 | 1 | 2 |
| 56 | 0x7b2853 | 0x7b285b | 1 | 2 |
| 57 | 0x7b2869 | 0x7b286b | 2 | 1 |
| 58 | 0x7b285d | 0x7b2863 | 1 | 2 |
| 59 | 0x7b2865 | 0x7b2867 | 2 | 1 |
| 60 | 0x7b286e | 0x7b2870 | 2 | 2 |
| 61 | 0x7b2872 | 0x7b2872 | 1 | 2 |
| 62 | 0x7b2874 | 0x7b287e | 1 | 2 |
| 63 | 0x7b2880 | 0x7b2884 | 2 | 2 |
| 64 | 0x7b2886 | 0x7b288b | 3 | 2 |
| 65 | 0x7b288d | 0x7b289a | 2 | 2 |
| 66 | 0x7b289c | 0x7b289f | 1 | 1 |
| 67 | 0x7b28a5 | 0x7b28ae | 3 | 2 |
| 68 | 0x7b28b4 | 0x7b28c1 | 2 | 2 |
| 69 | 0x7b28c7 | 0x7b28db | 1 | 2 |
| 70 | 0x7b28e1 | 0x7b28eb | 1 | 1 |
| 71 | 0x7b28ed | 0x7b28ed | 2 | 2 |
| 72 | 0x7b28ed | 0x7b28ed | 1 | 1 |
| 73 | 0x7b28ef | 0x7b28f1 | 1 | 1 |
| 74 | 0x7b28f4 | 0x7b28f4 | 2 | 2 |
| 75 | 0x7b28f4 | 0x7b28f4 | 1 | 1 |
| 76 | 0x7b28f6 | 0x7b290c | 1 | 2 |
| 77 | 0x7b2912 | 0x7b2920 | 1 | 2 |
| 78 | 0x7b2926 | 0x7b2929 | 1 | 1 |
| 79 | 0x7b292c | 0x7b2956 | 2 | 2 |
| 80 | 0x7b2960 | 0x7b2984 | 1 | 1 |
| 81 | 0x7b2958 | 0x7b295e | 1 | 1 |
| 82 | 0x7b298a | 0x7b2999 | 2 | 2 |
| 83 | 0x7b299f | 0x7b29b1 | 1 | 2 |
| 84 | 0x7b29b3 | 0x7b29c7 | 1 | 1 |
| 85 | 0x7b29cc | 0x7b29d2 | 2 | 2 |
| 86 | 0x7b29d4 | 0x7b29da | 1 | 2 |
| 87 | 0x7b29dc | 0x7b29f4 | 1 | 2 |
| 88 | 0x7b29f6 | 0x7b2a0b | 1 | 2 |
| 89 | 0x7b2a0d | 0x7b2a53 | 5 | 2 |
| 90 | 0x7b2a55 | 0x7b2a69 | 1 | 2 |
| 91 | 0x7b2a6f | 0x7b2a76 | 2 | 2 |
| 92 | 0x7b2a78 | 0x7b2a8d | 1 | 2 |
| 93 | 0x7b2a93 | 0x7b2a9b | 2 | 2 |
| 94 | 0x7b2aa1 | 0x7b2ab9 | 1 | 2 |
| 95 | 0x7b2abf | 0x7b2ace | 1 | 1 |
| 96 | 0x7b2ad0 | 0x7b2ad0 | 2 | 2 |
| 97 | 0x7b2ad0 | 0x7b2ad0 | 1 | 1 |
| 98 | 0x7b2ad2 | 0x7b2ad4 | 1 | 1 |
| 99 | 0x7b2ad7 | 0x7b2ad7 | 2 | 2 |
| 100 | 0x7b2ad7 | 0x7b2ad7 | 1 | 1 |
| 101 | 0x7b2ad9 | 0x7b2ae0 | 1 | 2 |
| 102 | 0x7b2ae5 | 0x7b2af3 | 2 | 2 |
| 103 | 0x7b2af5 | 0x7b2afa | 1 | 2 |
| 104 | 0x7b2b24 | 0x7b2b28 | 1 | 2 |
| 105 | 0x7b2b2e | 0x7b2b2e | 1 | 1 |
| 106 | 0x7b2b2a | 0x7b2b2c | 1 | 1 |
| 107 | 0x7b2afc | 0x7b2afd | 1 | 2 |
| 108 | 0x7b2b1f | 0x7b2b22 | 1 | 1 |
| 109 | 0x7b2aff | 0x7b2b00 | 1 | 2 |
| 110 | 0x7b2b0a | 0x7b2b15 | 1 | 2 |
| 111 | 0x7b2b17 | 0x7b2b1d | 1 | 1 |
| 112 | 0x7b2b02 | 0x7b2b03 | 1 | 2 |
| 113 | 0x7b2b05 | 0x7b2b08 | 1 | 1 |
| 114 | 0x7b2b30 | 0x7b2b30 | 6 | 1 |
| 115 | 0x7b2b33 | 0x7b2b3f | 3 | 2 |
| 116 | 0x7b2b41 | 0x7b2b59 | 2 | 2 |
| 117 | 0x7b2b5f | 0x7b2b5f | 1 | 1 |
| 118 | 0x7b2b63 | 0x7b2b6f | 2 | 2 |
| 119 | 0x7b2b75 | 0x7b2b8a | 3 | 2 |
| 120 | 0x7b2b90 | 0x7b2ba8 | 1 | 2 |
| 121 | 0x7b2bae | 0x7b2bbe | 1 | 2 |
| 122 | 0x7b2c2f | 0x7b2c44 | 1 | 1 |
| 123 | 0x7b2bc0 | 0x7b2bcc | 1 | 2 |
| 124 | 0x7b2bce | 0x7b2c0a | 1 | 2 |
| 125 | 0x7b2c0c | 0x7b2c26 | 1 | 1 |
| 126 | 0x7b2c49 | 0x7b2c4c | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar15` | local | 3 |
| `fVar4` | local | 7 |
| `iStack_54` | local | 28 |
| `iVar3` | local | 1 |
| `iVar5` | local | 26 |
| `in_ECX` | local | 1 |
| `pbStack_28` | local | 32 |
| `pbVar12` | local | 3 |
| `pbVar8` | local | 3 |
| `piStack_38` | local | 36 |
| `piVar2` | local | 2 |
| `piVar7` | local | 10 |
| `psVar13` | local | 3 |
| `puStack_20` | local | 29 |
| `puStack_2c` | local | 30 |
| `puStack_30` | local | 29 |
| `puStack_34` | local | 35 |
| `puStack_50` | local | 29 |
| `puStack_c` | local | 42 |
| `puVar14` | local | 18 |
| `puVar6` | local | 4 |
| `puVar9` | local | 3 |
| `pvStack_24` | local | 29 |
| `uStack_10` | local | 38 |
| `uStack_14` | local | 37 |
| `uStack_18` | local | 35 |
| `uStack_1c` | local | 43 |
| `uStack_4c` | local | 28 |
| `uStack_58` | local | 28 |
| `uStack_5c` | local | 28 |
| `uStack_5e` | local | 30 |
| `uStack_8` | local | 52 |
| `uVar10` | local | 21 |
| `uVar11` | local | 7 |
| `uVar16` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7839b5, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000054e, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100005fa, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (ram, 0x825c29, 8) |
| call_arg | callee: (ram, 0x783a03, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7af4cf, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000067e, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x783a03, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b25d6["FUN_007b25d6"]
    FUN_007b32c6_caller["FUN_007b32c6"]
    FUN_007b32c6_caller --> FUN_007b25d6
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_007b25d6
    FUN_007839b5_callee["FUN_007839b5"]
    FUN_007b25d6 -->|"call"| FUN_007839b5_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b25d6 -->|"call"| FUN_00783a03_callee
    operator_new_callee["operator_new"]
    FUN_007b25d6 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_007b25d6 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_007b25d6 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007b25d6 -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b25d6 -->|"call"| FUN_00783a03_callee
    FUN_00825c29_callee["FUN_00825c29"]
    FUN_007b25d6 -->|"call"| FUN_00825c29_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b25d6 -->|"call"| FUN_00783a03_callee
    FUN_007af4cf_callee["FUN_007af4cf"]
    FUN_007b25d6 -->|"call"| FUN_007af4cf_callee
    None_callee[""]
    FUN_007b25d6 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_007b25d6 -->|"call"| operator_new_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b25d6 -->|"call"| FUN_00783a03_callee
    None_callee[""]
    FUN_007b25d6 --->|"indirect"| None_callee
    FUN_00783a03_callee["FUN_00783a03"]
    FUN_007b25d6 -->|"call"| FUN_00783a03_callee
    FUN_00783b3a_callee["FUN_00783b3a"]
    FUN_007b25d6 -->|"call"| FUN_00783b3a_callee
    FUN_007af7a1_callee["FUN_007af7a1"]
    FUN_007b25d6 -->|"call"| FUN_007af7a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007839b5` | `—` | `0x7839b5` | `0x7b25fc` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2630` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b26a5` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b26b7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b28b8` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b28d0` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2903` | No | No |  |
| `FUN_00825c29` | `—` | `0x825c29` | `0x7b2972` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2990` | No | No |  |
| `FUN_007af4cf` | `—` | `0x7af4cf` | `0x7b2a60` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b2a83` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b2aae` | No | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2b50` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b2b83` | Yes | No |  |
| `FUN_00783a03` | `—` | `0x783a03` | `0x7b2ba1` | No | No |  |
| `FUN_00783b3a` | `—` | `0x783b3a` | `0x7b2bb1` | No | No |  |
| `FUN_007af7a1` | `—` | `0x7af7a1` | `0x7b2bc3` | No | No |  |
| `_memmove` | `—` | `0x822a20` | `0x7b2beb` | No | No |  |
| `FUN_00783b46` | `—` | `0x783b46` | `0x7b2c01` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7b2c3c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7b2c4c` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abedb` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3a84` | FUN_007b32c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
