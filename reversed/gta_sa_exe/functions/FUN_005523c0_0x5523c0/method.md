# Function: `FUN_005523c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5523c0` |
| **Signature** | `undefined FUN_005523c0(void)` |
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
    BB0["Block 0\n0x5523c0\n0x5523c6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5523c0 | 0x5523c6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5522e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005523c0["FUN_005523c0"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_005523c0
    FUN_00533670_caller["FUN_00533670"]
    FUN_00533670_caller --> FUN_005523c0
    FUN_0059f400_caller["FUN_0059f400"]
    FUN_0059f400_caller --> FUN_005523c0
    FUN_00533d30_caller["FUN_00533d30"]
    FUN_00533d30_caller --> FUN_005523c0
    FUN_00533ed0_caller["FUN_00533ed0"]
    FUN_00533ed0_caller --> FUN_005523c0
    FUN_00542809_caller["FUN_00542809"]
    FUN_00542809_caller --> FUN_005523c0
    FUN_00542560_caller["FUN_00542560"]
    FUN_00542560_caller --> FUN_005523c0
    FUN_005522e0_callee["FUN_005522e0"]
    FUN_005523c0 -->|"call"| FUN_005522e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_00533670` | `—` | `0x533670` |
| `FUN_0059f400` | `—` | `0x59f400` |
| `FUN_00533d30` | `—` | `0x533d30` |
| `FUN_00533ed0` | `—` | `0x533ed0` |
| `FUN_00542809` | `—` | `0x542809` |
| `FUN_00542560` | `—` | `0x542560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005522e0` | `—` | `0x5522e0` | `0x5523c6` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542818` | FUN_00542809 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533f64` | FUN_00533ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f405` | FUN_0059f400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533e2c` | FUN_00533d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5426dc` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699d6b` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533675` | FUN_00533670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544b92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74488` | — | FUN_005523c0 | — | READ | Yes | Yes |
