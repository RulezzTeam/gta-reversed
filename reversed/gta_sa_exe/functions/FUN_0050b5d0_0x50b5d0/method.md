# Function: `FUN_0050b5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50b5d0` |
| **Signature** | `undefined FUN_0050b5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x50b5d0\n0x50b5d4"]
    BB1["Block 1\n0x50b6c8\n0x50b6c8"]
    BB2["Block 2\n0x50b5dc\n0x50b5dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50b5d0 | 0x50b5d4 | 0 | 2 |
| 1 | 0x50b6c8 | 0x50b6c8 | 1 | 0 |
| 2 | 0x50b5dc | 0x50b5dc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a07, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050b5d0["FUN_0050b5d0"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_0050b5d0
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_0050b5d0
    FUN_00573330_caller["FUN_00573330"]
    FUN_00573330_caller --> FUN_0050b5d0
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0050b5d0
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0050b5d0
    FUN_0053e600_caller["FUN_0053e600"]
    FUN_0053e600_caller --> FUN_0050b5d0
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_0050b5d0
    FUN_00401a07_callee["FUN_00401a07"]
    FUN_0050b5d0 -->|"call"| FUN_00401a07_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00573330` | `—` | `0x573330` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0053e600` | `—` | `0x53e600` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a07` | `—` | `0x401a07` | `0x50b5dc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f0f0` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52b86c` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5733be` | FUN_00573330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d5a4` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576dc7` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c10b` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e66e` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e69d` | FUN_0053e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
