# Function: `FUN_005d0f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0f80` |
| **Signature** | `undefined FUN_005d0f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0f80\n0x5d0f87"]
    BB1["Block 1\n0x5d0f89\n0x5d0f8b"]
    BB2["Block 2\n0x5d0f8c\n0x5d0f95"]
    BB3["Block 3\n0x5d0f9b\n0x5d0fa5"]
    BB4["Block 4\n0x5d0fb0\n0x5d0fc5"]
    BB5["Block 5\n0x5d0fc8\n0x5d0fce"]
    BB6["Block 6\n0x5d0fd0\n0x5d0fd6"]
    BB7["Block 7\n0x5d0fd8\n0x5d0feb"]
    BB8["Block 8\n0x5d0fee\n0x5d1005"]
    BB9["Block 9\n0x5d100b\n0x5d102c"]
    BB10["Block 10\n0x5d102e\n0x5d1035"]
    BB11["Block 11\n0x5d104b\n0x5d105c"]
    BB12["Block 12\n0x5d105e\n0x5d105f"]
    BB13["Block 13\n0x5d1071\n0x5d1081"]
    BB14["Block 14\n0x5d1083\n0x5d1083"]
    BB15["Block 15\n0x5d108d\n0x5d10ae"]
    BB16["Block 16\n0x5d1037\n0x5d103d"]
    BB17["Block 17\n0x5d1047\n0x5d104a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0f80 | 0x5d0f87 | 0 | 2 |
| 1 | 0x5d0f89 | 0x5d0f8b | 1 | 0 |
| 2 | 0x5d0f8c | 0x5d0f95 | 1 | 2 |
| 3 | 0x5d0f9b | 0x5d0fa5 | 1 | 2 |
| 4 | 0x5d0fb0 | 0x5d0fc5 | 2 | 2 |
| 5 | 0x5d0fc8 | 0x5d0fce | 2 | 2 |
| 6 | 0x5d0fd0 | 0x5d0fd6 | 1 | 2 |
| 7 | 0x5d0fd8 | 0x5d0feb | 1 | 1 |
| 8 | 0x5d0fee | 0x5d1005 | 2 | 1 |
| 9 | 0x5d100b | 0x5d102c | 2 | 2 |
| 10 | 0x5d102e | 0x5d1035 | 1 | 2 |
| 11 | 0x5d104b | 0x5d105c | 2 | 2 |
| 12 | 0x5d105e | 0x5d105f | 1 | 0 |
| 13 | 0x5d1071 | 0x5d1081 | 1 | 2 |
| 14 | 0x5d1083 | 0x5d1083 | 1 | 1 |
| 15 | 0x5d108d | 0x5d10ae | 2 | 0 |
| 16 | 0x5d1037 | 0x5d103d | 1 | 1 |
| 17 | 0x5d1047 | 0x5d104a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5d0f80, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x538970, 8) |
| call_arg | callee: (ram, 0x538a50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0f80["FUN_005d0f80"]
    FUN_005d0f80_caller["FUN_005d0f80"]
    FUN_005d0f80_caller --> FUN_005d0f80
    FUN_005d13fd_caller["FUN_005d13fd"]
    FUN_005d13fd_caller --> FUN_005d0f80
    FUN_005d15b0_caller["FUN_005d15b0"]
    FUN_005d15b0_caller --> FUN_005d0f80
    FUN_005d1270_caller["FUN_005d1270"]
    FUN_005d1270_caller --> FUN_005d0f80
    FUN_005d0f80_callee["FUN_005d0f80"]
    FUN_005d0f80 -->|"call"| FUN_005d0f80_callee
    FUN_00538970_callee["FUN_00538970"]
    FUN_005d0f80 -->|"call"| FUN_00538970_callee
    FUN_00538a50_callee["FUN_00538a50"]
    FUN_005d0f80 -->|"call"| FUN_00538a50_callee
    _free_callee["_free"]
    FUN_005d0f80 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_005d0f80 -->|"call"| _fclose_callee
    _strncpy_callee["_strncpy"]
    FUN_005d0f80 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0f80` | `—` | `0x5d0f80` |
| `FUN_005d13fd` | `—` | `0x5d13fd` |
| `FUN_005d15b0` | `—` | `0x5d15b0` |
| `FUN_005d1270` | `—` | `0x5d1270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d0f80` | `—` | `0x5d0f80` | `0x5d0fda` | No | No |  |
| `FUN_00538970` | `—` | `0x538970` | `0x5d1014` | No | No |  |
| `FUN_00538a50` | `—` | `0x538a50` | `0x5d1022` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d105f` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1077` | No | Yes | _fclose |
| `_strncpy` | `—` | `0x821f40` | `0x5d109c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d12bc` | FUN_005d1270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0fda` | FUN_005d0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d145e` | FUN_005d13fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1604` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d16a2` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc16efc` | — | FUN_005d0f80 | — | READ | Yes | Yes |
