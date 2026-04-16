# Function: `FUN_0067a060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a060` |
| **Signature** | `undefined FUN_0067a060(void)` |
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
    BB0["Block 0\n0x67a060\n0x67a066"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a060 | 0x67a066 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a060["FUN_0067a060"]
    FUN_0046a6e0_caller["FUN_0046a6e0"]
    FUN_0046a6e0_caller --> FUN_0067a060
    FUN_0067d960_caller["FUN_0067d960"]
    FUN_0067d960_caller --> FUN_0067a060
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0067a060 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046a6e0` | `—` | `0x46a6e0` |
| `FUN_0067d960` | `—` | `0x67d960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x67a066` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67d963` | FUN_0067d960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a6e6` | FUN_0046a6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x870570` | — | FUN_0067a060 | — | DATA | Yes | Yes |
