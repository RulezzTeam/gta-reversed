# Function: `FUN_0145d37c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d37c` |
| **Signature** | `undefined FUN_0145d37c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145d37c\n0x145d3a9"]
    BB1["Block 1\n0x145d3c0\n0x145d3c4"]
    BB2["Block 2\n0x145d3d8\n0x145d41e"]
    BB3["Block 3\n0x145d3ab\n0x145d3d6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d37c | 0x145d3a9 | 0 | 1 |
| 1 | 0x145d3c0 | 0x145d3c4 | 2 | 2 |
| 2 | 0x145d3d8 | 0x145d41e | 1 | 0 |
| 3 | 0x145d3ab | 0x145d3d6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d4ac, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d37c["FUN_0145d37c"]
    FUN_0145d17c_caller["FUN_0145d17c"]
    FUN_0145d17c_caller --> FUN_0145d37c
    FUN_0145d4ac_callee["FUN_0145d4ac"]
    FUN_0145d37c -->|"call"| FUN_0145d4ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d17c` | `—` | `0x145d17c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d4ac` | `—` | `0x145d4ac` | `0x145d3d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d1a7` | FUN_0145d17c | — | UNCONDITIONAL_CALL | Yes | Yes |
