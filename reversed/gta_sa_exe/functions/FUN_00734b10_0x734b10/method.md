# Function: `FUN_00734b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734b10` |
| **Signature** | `undefined FUN_00734b10(void)` |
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
    BB0["Block 0\n0x734b10\n0x734b1b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734b10 | 0x734b1b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734ab0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00734b10["FUN_00734b10"]
    FUN_004c5053_caller["FUN_004c5053"]
    FUN_004c5053_caller --> FUN_00734b10
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_00734b10
    FUN_00734ab0_callee["FUN_00734ab0"]
    FUN_00734b10 -->|"call"| FUN_00734ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c5053` | `—` | `0x4c5053` |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734ab0` | `—` | `0x734ab0` | `0x734b1b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c506e` | FUN_004c5053 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c518b` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c737d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1c12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1e3a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
