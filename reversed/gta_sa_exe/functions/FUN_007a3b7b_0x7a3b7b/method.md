# Function: `FUN_007a3b7b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3b7b` |
| **Signature** | `undefined FUN_007a3b7b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3b7b\n0x7a3ba6"]
    BB1["Block 1\n0x7a3c5b\n0x7a3c62"]
    BB2["Block 2\n0x7a3c56\n0x7a3c5a"]
    BB3["Block 3\n0x7a3c64\n0x7a3c84"]
    BB4["Block 4\n0x7a3c56\n0x7a3c5a"]
    BB5["Block 5\n0x7a3c86\n0x7a3c95"]
    BB6["Block 6\n0x7a3bac\n0x7a3bb3"]
    BB7["Block 7\n0x7a3c56\n0x7a3c5a"]
    BB8["Block 8\n0x7a3bb9\n0x7a3bd9"]
    BB9["Block 9\n0x7a3c56\n0x7a3c5a"]
    BB10["Block 10\n0x7a3bdb\n0x7a3bed"]
    BB11["Block 11\n0x7a3c56\n0x7a3c5a"]
    BB12["Block 12\n0x7a3bef\n0x7a3c14"]
    BB13["Block 13\n0x7a3c56\n0x7a3c5a"]
    BB14["Block 14\n0x7a3c16\n0x7a3c28"]
    BB15["Block 15\n0x7a3c56\n0x7a3c5a"]
    BB16["Block 16\n0x7a3c2a\n0x7a3c37"]
    BB17["Block 17\n0x7a3c3a\n0x7a3c3c"]
    BB18["Block 18\n0x7a3c3e\n0x7a3c47"]
    BB19["Block 19\n0x7a3c49\n0x7a3c52"]
    BB20["Block 20\n0x7a3c54\n0x7a3c54"]
    BB21["Block 21\n0x7a3c56\n0x7a3c5a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB21
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB21
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB21
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3b7b | 0x7a3ba6 | 0 | 2 |
| 1 | 0x7a3c5b | 0x7a3c62 | 1 | 2 |
| 2 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 3 | 0x7a3c64 | 0x7a3c84 | 1 | 2 |
| 4 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 5 | 0x7a3c86 | 0x7a3c95 | 1 | 1 |
| 6 | 0x7a3bac | 0x7a3bb3 | 1 | 2 |
| 7 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 8 | 0x7a3bb9 | 0x7a3bd9 | 1 | 2 |
| 9 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 10 | 0x7a3bdb | 0x7a3bed | 1 | 2 |
| 11 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 12 | 0x7a3bef | 0x7a3c14 | 1 | 2 |
| 13 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 14 | 0x7a3c16 | 0x7a3c28 | 1 | 2 |
| 15 | 0x7a3c56 | 0x7a3c5a | 1 | 0 |
| 16 | 0x7a3c2a | 0x7a3c37 | 1 | 1 |
| 17 | 0x7a3c3a | 0x7a3c3c | 2 | 2 |
| 18 | 0x7a3c3e | 0x7a3c47 | 1 | 2 |
| 19 | 0x7a3c49 | 0x7a3c52 | 1 | 2 |
| 20 | 0x7a3c54 | 0x7a3c54 | 1 | 1 |
| 21 | 0x7a3c56 | 0x7a3c5a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 14 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 6 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 13 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a3b7b["FUN_007a3b7b"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007a3b7b
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a3b7b -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a3b7b -->|"call"| FUN_007affb1_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a3b7b -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3b7b --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a3bac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3bd4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3be8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3c0f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3c23` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3c37` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3c42` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a3c4b` | No | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a3c5b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3c7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3c92` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a580a` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
