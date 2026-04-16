# Function: `FUN_0078a54c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a54c` |
| **Signature** | `undefined FUN_0078a54c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x78a54c\n0x78a566"]
    BB1["Block 1\n0x78a56e\n0x78a580"]
    BB2["Block 2\n0x78a582\n0x78a58b"]
    BB3["Block 3\n0x78a591\n0x78a5c3"]
    BB4["Block 4\n0x78a5c9\n0x78a5d3"]
    BB5["Block 5\n0x78a5d6\n0x78a5f4"]
    BB6["Block 6\n0x78a5fa\n0x78a600"]
    BB7["Block 7\n0x78a606\n0x78a60b"]
    BB8["Block 8\n0x78a60e\n0x78a620"]
    BB9["Block 9\n0x78a622\n0x78a634"]
    BB10["Block 10\n0x78a636\n0x78a656"]
    BB11["Block 11\n0x78a658\n0x78a670"]
    BB12["Block 12\n0x78a675\n0x78a679"]
    BB13["Block 13\n0x78a67b\n0x78a687"]
    BB14["Block 14\n0x78a689\n0x78a698"]
    BB15["Block 15\n0x78a6b2\n0x78a6d1"]
    BB16["Block 16\n0x78a69d\n0x78a6aa"]
    BB17["Block 17\n0x78a6d4\n0x78a6e4"]
    BB18["Block 18\n0x78a6ea\n0x78a6f0"]
    BB19["Block 19\n0x78a6f6\n0x78a6fe"]
    BB20["Block 20\n0x78a700\n0x78a708"]
    BB21["Block 21\n0x78a70b\n0x78a717"]
    BB22["Block 22\n0x78a719\n0x78a72a"]
    BB23["Block 23\n0x78a72c\n0x78a73b"]
    BB24["Block 24\n0x78a73e\n0x78a741"]
    BB25["Block 25\n0x78a745\n0x78a752"]
    BB26["Block 26\n0x78a754\n0x78a756"]
    BB27["Block 27\n0x78a758\n0x78a75a"]
    BB28["Block 28\n0x78a75c\n0x78a766"]
    BB29["Block 29\n0x78a769\n0x78a77b"]
    BB30["Block 30\n0x78a780\n0x78a790"]
    BB31["Block 31\n0x78a792\n0x78a792"]
    BB32["Block 32\n0x78a794\n0x78a79a"]
    BB33["Block 33\n0x78a7a1\n0x78a7ad"]
    BB34["Block 34\n0x78a7b3\n0x78a7b9"]
    BB35["Block 35\n0x78a7c0\n0x78a7c9"]
    BB36["Block 36\n0x78a7bb\n0x78a7c9"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB33
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB5
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB1
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a54c | 0x78a566 | 0 | 2 |
| 1 | 0x78a56e | 0x78a580 | 2 | 2 |
| 2 | 0x78a582 | 0x78a58b | 1 | 2 |
| 3 | 0x78a591 | 0x78a5c3 | 2 | 2 |
| 4 | 0x78a5c9 | 0x78a5d3 | 1 | 1 |
| 5 | 0x78a5d6 | 0x78a5f4 | 2 | 2 |
| 6 | 0x78a5fa | 0x78a600 | 1 | 2 |
| 7 | 0x78a606 | 0x78a60b | 1 | 1 |
| 8 | 0x78a60e | 0x78a620 | 2 | 2 |
| 9 | 0x78a622 | 0x78a634 | 1 | 2 |
| 10 | 0x78a636 | 0x78a656 | 1 | 2 |
| 11 | 0x78a658 | 0x78a670 | 1 | 2 |
| 12 | 0x78a675 | 0x78a679 | 2 | 2 |
| 13 | 0x78a67b | 0x78a687 | 1 | 2 |
| 14 | 0x78a689 | 0x78a698 | 1 | 2 |
| 15 | 0x78a6b2 | 0x78a6d1 | 2 | 1 |
| 16 | 0x78a69d | 0x78a6aa | 5 | 2 |
| 17 | 0x78a6d4 | 0x78a6e4 | 4 | 2 |
| 18 | 0x78a6ea | 0x78a6f0 | 1 | 2 |
| 19 | 0x78a6f6 | 0x78a6fe | 1 | 2 |
| 20 | 0x78a700 | 0x78a708 | 1 | 1 |
| 21 | 0x78a70b | 0x78a717 | 2 | 2 |
| 22 | 0x78a719 | 0x78a72a | 1 | 2 |
| 23 | 0x78a72c | 0x78a73b | 1 | 1 |
| 24 | 0x78a73e | 0x78a741 | 2 | 1 |
| 25 | 0x78a745 | 0x78a752 | 2 | 2 |
| 26 | 0x78a754 | 0x78a756 | 2 | 2 |
| 27 | 0x78a758 | 0x78a75a | 1 | 2 |
| 28 | 0x78a75c | 0x78a766 | 1 | 1 |
| 29 | 0x78a769 | 0x78a77b | 2 | 2 |
| 30 | 0x78a780 | 0x78a790 | 3 | 2 |
| 31 | 0x78a792 | 0x78a792 | 1 | 1 |
| 32 | 0x78a794 | 0x78a79a | 2 | 1 |
| 33 | 0x78a7a1 | 0x78a7ad | 4 | 2 |
| 34 | 0x78a7b3 | 0x78a7b9 | 1 | 2 |
| 35 | 0x78a7c0 | 0x78a7c9 | 1 | 0 |
| 36 | 0x78a7bb | 0x78a7c9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 4 |
| `extraout_ECX` | local | 1 |
| `iStack_14` | local | 3 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 7 |
| `iVar11` | local | 7 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `iVar6` | local | 1 |
| `iVar8` | local | 14 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 4 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 4 |
| `uVar5` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7898e8, 8) |
| call_arg | callee: (ram, 0x7855b1, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x7855c3, 8) |
| call_arg | callee: (ram, 0x785609, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078a54c["FUN_0078a54c"]
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078a54c
    FUN_007898e8_callee["FUN_007898e8"]
    FUN_0078a54c -->|"call"| FUN_007898e8_callee
    FUN_007855b1_callee["FUN_007855b1"]
    FUN_0078a54c -->|"call"| FUN_007855b1_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078a54c -->|"call"| FUN_007855c3_callee
    FUN_007855c3_callee["FUN_007855c3"]
    FUN_0078a54c -->|"call"| FUN_007855c3_callee
    FUN_00785609_callee["FUN_00785609"]
    FUN_0078a54c -->|"call"| FUN_00785609_callee
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078a54c -->|"call"| FUN_00789901_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007898e8` | `—` | `0x7898e8` | `0x78a55b` | No | No |  |
| `FUN_007855b1` | `—` | `0x7855b1` | `0x78a579` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78a584` | No | No |  |
| `FUN_007855c3` | `—` | `0x7855c3` | `0x78a59e` | No | No |  |
| `FUN_00785609` | `—` | `0x785609` | `0x78a5b3` | No | No |  |
| `FUN_00789901` | `—` | `0x789901` | `0x78a7c0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791ea4` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
