# Function: `FUN_006e2b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e2b40` |
| **Signature** | `undefined FUN_006e2b40(void)` |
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
    BB0["Block 0\n0x6e2b40\n0x6e2b42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e2b40 | 0x6e2b42 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401355, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e2b40["FUN_006e2b40"]
    FUN_006f00f0_caller["FUN_006f00f0"]
    FUN_006f00f0_caller --> FUN_006e2b40
    Unwind_00848140_caller["Unwind@00848140"]
    Unwind_00848140_caller --> FUN_006e2b40
    Unwind_00848a80_caller["Unwind@00848a80"]
    Unwind_00848a80_caller --> FUN_006e2b40
    FUN_006e38a0_caller["FUN_006e38a0"]
    FUN_006e38a0_caller --> FUN_006e2b40
    FUN_006b57a7_caller["FUN_006b57a7"]
    FUN_006b57a7_caller --> FUN_006e2b40
    FUN_006f54d0_caller["FUN_006f54d0"]
    FUN_006f54d0_caller --> FUN_006e2b40
    Unwind_00848ac0_caller["Unwind@00848ac0"]
    Unwind_00848ac0_caller --> FUN_006e2b40
    FUN_006a61e7_caller["FUN_006a61e7"]
    FUN_006a61e7_caller --> FUN_006e2b40
    Unwind_008488f0_caller["Unwind@008488f0"]
    Unwind_008488f0_caller --> FUN_006e2b40
    Unwind_00847f60_caller["Unwind@00847f60"]
    Unwind_00847f60_caller --> FUN_006e2b40
    Unwind_00848370_caller["Unwind@00848370"]
    Unwind_00848370_caller --> FUN_006e2b40
    Unwind_00848190_caller["Unwind@00848190"]
    Unwind_00848190_caller --> FUN_006e2b40
    Unwind_00848970_caller["Unwind@00848970"]
    Unwind_00848970_caller --> FUN_006e2b40
    FUN_00401355_callee["FUN_00401355"]
    FUN_006e2b40 -->|"call"| FUN_00401355_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f00f0` | `—` | `0x6f00f0` |
| `Unwind@00848140` | `—` | `0x848140` |
| `Unwind@00848a80` | `—` | `0x848a80` |
| `FUN_006e38a0` | `—` | `0x6e38a0` |
| `FUN_006b57a7` | `—` | `0x6b57a7` |
| `FUN_006f54d0` | `—` | `0x6f54d0` |
| `Unwind@00848ac0` | `—` | `0x848ac0` |
| `FUN_006a61e7` | `—` | `0x6a61e7` |
| `Unwind@008488f0` | `—` | `0x8488f0` |
| `Unwind@00847f60` | `—` | `0x847f60` |
| `Unwind@00848370` | `—` | `0x848370` |
| `Unwind@00848190` | `—` | `0x848190` |
| `Unwind@00848970` | `—` | `0x848970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401355` | `—` | `0x401355` | `0x6e2b42` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b5800` | FUN_006b57a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a625e` | FUN_006a61e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x847f63` | Unwind@00847f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848146` | Unwind@00848140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848193` | Unwind@00848190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848373` | Unwind@00848370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8488f3` | Unwind@008488f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848973` | Unwind@00848970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848a83` | Unwind@00848a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848ac3` | Unwind@00848ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e38a4` | FUN_006e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f016d` | FUN_006f00f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5510` | FUN_006f54d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
