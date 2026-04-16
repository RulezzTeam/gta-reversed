# Function: `FUN_00443db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443db0` |
| **Signature** | `undefined FUN_00443db0(void)` |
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
    BB0["Block 0\n0x443db0\n0x443dd9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443db0 | 0x443dd9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00443db0["FUN_00443db0"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> FUN_00443db0
    _rand_callee["_rand"]
    FUN_00443db0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00443db0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x443db1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x443dd9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446b25` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446bcb` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446d49` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |
