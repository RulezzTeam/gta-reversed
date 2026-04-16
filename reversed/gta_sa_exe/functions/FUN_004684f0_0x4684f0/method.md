# Function: `FUN_004684f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4684f0` |
| **Signature** | `undefined FUN_004684f0(void)` |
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
    BB0["Block 0\n0x4684f0\n0x4684f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4684f0 | 0x4684f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4021ed, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004684f0["FUN_004684f0"]
    FUN_004b5730_caller["FUN_004b5730"]
    FUN_004b5730_caller --> FUN_004684f0
    FUN_00607a70_caller["FUN_00607a70"]
    FUN_00607a70_caller --> FUN_004684f0
    FUN_00607d00_caller["FUN_00607d00"]
    FUN_00607d00_caller --> FUN_004684f0
    FUN_00607d36_caller["FUN_00607d36"]
    FUN_00607d36_caller --> FUN_004684f0
    FUN_004b57a0_caller["FUN_004b57a0"]
    FUN_004b57a0_caller --> FUN_004684f0
    FUN_004b56c0_caller["FUN_004b56c0"]
    FUN_004b56c0_caller --> FUN_004684f0
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_004684f0
    FUN_00483720_caller["FUN_00483720"]
    FUN_00483720_caller --> FUN_004684f0
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_004684f0
    FUN_006076b0_caller["FUN_006076b0"]
    FUN_006076b0_caller --> FUN_004684f0
    FUN_004839a0_caller["FUN_004839a0"]
    FUN_004839a0_caller --> FUN_004684f0
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_004684f0
    FUN_004021ed_callee["FUN_004021ed"]
    FUN_004684f0 -->|"call"| FUN_004021ed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5730` | `—` | `0x4b5730` |
| `FUN_00607a70` | `—` | `0x607a70` |
| `FUN_00607d00` | `—` | `0x607d00` |
| `FUN_00607d36` | `—` | `0x607d36` |
| `FUN_004b57a0` | `—` | `0x4b57a0` |
| `FUN_004b56c0` | `—` | `0x4b56c0` |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |
| `FUN_00483720` | `—` | `0x483720` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_004839a0` | `—` | `0x4839a0` |
| `FUN_00607a90` | `—` | `0x607a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004021ed` | `—` | `0x4021ed` | `0x4684f2` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b5719` | FUN_004b56c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b577c` | FUN_004b5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b583a` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b58bc` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d11` | FUN_00607d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469386` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf409` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf485` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf4df` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf530` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf581` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf5df` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a10` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a75` | FUN_00607a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d69` | FUN_00607d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607c42` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483ac0` | FUN_004839a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483ad1` | FUN_004839a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4838ec` | FUN_00483720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483901` | FUN_00483720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483910` | FUN_00483720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48391f` | FUN_00483720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d0c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d153` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e54b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b3ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4729e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
