# Function: `FUN_00603a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603a30` |
| **Signature** | `undefined FUN_00603a30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x603a30\n0x603a41"]
    BB1["Block 1\n0x603a43\n0x603a45"]
    BB2["Block 2\n0x603a48\n0x603a50"]
    BB3["Block 3\n0x603a52\n0x603a57"]
    BB4["Block 4\n0x603a59\n0x603a64"]
    BB5["Block 5\n0x603a66\n0x603a6b"]
    BB6["Block 6\n0x603a6d\n0x603a6d"]
    BB7["Block 7\n0x603a6f\n0x603a7a"]
    BB8["Block 8\n0x603a7c\n0x603a81"]
    BB9["Block 9\n0x603a83\n0x603a85"]
    BB10["Block 10\n0x603a87\n0x603a89"]
    BB11["Block 11\n0x603ae3\n0x603ae8"]
    BB12["Block 12\n0x603a8b\n0x603a9d"]
    BB13["Block 13\n0x603a9f\n0x603aa9"]
    BB14["Block 14\n0x603aab\n0x603ab9"]
    BB15["Block 15\n0x603abb\n0x603aca"]
    BB16["Block 16\n0x603acc\n0x603ad9"]
    BB17["Block 17\n0x603ae3\n0x603ae8"]
    BB18["Block 18\n0x603adb\n0x603ae0"]
    BB19["Block 19\n0x603ae3\n0x603ae8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603a30 | 0x603a41 | 0 | 2 |
| 1 | 0x603a43 | 0x603a45 | 1 | 0 |
| 2 | 0x603a48 | 0x603a50 | 1 | 2 |
| 3 | 0x603a52 | 0x603a57 | 1 | 2 |
| 4 | 0x603a59 | 0x603a64 | 1 | 2 |
| 5 | 0x603a66 | 0x603a6b | 1 | 2 |
| 6 | 0x603a6d | 0x603a6d | 1 | 1 |
| 7 | 0x603a6f | 0x603a7a | 3 | 2 |
| 8 | 0x603a7c | 0x603a81 | 1 | 2 |
| 9 | 0x603a83 | 0x603a85 | 3 | 1 |
| 10 | 0x603a87 | 0x603a89 | 2 | 2 |
| 11 | 0x603ae3 | 0x603ae8 | 1 | 0 |
| 12 | 0x603a8b | 0x603a9d | 2 | 2 |
| 13 | 0x603a9f | 0x603aa9 | 1 | 2 |
| 14 | 0x603aab | 0x603ab9 | 1 | 2 |
| 15 | 0x603abb | 0x603aca | 1 | 2 |
| 16 | 0x603acc | 0x603ad9 | 1 | 2 |
| 17 | 0x603ae3 | 0x603ae8 | 1 | 0 |
| 18 | 0x603adb | 0x603ae0 | 3 | 0 |
| 19 | 0x603ae3 | 0x603ae8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `cVar2` | local | 2 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x608750, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4b5730, 8) |
| call_arg | callee: (ram, 0x600cf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00603a30["FUN_00603a30"]
    FUN_00607d80_caller["FUN_00607d80"]
    FUN_00607d80_caller --> FUN_00603a30
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00603a30 -->|"call"| FUN_005e0170_callee
    FUN_00608750_callee["FUN_00608750"]
    FUN_00603a30 -->|"call"| FUN_00608750_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_00603a30 -->|"call"| FUN_004b8ca0_callee
    None_callee[""]
    FUN_00603a30 --->|"indirect"| None_callee
    FUN_004b5730_callee["FUN_004b5730"]
    FUN_00603a30 -->|"call"| FUN_004b5730_callee
    FUN_00600cf0_callee["FUN_00600cf0"]
    FUN_00603a30 -->|"call"| FUN_00600cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607d80` | `—` | `0x607d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x603a3a` | No | No |  |
| `FUN_00608750` | `—` | `0x608750` | `0x603a70` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x603a94` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x603aa3` | Yes | No |  |
| `FUN_004b5730` | `—` | `0x4b5730` | `0x603ac3` | No | No |  |
| `FUN_00600cf0` | `—` | `0x600cf0` | `0x603ad2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607de4` | FUN_00607d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
