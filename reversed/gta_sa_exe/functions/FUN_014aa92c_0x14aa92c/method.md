# Function: `FUN_014aa92c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa92c` |
| **Signature** | `undefined FUN_014aa92c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa92c\n0x14aa968"]
    BB1["Block 1\n0x14aa96f\n0x14aa986"]
    BB2["Block 2\n0x14aa995\n0x14aa9a3"]
    BB3["Block 3\n0x14aab0f\n0x14aab1e"]
    BB4["Block 4\n0x14aabd1\n0x14aac32"]
    BB5["Block 5\n0x14aab24\n0x14aabcf"]
    BB6["Block 6\n0x14aa9a9\n0x14aa9bb"]
    BB7["Block 7\n0x14aa9c6\n0x14aa9ce"]
    BB8["Block 8\n0x14aa9bd\n0x14aa9c4"]
    BB9["Block 9\n0x14aa9d1\n0x14aa9e5"]
    BB10["Block 10\n0x14aa9e7\n0x14aa9f2"]
    BB11["Block 11\n0x14aa9f5\n0x14aaaac"]
    BB12["Block 12\n0x14aaaae\n0x14aaade"]
    BB13["Block 13\n0x14aaae3\n0x14aab0a"]
    BB14["Block 14\n0x14aa988\n0x14aa990"]
    BB15["Block 15\n0x14aac35\n0x14aac45"]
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
| 0 | 0x14aa92c | 0x14aa968 | 0 | 2 |
| 1 | 0x14aa96f | 0x14aa986 | 1 | 2 |
| 2 | 0x14aa995 | 0x14aa9a3 | 1 | 2 |
| 3 | 0x14aab0f | 0x14aab1e | 1 | 2 |
| 4 | 0x14aabd1 | 0x14aac32 | 1 | 1 |
| 5 | 0x14aab24 | 0x14aabcf | 1 | 1 |
| 6 | 0x14aa9a9 | 0x14aa9bb | 1 | 2 |
| 7 | 0x14aa9c6 | 0x14aa9ce | 1 | 1 |
| 8 | 0x14aa9bd | 0x14aa9c4 | 1 | 1 |
| 9 | 0x14aa9d1 | 0x14aa9e5 | 2 | 2 |
| 10 | 0x14aa9e7 | 0x14aa9f2 | 1 | 1 |
| 11 | 0x14aa9f5 | 0x14aaaac | 2 | 2 |
| 12 | 0x14aaaae | 0x14aaade | 1 | 1 |
| 13 | 0x14aaae3 | 0x14aab0a | 2 | 1 |
| 14 | 0x14aa988 | 0x14aa990 | 1 | 1 |
| 15 | 0x14aac35 | 0x14aac45 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pvStack_10` | local | 25 |
| `uStack_18` | local | 23 |
| `uStack_1c` | local | 3 |
| `uStack_30` | local | 4 |
| `uStack_8` | local | 27 |
| `uStack_c` | local | 23 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa69c, 8) |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa90c, 8) |
| call_arg | callee: (ram, 0x14aac4c, 8) |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa90c, 8) |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14ab26c, 8) |
| call_arg | callee: (ram, 0x14ab7ec, 8) |
| call_arg | callee: (ram, 0x14aa80c, 8) |
| call_arg | callee: (ram, 0x14ab7ec, 8) |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa7dc, 8) |
| call_arg | callee: (ram, 0x14ab24c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14ab7ec, 8) |
| call_arg | callee: (ram, 0x14aa80c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14ab81c, 8) |
| call_arg | callee: (ram, 0x14ab7ec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14ab84c, 8) |
| call_arg | callee: (ram, 0x14ab81c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa92c["FUN_014aa92c"]
    FUN_014aa6dc_caller["FUN_014aa6dc"]
    FUN_014aa6dc_caller --> FUN_014aa92c
    FUN_014aa69c_callee["FUN_014aa69c"]
    FUN_014aa92c -->|"call"| FUN_014aa69c_callee
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa92c -->|"call"| FUN_014aa4ac_callee
    FUN_014aa90c_callee["FUN_014aa90c"]
    FUN_014aa92c -->|"call"| FUN_014aa90c_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_014aa92c -->|"call"| FID_conflict__Xran_callee
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa92c -->|"call"| FUN_014aa4ac_callee
    FUN_014aa90c_callee["FUN_014aa90c"]
    FUN_014aa92c -->|"call"| FUN_014aa90c_callee
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa92c -->|"call"| FUN_014aa4ac_callee
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa92c -->|"call"| FUN_014aa4ac_callee
    FUN_014ab26c_callee["FUN_014ab26c"]
    FUN_014aa92c -->|"call"| FUN_014ab26c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_014aa92c -->|"call"| DoMessageBox_callee
    FUN_014aa80c_callee["FUN_014aa80c"]
    FUN_014aa92c -->|"call"| FUN_014aa80c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_014aa92c -->|"call"| DoMessageBox_callee
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa92c -->|"call"| FUN_014aa4ac_callee
    FUN_014aa7dc_callee["FUN_014aa7dc"]
    FUN_014aa92c -->|"call"| FUN_014aa7dc_callee
    deallocate_callee["deallocate"]
    FUN_014aa92c -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_014aa92c -->|"call"| DoMessageBox_callee
    FUN_014aa80c_callee["FUN_014aa80c"]
    FUN_014aa92c -->|"call"| FUN_014aa80c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014aa6dc` | `—` | `0x14aa6dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa69c` | `—` | `0x14aa69c` | `0x14aa95c` | No | No |  |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aa972` | No | No |  |
| `FUN_014aa90c` | `—` | `0x14aa90c` | `0x14aa97c` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x14aac4c` | `0x14aa98b` | No | No |  |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aa998` | No | No |  |
| `FUN_014aa90c` | `—` | `0x14aa90c` | `0x14aa9b1` | No | No |  |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aa9da` | No | No |  |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aa9ea` | No | No |  |
| `FUN_014ab26c` | `—` | `0x14ab26c` | `0x14aa9fc` | No | No |  |
| `DoMessageBox` | `—` | `0x14ab7ec` | `0x14aaa23` | No | No |  |
| `FUN_014aa80c` | `—` | `0x14aa80c` | `0x14aaa40` | No | No |  |
| `DoMessageBox` | `—` | `0x14ab7ec` | `0x14aaa60` | No | No |  |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aaa9a` | No | No |  |
| `FUN_014aa7dc` | `—` | `0x14aa7dc` | `0x14aaabf` | No | No |  |
| `deallocate` | `—` | `0x14ab24c` | `0x14aaade` | No | No |  |
| `DoMessageBox` | `—` | `0x14ab7ec` | `0x14aab3c` | No | No |  |
| `FUN_014aa80c` | `—` | `0x14aa80c` | `0x14aab68` | No | No |  |
| `FUN_014ab81c` | `—` | `0x14ab81c` | `0x14aabc7` | No | No |  |
| `DoMessageBox` | `—` | `0x14ab7ec` | `0x14aabf4` | No | No |  |
| `FUN_014ab84c` | `—` | `0x14ab84c` | `0x14aac13` | No | No |  |
| `FUN_014ab81c` | `—` | `0x14ab81c` | `0x14aac2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa725` | FUN_014aa6dc | — | UNCONDITIONAL_CALL | Yes | Yes |
