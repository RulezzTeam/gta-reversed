# Function: `FUN_007b3f4b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3f4b` |
| **Signature** | `undefined FUN_007b3f4b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3f4b\n0x7b3f58"]
    BB1["Block 1\n0x7b3f66\n0x7b3f6b"]
    BB2["Block 2\n0x7b3f79\n0x7b3f7e"]
    BB3["Block 3\n0x7b3f8c\n0x7b3f91"]
    BB4["Block 4\n0x7b3f80\n0x7b3f8a"]
    BB5["Block 5\n0x7b3f6d\n0x7b3f77"]
    BB6["Block 6\n0x7b3f5a\n0x7b3f64"]
    BB7["Block 7\n0x7b3f96\n0x7b3fa3"]
    BB8["Block 8\n0x7b3fa5\n0x7b3fb4"]
    BB9["Block 9\n0x7b3fb6\n0x7b3fc5"]
    BB10["Block 10\n0x7b3fc7\n0x7b3fd3"]
    BB11["Block 11\n0x7b3fd5\n0x7b3fe1"]
    BB12["Block 12\n0x7b3fe3\n0x7b3fef"]
    BB13["Block 13\n0x7b3ff1\n0x7b3ffa"]
    BB14["Block 14\n0x7b3ffc\n0x7b4005"]
    BB15["Block 15\n0x7b4007\n0x7b4007"]
    BB16["Block 16\n0x7b4009\n0x7b400b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3f4b | 0x7b3f58 | 0 | 2 |
| 1 | 0x7b3f66 | 0x7b3f6b | 1 | 2 |
| 2 | 0x7b3f79 | 0x7b3f7e | 1 | 2 |
| 3 | 0x7b3f8c | 0x7b3f91 | 1 | 1 |
| 4 | 0x7b3f80 | 0x7b3f8a | 1 | 1 |
| 5 | 0x7b3f6d | 0x7b3f77 | 1 | 1 |
| 6 | 0x7b3f5a | 0x7b3f64 | 1 | 1 |
| 7 | 0x7b3f96 | 0x7b3fa3 | 4 | 2 |
| 8 | 0x7b3fa5 | 0x7b3fb4 | 1 | 2 |
| 9 | 0x7b3fb6 | 0x7b3fc5 | 1 | 2 |
| 10 | 0x7b3fc7 | 0x7b3fd3 | 1 | 2 |
| 11 | 0x7b3fd5 | 0x7b3fe1 | 1 | 2 |
| 12 | 0x7b3fe3 | 0x7b3fef | 1 | 2 |
| 13 | 0x7b3ff1 | 0x7b3ffa | 1 | 2 |
| 14 | 0x7b3ffc | 0x7b4005 | 1 | 2 |
| 15 | 0x7b4007 | 0x7b4007 | 1 | 1 |
| 16 | 0x7b4009 | 0x7b400b | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 5 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b3f4b["FUN_007b3f4b"]
    FUN_007aac0d_caller["FUN_007aac0d"]
    FUN_007aac0d_caller --> FUN_007b3f4b
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b3f4b -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b3f4b --->|"indirect"| None_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007b3f4b -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007b3f4b -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007b3f4b -->|"call"| FUN_007b25ab_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007b3f4b -->|"call"| FUN_007b25ab_callee
    None_callee[""]
    FUN_007b3f4b --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b3f4b -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aac0d` | `—` | `0x7aac0d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b3f9c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3faf` | Yes | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3fbe` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3fcc` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3fda` | No | No |  |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3fe8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b3ff5` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b3ffe` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aac25` | FUN_007aac0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8807bc` | — | — | DATA | No | Yes |
| `0x8816b4` | — | — | DATA | No | Yes |
| `0x881b3c` | — | — | DATA | No | Yes |
| `0x882254` | — | — | DATA | No | Yes |
