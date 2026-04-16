# Function: `FUN_006ce370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ce370` |
| **Signature** | `undefined FUN_006ce370(void)` |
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
    BB0["Block 0\n0x6ce370\n0x6ce372"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ce370 | 0x6ce372 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ce370["FUN_006ce370"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006ce370
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006ce370
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006ce370
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_006ce370
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006ce370
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006ce370
    FUN_00408028_callee["FUN_00408028"]
    FUN_006ce370 -->|"call"| FUN_00408028_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0045f380` | `—` | `0x45f380` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00408028` | `—` | `0x408028` | `0x6ce372` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4215f3` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f37e1` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a1d8` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f60` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c0d` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484db0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f541` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
