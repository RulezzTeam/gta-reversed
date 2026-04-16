# Function: `FUN_00667a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667a00` |
| **Signature** | `undefined FUN_00667a00(void)` |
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
    BB0["Block 0\n0x667a00\n0x667a06"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667a00 | 0x667a06 | 0 | 0 |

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
    FUN_00667a00["FUN_00667a00"]
    FUN_0065eef0_caller["FUN_0065eef0"]
    FUN_0065eef0_caller --> FUN_00667a00
    FUN_0066d6d0_caller["FUN_0066d6d0"]
    FUN_0066d6d0_caller --> FUN_00667a00
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00667a00 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065eef0` | `—` | `0x65eef0` |
| `FUN_0066d6d0` | `—` | `0x66d6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x667a06` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66d6d3` | FUN_0066d6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65eef6` | FUN_0065eef0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86fd1c` | — | FUN_00667a00 | — | DATA | Yes | Yes |
