# Function: `FUN_01097ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097ea0` |
| **Signature** | `undefined FUN_01097ea0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1097ea0\n0x1097ecd"]
    BB1["Block 1\n0x1097ee1\n0x1097ee7"]
    BB2["Block 2\n0x1097efb\n0x1097f41"]
    BB3["Block 3\n0x1097ecf\n0x1097ef9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097ea0 | 0x1097ecd | 0 | 1 |
| 1 | 0x1097ee1 | 0x1097ee7 | 2 | 2 |
| 2 | 0x1097efb | 0x1097f41 | 1 | 0 |
| 3 | 0x1097ecf | 0x1097ef9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097e80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01097ea0["FUN_01097ea0"]
    FUN_01097e00_caller["FUN_01097e00"]
    FUN_01097e00_caller --> FUN_01097ea0
    FUN_01097e80_callee["FUN_01097e80"]
    FUN_01097ea0 -->|"call"| FUN_01097e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097e00` | `—` | `0x1097e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097e80` | `—` | `0x1097e80` | `0x1097ef4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097e2b` | FUN_01097e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
