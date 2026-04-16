# Function: `FUN_0052e45b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e45b` |
| **Signature** | `undefined FUN_0052e45b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 144 | **Edges:** 236

```mermaid
flowchart TD
    BB0["Block 0\n0x52e45b\n0x52e45b"]
    BB1["Block 1\n0x52e45d\n0x52e470"]
    BB2["Block 2\n0x52e472\n0x52e485"]
    BB3["Block 3\n0x52e487\n0x52e48a"]
    BB4["Block 4\n0x52e48d\n0x52e48e"]
    BB5["Block 5\n0x52e490\n0x52e498"]
    BB6["Block 6\n0x52e49a\n0x52e4ad"]
    BB7["Block 7\n0x52e4af\n0x52e4c2"]
    BB8["Block 8\n0x52e510\n0x52e514"]
    BB9["Block 9\n0x52e4c4\n0x52e4c8"]
    BB10["Block 10\n0x52e4ca\n0x52e4d9"]
    BB11["Block 11\n0x52ee0d\n0x52ee1f"]
    BB12["Block 12\n0x52ee21\n0x52ee33"]
    BB13["Block 13\n0x52ee35\n0x52ee39"]
    BB14["Block 14\n0x52edde\n0x52edf0"]
    BB15["Block 15\n0x52edf2\n0x52ee04"]
    BB16["Block 16\n0x52ee06\n0x52ee0a"]
    BB17["Block 17\n0x52edaf\n0x52edc1"]
    BB18["Block 18\n0x52edc3\n0x52edd5"]
    BB19["Block 19\n0x52edd7\n0x52eddb"]
    BB20["Block 20\n0x52ed78\n0x52ed8a"]
    BB21["Block 21\n0x52ed90\n0x52eda2"]
    BB22["Block 22\n0x52eda8\n0x52edac"]
    BB23["Block 23\n0x52ed41\n0x52ed53"]
    BB24["Block 24\n0x52ed59\n0x52ed6b"]
    BB25["Block 25\n0x52ed71\n0x52ed75"]
    BB26["Block 26\n0x52ed0a\n0x52ed1c"]
    BB27["Block 27\n0x52ed22\n0x52ed34"]
    BB28["Block 28\n0x52ed3a\n0x52ed3e"]
    BB29["Block 29\n0x52ecd3\n0x52ece5"]
    BB30["Block 30\n0x52eceb\n0x52ecfd"]
    BB31["Block 31\n0x52ed03\n0x52ed07"]
    BB32["Block 32\n0x52ec65\n0x52ec77"]
    BB33["Block 33\n0x52ec7d\n0x52ec8f"]
    BB34["Block 34\n0x52ec95\n0x52ec99"]
    BB35["Block 35\n0x52ec9c\n0x52ecae"]
    BB36["Block 36\n0x52ecb4\n0x52ecc6"]
    BB37["Block 37\n0x52eccc\n0x52ecd0"]
    BB38["Block 38\n0x52ec2e\n0x52ec40"]
    BB39["Block 39\n0x52ec46\n0x52ec58"]
    BB40["Block 40\n0x52ec5e\n0x52ec62"]
    BB41["Block 41\n0x52ebf7\n0x52ec09"]
    BB42["Block 42\n0x52ec0f\n0x52ec21"]
    BB43["Block 43\n0x52ec27\n0x52ec2b"]
    BB44["Block 44\n0x52ebc0\n0x52ebd2"]
    BB45["Block 45\n0x52ebd8\n0x52ebea"]
    BB46["Block 46\n0x52ebf0\n0x52ebf4"]
    BB47["Block 47\n0x52eb89\n0x52eb9b"]
    BB48["Block 48\n0x52eba1\n0x52ebb3"]
    BB49["Block 49\n0x52ebb9\n0x52ebbd"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB5
    BB9 -->|"branch true"| BB10
    BB10 -->|"switch case"| BB47
    BB10 -->|"switch case"| BB44
    BB10 -->|"switch case"| BB41
    BB10 -->|"switch case"| BB38
    BB10 -->|"switch case"| BB35
    BB10 -->|"switch case"| BB32
    BB10 -->|"switch case"| BB29
    BB10 -->|"switch case"| BB26
    BB10 -->|"switch case"| BB23
    BB10 -->|"switch case"| BB20
    BB10 -->|"switch case"| BB17
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 94 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e45b | 0x52e45b | 0 | 2 |
| 1 | 0x52e45d | 0x52e470 | 1 | 2 |
| 2 | 0x52e472 | 0x52e485 | 1 | 2 |
| 3 | 0x52e487 | 0x52e48a | 1 | 0 |
| 4 | 0x52e48d | 0x52e48e | 3 | 1 |
| 5 | 0x52e490 | 0x52e498 | 2 | 2 |
| 6 | 0x52e49a | 0x52e4ad | 1 | 2 |
| 7 | 0x52e4af | 0x52e4c2 | 1 | 2 |
| 8 | 0x52e510 | 0x52e514 | 1 | 0 |
| 9 | 0x52e4c4 | 0x52e4c8 | 3 | 2 |
| 10 | 0x52e4ca | 0x52e4d9 | 1 | 45 |
| 11 | 0x52ee0d | 0x52ee1f | 1 | 2 |
| 12 | 0x52ee21 | 0x52ee33 | 1 | 2 |
| 13 | 0x52ee35 | 0x52ee39 | 1 | 0 |
| 14 | 0x52edde | 0x52edf0 | 1 | 2 |
| 15 | 0x52edf2 | 0x52ee04 | 1 | 2 |
| 16 | 0x52ee06 | 0x52ee0a | 1 | 0 |
| 17 | 0x52edaf | 0x52edc1 | 1 | 2 |
| 18 | 0x52edc3 | 0x52edd5 | 1 | 2 |
| 19 | 0x52edd7 | 0x52eddb | 1 | 0 |
| 20 | 0x52ed78 | 0x52ed8a | 1 | 2 |
| 21 | 0x52ed90 | 0x52eda2 | 1 | 2 |
| 22 | 0x52eda8 | 0x52edac | 1 | 0 |
| 23 | 0x52ed41 | 0x52ed53 | 1 | 2 |
| 24 | 0x52ed59 | 0x52ed6b | 1 | 2 |
| 25 | 0x52ed71 | 0x52ed75 | 1 | 0 |
| 26 | 0x52ed0a | 0x52ed1c | 1 | 2 |
| 27 | 0x52ed22 | 0x52ed34 | 1 | 2 |
| 28 | 0x52ed3a | 0x52ed3e | 1 | 0 |
| 29 | 0x52ecd3 | 0x52ece5 | 1 | 2 |
| 30 | 0x52eceb | 0x52ecfd | 1 | 2 |
| 31 | 0x52ed03 | 0x52ed07 | 1 | 0 |
| 32 | 0x52ec65 | 0x52ec77 | 1 | 2 |
| 33 | 0x52ec7d | 0x52ec8f | 1 | 2 |
| 34 | 0x52ec95 | 0x52ec99 | 1 | 0 |
| 35 | 0x52ec9c | 0x52ecae | 1 | 2 |
| 36 | 0x52ecb4 | 0x52ecc6 | 1 | 2 |
| 37 | 0x52eccc | 0x52ecd0 | 1 | 0 |
| 38 | 0x52ec2e | 0x52ec40 | 1 | 2 |
| 39 | 0x52ec46 | 0x52ec58 | 1 | 2 |
| 40 | 0x52ec5e | 0x52ec62 | 1 | 0 |
| 41 | 0x52ebf7 | 0x52ec09 | 1 | 2 |
| 42 | 0x52ec0f | 0x52ec21 | 1 | 2 |
| 43 | 0x52ec27 | 0x52ec2b | 1 | 0 |
| 44 | 0x52ebc0 | 0x52ebd2 | 1 | 2 |
| 45 | 0x52ebd8 | 0x52ebea | 1 | 2 |
| 46 | 0x52ebf0 | 0x52ebf4 | 1 | 0 |
| 47 | 0x52eb89 | 0x52eb9b | 1 | 2 |
| 48 | 0x52eba1 | 0x52ebb3 | 1 | 2 |
| 49 | 0x52ebb9 | 0x52ebbd | 1 | 0 |
| 50 | 0x52eb52 | 0x52eb64 | 1 | 2 |
| 51 | 0x52eb6a | 0x52eb7c | 1 | 2 |
| 52 | 0x52eb82 | 0x52eb86 | 1 | 0 |
| 53 | 0x52e774 | 0x52e786 | 1 | 2 |
| 54 | 0x52e78c | 0x52e79e | 1 | 2 |
| 55 | 0x52e7a4 | 0x52e7a8 | 1 | 0 |
| 56 | 0x52e73d | 0x52e74f | 1 | 2 |
| 57 | 0x52e755 | 0x52e767 | 1 | 2 |
| 58 | 0x52e76d | 0x52e771 | 1 | 0 |
| 59 | 0x52e8be | 0x52e8d0 | 1 | 2 |
| 60 | 0x52e8d6 | 0x52e8e8 | 1 | 2 |
| 61 | 0x52e8ee | 0x52e8f2 | 1 | 0 |
| 62 | 0x52eb1b | 0x52eb2d | 1 | 2 |
| 63 | 0x52eb33 | 0x52eb45 | 1 | 2 |
| 64 | 0x52eb4b | 0x52eb4f | 1 | 0 |
| 65 | 0x52eae4 | 0x52eaf6 | 1 | 2 |
| 66 | 0x52eafc | 0x52eb0e | 1 | 2 |
| 67 | 0x52eb14 | 0x52eb18 | 1 | 0 |
| 68 | 0x52eaad | 0x52eabf | 1 | 2 |
| 69 | 0x52eac5 | 0x52ead7 | 1 | 2 |
| 70 | 0x52eadd | 0x52eae1 | 1 | 0 |
| 71 | 0x52ea76 | 0x52ea88 | 1 | 2 |
| 72 | 0x52ea8e | 0x52eaa0 | 1 | 2 |
| 73 | 0x52eaa6 | 0x52eaaa | 1 | 0 |
| 74 | 0x52ea3f | 0x52ea51 | 1 | 2 |
| 75 | 0x52ea57 | 0x52ea69 | 1 | 2 |
| 76 | 0x52ea6f | 0x52ea73 | 1 | 0 |
| 77 | 0x52e7ab | 0x52e7bd | 1 | 2 |
| 78 | 0x52e7c3 | 0x52e7d5 | 1 | 2 |
| 79 | 0x52e7db | 0x52e7df | 1 | 0 |
| 80 | 0x52ea08 | 0x52ea1a | 1 | 2 |
| 81 | 0x52ea20 | 0x52ea32 | 1 | 2 |
| 82 | 0x52ea38 | 0x52ea3c | 1 | 0 |
| 83 | 0x52e9d1 | 0x52e9e3 | 1 | 2 |
| 84 | 0x52e9e9 | 0x52e9fb | 1 | 2 |
| 85 | 0x52ea01 | 0x52ea05 | 1 | 0 |
| 86 | 0x52e99a | 0x52e9ac | 1 | 2 |
| 87 | 0x52e9b2 | 0x52e9c4 | 1 | 2 |
| 88 | 0x52e9ca | 0x52e9ce | 1 | 0 |
| 89 | 0x52e963 | 0x52e975 | 1 | 2 |
| 90 | 0x52e97b | 0x52e98d | 1 | 2 |
| 91 | 0x52e993 | 0x52e997 | 1 | 0 |
| 92 | 0x52e92c | 0x52e93e | 1 | 2 |
| 93 | 0x52e944 | 0x52e956 | 1 | 2 |
| 94 | 0x52e95c | 0x52e960 | 1 | 0 |
| 95 | 0x52e8f5 | 0x52e907 | 1 | 2 |
| 96 | 0x52e90d | 0x52e91f | 1 | 2 |
| 97 | 0x52e925 | 0x52e929 | 1 | 0 |
| 98 | 0x52e850 | 0x52e862 | 1 | 2 |
| 99 | 0x52e868 | 0x52e87a | 1 | 2 |
| 100 | 0x52e880 | 0x52e884 | 1 | 0 |
| 101 | 0x52e887 | 0x52e899 | 1 | 2 |
| 102 | 0x52e89f | 0x52e8b1 | 1 | 2 |
| 103 | 0x52e8b7 | 0x52e8bb | 1 | 0 |
| 104 | 0x52e819 | 0x52e82b | 1 | 2 |
| 105 | 0x52e831 | 0x52e843 | 1 | 2 |
| 106 | 0x52e849 | 0x52e84d | 1 | 0 |
| 107 | 0x52e7e2 | 0x52e7f4 | 1 | 2 |
| 108 | 0x52e7fa | 0x52e80c | 1 | 2 |
| 109 | 0x52e812 | 0x52e816 | 1 | 0 |
| 110 | 0x52e706 | 0x52e718 | 1 | 2 |
| 111 | 0x52e71e | 0x52e730 | 1 | 2 |
| 112 | 0x52e736 | 0x52e73a | 1 | 0 |
| 113 | 0x52e6cf | 0x52e6e1 | 1 | 2 |
| 114 | 0x52e6e7 | 0x52e6f9 | 1 | 2 |
| 115 | 0x52e6ff | 0x52e703 | 1 | 0 |
| 116 | 0x52e698 | 0x52e6aa | 1 | 2 |
| 117 | 0x52e6b0 | 0x52e6c2 | 1 | 2 |
| 118 | 0x52e6c8 | 0x52e6cc | 1 | 0 |
| 119 | 0x52e661 | 0x52e673 | 1 | 2 |
| 120 | 0x52e679 | 0x52e68b | 1 | 2 |
| 121 | 0x52e691 | 0x52e695 | 1 | 0 |
| 122 | 0x52e62a | 0x52e63c | 1 | 2 |
| 123 | 0x52e642 | 0x52e654 | 1 | 2 |
| 124 | 0x52e65a | 0x52e65e | 1 | 0 |
| 125 | 0x52e5f3 | 0x52e605 | 1 | 2 |
| 126 | 0x52e60b | 0x52e61d | 1 | 2 |
| 127 | 0x52e623 | 0x52e627 | 1 | 0 |
| 128 | 0x52e5bc | 0x52e5ce | 1 | 2 |
| 129 | 0x52e5d4 | 0x52e5e6 | 1 | 2 |
| 130 | 0x52e5ec | 0x52e5f0 | 1 | 0 |
| 131 | 0x52e585 | 0x52e597 | 1 | 2 |
| 132 | 0x52e59d | 0x52e5af | 1 | 2 |
| 133 | 0x52e5b5 | 0x52e5b9 | 1 | 0 |
| 134 | 0x52e54e | 0x52e560 | 1 | 2 |
| 135 | 0x52e566 | 0x52e578 | 1 | 2 |
| 136 | 0x52e57e | 0x52e582 | 1 | 0 |
| 137 | 0x52e517 | 0x52e529 | 1 | 2 |
| 138 | 0x52e52f | 0x52e541 | 1 | 2 |
| 139 | 0x52e547 | 0x52e54b | 1 | 0 |
| 140 | 0x52e4e0 | 0x52e4f2 | 1 | 2 |
| 141 | 0x52e4f8 | 0x52e50a | 1 | 2 |
| 142 | 0x52e510 | 0x52e514 | 1 | 0 |
| 143 | 0x52ee3c | 0x52ee40 | 89 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052e45b["FUN_0052e45b"]
    FUN_004016fa_caller["FUN_004016fa"]
    FUN_004016fa_caller --> FUN_0052e45b
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052e45b -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004016fa` | `—` | `0x4016fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e45f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e474` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e49c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e4b1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e4e2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e4fa` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e519` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e531` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e550` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e568` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e587` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e59f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e5be` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e5d6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e5f5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e60d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e62c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e644` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e663` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e67b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e69a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e6b2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e6d1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e6e9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e708` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e720` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e73f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e757` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e776` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e78e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e7ad` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e7c5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e7e4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e7fc` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e81b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e833` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e852` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e86a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e889` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e8a1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e8c0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e8d8` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e8f7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e90f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e92e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e946` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e965` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e97d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e99c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e9b4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e9d3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52e9eb` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ea0a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ea22` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ea41` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ea59` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ea78` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ea90` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eaaf` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eac7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eae6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eafe` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eb1d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eb35` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eb54` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eb6c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eb8b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eba3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ebc2` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ebda` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ebf9` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ec11` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ec30` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ec48` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ec67` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ec7f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ec9e` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ecb6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ecd5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52eced` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ed0c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ed24` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ed43` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ed5b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ed7a` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ed92` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52edb1` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52edc5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ede0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52edf4` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ee0f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ee23` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401700` | FUN_004016fa | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x52e48d` | FUN_0052e45b | FUN_0052e45b | — | CONDITIONAL_JUMP | No | Yes |
