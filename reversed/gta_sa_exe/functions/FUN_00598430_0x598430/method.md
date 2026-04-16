# Function: `FUN_00598430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x598430` |
| **Signature** | `undefined FUN_00598430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x598430\n0x59844b"]
    BB1["Block 1\n0x598450\n0x598453"]
    BB2["Block 2\n0x598455\n0x598461"]
    BB3["Block 3\n0x598463\n0x59846c"]
    BB4["Block 4\n0x59846e\n0x598474"]
    BB5["Block 5\n0x598476\n0x598481"]
    BB6["Block 6\n0x598484\n0x59848b"]
    BB7["Block 7\n0x59848d\n0x598490"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x598430 | 0x59844b | 0 | 2 |
| 1 | 0x598450 | 0x598453 | 2 | 2 |
| 2 | 0x598455 | 0x598461 | 1 | 2 |
| 3 | 0x598463 | 0x59846c | 1 | 2 |
| 4 | 0x59846e | 0x598474 | 1 | 2 |
| 5 | 0x598476 | 0x598481 | 1 | 1 |
| 6 | 0x598484 | 0x59848b | 5 | 2 |
| 7 | 0x59848d | 0x598490 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00598430["FUN_00598430"]
    FUN_00598d80_caller["FUN_00598d80"]
    FUN_00598d80_caller --> FUN_00598430
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00598430 -->|"call"| FUN_004c4c70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598d80` | `—` | `0x598d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x598458` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x598f2e` | FUN_00598d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
