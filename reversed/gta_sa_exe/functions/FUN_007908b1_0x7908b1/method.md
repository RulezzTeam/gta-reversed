# Function: `FUN_007908b1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7908b1` |
| **Signature** | `undefined FUN_007908b1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7908b1\n0x7908b9"]
    BB1["Block 1\n0x7908d9\n0x7908db"]
    BB2["Block 2\n0x7908dd\n0x79092a"]
    BB3["Block 3\n0x7908bb\n0x7908bf"]
    BB4["Block 4\n0x79090e\n0x79092a"]
    BB5["Block 5\n0x7908c1\n0x7908c4"]
    BB6["Block 6\n0x7908d6\n0x7908d6"]
    BB7["Block 7\n0x7908c6\n0x7908c8"]
    BB8["Block 8\n0x7908fe\n0x79092a"]
    BB9["Block 9\n0x7908ca\n0x7908cb"]
    BB10["Block 10\n0x7908f5\n0x79092a"]
    BB11["Block 11\n0x7908cd\n0x7908cf"]
    BB12["Block 12\n0x7908dd\n0x79092a"]
    BB13["Block 13\n0x7908d1\n0x7908d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7908b1 | 0x7908b9 | 0 | 1 |
| 1 | 0x7908d9 | 0x7908db | 3 | 2 |
| 2 | 0x7908dd | 0x79092a | 1 | 0 |
| 3 | 0x7908bb | 0x7908bf | 1 | 2 |
| 4 | 0x79090e | 0x79092a | 1 | 0 |
| 5 | 0x7908c1 | 0x7908c4 | 1 | 2 |
| 6 | 0x7908d6 | 0x7908d6 | 1 | 1 |
| 7 | 0x7908c6 | 0x7908c8 | 1 | 2 |
| 8 | 0x7908fe | 0x79092a | 1 | 0 |
| 9 | 0x7908ca | 0x7908cb | 1 | 2 |
| 10 | 0x7908f5 | 0x79092a | 1 | 0 |
| 11 | 0x7908cd | 0x7908cf | 1 | 2 |
| 12 | 0x7908dd | 0x79092a | 1 | 0 |
| 13 | 0x7908d1 | 0x7908d4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7908b1, 8) |
| call_arg | callee: (ram, 0x7908b1, 8) |
| call_arg | callee: (ram, 0x7908b1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007908b1["FUN_007908b1"]
    FUN_007908b1_caller["FUN_007908b1"]
    FUN_007908b1_caller --> FUN_007908b1
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007908b1 -->|"call"| FUN_007899a1_callee
    FUN_007908b1_callee["FUN_007908b1"]
    FUN_007908b1 -->|"call"| FUN_007908b1_callee
    FUN_007908b1_callee["FUN_007908b1"]
    FUN_007908b1 -->|"call"| FUN_007908b1_callee
    FUN_007908b1_callee["FUN_007908b1"]
    FUN_007908b1 -->|"call"| FUN_007908b1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007908b1` | `—` | `0x7908b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7908eb` | No | No |  |
| `FUN_007908b1` | `—` | `0x7908b1` | `0x790903` | No | No |  |
| `FUN_007908b1` | `—` | `0x7908b1` | `0x790914` | No | No |  |
| `FUN_007908b1` | `—` | `0x7908b1` | `0x790920` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x790903` | FUN_007908b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790914` | FUN_007908b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790920` | FUN_007908b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
