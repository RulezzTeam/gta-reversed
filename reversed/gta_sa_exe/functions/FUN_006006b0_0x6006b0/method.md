# Function: `FUN_006006b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6006b0` |
| **Signature** | `undefined FUN_006006b0(void)` |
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
    BB0["Block 0\n0x6006b0\n0x6006c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6006b0 | 0x6006c6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40394c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006006b0["FUN_006006b0"]
    FUN_005bd570_caller["FUN_005bd570"]
    FUN_005bd570_caller --> FUN_006006b0
    FUN_005ba020_caller["FUN_005ba020"]
    FUN_005ba020_caller --> FUN_006006b0
    FUN_005bd510_caller["FUN_005bd510"]
    FUN_005bd510_caller --> FUN_006006b0
    FUN_005bd540_caller["FUN_005bd540"]
    FUN_005bd540_caller --> FUN_006006b0
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_006006b0
    FUN_005bd5a0_caller["FUN_005bd5a0"]
    FUN_005bd5a0_caller --> FUN_006006b0
    FUN_006076b0_caller["FUN_006076b0"]
    FUN_006076b0_caller --> FUN_006006b0
    FUN_005bd5d0_caller["FUN_005bd5d0"]
    FUN_005bd5d0_caller --> FUN_006006b0
    FUN_00607068_caller["FUN_00607068"]
    FUN_00607068_caller --> FUN_006006b0
    FUN_005bd4e0_caller["FUN_005bd4e0"]
    FUN_005bd4e0_caller --> FUN_006006b0
    FUN_0040394c_callee["FUN_0040394c"]
    FUN_006006b0 -->|"call"| FUN_0040394c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd570` | `—` | `0x5bd570` |
| `FUN_005ba020` | `—` | `0x5ba020` |
| `FUN_005bd510` | `—` | `0x5bd510` |
| `FUN_005bd540` | `—` | `0x5bd540` |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |
| `FUN_005bd5a0` | `—` | `0x5bd5a0` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_005bd5d0` | `—` | `0x5bd5d0` |
| `FUN_00607068` | `—` | `0x607068` |
| `FUN_005bd4e0` | `—` | `0x5bd4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040394c` | `—` | `0x40394c` | `0x6006c6` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf4a6` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf4fd` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf54e` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf5a6` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf5fd` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a29` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6070c6` | FUN_00607068 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba036` | FUN_005ba020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd4f9` | FUN_005bd4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd52a` | FUN_005bd510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd55a` | FUN_005bd540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd58a` | FUN_005bd570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd5ba` | FUN_005bd5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd5ea` | FUN_005bd5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
