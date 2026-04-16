# Function: `FUN_004ae070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae070` |
| **Signature** | `undefined FUN_004ae070(void)` |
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
    BB0["Block 0\n0x4ae070\n0x4ae072"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae070 | 0x4ae072 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409ba4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae070["FUN_004ae070"]
    Unwind_0083ec8b_caller["Unwind@0083ec8b"]
    Unwind_0083ec8b_caller --> FUN_004ae070
    Unwind_008413bb_caller["Unwind@008413bb"]
    Unwind_008413bb_caller --> FUN_004ae070
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_004ae070
    Unwind_00841e74_caller["Unwind@00841e74"]
    Unwind_00841e74_caller --> FUN_004ae070
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_004ae070
    FUN_0060a110_caller["FUN_0060a110"]
    FUN_0060a110_caller --> FUN_004ae070
    Unwind_00841e3b_caller["Unwind@00841e3b"]
    Unwind_00841e3b_caller --> FUN_004ae070
    Unwind_008377fe_caller["Unwind@008377fe"]
    Unwind_008377fe_caller --> FUN_004ae070
    Unwind_0083aba0_caller["Unwind@0083aba0"]
    Unwind_0083aba0_caller --> FUN_004ae070
    Unwind_0083ed39_caller["Unwind@0083ed39"]
    Unwind_0083ed39_caller --> FUN_004ae070
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_004ae070
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_004ae070
    Unwind_0083a2f0_caller["Unwind@0083a2f0"]
    Unwind_0083a2f0_caller --> FUN_004ae070
    Unwind_0083ecee_caller["Unwind@0083ecee"]
    Unwind_0083ecee_caller --> FUN_004ae070
    Unwind_0084230b_caller["Unwind@0084230b"]
    Unwind_0084230b_caller --> FUN_004ae070
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_004ae070
    FUN_004b5e50_caller["FUN_004b5e50"]
    FUN_004b5e50_caller --> FUN_004ae070
    FUN_00409ba4_callee["FUN_00409ba4"]
    FUN_004ae070 -->|"call"| FUN_00409ba4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083ec8b` | `—` | `0x83ec8b` |
| `Unwind@008413bb` | `—` | `0x8413bb` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `Unwind@00841e74` | `—` | `0x841e74` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0060a110` | `—` | `0x60a110` |
| `Unwind@00841e3b` | `—` | `0x841e3b` |
| `Unwind@008377fe` | `—` | `0x8377fe` |
| `Unwind@0083aba0` | `—` | `0x83aba0` |
| `Unwind@0083ed39` | `—` | `0x83ed39` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `Unwind@0083a2f0` | `—` | `0x83a2f0` |
| `Unwind@0083ecee` | `—` | `0x83ecee` |
| `Unwind@0084230b` | `—` | `0x84230b` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_004b5e50` | `—` | `0x4b5e50` |
| `Unwind@008377eb` | `—` | `0x8377eb` |
| `Unwind@00841dbb` | `—` | `0x841dbb` |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `Unwind@008389c6` | `—` | `0x8389c6` |
| `Unwind@008413ce` | `—` | `0x8413ce` |
| `FUN_005f7cc0` | `—` | `0x5f7cc0` |
| `Unwind@008443ab` | `—` | `0x8443ab` |
| `Unwind@0083ed9b` | `—` | `0x83ed9b` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `Unwind@0083e02b` | `—` | `0x83e02b` |
| `Unwind@00842111` | `—` | `0x842111` |
| `Unwind@00843033` | `—` | `0x843033` |
| `Unwind@00841e61` | `—` | `0x841e61` |
| `Unwind@0083ec63` | `—` | `0x83ec63` |
| `FUN_0060cd20` | `—` | `0x60cd20` |
| `FUN_0060a1d0` | `—` | `0x60a1d0` |
| `Unwind@00841e9d` | `—` | `0x841e9d` |
| `Unwind@00841d7f` | `—` | `0x841d7f` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `Unwind@00846ba2` | `—` | `0x846ba2` |
| `Unwind@00841de1` | `—` | `0x841de1` |
| `FUN_004b29e0` | `—` | `0x4b29e0` |
| `Unwind@0083ec30` | `—` | `0x83ec30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409ba4` | `—` | `0x409ba4` | `0x4ae072` | No | No |  |

## Reference Graph

**Incoming:** 50 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837801` | Unwind@008377fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8377ee` | Unwind@008377eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8389cc` | Unwind@008389c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83a2f3` | Unwind@0083a2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83aba6` | Unwind@0083aba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83e02e` | Unwind@0083e02b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec33` | Unwind@0083ec30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec66` | Unwind@0083ec63 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ec8e` | Unwind@0083ec8b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ecf1` | Unwind@0083ecee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed3c` | Unwind@0083ed39 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83ed9e` | Unwind@0083ed9b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8413be` | Unwind@008413bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8413d1` | Unwind@008413ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841d82` | Unwind@00841d7f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841dbe` | Unwind@00841dbb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841de4` | Unwind@00841de1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e77` | Unwind@00841e74 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841ea0` | Unwind@00841e9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e3e` | Unwind@00841e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841e64` | Unwind@00841e61 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842114` | Unwind@00842111 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84230e` | Unwind@0084230b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x843036` | Unwind@00843033 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8443ae` | Unwind@008443ab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x846ba5` | Unwind@00846ba2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cfb8` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba6e7` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a1b5` | FUN_0060a110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bb49` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44066e` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b4f` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5e54` | FUN_004b5e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7d93` | FUN_005f7cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a99e` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ab08` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e79d` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fc24` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fdfe` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ff1b` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643b76` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e3e8` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686bdd` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b9f4` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e9f6` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a333` | FUN_0060a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cbcb` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6420e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4925bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2a83` | FUN_004b29e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
