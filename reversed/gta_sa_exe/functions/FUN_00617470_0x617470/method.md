# Function: `FUN_00617470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x617470` |
| **Signature** | `undefined FUN_00617470(void)` |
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
    BB0["Block 0\n0x617470\n0x617476"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x617470 | 0x617476 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00617470["FUN_00617470"]
    FUN_00617870_caller["FUN_00617870"]
    FUN_00617870_caller --> FUN_00617470
    FUN_006180d0_caller["FUN_006180d0"]
    FUN_006180d0_caller --> FUN_00617470
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_00617470 -->|"call"| FUN_004a8df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00617870` | `—` | `0x617870` |
| `FUN_006180d0` | `—` | `0x6180d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x617476` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61788c` | FUN_00617870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6180fc` | FUN_006180d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
