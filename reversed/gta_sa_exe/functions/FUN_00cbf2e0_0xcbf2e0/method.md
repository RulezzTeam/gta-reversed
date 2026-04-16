# Function: `FUN_00cbf2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf2e0` |
| **Signature** | `undefined FUN_00cbf2e0(void)` |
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
    BB0["Block 0\n0xcbf2e0\n0xcbf31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf2e0 | 0xcbf31c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576a6, 4) |
| call_arg | callee: (ram, 0xcc0750, 8) |
| call_arg | callee: (ram, 0x15576a2, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf2e0["FUN_00cbf2e0"]
    FUN_00cbfce0_caller["FUN_00cbfce0"]
    FUN_00cbfce0_caller --> FUN_00cbf2e0
    FUN_00cc0260_caller["FUN_00cc0260"]
    FUN_00cc0260_caller --> FUN_00cbf2e0
    FUN_00cc0610_caller["FUN_00cc0610"]
    FUN_00cc0610_caller --> FUN_00cbf2e0
    FUN_00cc0190_caller["FUN_00cc0190"]
    FUN_00cc0190_caller --> FUN_00cbf2e0
    FUN_00cbefd0_caller["FUN_00cbefd0"]
    FUN_00cbefd0_caller --> FUN_00cbf2e0
    FUN_00cbfc50_caller["FUN_00cbfc50"]
    FUN_00cbfc50_caller --> FUN_00cbf2e0
    FUN_00cbf320_caller["FUN_00cbf320"]
    FUN_00cbf320_caller --> FUN_00cbf2e0
    FUN_00cbf6d0_caller["FUN_00cbf6d0"]
    FUN_00cbf6d0_caller --> FUN_00cbf2e0
    None_callee[""]
    FUN_00cbf2e0 --->|"indirect"| None_callee
    FUN_00cc0750_callee["FUN_00cc0750"]
    FUN_00cbf2e0 -->|"call"| FUN_00cc0750_callee
    None_callee[""]
    FUN_00cbf2e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbfce0` | `—` | `0xcbfce0` |
| `FUN_00cc0260` | `—` | `0xcc0260` |
| `FUN_00cc0610` | `—` | `0xcc0610` |
| `FUN_00cc0190` | `—` | `0xcc0190` |
| `FUN_00cbefd0` | `—` | `0xcbefd0` |
| `FUN_00cbfc50` | `—` | `0xcbfc50` |
| `FUN_00cbf320` | `—` | `0xcbf320` |
| `FUN_00cbf6d0` | `—` | `0xcbf6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576a6, 4)` | `—` | `(ram, 0x15576a6, 4)` | `0xcbf2eb` | Yes | No |  |
| `FUN_00cc0750` | `—` | `0xcc0750` | `0xcbf304` | No | No |  |
| `(ram, 0x15576a2, 4)` | `—` | `(ram, 0x15576a2, 4)` | `0xcbf30e` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf028` | FUN_00cbefd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf378` | FUN_00cbf320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf72c` | FUN_00cbf6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfcbc` | FUN_00cbfc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbfd76` | FUN_00cbfce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc01f0` | FUN_00cc0190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc02f1` | FUN_00cc0260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc06a2` | FUN_00cc0610 | — | UNCONDITIONAL_CALL | Yes | Yes |
