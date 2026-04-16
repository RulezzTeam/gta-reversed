# Function: `FUN_00565200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565200` |
| **Signature** | `undefined FUN_00565200(void)` |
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
    BB0["Block 0\n0x565200\n0x56520c"]
    BB1["Block 1\n0x5652f7\n0x5652fb"]
    BB2["Block 2\n0x565212\n0x565223"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565200 | 0x56520c | 0 | 2 |
| 1 | 0x5652f7 | 0x5652fb | 1 | 0 |
| 2 | 0x565212 | 0x565223 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407507, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565200["FUN_00565200"]
    FUN_00568ff0_caller["FUN_00568ff0"]
    FUN_00568ff0_caller --> FUN_00565200
    FUN_00407507_callee["FUN_00407507"]
    FUN_00565200 -->|"call"| FUN_00407507_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00568ff0` | `—` | `0x568ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407507` | `—` | `0x407507` | `0x565223` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56915e` | FUN_00568ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x569181` | FUN_00568ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5691a7` | FUN_00568ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5691cd` | FUN_00568ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5691f7` | FUN_00568ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
