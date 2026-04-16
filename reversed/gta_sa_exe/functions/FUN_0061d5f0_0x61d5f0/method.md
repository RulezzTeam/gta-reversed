# Function: `FUN_0061d5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61d5f0` |
| **Signature** | `undefined FUN_0061d5f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x61d5f0\n0x61d5fa"]
    BB1["Block 1\n0x61d5fc\n0x61d610"]
    BB2["Block 2\n0x61d619\n0x61d6e5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61d5f0 | 0x61d5fa | 0 | 2 |
| 1 | 0x61d5fc | 0x61d610 | 1 | 1 |
| 2 | 0x61d619 | 0x61d6e5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fd10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061d5f0["FUN_0061d5f0"]
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_0061d5f0
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0061d5f0 -->|"call"| FUN_0040fd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x61d64a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6241c9` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6640c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc17850` | — | FUN_0061d5f0 | — | READ | Yes | Yes |
