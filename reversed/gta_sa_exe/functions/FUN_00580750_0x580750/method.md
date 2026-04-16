# Function: `FUN_00580750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580750` |
| **Signature** | `undefined FUN_00580750(void)` |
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
    BB0["Block 0\n0x580750\n0x580751"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580750 | 0x580751 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401997, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00580750["FUN_00580750"]
    FUN_005773d0_caller["FUN_005773d0"]
    FUN_005773d0_caller --> FUN_00580750
    FUN_005822d0_caller["FUN_005822d0"]
    FUN_005822d0_caller --> FUN_00580750
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00580750
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00580750
    FUN_00401997_callee["FUN_00401997"]
    FUN_00580750 -->|"call"| FUN_00401997_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005773d0` | `—` | `0x5773d0` |
| `FUN_005822d0` | `—` | `0x5822d0` |
| `FUN_00575130` | `—` | `0x575130` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401997` | `—` | `0x401997` | `0x580751` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5822de` | FUN_005822d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576c76` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578bdc` | FUN_005773d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4756a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575196` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
