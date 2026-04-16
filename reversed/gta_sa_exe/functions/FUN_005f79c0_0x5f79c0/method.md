# Function: `FUN_005f79c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f79c0` |
| **Signature** | `undefined FUN_005f79c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f79c0\n0x5f79ce"]
    BB1["Block 1\n0x5f79d3\n0x5f79d5"]
    BB2["Block 2\n0x5f79d7\n0x5f79da"]
    BB3["Block 3\n0x5f79dc\n0x5f79e0"]
    BB4["Block 4\n0x5f79e2\n0x5f79e6"]
    BB5["Block 5\n0x5f79e8\n0x5f79e8"]
    BB6["Block 6\n0x5f79ee\n0x5f79f2"]
    BB7["Block 7\n0x5f79f4\n0x5f79f7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f79c0 | 0x5f79ce | 0 | 1 |
| 1 | 0x5f79d3 | 0x5f79d5 | 2 | 2 |
| 2 | 0x5f79d7 | 0x5f79da | 1 | 2 |
| 3 | 0x5f79dc | 0x5f79e0 | 2 | 2 |
| 4 | 0x5f79e2 | 0x5f79e6 | 1 | 1 |
| 5 | 0x5f79e8 | 0x5f79e8 | 2 | 1 |
| 6 | 0x5f79ee | 0x5f79f2 | 2 | 2 |
| 7 | 0x5f79f4 | 0x5f79f7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f79c0["FUN_005f79c0"]
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_005f79c0
    FUN_005f88d0_caller["FUN_005f88d0"]
    FUN_005f88d0_caller --> FUN_005f79c0
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_005f79c0
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_005f79c0
    None_callee[""]
    FUN_005f79c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_005f88d0` | `—` | `0x5f88d0` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f79e6` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f88e0` | FUN_005f88d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc65` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69cc75` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d1a5` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d1b5` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d495` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d4a5` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
