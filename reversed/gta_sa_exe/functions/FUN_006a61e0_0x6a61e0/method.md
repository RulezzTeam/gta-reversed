# Function: `FUN_006a61e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a61e0` |
| **Signature** | `undefined FUN_006a61e0(void)` |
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
    BB0["Block 0\n0x6a61e0\n0x6a61e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a61e0 | 0x6a61e2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401cb3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a61e0["FUN_006a61e0"]
    Unwind_00848410_caller["Unwind@00848410"]
    Unwind_00848410_caller --> FUN_006a61e0
    Unwind_00848610_caller["Unwind@00848610"]
    Unwind_00848610_caller --> FUN_006a61e0
    Unwind_00848520_caller["Unwind@00848520"]
    Unwind_00848520_caller --> FUN_006a61e0
    FUN_006c4340_caller["FUN_006c4340"]
    FUN_006c4340_caller --> FUN_006a61e0
    FUN_006b1330_caller["FUN_006b1330"]
    FUN_006b1330_caller --> FUN_006a61e0
    Unwind_00848540_caller["Unwind@00848540"]
    Unwind_00848540_caller --> FUN_006a61e0
    Unwind_00848560_caller["Unwind@00848560"]
    Unwind_00848560_caller --> FUN_006a61e0
    FUN_006ced10_caller["FUN_006ced10"]
    FUN_006ced10_caller --> FUN_006a61e0
    Unwind_00848630_caller["Unwind@00848630"]
    Unwind_00848630_caller --> FUN_006a61e0
    FUN_006c9160_caller["FUN_006c9160"]
    FUN_006c9160_caller --> FUN_006a61e0
    FUN_006cdc30_caller["FUN_006cdc30"]
    FUN_006cdc30_caller --> FUN_006a61e0
    FUN_006c7d10_caller["FUN_006c7d10"]
    FUN_006c7d10_caller --> FUN_006a61e0
    Unwind_00848690_caller["Unwind@00848690"]
    Unwind_00848690_caller --> FUN_006a61e0
    Unwind_00848430_caller["Unwind@00848430"]
    Unwind_00848430_caller --> FUN_006a61e0
    FUN_00401cb3_callee["FUN_00401cb3"]
    FUN_006a61e0 -->|"call"| FUN_00401cb3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00848410` | `—` | `0x848410` |
| `Unwind@00848610` | `—` | `0x848610` |
| `Unwind@00848520` | `—` | `0x848520` |
| `FUN_006c4340` | `—` | `0x6c4340` |
| `FUN_006b1330` | `—` | `0x6b1330` |
| `Unwind@00848540` | `—` | `0x848540` |
| `Unwind@00848560` | `—` | `0x848560` |
| `FUN_006ced10` | `—` | `0x6ced10` |
| `Unwind@00848630` | `—` | `0x848630` |
| `FUN_006c9160` | `—` | `0x6c9160` |
| `FUN_006cdc30` | `—` | `0x6cdc30` |
| `FUN_006c7d10` | `—` | `0x6c7d10` |
| `Unwind@00848690` | `—` | `0x848690` |
| `Unwind@00848430` | `—` | `0x848430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401cb3` | `—` | `0x401cb3` | `0x6a61e2` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x848413` | Unwind@00848410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848433` | Unwind@00848430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848523` | Unwind@00848520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848543` | Unwind@00848540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848563` | Unwind@00848560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848613` | Unwind@00848610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848633` | Unwind@00848630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848693` | Unwind@00848690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1333` | FUN_006b1330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43e2` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c923e` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cdc70` | FUN_006cdc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7d16` | FUN_006c7d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ced16` | FUN_006ced10 | — | UNCONDITIONAL_CALL | Yes | Yes |
