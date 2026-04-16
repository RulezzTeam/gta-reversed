# Function: `FUN_004d7f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7f60` |
| **Signature** | `undefined FUN_004d7f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7f60\n0x4d7fab"]
    BB1["Block 1\n0x4d7fad\n0x4d7fbc"]
    BB2["Block 2\n0x4d7fc8\n0x4d7fd7"]
    BB3["Block 3\n0x4d7fe3\n0x4d8004"]
    BB4["Block 4\n0x4d7fd9\n0x4d7fe2"]
    BB5["Block 5\n0x4d7fbe\n0x4d7fc7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7f60 | 0x4d7fab | 0 | 2 |
| 1 | 0x4d7fad | 0x4d7fbc | 1 | 2 |
| 2 | 0x4d7fc8 | 0x4d7fd7 | 1 | 2 |
| 3 | 0x4d7fe3 | 0x4d8004 | 1 | 0 |
| 4 | 0x4d7fd9 | 0x4d7fe2 | 1 | 0 |
| 5 | 0x4d7fbe | 0x4d7fc7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7f60["FUN_004d7f60"]
    FUN_004efa10_caller["FUN_004efa10"]
    FUN_004efa10_caller --> FUN_004d7f60
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_004d7f60 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004efa10` | `—` | `0x4efa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4d7f7f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efa76` | FUN_004efa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
