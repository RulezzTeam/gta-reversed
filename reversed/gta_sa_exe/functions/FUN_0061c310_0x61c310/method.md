# Function: `FUN_0061c310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c310` |
| **Signature** | `undefined FUN_0061c310(void)` |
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
    BB0["Block 0\n0x61c310\n0x61c316"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c310 | 0x61c316 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4b1990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c310["FUN_0061c310"]
    Unwind_00844270_caller["Unwind@00844270"]
    Unwind_00844270_caller --> FUN_0061c310
    Unwind_0083f370_caller["Unwind@0083f370"]
    Unwind_0083f370_caller --> FUN_0061c310
    Unwind_0083f378_caller["Unwind@0083f378"]
    Unwind_0083f378_caller --> FUN_0061c310
    Unwind_00848e40_caller["Unwind@00848e40"]
    Unwind_00848e40_caller --> FUN_0061c310
    FUN_0061c390_caller["FUN_0061c390"]
    FUN_0061c390_caller --> FUN_0061c310
    Unwind_00848e48_caller["Unwind@00848e48"]
    Unwind_00848e48_caller --> FUN_0061c310
    Unwind_00844278_caller["Unwind@00844278"]
    Unwind_00844278_caller --> FUN_0061c310
    Unwind_00848730_caller["Unwind@00848730"]
    Unwind_00848730_caller --> FUN_0061c310
    Unwind_00848738_caller["Unwind@00848738"]
    Unwind_00848738_caller --> FUN_0061c310
    FUN_004b1990_callee["FUN_004b1990"]
    FUN_0061c310 -->|"call"| FUN_004b1990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00844270` | `—` | `0x844270` |
| `Unwind@0083f370` | `—` | `0x83f370` |
| `Unwind@0083f378` | `—` | `0x83f378` |
| `Unwind@00848e40` | `—` | `0x848e40` |
| `FUN_0061c390` | `—` | `0x61c390` |
| `Unwind@00848e48` | `—` | `0x848e48` |
| `Unwind@00844278` | `—` | `0x844278` |
| `Unwind@00848730` | `—` | `0x848730` |
| `Unwind@00848738` | `—` | `0x848738` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b1990` | `—` | `0x4b1990` | `0x61c316` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83f373` | Unwind@0083f370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83f37b` | Unwind@0083f378 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844273` | Unwind@00844270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84427b` | Unwind@00844278 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848733` | Unwind@00848730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84873b` | Unwind@00848738 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848e43` | Unwind@00848e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848e4b` | Unwind@00848e48 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c393` | FUN_0061c390 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86d640` | — | FUN_0061c310 | — | DATA | Yes | Yes |
