# Function: `FUN_006f2940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f2940` |
| **Signature** | `undefined FUN_006f2940(void)` |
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
    BB0["Block 0\n0x6f2940\n0x6f2942"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f2940 | 0x6f2942 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4022b2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f2940["FUN_006f2940"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006f2940
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006f2940
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006f2940
    FUN_0045f380_caller["FUN_0045f380"]
    FUN_0045f380_caller --> FUN_006f2940
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006f2940
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_006f2940
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006f2940
    FUN_004022b2_callee["FUN_004022b2"]
    FUN_006f2940 -->|"call"| FUN_004022b2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_0045f380` | `—` | `0x45f380` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004022b2` | `—` | `0x4022b2` | `0x6f2942` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f39d6` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42149e` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a2fb` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4480a1` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2adc` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431fd0` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f496` | FUN_0045f380 | — | UNCONDITIONAL_CALL | Yes | Yes |
