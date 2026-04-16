# Function: `FUN_00793e03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793e03` |
| **Signature** | `undefined FUN_00793e03(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x793e03\n0x793e19"]
    BB1["Block 1\n0x793e1b\n0x793e1e"]
    BB2["Block 2\n0x793e23\n0x793e25"]
    BB3["Block 3\n0x793e27\n0x793e2b"]
    BB4["Block 4\n0x793e2d\n0x793e31"]
    BB5["Block 5\n0x793e8c\n0x793e92"]
    BB6["Block 6\n0x793e86\n0x793eb0"]
    BB7["Block 7\n0x793e33\n0x793e3a"]
    BB8["Block 8\n0x793e3c\n0x793e3f"]
    BB9["Block 9\n0x793e42\n0x793e4e"]
    BB10["Block 10\n0x793e50\n0x793e55"]
    BB11["Block 11\n0x793e5b\n0x793e5e"]
    BB12["Block 12\n0x793e60\n0x793e60"]
    BB13["Block 13\n0x793e57\n0x793e59"]
    BB14["Block 14\n0x793e62\n0x793e64"]
    BB15["Block 15\n0x793e66\n0x793e70"]
    BB16["Block 16\n0x793e73\n0x793e75"]
    BB17["Block 17\n0x793e77\n0x793e81"]
    BB18["Block 18\n0x793e84\n0x793e89"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793e03 | 0x793e19 | 0 | 2 |
| 1 | 0x793e1b | 0x793e1e | 1 | 1 |
| 2 | 0x793e23 | 0x793e25 | 2 | 2 |
| 3 | 0x793e27 | 0x793e2b | 1 | 2 |
| 4 | 0x793e2d | 0x793e31 | 1 | 2 |
| 5 | 0x793e8c | 0x793e92 | 3 | 2 |
| 6 | 0x793e86 | 0x793eb0 | 1 | 0 |
| 7 | 0x793e33 | 0x793e3a | 1 | 2 |
| 8 | 0x793e3c | 0x793e3f | 1 | 1 |
| 9 | 0x793e42 | 0x793e4e | 2 | 2 |
| 10 | 0x793e50 | 0x793e55 | 1 | 2 |
| 11 | 0x793e5b | 0x793e5e | 1 | 2 |
| 12 | 0x793e60 | 0x793e60 | 1 | 1 |
| 13 | 0x793e57 | 0x793e59 | 1 | 1 |
| 14 | 0x793e62 | 0x793e64 | 4 | 2 |
| 15 | 0x793e66 | 0x793e70 | 1 | 1 |
| 16 | 0x793e73 | 0x793e75 | 2 | 2 |
| 17 | 0x793e77 | 0x793e81 | 1 | 1 |
| 18 | 0x793e84 | 0x793e89 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7925f1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7921dc, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00793e03["FUN_00793e03"]
    FUN_007951e4_caller["FUN_007951e4"]
    FUN_007951e4_caller --> FUN_00793e03
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00793e03
    FUN_007925f1_callee["FUN_007925f1"]
    FUN_00793e03 -->|"call"| FUN_007925f1_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00793e03 -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007951e4` | `—` | `0x7951e4` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007925f1` | `—` | `0x7925f1` | `0x793e1e` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x793ea3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795252` | FUN_007951e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ae1f` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b0f2` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
