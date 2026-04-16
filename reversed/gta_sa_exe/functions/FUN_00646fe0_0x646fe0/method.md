# Function: `FUN_00646fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646fe0` |
| **Signature** | `undefined FUN_00646fe0(void)` |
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
    BB0["Block 0\n0x646fe0\n0x646fe2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646fe0 | 0x646fe2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401bfa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646fe0["FUN_00646fe0"]
    FUN_00650286_caller["FUN_00650286"]
    FUN_00650286_caller --> FUN_00646fe0
    FUN_00649d90_caller["FUN_00649d90"]
    FUN_00649d90_caller --> FUN_00646fe0
    FUN_0063b540_caller["FUN_0063b540"]
    FUN_0063b540_caller --> FUN_00646fe0
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_00646fe0
    FUN_0063d246_caller["FUN_0063d246"]
    FUN_0063d246_caller --> FUN_00646fe0
    FUN_00401bfa_callee["FUN_00401bfa"]
    FUN_00646fe0 -->|"call"| FUN_00401bfa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00650286` | `—` | `0x650286` |
| `FUN_00649d90` | `—` | `0x649d90` |
| `FUN_0063b540` | `—` | `0x63b540` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_0063d246` | `—` | `0x63d246` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401bfa` | `—` | `0x401bfa` | `0x646fe2` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x650368` | FUN_00650286 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b594` | FUN_0063b540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d2cc` | FUN_0063d246 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649dd1` | FUN_00649d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e5d7` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b290` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbb9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d97c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
