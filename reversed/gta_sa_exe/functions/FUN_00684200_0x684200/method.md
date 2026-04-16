# Function: `FUN_00684200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684200` |
| **Signature** | `undefined FUN_00684200(void)` |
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
    BB0["Block 0\n0x684200\n0x684206"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684200 | 0x684206 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x683a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00684200["FUN_00684200"]
    FUN_005fa290_caller["FUN_005fa290"]
    FUN_005fa290_caller --> FUN_00684200
    Unwind_0083e370_caller["Unwind@0083e370"]
    Unwind_0083e370_caller --> FUN_00684200
    FUN_00684f80_caller["FUN_00684f80"]
    FUN_00684f80_caller --> FUN_00684200
    FUN_00683a40_callee["FUN_00683a40"]
    FUN_00684200 -->|"call"| FUN_00683a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fa290` | `—` | `0x5fa290` |
| `Unwind@0083e370` | `—` | `0x83e370` |
| `FUN_00684f80` | `—` | `0x684f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00683a40` | `—` | `0x683a40` | `0x684206` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e373` | Unwind@0083e370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa52c` | FUN_005fa290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684f83` | FUN_00684f80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x870754` | — | FUN_00684200 | — | DATA | Yes | Yes |
