# Function: `FUN_00668790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668790` |
| **Signature** | `undefined FUN_00668790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x668790\n0x668792"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668790 | 0x668792 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405855, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00668790["FUN_00668790"]
    FUN_0066cd80_caller["FUN_0066cd80"]
    FUN_0066cd80_caller --> FUN_00668790
    FUN_00668c70_caller["FUN_00668c70"]
    FUN_00668c70_caller --> FUN_00668790
    FUN_0066ce10_caller["FUN_0066ce10"]
    FUN_0066ce10_caller --> FUN_00668790
    FUN_00405855_callee["FUN_00405855"]
    FUN_00668790 -->|"call"| FUN_00405855_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066cd80` | `—` | `0x66cd80` |
| `FUN_00668c70` | `—` | `0x668c70` |
| `FUN_0066ce10` | `—` | `0x66ce10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405855` | `—` | `0x405855` | `0x668792` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x668ca7` | FUN_00668c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66cde2` | FUN_0066cd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ce78` | FUN_0066ce10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497b6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
