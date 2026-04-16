# Function: `FUN_00492d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492d40` |
| **Signature** | `undefined FUN_00492d40(void)` |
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
    BB0["Block 0\n0x492d40\n0x492d46"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492d40 | 0x492d46 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00492d40["FUN_00492d40"]
    FUN_00492df0_caller["FUN_00492df0"]
    FUN_00492df0_caller --> FUN_00492d40
    Unwind_00838b5e_caller["Unwind@00838b5e"]
    Unwind_00838b5e_caller --> FUN_00492d40
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00492d40 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00492df0` | `—` | `0x492df0` |
| `Unwind@00838b5e` | `—` | `0x838b5e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x492d46` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x838b64` | Unwind@00838b5e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492df3` | FUN_00492df0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85a334` | — | FUN_00492d40 | — | DATA | Yes | Yes |
