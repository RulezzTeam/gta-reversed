# Function: `FUN_01088080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088080` |
| **Signature** | `undefined FUN_01088080(void)` |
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
    BB0["Block 0\n0x1088080\n0x108808e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088080 | 0x108808e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138bd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01088080["FUN_01088080"]
    FUN_01088730_caller["FUN_01088730"]
    FUN_01088730_caller --> FUN_01088080
    FUN_01088050_caller["FUN_01088050"]
    FUN_01088050_caller --> FUN_01088080
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_01088080
    FUN_01138bd0_callee["FUN_01138bd0"]
    FUN_01088080 -->|"call"| FUN_01138bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088730` | `—` | `0x1088730` |
| `FUN_01088050` | `—` | `0x1088050` |
| `FUN_010887d0` | `—` | `0x10887d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01138bd0` | `—` | `0x1138bd0` | `0x1088085` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088053` | FUN_01088050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088736` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10887f2` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
