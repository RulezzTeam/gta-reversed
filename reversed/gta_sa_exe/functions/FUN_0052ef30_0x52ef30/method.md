# Function: `FUN_0052ef30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52ef30` |
| **Signature** | `undefined FUN_0052ef30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x52ef30\n0x52ef3e"]
    BB1["Block 1\n0x52efd9\n0x52efea"]
    BB2["Block 2\n0x52efec\n0x52efee"]
    BB3["Block 3\n0x52efc1\n0x52efd2"]
    BB4["Block 4\n0x52efd4\n0x52efd6"]
    BB5["Block 5\n0x52efa9\n0x52efba"]
    BB6["Block 6\n0x52efbc\n0x52efbe"]
    BB7["Block 7\n0x52ef91\n0x52efa2"]
    BB8["Block 8\n0x52efa4\n0x52efa6"]
    BB9["Block 9\n0x52ef79\n0x52ef8a"]
    BB10["Block 10\n0x52ef8c\n0x52ef8e"]
    BB11["Block 11\n0x52ef61\n0x52ef72"]
    BB12["Block 12\n0x52ef74\n0x52ef76"]
    BB13["Block 13\n0x52ef45\n0x52ef56"]
    BB14["Block 14\n0x52ef5c\n0x52ef5e"]
    BB15["Block 15\n0x52eff1\n0x52eff3"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB15
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52ef30 | 0x52ef3e | 0 | 8 |
| 1 | 0x52efd9 | 0x52efea | 1 | 2 |
| 2 | 0x52efec | 0x52efee | 1 | 0 |
| 3 | 0x52efc1 | 0x52efd2 | 1 | 2 |
| 4 | 0x52efd4 | 0x52efd6 | 1 | 0 |
| 5 | 0x52efa9 | 0x52efba | 1 | 2 |
| 6 | 0x52efbc | 0x52efbe | 1 | 0 |
| 7 | 0x52ef91 | 0x52efa2 | 1 | 2 |
| 8 | 0x52efa4 | 0x52efa6 | 1 | 0 |
| 9 | 0x52ef79 | 0x52ef8a | 1 | 2 |
| 10 | 0x52ef8c | 0x52ef8e | 1 | 0 |
| 11 | 0x52ef61 | 0x52ef72 | 1 | 2 |
| 12 | 0x52ef74 | 0x52ef76 | 1 | 0 |
| 13 | 0x52ef45 | 0x52ef56 | 1 | 2 |
| 14 | 0x52ef5c | 0x52ef5e | 1 | 0 |
| 15 | 0x52eff1 | 0x52eff3 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53fb70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052ef30["FUN_0052ef30"]
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052ef30
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0052ef30 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005314a0` | `—` | `0x5314a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ef47` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ef63` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ef7b` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52ef93` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52efab` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52efc3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x52efdb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5314e0` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
