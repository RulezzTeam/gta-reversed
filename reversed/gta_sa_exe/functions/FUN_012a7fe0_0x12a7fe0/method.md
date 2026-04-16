# Function: `FUN_012a7fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7fe0` |
| **Signature** | `undefined FUN_012a7fe0(void)` |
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
    BB0["Block 0\n0x12a7fe0\n0x12a8034"]
    BB1["Block 1\n0x12a803b\n0x12a8052"]
    BB2["Block 2\n0x12a8061\n0x12a806f"]
    BB3["Block 3\n0x12a81e0\n0x12a81f4"]
    BB4["Block 4\n0x12a82ac\n0x12a830d"]
    BB5["Block 5\n0x12a81fa\n0x12a82aa"]
    BB6["Block 6\n0x12a8075\n0x12a8087"]
    BB7["Block 7\n0x12a8092\n0x12a809a"]
    BB8["Block 8\n0x12a8089\n0x12a8090"]
    BB9["Block 9\n0x12a809d\n0x12a80b1"]
    BB10["Block 10\n0x12a80b3\n0x12a80be"]
    BB11["Block 11\n0x12a80c1\n0x12a8178"]
    BB12["Block 12\n0x12a817a\n0x12a81af"]
    BB13["Block 13\n0x12a81b4\n0x12a81db"]
    BB14["Block 14\n0x12a8054\n0x12a805c"]
    BB15["Block 15\n0x12a8310\n0x12a8320"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7fe0 | 0x12a8034 | 0 | 2 |
| 1 | 0x12a803b | 0x12a8052 | 1 | 2 |
| 2 | 0x12a8061 | 0x12a806f | 1 | 2 |
| 3 | 0x12a81e0 | 0x12a81f4 | 1 | 2 |
| 4 | 0x12a82ac | 0x12a830d | 1 | 1 |
| 5 | 0x12a81fa | 0x12a82aa | 1 | 1 |
| 6 | 0x12a8075 | 0x12a8087 | 1 | 2 |
| 7 | 0x12a8092 | 0x12a809a | 1 | 1 |
| 8 | 0x12a8089 | 0x12a8090 | 1 | 1 |
| 9 | 0x12a809d | 0x12a80b1 | 2 | 2 |
| 10 | 0x12a80b3 | 0x12a80be | 1 | 1 |
| 11 | 0x12a80c1 | 0x12a8178 | 2 | 2 |
| 12 | 0x12a817a | 0x12a81af | 1 | 1 |
| 13 | 0x12a81b4 | 0x12a81db | 2 | 1 |
| 14 | 0x12a8054 | 0x12a805c | 1 | 1 |
| 15 | 0x12a8310 | 0x12a8320 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 23 |
| `pvStack_10` | local | 25 |
| `uStack_18` | local | 23 |
| `uStack_1c` | local | 23 |
| `uStack_20` | local | 23 |
| `uStack_24` | local | 23 |
| `uStack_28` | local | 23 |
| `uStack_2c` | local | 3 |
| `uStack_40` | local | 4 |
| `uStack_8` | local | 27 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7880, 8) |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0x12a7fc0, 8) |
| call_arg | callee: (ram, 0x12a8830, 8) |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0x12a7fc0, 8) |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0xcc26f0, 8) |
| call_arg | callee: (ram, 0x12a93b0, 8) |
| call_arg | callee: (ram, 0x12a7aa0, 8) |
| call_arg | callee: (ram, 0x12a93b0, 8) |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0x12a7a70, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a93b0, 8) |
| call_arg | callee: (ram, 0x12a7aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a93e0, 8) |
| call_arg | callee: (ram, 0x12a93b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a9420, 8) |
| call_arg | callee: (ram, 0x12a93e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7fe0["FUN_012a7fe0"]
    FUN_012a7900_caller["FUN_012a7900"]
    FUN_012a7900_caller --> FUN_012a7fe0
    FUN_012a7880_callee["FUN_012a7880"]
    FUN_012a7fe0 -->|"call"| FUN_012a7880_callee
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7fe0 -->|"call"| FUN_012a78c0_callee
    FUN_012a7fc0_callee["FUN_012a7fc0"]
    FUN_012a7fe0 -->|"call"| FUN_012a7fc0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a7fe0 -->|"call"| FID_conflict__Xran_callee
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7fe0 -->|"call"| FUN_012a78c0_callee
    FUN_012a7fc0_callee["FUN_012a7fc0"]
    FUN_012a7fe0 -->|"call"| FUN_012a7fc0_callee
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7fe0 -->|"call"| FUN_012a78c0_callee
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7fe0 -->|"call"| FUN_012a78c0_callee
    FUN_00cc26f0_callee["FUN_00cc26f0"]
    FUN_012a7fe0 -->|"call"| FUN_00cc26f0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a7fe0 -->|"call"| DoMessageBox_callee
    FUN_012a7aa0_callee["FUN_012a7aa0"]
    FUN_012a7fe0 -->|"call"| FUN_012a7aa0_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a7fe0 -->|"call"| DoMessageBox_callee
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7fe0 -->|"call"| FUN_012a78c0_callee
    FUN_012a7a70_callee["FUN_012a7a70"]
    FUN_012a7fe0 -->|"call"| FUN_012a7a70_callee
    deallocate_callee["deallocate"]
    FUN_012a7fe0 -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_012a7fe0 -->|"call"| DoMessageBox_callee
    FUN_012a7aa0_callee["FUN_012a7aa0"]
    FUN_012a7fe0 -->|"call"| FUN_012a7aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7900` | `—` | `0x12a7900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7880` | `—` | `0x12a7880` | `0x12a8028` | No | No |  |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a803e` | No | No |  |
| `FUN_012a7fc0` | `—` | `0x12a7fc0` | `0x12a8048` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a8830` | `0x12a8057` | No | No |  |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a8064` | No | No |  |
| `FUN_012a7fc0` | `—` | `0x12a7fc0` | `0x12a807d` | No | No |  |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a80a6` | No | No |  |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a80b6` | No | No |  |
| `FUN_00cc26f0` | `—` | `0xcc26f0` | `0x12a80c8` | No | No |  |
| `DoMessageBox` | `—` | `0x12a93b0` | `0x12a80ef` | No | No |  |
| `FUN_012a7aa0` | `—` | `0x12a7aa0` | `0x12a810c` | No | No |  |
| `DoMessageBox` | `—` | `0x12a93b0` | `0x12a812c` | No | No |  |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a8166` | No | No |  |
| `FUN_012a7a70` | `—` | `0x12a7a70` | `0x12a818b` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x12a81af` | No | No |  |
| `DoMessageBox` | `—` | `0x12a93b0` | `0x12a8212` | No | No |  |
| `FUN_012a7aa0` | `—` | `0x12a7aa0` | `0x12a8243` | No | No |  |
| `FUN_012a93e0` | `—` | `0x12a93e0` | `0x12a82a2` | No | No |  |
| `DoMessageBox` | `—` | `0x12a93b0` | `0x12a82cf` | No | No |  |
| `FUN_012a9420` | `—` | `0x12a9420` | `0x12a82ee` | No | No |  |
| `FUN_012a93e0` | `—` | `0x12a93e0` | `0x12a8308` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7949` | FUN_012a7900 | — | UNCONDITIONAL_CALL | Yes | Yes |
