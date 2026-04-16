# Function: `thunk_FUN_0053f925`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53f920` |
| **Signature** | `undefined thunk_FUN_0053f925(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0053f925` @ `0x53f925` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x40a0b5\n0x53f920"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a0b5 | 0x53f920 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f925, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0053f925["thunk_FUN_0053f925"]
    FUN_006e07e0_caller["FUN_006e07e0"]
    FUN_006e07e0_caller --> thunk_FUN_0053f925
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> thunk_FUN_0053f925
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> thunk_FUN_0053f925
    FUN_006d5110_caller["FUN_006d5110"]
    FUN_006d5110_caller --> thunk_FUN_0053f925
    FUN_0056e610_caller["FUN_0056e610"]
    FUN_0056e610_caller --> thunk_FUN_0053f925
    FUN_006e05c0_caller["FUN_006e05c0"]
    FUN_006e05c0_caller --> thunk_FUN_0053f925
    FUN_006563d0_caller["FUN_006563d0"]
    FUN_006563d0_caller --> thunk_FUN_0053f925
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> thunk_FUN_0053f925
    FUN_0072b850_caller["FUN_0072b850"]
    FUN_0072b850_caller --> thunk_FUN_0053f925
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> thunk_FUN_0053f925
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_0053f925
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> thunk_FUN_0053f925
    FUN_006ae0d0_caller["FUN_006ae0d0"]
    FUN_006ae0d0_caller --> thunk_FUN_0053f925
    FUN_00741c00_caller["FUN_00741c00"]
    FUN_00741c00_caller --> thunk_FUN_0053f925
    FUN_0053f925_callee["FUN_0053f925"]
    thunk_FUN_0053f925 -->|"call"| FUN_0053f925_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e07e0` | `—` | `0x6e07e0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_0056e610` | `—` | `0x56e610` |
| `FUN_006e05c0` | `—` | `0x6e05c0` |
| `FUN_006563d0` | `—` | `0x6563d0` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |
| `FUN_0072b850` | `—` | `0x72b850` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_00741c00` | `—` | `0x741c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053f925` | `—` | `0x53f925` | `0x40a0ba` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0590` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741fb6` | FUN_00741c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae56a` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae7ff` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7ac8` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbf96` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bbffd` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2f0d` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2f74` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656498` | FUN_006563d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666f71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8c8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0914` | FUN_006e07e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e079e` | FUN_006e05c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d53bf` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c509` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5028` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457dae` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e71c` | FUN_0056e610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72bb64` | FUN_0072b850 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40a0b5` | thunk_FUN_0053f925 | thunk_FUN_0053f925 | — | UNCONDITIONAL_JUMP | No | Yes |
