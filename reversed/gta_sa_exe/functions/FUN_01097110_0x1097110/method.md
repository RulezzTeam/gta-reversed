# Function: `FUN_01097110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097110` |
| **Signature** | `undefined FUN_01097110(void)` |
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
    BB0["Block 0\n0x1097110\n0x1097122"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097110 | 0x1097122 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097110["FUN_01097110"]
    FUN_01096ee0_caller["FUN_01096ee0"]
    FUN_01096ee0_caller --> FUN_01097110
    FUN_00cc1170_callee["FUN_00cc1170"]
    FUN_01097110 -->|"call"| FUN_00cc1170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ee0` | `—` | `0x1096ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc1170` | `—` | `0xcc1170` | `0x109711a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096f2b` | FUN_01096ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096f6b` | FUN_01096ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
