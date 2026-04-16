# Function: `FUN_0040a560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a560` |
| **Signature** | `undefined FUN_0040a560(void)` |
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
    BB0["Block 0\n0x40a560\n0x40a565"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a560 | 0x40a565 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40145a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a560["FUN_0040a560"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_0040a560
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0040a560
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0040a560
    FUN_0040145a_callee["FUN_0040145a"]
    FUN_0040a560 -->|"call"| FUN_0040145a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040145a` | `—` | `0x40145a` | `0x40a565` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b0108` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e7f3` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44232e` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
