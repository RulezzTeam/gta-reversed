# Function: `FUN_006f6640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6640` |
| **Signature** | `undefined FUN_006f6640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6640\n0x6f6697"]
    BB1["Block 1\n0x6f66b8\n0x6f66c0"]
    BB2["Block 2\n0x6f6699\n0x6f66b6"]
    BB3["Block 3\n0x6f66c4\n0x6f66ed"]
    BB4["Block 4\n0x6f670a\n0x6f670a"]
    BB5["Block 5\n0x6f66ef\n0x6f6708"]
    BB6["Block 6\n0x6f670c\n0x6f673a"]
    BB7["Block 7\n0x6f6759\n0x6f6759"]
    BB8["Block 8\n0x6f673c\n0x6f6757"]
    BB9["Block 9\n0x6f675d\n0x6f6786"]
    BB10["Block 10\n0x6f67a5\n0x6f67a5"]
    BB11["Block 11\n0x6f6788\n0x6f67a3"]
    BB12["Block 12\n0x6f67a9\n0x6f67b2"]
    BB13["Block 13\n0x6f67bd\n0x6f67c2"]
    BB14["Block 14\n0x6f67b4\n0x6f67bb"]
    BB15["Block 15\n0x6f67d3\n0x6f67d3"]
    BB16["Block 16\n0x6f67e0\n0x6f67e4"]
    BB17["Block 17\n0x6f67e6\n0x6f67ec"]
    BB18["Block 18\n0x6f67f0\n0x6f6811"]
    BB19["Block 19\n0x6f6813\n0x6f6827"]
    BB20["Block 20\n0x6f682a\n0x6f6831"]
    BB21["Block 21\n0x6f683b\n0x6f6846"]
    BB22["Block 22\n0x6f6849\n0x6f684f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6640 | 0x6f6697 | 0 | 2 |
| 1 | 0x6f66b8 | 0x6f66c0 | 1 | 1 |
| 2 | 0x6f6699 | 0x6f66b6 | 1 | 1 |
| 3 | 0x6f66c4 | 0x6f66ed | 2 | 2 |
| 4 | 0x6f670a | 0x6f670a | 1 | 1 |
| 5 | 0x6f66ef | 0x6f6708 | 1 | 1 |
| 6 | 0x6f670c | 0x6f673a | 2 | 2 |
| 7 | 0x6f6759 | 0x6f6759 | 1 | 1 |
| 8 | 0x6f673c | 0x6f6757 | 1 | 1 |
| 9 | 0x6f675d | 0x6f6786 | 2 | 2 |
| 10 | 0x6f67a5 | 0x6f67a5 | 1 | 1 |
| 11 | 0x6f6788 | 0x6f67a3 | 1 | 1 |
| 12 | 0x6f67a9 | 0x6f67b2 | 2 | 2 |
| 13 | 0x6f67bd | 0x6f67c2 | 1 | 1 |
| 14 | 0x6f67b4 | 0x6f67bb | 1 | 1 |
| 15 | 0x6f67d3 | 0x6f67d3 | 3 | 2 |
| 16 | 0x6f67e0 | 0x6f67e4 | 1 | 2 |
| 17 | 0x6f67e6 | 0x6f67ec | 1 | 1 |
| 18 | 0x6f67f0 | 0x6f6811 | 2 | 2 |
| 19 | 0x6f6813 | 0x6f6827 | 1 | 1 |
| 20 | 0x6f682a | 0x6f6831 | 2 | 2 |
| 21 | 0x6f683b | 0x6f6846 | 2 | 1 |
| 22 | 0x6f6849 | 0x6f684f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iStack_c` | local | 3 |
| `iVar4` | local | 5 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar5` | local | 5 |
| `uVar6` | local | 3 |
| `unaff_EBX` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_6 | char |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x6f5cf0, 8) |
| call_arg | callee: (ram, 0x6f5cf0, 8) |
| call_arg | callee: (ram, 0x6f5cf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6640["FUN_006f6640"]
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_006f6640
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006f6640 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006f6640 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_006f6640 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045a610` | `—` | `0x45a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f6688` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f6690` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f66a3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f66ab` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f66de` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f66e6` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f66f9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f6701` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f6726` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f672e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f6746` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f674e` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f6777` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f677f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6f6792` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6f679a` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x6f67bd` | No | Yes | FUN_00408258 |
| `FUN_006f5cf0` | `—` | `0x6f5cf0` | `0x6f6803` | No | No |  |
| `FUN_006f5cf0` | `—` | `0x6f5cf0` | `0x6f6818` | No | No |  |
| `FUN_006f5cf0` | `—` | `0x6f5cf0` | `0x6f6822` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f9a0b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473b7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a8ca` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
