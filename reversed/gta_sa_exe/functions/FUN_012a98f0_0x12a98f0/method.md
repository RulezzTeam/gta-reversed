# Function: `FUN_012a98f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a98f0` |
| **Signature** | `undefined FUN_012a98f0(void)` |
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
    BB0["Block 0\n0x12a98f0\n0x12a991d"]
    BB1["Block 1\n0x12a9931\n0x12a9935"]
    BB2["Block 2\n0x12a9949\n0x12a998c"]
    BB3["Block 3\n0x12a991f\n0x12a9947"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a98f0 | 0x12a991d | 0 | 1 |
| 1 | 0x12a9931 | 0x12a9935 | 2 | 2 |
| 2 | 0x12a9949 | 0x12a998c | 1 | 0 |
| 3 | 0x12a991f | 0x12a9947 | 1 | 1 |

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
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1097e80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a98f0["FUN_012a98f0"]
    FUN_012a9370_caller["FUN_012a9370"]
    FUN_012a9370_caller --> FUN_012a98f0
    FUN_01097e80_callee["FUN_01097e80"]
    FUN_012a98f0 -->|"call"| FUN_01097e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9370` | `—` | `0x12a9370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01097e80` | `—` | `0x1097e80` | `0x12a9942` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a939b` | FUN_012a9370 | — | UNCONDITIONAL_CALL | Yes | Yes |
