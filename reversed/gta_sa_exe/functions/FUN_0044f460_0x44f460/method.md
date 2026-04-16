# Function: `FUN_0044f460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44f460` |
| **Signature** | `undefined FUN_0044f460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x44f460\n0x44f4a6"]
    BB1["Block 1\n0x44f4a8\n0x44f4ac"]
    BB2["Block 2\n0x44f4ae\n0x44f4d3"]
    BB3["Block 3\n0x44f4d5\n0x44f4d9"]
    BB4["Block 4\n0x44f4db\n0x44f5ce"]
    BB5["Block 5\n0x44f5d4\n0x44f5fb"]
    BB6["Block 6\n0x44f600\n0x44f605"]
    BB7["Block 7\n0x44f607\n0x44f60a"]
    BB8["Block 8\n0x44f60c\n0x44f626"]
    BB9["Block 9\n0x44f628\n0x44f62a"]
    BB10["Block 10\n0x44f62c\n0x44f62f"]
    BB11["Block 11\n0x44f631\n0x44f673"]
    BB12["Block 12\n0x44f677\n0x44f67e"]
    BB13["Block 13\n0x44f680\n0x44f686"]
    BB14["Block 14\n0x44f688\n0x44f68b"]
    BB15["Block 15\n0x44f68d\n0x44f6a3"]
    BB16["Block 16\n0x44f6a5\n0x44f6a7"]
    BB17["Block 17\n0x44f6a9\n0x44f6ac"]
    BB18["Block 18\n0x44f6ae\n0x44f6ef"]
    BB19["Block 19\n0x44f6f3\n0x44f6fa"]
    BB20["Block 20\n0x44f6fc\n0x44f702"]
    BB21["Block 21\n0x44f704\n0x44f707"]
    BB22["Block 22\n0x44f709\n0x44f719"]
    BB23["Block 23\n0x44f720\n0x44f722"]
    BB24["Block 24\n0x44f724\n0x44f727"]
    BB25["Block 25\n0x44f729\n0x44f766"]
    BB26["Block 26\n0x44f76a\n0x44f775"]
    BB27["Block 27\n0x44f781\n0x44f78d"]
    BB28["Block 28\n0x44f78f\n0x44f792"]
    BB29["Block 29\n0x44f794\n0x44f79c"]
    BB30["Block 30\n0x44f7a0\n0x44f7a2"]
    BB31["Block 31\n0x44f7a4\n0x44f7a7"]
    BB32["Block 32\n0x44f7a9\n0x44f7e6"]
    BB33["Block 33\n0x44f7ea\n0x44f7f5"]
    BB34["Block 34\n0x44f7fb\n0x44f816"]
    BB35["Block 35\n0x44f818\n0x44f836"]
    BB36["Block 36\n0x44f83c\n0x44f842"]
    BB37["Block 37\n0x44f8aa\n0x44f8bb"]
    BB38["Block 38\n0x44f844\n0x44f84c"]
    BB39["Block 39\n0x44f850\n0x44f894"]
    BB40["Block 40\n0x44f896\n0x44f8a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB23
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB30
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB6
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44f460 | 0x44f4a6 | 0 | 2 |
| 1 | 0x44f4a8 | 0x44f4ac | 1 | 1 |
| 2 | 0x44f4ae | 0x44f4d3 | 2 | 2 |
| 3 | 0x44f4d5 | 0x44f4d9 | 1 | 1 |
| 4 | 0x44f4db | 0x44f5ce | 2 | 2 |
| 5 | 0x44f5d4 | 0x44f5fb | 1 | 1 |
| 6 | 0x44f600 | 0x44f605 | 2 | 2 |
| 7 | 0x44f607 | 0x44f60a | 1 | 2 |
| 8 | 0x44f60c | 0x44f626 | 1 | 2 |
| 9 | 0x44f628 | 0x44f62a | 2 | 2 |
| 10 | 0x44f62c | 0x44f62f | 1 | 2 |
| 11 | 0x44f631 | 0x44f673 | 1 | 1 |
| 12 | 0x44f677 | 0x44f67e | 3 | 2 |
| 13 | 0x44f680 | 0x44f686 | 4 | 2 |
| 14 | 0x44f688 | 0x44f68b | 1 | 2 |
| 15 | 0x44f68d | 0x44f6a3 | 1 | 2 |
| 16 | 0x44f6a5 | 0x44f6a7 | 2 | 2 |
| 17 | 0x44f6a9 | 0x44f6ac | 1 | 2 |
| 18 | 0x44f6ae | 0x44f6ef | 1 | 1 |
| 19 | 0x44f6f3 | 0x44f6fa | 3 | 2 |
| 20 | 0x44f6fc | 0x44f702 | 4 | 2 |
| 21 | 0x44f704 | 0x44f707 | 1 | 2 |
| 22 | 0x44f709 | 0x44f719 | 1 | 2 |
| 23 | 0x44f720 | 0x44f722 | 2 | 2 |
| 24 | 0x44f724 | 0x44f727 | 1 | 2 |
| 25 | 0x44f729 | 0x44f766 | 1 | 1 |
| 26 | 0x44f76a | 0x44f775 | 3 | 2 |
| 27 | 0x44f781 | 0x44f78d | 4 | 2 |
| 28 | 0x44f78f | 0x44f792 | 1 | 2 |
| 29 | 0x44f794 | 0x44f79c | 1 | 2 |
| 30 | 0x44f7a0 | 0x44f7a2 | 2 | 2 |
| 31 | 0x44f7a4 | 0x44f7a7 | 1 | 2 |
| 32 | 0x44f7a9 | 0x44f7e6 | 1 | 1 |
| 33 | 0x44f7ea | 0x44f7f5 | 3 | 2 |
| 34 | 0x44f7fb | 0x44f816 | 4 | 2 |
| 35 | 0x44f818 | 0x44f836 | 1 | 2 |
| 36 | 0x44f83c | 0x44f842 | 3 | 2 |
| 37 | 0x44f8aa | 0x44f8bb | 1 | 0 |
| 38 | 0x44f844 | 0x44f84c | 1 | 1 |
| 39 | 0x44f850 | 0x44f894 | 2 | 2 |
| 40 | 0x44f896 | 0x44f8a7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 24 |
| `fStack_48` | local | 22 |
| `iStack_30` | local | 26 |
| `iStack_34` | local | 24 |
| `iStack_3c` | local | 28 |
| `iStack_8` | local | 24 |
| `iVar2` | local | 15 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_9` | param | 1 |
| `puStack_40` | local | 22 |
| `uStack_10` | local | 27 |
| `uStack_18` | local | 37 |
| `uStack_1c` | local | 24 |
| `uStack_38` | local | 23 |
| `uStack_4` | local | 24 |
| `uStack_44` | local | 22 |
| `uStack_c` | local | 26 |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | float |
| parameter | param_7 | int |
| parameter | param_6 | undefined4 |
| parameter | param_9 | uint |
| parameter | param_11 | int |
| parameter | param_10 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x44f2c0, 8) |
| call_arg | callee: (ram, 0x44f2c0, 8) |
| call_arg | callee: (ram, 0x44f2c0, 8) |
| call_arg | callee: (ram, 0x44f2c0, 8) |
| call_arg | callee: (ram, 0x44f2c0, 8) |
| call_arg | callee: (ram, 0x44f2c0, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044f460["FUN_0044f460"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_0044f460
    FUN_00451b70_caller["FUN_00451b70"]
    FUN_00451b70_caller --> FUN_0044f460
    FUN_0044fa30_caller["FUN_0044fa30"]
    FUN_0044fa30_caller --> FUN_0044f460
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_0044f460
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_0044f460
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0044f460
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_0044f460
    FUN_004515d0_caller["FUN_004515d0"]
    FUN_004515d0_caller --> FUN_0044f460
    FUN_00450f30_caller["FUN_00450f30"]
    FUN_00450f30_caller --> FUN_0044f460
    FUN_0044f8c0_caller["FUN_0044f8c0"]
    FUN_0044f8c0_caller --> FUN_0044f460
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> FUN_0044f460
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044f460 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044f460 -->|"call"| FUN_00821b40_callee
    FUN_0044f2c0_callee["FUN_0044f2c0"]
    FUN_0044f460 -->|"call"| FUN_0044f2c0_callee
    FUN_0044f2c0_callee["FUN_0044f2c0"]
    FUN_0044f460 -->|"call"| FUN_0044f2c0_callee
    FUN_0044f2c0_callee["FUN_0044f2c0"]
    FUN_0044f460 -->|"call"| FUN_0044f2c0_callee
    FUN_0044f2c0_callee["FUN_0044f2c0"]
    FUN_0044f460 -->|"call"| FUN_0044f2c0_callee
    FUN_0044f2c0_callee["FUN_0044f2c0"]
    FUN_0044f460 -->|"call"| FUN_0044f2c0_callee
    FUN_0044f2c0_callee["FUN_0044f2c0"]
    FUN_0044f460 -->|"call"| FUN_0044f2c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00451b70` | `—` | `0x451b70` |
| `FUN_0044fa30` | `—` | `0x44fa30` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_00571317` | `—` | `0x571317` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_004515d0` | `—` | `0x4515d0` |
| `FUN_00450f30` | `—` | `0x450f30` |
| `FUN_0044f8c0` | `—` | `0x44f8c0` |
| `FUN_00424210` | `—` | `0x424210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44f48a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44f4be` | No | No |  |
| `FUN_0044f2c0` | `—` | `0x44f2c0` | `0x44f5bc` | No | No |  |
| `FUN_0044f2c0` | `—` | `0x44f2c0` | `0x44f66a` | No | No |  |
| `FUN_0044f2c0` | `—` | `0x44f2c0` | `0x44f6e6` | No | No |  |
| `FUN_0044f2c0` | `—` | `0x44f2c0` | `0x44f761` | No | No |  |
| `FUN_0044f2c0` | `—` | `0x44f2c0` | `0x44f7e1` | No | No |  |
| `FUN_0044f2c0` | `—` | `0x44f2c0` | `0x44f882` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44f992` | FUN_0044f8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fa08` | FUN_0044f8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45163b` | FUN_004515d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4516a2` | FUN_004515d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e11c0` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e11fc` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450f8c` | FUN_00450f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3be7` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cf8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451ca2` | FUN_00451b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4852e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fb67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424454` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fb14` | FUN_0044fa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445489` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565d74` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x565f91` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57168c` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
