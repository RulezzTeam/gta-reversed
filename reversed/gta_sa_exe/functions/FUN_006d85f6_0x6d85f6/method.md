# Function: `FUN_006d85f6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d85f6` |
| **Signature** | `undefined FUN_006d85f6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 157 | **Edges:** 248

```mermaid
flowchart TD
    BB0["Block 0\n0x6d85f6\n0x6d8604"]
    BB1["Block 1\n0x6daed7\n0x6daee1"]
    BB2["Block 2\n0x6d860a\n0x6d861b"]
    BB3["Block 3\n0x6daed7\n0x6daee1"]
    BB4["Block 4\n0x6d8621\n0x6d862c"]
    BB5["Block 5\n0x6d862e\n0x6d8636"]
    BB6["Block 6\n0x6d8638\n0x6d863f"]
    BB7["Block 7\n0x6d8641\n0x6d864e"]
    BB8["Block 8\n0x6d8652\n0x6d8670"]
    BB9["Block 9\n0x6d8672\n0x6d86b5"]
    BB10["Block 10\n0x6d86b9\n0x6d870e"]
    BB11["Block 11\n0x6d986e\n0x6d98a4"]
    BB12["Block 12\n0x6d9b9d\n0x6d9bbe"]
    BB13["Block 13\n0x6d9c04\n0x6d9c0a"]
    BB14["Block 14\n0x6d9c10\n0x6d9c91"]
    BB15["Block 15\n0x6d9bc0\n0x6d9bff"]
    BB16["Block 16\n0x6d9c95\n0x6d9cde"]
    BB17["Block 17\n0x6d9ce0\n0x6d9ced"]
    BB18["Block 18\n0x6d9cef\n0x6d9d39"]
    BB19["Block 19\n0x6d9d3b\n0x6d9d53"]
    BB20["Block 20\n0x6d9d5a\n0x6d9e43"]
    BB21["Block 21\n0x6d9e45\n0x6d9e6b"]
    BB22["Block 22\n0x6d9e6f\n0x6d9eef"]
    BB23["Block 23\n0x6d98aa\n0x6d98de"]
    BB24["Block 24\n0x6d98e0\n0x6d98ea"]
    BB25["Block 25\n0x6d98ec\n0x6d990c"]
    BB26["Block 26\n0x6d9912\n0x6d9a42"]
    BB27["Block 27\n0x6d9a48\n0x6d9a5b"]
    BB28["Block 28\n0x6d9a5d\n0x6d9a5f"]
    BB29["Block 29\n0x6d9a65\n0x6d9a74"]
    BB30["Block 30\n0x6d9ad6\n0x6d9adf"]
    BB31["Block 31\n0x6d9a76\n0x6d9a76"]
    BB32["Block 32\n0x6d9a7e\n0x6d9a7e"]
    BB33["Block 33\n0x6d9a80\n0x6d9ac6"]
    BB34["Block 34\n0x6d9ae7\n0x6d9af2"]
    BB35["Block 35\n0x6d9af4\n0x6d9af4"]
    BB36["Block 36\n0x6d9ac8\n0x6d9ad4"]
    BB37["Block 37\n0x6d9b04\n0x6d9b98"]
    BB38["Block 38\n0x6d9ef2\n0x6d9f0a"]
    BB39["Block 39\n0x6da142\n0x6da227"]
    BB40["Block 40\n0x6d9f10\n0x6da13d"]
    BB41["Block 41\n0x6da22e\n0x6da28e"]
    BB42["Block 42\n0x6da3a1\n0x6da3a4"]
    BB43["Block 43\n0x6da3a6\n0x6da3b3"]
    BB44["Block 44\n0x6da3b5\n0x6da3cd"]
    BB45["Block 45\n0x6da3d4\n0x6da3e6"]
    BB46["Block 46\n0x6da3e8\n0x6da3f5"]
    BB47["Block 47\n0x6da3f7\n0x6da409"]
    BB48["Block 48\n0x6da410\n0x6da422"]
    BB49["Block 49\n0x6da424\n0x6da431"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"switch case"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB23
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB38
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB37
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 107 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d85f6 | 0x6d8604 | 0 | 2 |
| 1 | 0x6daed7 | 0x6daee1 | 1 | 0 |
| 2 | 0x6d860a | 0x6d861b | 1 | 2 |
| 3 | 0x6daed7 | 0x6daee1 | 1 | 0 |
| 4 | 0x6d8621 | 0x6d862c | 1 | 2 |
| 5 | 0x6d862e | 0x6d8636 | 1 | 2 |
| 6 | 0x6d8638 | 0x6d863f | 1 | 2 |
| 7 | 0x6d8641 | 0x6d864e | 1 | 1 |
| 8 | 0x6d8652 | 0x6d8670 | 4 | 2 |
| 9 | 0x6d8672 | 0x6d86b5 | 1 | 1 |
| 10 | 0x6d86b9 | 0x6d870e | 2 | 4 |
| 11 | 0x6d986e | 0x6d98a4 | 1 | 2 |
| 12 | 0x6d9b9d | 0x6d9bbe | 1 | 2 |
| 13 | 0x6d9c04 | 0x6d9c0a | 1 | 2 |
| 14 | 0x6d9c10 | 0x6d9c91 | 1 | 1 |
| 15 | 0x6d9bc0 | 0x6d9bff | 1 | 1 |
| 16 | 0x6d9c95 | 0x6d9cde | 3 | 2 |
| 17 | 0x6d9ce0 | 0x6d9ced | 1 | 2 |
| 18 | 0x6d9cef | 0x6d9d39 | 1 | 2 |
| 19 | 0x6d9d3b | 0x6d9d53 | 1 | 1 |
| 20 | 0x6d9d5a | 0x6d9e43 | 4 | 2 |
| 21 | 0x6d9e45 | 0x6d9e6b | 1 | 1 |
| 22 | 0x6d9e6f | 0x6d9eef | 2 | 1 |
| 23 | 0x6d98aa | 0x6d98de | 1 | 2 |
| 24 | 0x6d98e0 | 0x6d98ea | 1 | 2 |
| 25 | 0x6d98ec | 0x6d990c | 1 | 1 |
| 26 | 0x6d9912 | 0x6d9a42 | 3 | 2 |
| 27 | 0x6d9a48 | 0x6d9a5b | 1 | 2 |
| 28 | 0x6d9a5d | 0x6d9a5f | 1 | 1 |
| 29 | 0x6d9a65 | 0x6d9a74 | 2 | 2 |
| 30 | 0x6d9ad6 | 0x6d9adf | 1 | 2 |
| 31 | 0x6d9a76 | 0x6d9a76 | 1 | 1 |
| 32 | 0x6d9a7e | 0x6d9a7e | 2 | 1 |
| 33 | 0x6d9a80 | 0x6d9ac6 | 2 | 2 |
| 34 | 0x6d9ae7 | 0x6d9af2 | 1 | 2 |
| 35 | 0x6d9af4 | 0x6d9af4 | 1 | 1 |
| 36 | 0x6d9ac8 | 0x6d9ad4 | 1 | 1 |
| 37 | 0x6d9b04 | 0x6d9b98 | 4 | 1 |
| 38 | 0x6d9ef2 | 0x6d9f0a | 2 | 2 |
| 39 | 0x6da142 | 0x6da227 | 1 | 1 |
| 40 | 0x6d9f10 | 0x6da13d | 1 | 1 |
| 41 | 0x6da22e | 0x6da28e | 2 | 2 |
| 42 | 0x6da3a1 | 0x6da3a4 | 1 | 2 |
| 43 | 0x6da3a6 | 0x6da3b3 | 1 | 2 |
| 44 | 0x6da3b5 | 0x6da3cd | 1 | 1 |
| 45 | 0x6da3d4 | 0x6da3e6 | 3 | 2 |
| 46 | 0x6da3e8 | 0x6da3f5 | 1 | 2 |
| 47 | 0x6da3f7 | 0x6da409 | 1 | 1 |
| 48 | 0x6da410 | 0x6da422 | 3 | 2 |
| 49 | 0x6da424 | 0x6da431 | 1 | 2 |
| 50 | 0x6da433 | 0x6da457 | 1 | 1 |
| 51 | 0x6da294 | 0x6da297 | 1 | 2 |
| 52 | 0x6da299 | 0x6da2a6 | 1 | 2 |
| 53 | 0x6da2a8 | 0x6da2c0 | 1 | 1 |
| 54 | 0x6da2c7 | 0x6da2d9 | 3 | 2 |
| 55 | 0x6da2db | 0x6da2e8 | 1 | 2 |
| 56 | 0x6da2ea | 0x6da304 | 1 | 1 |
| 57 | 0x6da30b | 0x6da31d | 3 | 2 |
| 58 | 0x6da323 | 0x6da330 | 1 | 2 |
| 59 | 0x6da336 | 0x6da384 | 1 | 2 |
| 60 | 0x6da38a | 0x6da39c | 1 | 1 |
| 61 | 0x6da45b | 0x6da461 | 2 | 1 |
| 62 | 0x6da468 | 0x6da46f | 6 | 2 |
| 63 | 0x6da471 | 0x6da4a7 | 1 | 1 |
| 64 | 0x6da4ae | 0x6da8fb | 2 | 1 |
| 65 | 0x6d8b1d | 0x6d8b2f | 1 | 2 |
| 66 | 0x6d8b31 | 0x6d8b3e | 1 | 2 |
| 67 | 0x6d8b40 | 0x6d8b58 | 1 | 1 |
| 68 | 0x6d8b5f | 0x6d8b71 | 3 | 2 |
| 69 | 0x6d8b73 | 0x6d8b80 | 1 | 2 |
| 70 | 0x6d8b82 | 0x6d8bc0 | 1 | 2 |
| 71 | 0x6d8bc2 | 0x6d8bdc | 1 | 1 |
| 72 | 0x6d8be3 | 0x6d8c0c | 4 | 2 |
| 73 | 0x6d8c0e | 0x6d8c1d | 1 | 2 |
| 74 | 0x6d8c2a | 0x6d8c39 | 2 | 2 |
| 75 | 0x6d8c3b | 0x6d8c4a | 1 | 2 |
| 76 | 0x6d8c4c | 0x6d8c58 | 1 | 1 |
| 77 | 0x6d8c5a | 0x6d8c69 | 2 | 2 |
| 78 | 0x6d8c6b | 0x6d8c77 | 1 | 1 |
| 79 | 0x6d8c79 | 0x6d8c88 | 1 | 2 |
| 80 | 0x6d8c8a | 0x6d8c96 | 1 | 1 |
| 81 | 0x6d8c98 | 0x6d8ca7 | 1 | 2 |
| 82 | 0x6d8ca9 | 0x6d8caf | 1 | 1 |
| 83 | 0x6d8c1f | 0x6d8c25 | 1 | 1 |
| 84 | 0x6d8cb5 | 0x6d8cb7 | 5 | 1 |
| 85 | 0x6d8cbd | 0x6d8d53 | 2 | 2 |
| 86 | 0x6d8d55 | 0x6d8db2 | 1 | 1 |
| 87 | 0x6d8db7 | 0x6d8dc9 | 2 | 2 |
| 88 | 0x6d8dcb | 0x6d8dd8 | 1 | 2 |
| 89 | 0x6d8dda | 0x6d8dfe | 1 | 1 |
| 90 | 0x6d8e05 | 0x6d8e12 | 3 | 2 |
| 91 | 0x6d8e18 | 0x6d8e21 | 1 | 2 |
| 92 | 0x6d8e23 | 0x6d8e29 | 1 | 2 |
| 93 | 0x6d8e2b | 0x6d8e31 | 1 | 2 |
| 94 | 0x6d8e33 | 0x6d8e39 | 1 | 2 |
| 95 | 0x6d8e3b | 0x6d8e41 | 1 | 2 |
| 96 | 0x6d8e43 | 0x6d8e48 | 1 | 2 |
| 97 | 0x6d8e4e | 0x6d8e54 | 1 | 2 |
| 98 | 0x6d8e5a | 0x6d8e69 | 1 | 2 |
| 99 | 0x6d8e6f | 0x6d8e81 | 6 | 2 |
| 100 | 0x6d8efe | 0x6d8f40 | 5 | 1 |
| 101 | 0x6d8e83 | 0x6d8e95 | 1 | 2 |
| 102 | 0x6d8e97 | 0x6d8eb6 | 1 | 1 |
| 103 | 0x6d8fad | 0x6d8ff9 | 3 | 2 |
| 104 | 0x6d8fff | 0x6d9080 | 1 | 1 |
| 105 | 0x6d9084 | 0x6d96e1 | 2 | 2 |
| 106 | 0x6d96e3 | 0x6d96ee | 1 | 2 |
| 107 | 0x6d96f0 | 0x6d9707 | 1 | 1 |
| 108 | 0x6d970d | 0x6d9720 | 3 | 2 |
| 109 | 0x6d974f | 0x6d9752 | 1 | 2 |
| 110 | 0x6d9754 | 0x6d9765 | 1 | 2 |
| 111 | 0x6d9767 | 0x6d9767 | 1 | 1 |
| 112 | 0x6d9722 | 0x6d9741 | 1 | 2 |
| 113 | 0x6d9743 | 0x6d974d | 1 | 1 |
| 114 | 0x6d976a | 0x6d97a2 | 5 | 2 |
| 115 | 0x6d97a8 | 0x6d97c9 | 1 | 2 |
| 116 | 0x6d97cb | 0x6d97f8 | 1 | 2 |
| 117 | 0x6d9802 | 0x6d981e | 1 | 1 |
| 118 | 0x6d97fa | 0x6d9800 | 1 | 1 |
| 119 | 0x6d9824 | 0x6d9836 | 2 | 1 |
| 120 | 0x6d983a | 0x6d9869 | 3 | 1 |
| 121 | 0x6d8715 | 0x6d8925 | 1 | 2 |
| 122 | 0x6d8927 | 0x6d893b | 1 | 1 |
| 123 | 0x6d8941 | 0x6d89f5 | 2 | 2 |
| 124 | 0x6d89f7 | 0x6d89f9 | 1 | 2 |
| 125 | 0x6d89fb | 0x6d8a16 | 2 | 2 |
| 126 | 0x6d8a18 | 0x6d8a3f | 1 | 1 |
| 127 | 0x6d8a57 | 0x6d8b18 | 3 | 1 |
| 128 | 0x6da900 | 0x6da97b | 4 | 2 |
| 129 | 0x6da97d | 0x6da980 | 1 | 2 |
| 130 | 0x6da982 | 0x6da985 | 1 | 2 |
| 131 | 0x6da9c4 | 0x6da9ef | 3 | 1 |
| 132 | 0x6da987 | 0x6da98a | 1 | 2 |
| 133 | 0x6da9a3 | 0x6da9a6 | 1 | 2 |
| 134 | 0x6da9a8 | 0x6da9ab | 1 | 2 |
| 135 | 0x6da9ad | 0x6da9c2 | 2 | 1 |
| 136 | 0x6da98c | 0x6da9a1 | 1 | 1 |
| 137 | 0x6da9f5 | 0x6daa09 | 4 | 2 |
| 138 | 0x6daa39 | 0x6daa4a | 1 | 1 |
| 139 | 0x6daa0b | 0x6daa37 | 1 | 1 |
| 140 | 0x6daa4e | 0x6daa5c | 2 | 2 |
| 141 | 0x6daa8c | 0x6daa9d | 1 | 1 |
| 142 | 0x6daa5e | 0x6daa8a | 1 | 1 |
| 143 | 0x6daaa1 | 0x6daaaf | 2 | 2 |
| 144 | 0x6daadf | 0x6daaf0 | 1 | 1 |
| 145 | 0x6daab1 | 0x6daadd | 1 | 1 |
| 146 | 0x6daaf4 | 0x6dab52 | 2 | 2 |
| 147 | 0x6dab58 | 0x6dac11 | 1 | 1 |
| 148 | 0x6dac16 | 0x6dac25 | 2 | 2 |
| 149 | 0x6dac2b | 0x6dace3 | 1 | 1 |
| 150 | 0x6dace8 | 0x6dacf7 | 2 | 2 |
| 151 | 0x6dacfd | 0x6dadb5 | 1 | 1 |
| 152 | 0x6dadba | 0x6dade8 | 2 | 2 |
| 153 | 0x6dadea | 0x6dae47 | 1 | 1 |
| 154 | 0x6dae4a | 0x6dae77 | 2 | 2 |
| 155 | 0x6dae79 | 0x6daed4 | 1 | 1 |
| 156 | 0x6daed7 | 0x6daee1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fStack00000030` | local | 3 |
| `fStack00000034` | local | 7 |
| `fStack00000038` | local | 7 |
| `fVar13` | local | 20 |
| `fVar14` | local | 6 |
| `fVar15` | local | 35 |
| `fVar16` | local | 7 |
| `fVar3` | local | 7 |
| `fVar4` | local | 3 |
| `fVar5` | local | 2 |
| `iVar10` | local | 2 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `in_stack_00000058` | local | 1 |
| `in_stack_0000005c` | local | 1 |
| `in_stack_00000060` | local | 1 |
| `in_stack_00000254` | local | 1 |
| `in_stack_00000258` | local | 4 |
| `in_stack_0000025c` | local | 5 |
| `in_stack_00000260` | local | 1 |
| `in_stack_00000264` | local | 4 |
| `param_1` | param | 195 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 4 |
| `pfVar1` | local | 1 |
| `pfVar12` | local | 1 |
| `pfVar2` | local | 1 |
| `sVar8` | local | 1 |
| `sVar9` | local | 17 |
| `uVar11` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x53fbd0, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x6d2600, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb80, 8) |
| call_arg | callee: (ram, 0x53fbd0, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (ram, 0x53fc10, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x535300, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006d85f6["FUN_006d85f6"]
    FUN_00403ce8_caller["FUN_00403ce8"]
    FUN_00403ce8_caller --> FUN_006d85f6
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d85f6 -->|"call"| FUN_005df8f0_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_006d85f6 -->|"call"| FUN_00609560_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006d85f6 -->|"call"| FUN_0059c790_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006d85f6 -->|"call"| FUN_004082c0_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_006d85f6 -->|"call"| FUN_00406da0_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_006d85f6 -->|"call"| FUN_0040fef0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d85f6 -->|"call"| FUN_00542a50_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_006d85f6 -->|"call"| FUN_0040fef0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006d85f6 -->|"call"| FUN_005429f0_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006d85f6 -->|"call"| FUN_0040fe90_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d85f6 -->|"call"| FUN_00542a50_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006d85f6 -->|"call"| FUN_004082c0_callee
    FUN_0053fbd0_callee["FUN_0053fbd0"]
    FUN_006d85f6 -->|"call"| FUN_0053fbd0_callee
    FUN_0040fef0_callee["FUN_0040fef0"]
    FUN_006d85f6 -->|"call"| FUN_0040fef0_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d85f6 -->|"call"| FUN_00542a50_callee
    FUN_006d2600_callee["FUN_006d2600"]
    FUN_006d85f6 -->|"call"| FUN_006d2600_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006d85f6 -->|"call"| FUN_0040fe90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403ce8` | `—` | `0x403ce8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d8638` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x6d8647` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6d86ed` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6d873e` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6d8786` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6d87db` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d883e` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6d887c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d889c` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d88b5` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d88db` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6d890c` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x6d892b` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6d8985` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d89be` | No | No |  |
| `FUN_006d2600` | `—` | `0x6d2600` | `0x6d8a2f` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d8a6b` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d8a95` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6d8aa6` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d8acf` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d8afc` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6d8b0d` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6d8b42` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x6d8b84` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6d8ba3` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6d8bc4` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6d8bf1` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6d8cb5` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6d8cf9` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d8d88` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d8d99` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d8db2` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6d8ddc` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6d8de6` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6d8ea3` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6d9031` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6d9037` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d903d` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d9057` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6d9068` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d9124` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d91ea` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6d922b` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6d92eb` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d9348` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6d93b8` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d9412` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6d944c` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d953b` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d956d` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6d95a7` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d966a` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6d9693` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6d96a1` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x6d96b5` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x6d96c5` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6d96cd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d9702` | No | No |  |
| `FUN_006d2600` | `—` | `0x6d2600` | `0x6d97b9` | No | No |  |
| `FUN_006d2600` | `—` | `0x6d2600` | `0x6d97dc` | No | No |  |
| `FUN_006d2600` | `—` | `0x6d2600` | `0x6d9813` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d984b` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d9864` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6d987d` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6d98f0` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6d98fa` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d999e` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d99af` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d99c0` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d99d9` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d99f4` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6d9a03` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6d9a0f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6d9aac` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9b5f` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9b70` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9b81` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6d9bc4` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6d9bcf` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6d9bd9` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6d9be4` | No | No |  |
| `FUN_00822380` | `—` | `0x822380` | `0x6d9bee` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6d9bf9` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6d9c42` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6d9c48` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d9c4e` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d9c68` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6d9c79` | No | No |  |
| `FUN_005403f0` | `—` | `0x5403f0` | `0x6d9cf1` | No | No |  |
| `FUN_00540080` | `—` | `0x540080` | `0x6d9cfb` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6d9d1c` | No | No |  |
| `FUN_0053fc10` | `—` | `0x53fc10` | `0x6d9d3d` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9db9` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9dca` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9ddb` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9dec` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d9e05` | No | No |  |
| `FUN_006d2600` | `—` | `0x6d2600` | `0x6d9e33` | No | No |  |
| `FUN_006d2600` | `—` | `0x6d2600` | `0x6d9e56` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9eb9` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9eca` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d9edb` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6d9ef4` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6d9f3f` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6d9f4c` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6d9f55` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6da00b` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6da03a` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da068` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6da121` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6da178` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6da1a5` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da1d3` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6da214` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6da241` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da26f` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x6da2aa` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6da2ec` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x6da338` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x6da351` | No | No |  |
| `FUN_0053fc50` | `—` | `0x53fc50` | `0x6da367` | No | No |  |
| `FUN_0053fc50` | `—` | `0x53fc50` | `0x6da38c` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x6da3b7` | No | No |  |
| `FUN_0053fdd0` | `—` | `0x53fdd0` | `0x6da3f9` | No | No |  |
| `FUN_0053fe10` | `—` | `0x53fe10` | `0x6da435` | No | No |  |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x6da44b` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6da47d` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6da488` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da58f` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da674` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6da74a` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da816` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6da8fb` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6da927` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6da939` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6da94b` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6da961` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6da992` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6da9b3` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6daa26` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6daa41` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6daa79` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6daa94` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6daacc` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6daae7` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6dab05` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dac11` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dace3` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6dadb5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403cee` | FUN_00403ce8 | — | UNCONDITIONAL_CALL | Yes | Yes |
