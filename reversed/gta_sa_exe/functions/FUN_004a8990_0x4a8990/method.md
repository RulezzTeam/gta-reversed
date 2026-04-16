# Function: `FUN_004a8990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8990` |
| **Signature** | `undefined FUN_004a8990(void)` |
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
    BB0["Block 0\n0x4a8990\n0x4a89a3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8990 | 0x4a89a3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8990["FUN_004a8990"]
    FUN_004a6550_caller["FUN_004a6550"]
    FUN_004a6550_caller --> FUN_004a8990
    FUN_004a5650_caller["FUN_004a5650"]
    FUN_004a5650_caller --> FUN_004a8990
    FUN_004a4dc0_caller["FUN_004a4dc0"]
    FUN_004a4dc0_caller --> FUN_004a8990
    FUN_004a4c20_caller["FUN_004a4c20"]
    FUN_004a4c20_caller --> FUN_004a8990
    FUN_004a4d00_caller["FUN_004a4d00"]
    FUN_004a4d00_caller --> FUN_004a8990
    FUN_004a57c0_caller["FUN_004a57c0"]
    FUN_004a57c0_caller --> FUN_004a8990
    FUN_004a5b20_caller["FUN_004a5b20"]
    FUN_004a5b20_caller --> FUN_004a8990
    FUN_004a5550_caller["FUN_004a5550"]
    FUN_004a5550_caller --> FUN_004a8990
    FUN_004a5a10_caller["FUN_004a5a10"]
    FUN_004a5a10_caller --> FUN_004a8990
    FUN_004a5270_caller["FUN_004a5270"]
    FUN_004a5270_caller --> FUN_004a8990
    FUN_004a5450_caller["FUN_004a5450"]
    FUN_004a5450_caller --> FUN_004a8990
    FUN_004a5fa0_caller["FUN_004a5fa0"]
    FUN_004a5fa0_caller --> FUN_004a8990
    FUN_004a5980_caller["FUN_004a5980"]
    FUN_004a5980_caller --> FUN_004a8990
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a6550` | `—` | `0x4a6550` |
| `FUN_004a5650` | `—` | `0x4a5650` |
| `FUN_004a4dc0` | `—` | `0x4a4dc0` |
| `FUN_004a4c20` | `—` | `0x4a4c20` |
| `FUN_004a4d00` | `—` | `0x4a4d00` |
| `FUN_004a57c0` | `—` | `0x4a57c0` |
| `FUN_004a5b20` | `—` | `0x4a5b20` |
| `FUN_004a5550` | `—` | `0x4a5550` |
| `FUN_004a5a10` | `—` | `0x4a5a10` |
| `FUN_004a5270` | `—` | `0x4a5270` |
| `FUN_004a5450` | `—` | `0x4a5450` |
| `FUN_004a5fa0` | `—` | `0x4a5fa0` |
| `FUN_004a5980` | `—` | `0x4a5980` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4c4e` | FUN_004a4c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4d2e` | FUN_004a4d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4dee` | FUN_004a4dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a529e` | FUN_004a5270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a547e` | FUN_004a5450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a557e` | FUN_004a5550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a567e` | FUN_004a5650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a57ee` | FUN_004a57c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a59ae` | FUN_004a5980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5a3e` | FUN_004a5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5b4e` | FUN_004a5b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5fce` | FUN_004a5fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a657e` | FUN_004a6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
