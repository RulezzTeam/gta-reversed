# Function: `FUN_006c4190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4190` |
| **Signature** | `undefined FUN_006c4190(void)` |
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
    BB0["Block 0\n0x6c4190\n0x6c4192"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4190 | 0x6c4192 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c4190["FUN_006c4190"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006c4190
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006c4190
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006c4190
    FUN_006c6520_caller["FUN_006c6520"]
    FUN_006c6520_caller --> FUN_006c4190
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006c4190
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_006c4190
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006c4190
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_006c4190
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006c4190
    FUN_00403c98_callee["FUN_00403c98"]
    FUN_006c4190 -->|"call"| FUN_00403c98_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403c98` | `—` | `0x403c98` | `0x6c4192` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ab5a` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3a4b` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421631` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3810` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a208` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447f94` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c46` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484de3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f6b0` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6568` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6590` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd3c3` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
