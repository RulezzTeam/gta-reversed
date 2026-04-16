# Function: `FUN_01088090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088090` |
| **Signature** | `undefined FUN_01088090(void)` |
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
    BB0["Block 0\n0x1088090\n0x108809e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088090 | 0x108809e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1138a00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01088090["FUN_01088090"]
    FUN_01088730_caller["FUN_01088730"]
    FUN_01088730_caller --> FUN_01088090
    FUN_01088050_caller["FUN_01088050"]
    FUN_01088050_caller --> FUN_01088090
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_01088090
    FUN_01138a00_callee["FUN_01138a00"]
    FUN_01088090 -->|"call"| FUN_01138a00_callee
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
| `FUN_01138a00` | `—` | `0x1138a00` | `0x1088095` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088063` | FUN_01088050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088794` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108892e` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
