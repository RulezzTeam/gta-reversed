# Function: `FUN_00418580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418580` |
| **Signature** | `undefined FUN_00418580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x418580\n0x418589"]
    BB1["Block 1\n0x418594\n0x418594"]
    BB2["Block 2\n0x41858b\n0x41858f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418580 | 0x418589 | 0 | 2 |
| 1 | 0x418594 | 0x418594 | 1 | 0 |
| 2 | 0x41858b | 0x41858f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x416330, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00418580["FUN_00418580"]
    FUN_0071cf50_caller["FUN_0071cf50"]
    FUN_0071cf50_caller --> FUN_00418580
    FUN_0070a040_caller["FUN_0070a040"]
    FUN_0070a040_caller --> FUN_00418580
    FUN_007086b0_caller["FUN_007086b0"]
    FUN_007086b0_caller --> FUN_00418580
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_00418580
    FUN_0071c2b0_caller["FUN_0071c2b0"]
    FUN_0071c2b0_caller --> FUN_00418580
    FUN_00416330_callee["FUN_00416330"]
    FUN_00418580 -->|"call"| FUN_00416330_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_0070a040` | `—` | `0x70a040` |
| `FUN_007086b0` | `—` | `0x7086b0` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_0071c2b0` | `—` | `0x71c2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00416330` | `—` | `0x416330` | `0x41858f` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f800` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c352` | FUN_0071c2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70870e` | FUN_007086b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d0d7` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70a082` | FUN_0070a040 | — | UNCONDITIONAL_CALL | Yes | Yes |
