# Function: `FUN_0145a9bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145a9bc` |
| **Signature** | `undefined FUN_0145a9bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x145a9bc\n0x145a9ef"]
    BB1["Block 1\n0x145a9f5\n0x145a9f5"]
    BB2["Block 2\n0x145a9f5\n0x145a9f5"]
    BB3["Block 3\n0x145a9f7\n0x145aa0e"]
    BB4["Block 4\n0x145aa15\n0x145aa32"]
    BB5["Block 5\n0x145aa44\n0x145aa58"]
    BB6["Block 6\n0x145ac76\n0x145ac8d"]
    BB7["Block 7\n0x145ad7b\n0x145ae03"]
    BB8["Block 8\n0x145ac93\n0x145ad76"]
    BB9["Block 9\n0x145aa5e\n0x145aa79"]
    BB10["Block 10\n0x145aa87\n0x145aa95"]
    BB11["Block 11\n0x145aa7b\n0x145aa85"]
    BB12["Block 12\n0x145aa9b\n0x145aabb"]
    BB13["Block 13\n0x145aabd\n0x145aacb"]
    BB14["Block 14\n0x145aad1\n0x145abdc"]
    BB15["Block 15\n0x145abde\n0x145ac2a"]
    BB16["Block 16\n0x145ac2f\n0x145ac71"]
    BB17["Block 17\n0x145aa34\n0x145aa3f"]
    BB18["Block 18\n0x145ae06\n0x145ae16"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145a9bc | 0x145a9ef | 0 | 1 |
| 1 | 0x145a9f5 | 0x145a9f5 | 2 | 2 |
| 2 | 0x145a9f5 | 0x145a9f5 | 1 | 1 |
| 3 | 0x145a9f7 | 0x145aa0e | 1 | 2 |
| 4 | 0x145aa15 | 0x145aa32 | 1 | 2 |
| 5 | 0x145aa44 | 0x145aa58 | 1 | 2 |
| 6 | 0x145ac76 | 0x145ac8d | 1 | 2 |
| 7 | 0x145ad7b | 0x145ae03 | 1 | 1 |
| 8 | 0x145ac93 | 0x145ad76 | 1 | 1 |
| 9 | 0x145aa5e | 0x145aa79 | 1 | 2 |
| 10 | 0x145aa87 | 0x145aa95 | 1 | 1 |
| 11 | 0x145aa7b | 0x145aa85 | 1 | 1 |
| 12 | 0x145aa9b | 0x145aabb | 2 | 2 |
| 13 | 0x145aabd | 0x145aacb | 1 | 1 |
| 14 | 0x145aad1 | 0x145abdc | 2 | 2 |
| 15 | 0x145abde | 0x145ac2a | 1 | 1 |
| 16 | 0x145ac2f | 0x145ac71 | 2 | 1 |
| 17 | 0x145aa34 | 0x145aa3f | 1 | 1 |
| 18 | 0x145ae06 | 0x145ae16 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puStack_c` | local | 26 |
| `puVar4` | local | 3 |
| `pvStack_10` | local | 28 |
| `uStack_218` | local | 3 |
| `uStack_22c` | local | 4 |
| `uStack_8` | local | 30 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000230, 4) |
| call_arg | callee: (ram, 0x145a65c, 8) |
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x145a96c, 8) |
| call_arg | callee: (ram, 0x145ae1c, 8) |
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x145a96c, 8) |
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x145b3fc, 8) |
| call_arg | callee: (ram, 0x145ba5c, 8) |
| call_arg | callee: (ram, 0x145a85c, 8) |
| call_arg | callee: (ram, 0x145ba5c, 8) |
| call_arg | callee: (ram, 0x145a69c, 8) |
| call_arg | callee: (ram, 0x145a98c, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145ba5c, 8) |
| call_arg | callee: (ram, 0x145a85c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145ba8c, 8) |
| call_arg | callee: (ram, 0x145ba5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145babc, 8) |
| call_arg | callee: (ram, 0x145ba8c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145a9bc["FUN_0145a9bc"]
    FUN_0145a6dc_caller["FUN_0145a6dc"]
    FUN_0145a6dc_caller --> FUN_0145a9bc
    FUN_0145a65c_callee["FUN_0145a65c"]
    FUN_0145a9bc -->|"call"| FUN_0145a65c_callee
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a9bc -->|"call"| FUN_0145a69c_callee
    FUN_0145a96c_callee["FUN_0145a96c"]
    FUN_0145a9bc -->|"call"| FUN_0145a96c_callee
    FUN_0145ae1c_callee["FUN_0145ae1c"]
    FUN_0145a9bc -->|"call"| FUN_0145ae1c_callee
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a9bc -->|"call"| FUN_0145a69c_callee
    FUN_0145a96c_callee["FUN_0145a96c"]
    FUN_0145a9bc -->|"call"| FUN_0145a96c_callee
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a9bc -->|"call"| FUN_0145a69c_callee
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a9bc -->|"call"| FUN_0145a69c_callee
    FUN_0145b3fc_callee["FUN_0145b3fc"]
    FUN_0145a9bc -->|"call"| FUN_0145b3fc_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0145a9bc -->|"call"| DoMessageBox_callee
    FUN_0145a85c_callee["FUN_0145a85c"]
    FUN_0145a9bc -->|"call"| FUN_0145a85c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0145a9bc -->|"call"| DoMessageBox_callee
    FUN_0145a69c_callee["FUN_0145a69c"]
    FUN_0145a9bc -->|"call"| FUN_0145a69c_callee
    FUN_0145a98c_callee["FUN_0145a98c"]
    FUN_0145a9bc -->|"call"| FUN_0145a98c_callee
    deallocate_callee["deallocate"]
    FUN_0145a9bc -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0145a9bc -->|"call"| DoMessageBox_callee
    FUN_0145a85c_callee["FUN_0145a85c"]
    FUN_0145a9bc -->|"call"| FUN_0145a85c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a6dc` | `—` | `0x145a6dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145a65c` | `—` | `0x145a65c` | `0x145a9ff` | No | No |  |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145aa1b` | No | No |  |
| `FUN_0145a96c` | `—` | `0x145a96c` | `0x145aa28` | No | No |  |
| `FUN_0145ae1c` | `—` | `0x145ae1c` | `0x145aa3a` | No | No |  |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145aa4a` | No | No |  |
| `FUN_0145a96c` | `—` | `0x145a96c` | `0x145aa6c` | No | No |  |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145aaad` | No | No |  |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145aac3` | No | No |  |
| `FUN_0145b3fc` | `—` | `0x145b3fc` | `0x145aade` | No | No |  |
| `DoMessageBox` | `—` | `0x145ba5c` | `0x145ab17` | No | No |  |
| `FUN_0145a85c` | `—` | `0x145a85c` | `0x145ab46` | No | No |  |
| `DoMessageBox` | `—` | `0x145ba5c` | `0x145ab78` | No | No |  |
| `FUN_0145a69c` | `—` | `0x145a69c` | `0x145abc7` | No | No |  |
| `FUN_0145a98c` | `—` | `0x145a98c` | `0x145abf8` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x145ac2a` | No | No |  |
| `DoMessageBox` | `—` | `0x145ba5c` | `0x145acb4` | No | No |  |
| `FUN_0145a85c` | `—` | `0x145a85c` | `0x145acf1` | No | No |  |
| `FUN_0145ba8c` | `—` | `0x145ba8c` | `0x145ad6e` | No | No |  |
| `DoMessageBox` | `—` | `0x145ba5c` | `0x145adb3` | No | No |  |
| `FUN_0145babc` | `—` | `0x145babc` | `0x145adde` | No | No |  |
| `FUN_0145ba8c` | `—` | `0x145ba8c` | `0x145adfe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a725` | FUN_0145a6dc | — | UNCONDITIONAL_CALL | Yes | Yes |
