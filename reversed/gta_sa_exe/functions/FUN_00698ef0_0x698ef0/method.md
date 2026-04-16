# Function: `FUN_00698ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698ef0` |
| **Signature** | `undefined FUN_00698ef0(void)` |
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
    BB0["Block 0\n0x698ef0\n0x698efa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698ef0 | 0x698efa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403a1b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00698ef0["FUN_00698ef0"]
    FUN_005e4500_caller["FUN_005e4500"]
    FUN_005e4500_caller --> FUN_00698ef0
    FUN_005e7b70_caller["FUN_005e7b70"]
    FUN_005e7b70_caller --> FUN_00698ef0
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_00698ef0
    FUN_005e0270_caller["FUN_005e0270"]
    FUN_005e0270_caller --> FUN_00698ef0
    FUN_00403a1b_callee["FUN_00403a1b"]
    FUN_00698ef0 -->|"call"| FUN_00403a1b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e4500` | `—` | `0x5e4500` |
| `FUN_005e7b70` | `—` | `0x5e7b70` |
| `FUN_005e8627` | `—` | `0x5e8627` |
| `FUN_005e0270` | `—` | `0x5e0270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403a1b` | `—` | `0x403a1b` | `0x698efa` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e8724` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e451d` | FUN_005e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e027e` | FUN_005e0270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7c42` | FUN_005e7b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
