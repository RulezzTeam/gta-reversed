# Function: `FUN_0056cf27`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56cf27` |
| **Signature** | `undefined FUN_0056cf27(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56cf27\n0x56cf3d"]
    BB1["Block 1\n0x56cf3f\n0x56cf5a"]
    BB2["Block 2\n0x56cf77\n0x56cf79"]
    BB3["Block 3\n0x56cf7e\n0x56cf8c"]
    BB4["Block 4\n0x56cf5c\n0x56cf76"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56cf27 | 0x56cf3d | 0 | 2 |
| 1 | 0x56cf3f | 0x56cf5a | 1 | 2 |
| 2 | 0x56cf77 | 0x56cf79 | 1 | 1 |
| 3 | 0x56cf7e | 0x56cf8c | 2 | 0 |
| 4 | 0x56cf5c | 0x56cf76 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pvStack_4` | local | 4 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x56ce30, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056cf27["FUN_0056cf27"]
    FUN_0040762d_caller["FUN_0040762d"]
    FUN_0040762d_caller --> FUN_0056cf27
    operator_new_callee["operator_new"]
    FUN_0056cf27 -->|"call"| operator_new_callee
    FUN_0056ce30_callee["FUN_0056ce30"]
    FUN_0056cf27 -->|"call"| FUN_0056ce30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040762d` | `—` | `0x40762d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x56cf44` | No | No |  |
| `FUN_0056ce30` | `—` | `0x56ce30` | `0x56cf5e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407640` | FUN_0040762d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0056cf27 | — | READ | Yes | Yes |
