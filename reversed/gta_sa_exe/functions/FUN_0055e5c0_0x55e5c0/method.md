# Function: `FUN_0055e5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e5c0` |
| **Signature** | `undefined FUN_0055e5c0(void)` |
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
    BB0["Block 0\n0x55e5c0\n0x55e5c9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e5c0 | 0x55e5c9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40647b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055e5c0["FUN_0055e5c0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_0055e5c0
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_0055e5c0
    FUN_006a4af0_caller["FUN_006a4af0"]
    FUN_006a4af0_caller --> FUN_0055e5c0
    FUN_0054c928_caller["FUN_0054c928"]
    FUN_0054c928_caller --> FUN_0055e5c0
    FUN_006b6d40_caller["FUN_006b6d40"]
    FUN_006b6d40_caller --> FUN_0055e5c0
    FUN_005e57f0_caller["FUN_005e57f0"]
    FUN_005e57f0_caller --> FUN_0055e5c0
    FUN_006a47f0_caller["FUN_006a47f0"]
    FUN_006a47f0_caller --> FUN_0055e5c0
    FUN_006a4ec9_caller["FUN_006a4ec9"]
    FUN_006a4ec9_caller --> FUN_0055e5c0
    FUN_006b6950_caller["FUN_006b6950"]
    FUN_006b6950_caller --> FUN_0055e5c0
    FUN_0040647b_callee["FUN_0040647b"]
    FUN_0055e5c0 -->|"call"| FUN_0040647b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006a4af0` | `—` | `0x6a4af0` |
| `FUN_0054c928` | `—` | `0x54c928` |
| `FUN_006b6d40` | `—` | `0x6b6d40` |
| `FUN_005e57f0` | `—` | `0x5e57f0` |
| `FUN_006a47f0` | `—` | `0x6a47f0` |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` |
| `FUN_006b6950` | `—` | `0x6b6950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040647b` | `—` | `0x40647b` | `0x55e5c9` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54cb81` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54cb95` | FUN_0054c928 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e5994` | FUN_005e57f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4905` | FUN_006a47f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5576` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a55c5` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5a44` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5a93` | FUN_006a4ec9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6c78` | FUN_006b6950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bab25` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bab38` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bade3` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb35c` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb6ff` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ad55f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b16` | FUN_006a4af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b44` | FUN_006a4af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b6e` | FUN_006a4af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b9c` | FUN_006a4af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5308` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5336` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b5360` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b538e` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6d66` | FUN_006b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6d94` | FUN_006b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6dbe` | FUN_006b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6dec` | FUN_006b6d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
