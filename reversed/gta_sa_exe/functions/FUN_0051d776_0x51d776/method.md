# Function: `FUN_0051d776`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51d776` |
| **Signature** | `undefined FUN_0051d776(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 161 | **Edges:** 204

```mermaid
flowchart TD
    BB0["Block 0\n0x51d776\n0x51d783"]
    BB1["Block 1\n0x51e4d8\n0x51e4e2"]
    BB2["Block 2\n0x51d789\n0x51d796"]
    BB3["Block 3\n0x51d798\n0x51d798"]
    BB4["Block 4\n0x51d79e\n0x51d7b4"]
    BB5["Block 5\n0x51e4d8\n0x51e4e2"]
    BB6["Block 6\n0x51d7ba\n0x51d7e1"]
    BB7["Block 7\n0x51d7fc\n0x51d807"]
    BB8["Block 8\n0x51d809\n0x51d810"]
    BB9["Block 9\n0x51d812\n0x51d828"]
    BB10["Block 10\n0x51d82a\n0x51d82a"]
    BB11["Block 11\n0x51d831\n0x51d842"]
    BB12["Block 12\n0x51d7e3\n0x51d7e5"]
    BB13["Block 13\n0x51d7ec\n0x51d7f5"]
    BB14["Block 14\n0x51e4be\n0x51e4d2"]
    BB15["Block 15\n0x51e4d8\n0x51e4e2"]
    BB16["Block 16\n0x51e491\n0x51e4ab"]
    BB17["Block 17\n0x51e4b1\n0x51e4bb"]
    BB18["Block 18\n0x51e464\n0x51e47e"]
    BB19["Block 19\n0x51e484\n0x51e48e"]
    BB20["Block 20\n0x51e437\n0x51e451"]
    BB21["Block 21\n0x51e457\n0x51e461"]
    BB22["Block 22\n0x51e423\n0x51e434"]
    BB23["Block 23\n0x51e3f6\n0x51e410"]
    BB24["Block 24\n0x51e416\n0x51e420"]
    BB25["Block 25\n0x51e3c9\n0x51e3e3"]
    BB26["Block 26\n0x51e3e9\n0x51e3f3"]
    BB27["Block 27\n0x51e39c\n0x51e3b6"]
    BB28["Block 28\n0x51e3bc\n0x51e3c6"]
    BB29["Block 29\n0x51e36f\n0x51e389"]
    BB30["Block 30\n0x51e38f\n0x51e399"]
    BB31["Block 31\n0x51e2a1\n0x51e2b0"]
    BB32["Block 32\n0x51e4d8\n0x51e4e2"]
    BB33["Block 33\n0x51e2b6\n0x51e2e8"]
    BB34["Block 34\n0x51e4d8\n0x51e4e2"]
    BB35["Block 35\n0x51e2ee\n0x51e342"]
    BB36["Block 36\n0x51e4d8\n0x51e4e2"]
    BB37["Block 37\n0x51e1db\n0x51e1ea"]
    BB38["Block 38\n0x51e1f0\n0x51e222"]
    BB39["Block 39\n0x51e228\n0x51e274"]
    BB40["Block 40\n0x51e27a\n0x51e28e"]
    BB41["Block 41\n0x51e294\n0x51e29e"]
    BB42["Block 42\n0x51db9d\n0x51dba7"]
    BB43["Block 43\n0x51e4d8\n0x51e4e2"]
    BB44["Block 44\n0x51e0de\n0x51e0ed"]
    BB45["Block 45\n0x51e4d8\n0x51e4e2"]
    BB46["Block 46\n0x51e0f3\n0x51e101"]
    BB47["Block 47\n0x51db9d\n0x51dba7"]
    BB48["Block 48\n0x51e107\n0x51e139"]
    BB49["Block 49\n0x51e4d8\n0x51e4e2"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"switch case"| BB44
    BB13 -->|"switch case"| BB37
    BB13 -->|"switch case"| BB31
    BB13 -->|"switch case"| BB29
    BB13 -->|"switch case"| BB27
    BB13 -->|"switch case"| BB25
    BB13 -->|"switch case"| BB23
    BB13 -->|"switch case"| BB22
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB18
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB14
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch true"| BB21
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB48
    MORE["... 111 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51d776 | 0x51d783 | 0 | 2 |
| 1 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 2 | 0x51d789 | 0x51d796 | 1 | 2 |
| 3 | 0x51d798 | 0x51d798 | 1 | 1 |
| 4 | 0x51d79e | 0x51d7b4 | 2 | 2 |
| 5 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 6 | 0x51d7ba | 0x51d7e1 | 1 | 2 |
| 7 | 0x51d7fc | 0x51d807 | 1 | 2 |
| 8 | 0x51d809 | 0x51d810 | 1 | 2 |
| 9 | 0x51d812 | 0x51d828 | 1 | 2 |
| 10 | 0x51d82a | 0x51d82a | 1 | 1 |
| 11 | 0x51d831 | 0x51d842 | 2 | 0 |
| 12 | 0x51d7e3 | 0x51d7e5 | 1 | 1 |
| 13 | 0x51d7ec | 0x51d7f5 | 3 | 24 |
| 14 | 0x51e4be | 0x51e4d2 | 1 | 2 |
| 15 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 16 | 0x51e491 | 0x51e4ab | 1 | 2 |
| 17 | 0x51e4b1 | 0x51e4bb | 1 | 0 |
| 18 | 0x51e464 | 0x51e47e | 1 | 2 |
| 19 | 0x51e484 | 0x51e48e | 1 | 0 |
| 20 | 0x51e437 | 0x51e451 | 1 | 2 |
| 21 | 0x51e457 | 0x51e461 | 1 | 0 |
| 22 | 0x51e423 | 0x51e434 | 1 | 0 |
| 23 | 0x51e3f6 | 0x51e410 | 1 | 2 |
| 24 | 0x51e416 | 0x51e420 | 1 | 0 |
| 25 | 0x51e3c9 | 0x51e3e3 | 1 | 2 |
| 26 | 0x51e3e9 | 0x51e3f3 | 1 | 0 |
| 27 | 0x51e39c | 0x51e3b6 | 1 | 2 |
| 28 | 0x51e3bc | 0x51e3c6 | 1 | 0 |
| 29 | 0x51e36f | 0x51e389 | 1 | 2 |
| 30 | 0x51e38f | 0x51e399 | 1 | 0 |
| 31 | 0x51e2a1 | 0x51e2b0 | 1 | 2 |
| 32 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 33 | 0x51e2b6 | 0x51e2e8 | 1 | 2 |
| 34 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 35 | 0x51e2ee | 0x51e342 | 1 | 2 |
| 36 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 37 | 0x51e1db | 0x51e1ea | 1 | 2 |
| 38 | 0x51e1f0 | 0x51e222 | 1 | 2 |
| 39 | 0x51e228 | 0x51e274 | 1 | 2 |
| 40 | 0x51e27a | 0x51e28e | 1 | 2 |
| 41 | 0x51e294 | 0x51e29e | 1 | 0 |
| 42 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 43 | 0x51e4d8 | 0x51e4e2 | 3 | 0 |
| 44 | 0x51e0de | 0x51e0ed | 1 | 2 |
| 45 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 46 | 0x51e0f3 | 0x51e101 | 1 | 2 |
| 47 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 48 | 0x51e107 | 0x51e139 | 1 | 2 |
| 49 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 50 | 0x51e13f | 0x51e193 | 1 | 2 |
| 51 | 0x51e199 | 0x51e1c8 | 1 | 2 |
| 52 | 0x51e1ce | 0x51e1d8 | 1 | 0 |
| 53 | 0x51e348 | 0x51e35c | 3 | 2 |
| 54 | 0x51e362 | 0x51e36c | 1 | 0 |
| 55 | 0x51e002 | 0x51e011 | 1 | 2 |
| 56 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 57 | 0x51e017 | 0x51e025 | 1 | 2 |
| 58 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 59 | 0x51e02b | 0x51e05a | 1 | 2 |
| 60 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 61 | 0x51e060 | 0x51e0b1 | 1 | 2 |
| 62 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 63 | 0x51df0b | 0x51df1a | 1 | 2 |
| 64 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 65 | 0x51df20 | 0x51df2e | 1 | 2 |
| 66 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 67 | 0x51df34 | 0x51df66 | 1 | 2 |
| 68 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 69 | 0x51df6c | 0x51dfba | 1 | 2 |
| 70 | 0x51dfc0 | 0x51dfef | 1 | 2 |
| 71 | 0x51dff5 | 0x51dfff | 1 | 0 |
| 72 | 0x51e0b7 | 0x51e0cb | 3 | 2 |
| 73 | 0x51e0d1 | 0x51e0db | 1 | 0 |
| 74 | 0x51de42 | 0x51de51 | 1 | 2 |
| 75 | 0x51de57 | 0x51de65 | 1 | 2 |
| 76 | 0x51de67 | 0x51de7c | 1 | 2 |
| 77 | 0x51de7e | 0x51de8a | 1 | 2 |
| 78 | 0x51de90 | 0x51de9b | 3 | 2 |
| 79 | 0x51dea2 | 0x51dea2 | 1 | 1 |
| 80 | 0x51de9d | 0x51dea0 | 1 | 1 |
| 81 | 0x51dea5 | 0x51ded0 | 2 | 2 |
| 82 | 0x51ded6 | 0x51deea | 1 | 2 |
| 83 | 0x51def0 | 0x51df08 | 1 | 0 |
| 84 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 85 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 86 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 87 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 88 | 0x51de00 | 0x51de14 | 1 | 2 |
| 89 | 0x51de1a | 0x51de2f | 1 | 2 |
| 90 | 0x51de35 | 0x51de3f | 1 | 0 |
| 91 | 0x51ddd9 | 0x51dded | 1 | 2 |
| 92 | 0x51ddf3 | 0x51ddfd | 1 | 0 |
| 93 | 0x51dcba | 0x51dcc9 | 1 | 2 |
| 94 | 0x51dccf | 0x51dcdd | 1 | 2 |
| 95 | 0x51dcdf | 0x51dcf4 | 1 | 2 |
| 96 | 0x51dcf6 | 0x51dd02 | 1 | 2 |
| 97 | 0x51dd08 | 0x51dd3a | 3 | 2 |
| 98 | 0x51dd40 | 0x51dd91 | 1 | 2 |
| 99 | 0x51dd97 | 0x51ddc6 | 1 | 2 |
| 100 | 0x51ddcc | 0x51ddd6 | 1 | 0 |
| 101 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 102 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 103 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 104 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 105 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 106 | 0x51dc93 | 0x51dca7 | 1 | 2 |
| 107 | 0x51dcad | 0x51dcb7 | 1 | 0 |
| 108 | 0x51dbaa | 0x51dbb9 | 1 | 2 |
| 109 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 110 | 0x51dbbf | 0x51dbf1 | 1 | 2 |
| 111 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 112 | 0x51dbf7 | 0x51dc4b | 1 | 2 |
| 113 | 0x51dc4d | 0x51dc7c | 1 | 2 |
| 114 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 115 | 0x51da1e | 0x51da2d | 1 | 2 |
| 116 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 117 | 0x51da33 | 0x51da41 | 1 | 2 |
| 118 | 0x51da43 | 0x51da58 | 1 | 2 |
| 119 | 0x51da5a | 0x51da66 | 1 | 2 |
| 120 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 121 | 0x51da6c | 0x51da9e | 3 | 2 |
| 122 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 123 | 0x51daa4 | 0x51daf5 | 1 | 2 |
| 124 | 0x51daf7 | 0x51db11 | 1 | 2 |
| 125 | 0x51db13 | 0x51db15 | 1 | 1 |
| 126 | 0x51db1b | 0x51db21 | 2 | 1 |
| 127 | 0x51db25 | 0x51db39 | 2 | 2 |
| 128 | 0x51db3b | 0x51db6a | 1 | 2 |
| 129 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 130 | 0x51db70 | 0x51db84 | 2 | 2 |
| 131 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 132 | 0x51d8e9 | 0x51d8f8 | 1 | 2 |
| 133 | 0x51d8fe | 0x51d90c | 1 | 2 |
| 134 | 0x51d90e | 0x51d923 | 1 | 2 |
| 135 | 0x51d925 | 0x51d931 | 1 | 2 |
| 136 | 0x51d937 | 0x51d969 | 3 | 2 |
| 137 | 0x51d96f | 0x51d9c0 | 1 | 2 |
| 138 | 0x51d9c2 | 0x51d9f1 | 1 | 2 |
| 139 | 0x51d9f7 | 0x51da0b | 2 | 2 |
| 140 | 0x51da11 | 0x51da1b | 1 | 0 |
| 141 | 0x51db9d | 0x51dba7 | 1 | 0 |
| 142 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 143 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 144 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 145 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 146 | 0x51d845 | 0x51d853 | 1 | 2 |
| 147 | 0x51d855 | 0x51d85c | 1 | 2 |
| 148 | 0x51d85e | 0x51d86a | 1 | 2 |
| 149 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 150 | 0x51d870 | 0x51d876 | 2 | 2 |
| 151 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 152 | 0x51d87c | 0x51d887 | 1 | 2 |
| 153 | 0x51d88e | 0x51d88e | 1 | 1 |
| 154 | 0x51d889 | 0x51d88c | 1 | 1 |
| 155 | 0x51d891 | 0x51d8bc | 2 | 2 |
| 156 | 0x51e4d8 | 0x51e4e2 | 1 | 0 |
| 157 | 0x51d8c2 | 0x51d8d6 | 2 | 2 |
| 158 | 0x51d8dc | 0x51d8e6 | 1 | 0 |
| 159 | 0x51db95 | 0x51db9a | 4 | 1 |
| 160 | 0x51db9d | 0x51dba7 | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 19 |
| `fStack0000000c` | local | 98 |
| `fVar1` | local | 7 |
| `fVar2` | local | 6 |
| `fVar8` | local | 19 |
| `iVar4` | local | 1 |
| `iVar5` | local | 21 |
| `in_ECX` | local | 1 |
| `in_stack_0000015c` | local | 95 |
| `in_stack_00000160` | local | 95 |
| `pfVar6` | local | 12 |
| `uVar7` | local | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x56e090, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0051d776["FUN_0051d776"]
    FUN_00409b61_caller["FUN_00409b61"]
    FUN_00409b61_caller --> FUN_0051d776
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0051d776 -->|"call"| FUN_0053fb70_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051d776 -->|"call"| FUN_0056e0d0_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0051d776 -->|"call"| FUN_0056a490_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051d776 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051d776 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0051d776 -->|"call"| FUN_0056e010_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0051d776 -->|"call"| FUN_0056a490_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0051d776 -->|"call"| FUN_0056e010_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_0051d776 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0051d776 -->|"call"| FUN_004082c0_callee
    FUN_0056e090_callee["FUN_0056e090"]
    FUN_0051d776 -->|"call"| FUN_0056e090_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_0051d776 -->|"call"| FUN_004082c0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051d776 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0051d776 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0051d776 -->|"call"| FUN_0056e010_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_0051d776 -->|"call"| FUN_0056a490_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_0051d776 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b61` | `—` | `0x409b61` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x51d7bc` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51d849` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51d8b2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51d902` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51d912` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51d956` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51d95f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51d97a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51d988` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51d9b0` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51d9c4` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51d9fb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51da37` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51da47` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51da8b` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51da94` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51daac` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51dabd` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51dae5` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51dafb` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51db29` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51db3d` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51db74` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x51db95` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51dbde` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51dbe7` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51dc02` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51dc13` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51dc3b` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51dc4f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51dcd3` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51dce3` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51dd27` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51dd30` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51dd4b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51dd59` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51dd81` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51dd99` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51de1e` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x51de28` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51de5b` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51de6b` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51dec6` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51df24` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51df53` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51df5c` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51df74` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51df82` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51dfaa` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51dfc2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e01b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e047` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51e050` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e068` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51e079` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e0a1` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e0bb` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x51e0f7` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e126` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51e12f` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e14a` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51e15b` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e183` | No | No |  |
| `FUN_0056e090` | `—` | `0x56e090` | `0x51e19b` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e20f` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51e218` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e233` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51e244` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e264` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e27e` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e2d5` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x51e2de` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x51e2f9` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51e30a` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e332` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x51e34c` | No | No |  |
| `thunk_FUN_00409b4b` | `—` | `0x51a740` | `0x51e382` | No | Yes | FUN_00409b4b |
| `thunk_FUN_00401279` | `—` | `0x51b120` | `0x51e3af` | No | Yes | FUN_00401279 |
| `FUN_0051b850` | `—` | `0x51b850` | `0x51e3dc` | No | No |  |
| `thunk_FUN_00401dc0` | `—` | `0x51c250` | `0x51e409` | No | Yes | FUN_00401dc0 |
| `FUN_0051c760` | `—` | `0x51c760` | `0x51e44a` | No | No |  |
| `thunk_FUN_0040801d` | `—` | `0x51cc30` | `0x51e477` | No | Yes | FUN_0040801d |
| `FUN_0051d100` | `—` | `0x51d100` | `0x51e4a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b67` | FUN_00409b61 | — | UNCONDITIONAL_CALL | Yes | Yes |
