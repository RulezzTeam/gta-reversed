# Function: `FUN_0070a040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a040` |
| **Signature** | `undefined FUN_0070a040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x70a040\n0x70a04c"]
    BB1["Block 1\n0x70a052\n0x70a07b"]
    BB2["Block 2\n0x70a081\n0x70a0ae"]
    BB3["Block 3\n0x70a0af\n0x70a0af"]
    BB4["Block 4\n0x70a0af\n0x70a0af"]
    BB5["Block 5\n0x70a0b1\n0x70a102"]
    BB6["Block 6\n0x70a104\n0x70a112"]
    BB7["Block 7\n0x70a117\n0x70a1ce"]
    BB8["Block 8\n0x70a1d0\n0x70a1de"]
    BB9["Block 9\n0x70a1e3\n0x70a2d1"]
    BB10["Block 10\n0x70a2d7\n0x70a2dd"]
    BB11["Block 11\n0x70a2e0\n0x70a356"]
    BB12["Block 12\n0x70a35c\n0x70a43e"]
    BB13["Block 13\n0x70a45c\n0x70a462"]
    BB14["Block 14\n0x70a444\n0x70a452"]
    BB15["Block 15\n0x70a45c\n0x70a462"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a040 | 0x70a04c | 0 | 2 |
| 1 | 0x70a052 | 0x70a07b | 1 | 2 |
| 2 | 0x70a081 | 0x70a0ae | 1 | 1 |
| 3 | 0x70a0af | 0x70a0af | 2 | 2 |
| 4 | 0x70a0af | 0x70a0af | 1 | 1 |
| 5 | 0x70a0b1 | 0x70a102 | 1 | 2 |
| 6 | 0x70a104 | 0x70a112 | 1 | 1 |
| 7 | 0x70a117 | 0x70a1ce | 2 | 2 |
| 8 | 0x70a1d0 | 0x70a1de | 1 | 1 |
| 9 | 0x70a1e3 | 0x70a2d1 | 2 | 2 |
| 10 | 0x70a2d7 | 0x70a2dd | 1 | 1 |
| 11 | 0x70a2e0 | 0x70a356 | 2 | 2 |
| 12 | 0x70a35c | 0x70a43e | 1 | 2 |
| 13 | 0x70a45c | 0x70a462 | 1 | 0 |
| 14 | 0x70a444 | 0x70a452 | 2 | 2 |
| 15 | 0x70a45c | 0x70a462 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fStack_174` | local | 17 |
| `fStack_178` | local | 17 |
| `fStack_17c` | local | 17 |
| `fStack_180` | local | 17 |
| `fStack_184` | local | 17 |
| `fStack_188` | local | 17 |
| `fStack_198` | local | 26 |
| `fStack_1a8` | local | 26 |
| `fStack_1ac` | local | 26 |
| `fStack_1b0` | local | 26 |
| `fStack_1b4` | local | 26 |
| `fStack_1b8` | local | 26 |
| `fStack_1bc` | local | 26 |
| `fStack_1c0` | local | 26 |
| `fStack_1c4` | local | 26 |
| `fStack_1c8` | local | 26 |
| `fStack_1d4` | local | 26 |
| `fStack_1d8` | local | 26 |
| `fStack_1dc` | local | 26 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `iVar7` | local | 3 |
| `iVar8` | local | 6 |
| `in_stack_00000038` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_7` | param | 1 |
| `piStack_1cc` | local | 25 |
| `piVar6` | local | 5 |
| `puVar1` | local | 1 |
| `puVar10` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_110` | local | 22 |
| `uStack_114` | local | 22 |
| `uStack_118` | local | 22 |
| `uStack_130` | local | 6 |
| `uStack_134` | local | 6 |
| `uStack_138` | local | 6 |
| `uStack_170` | local | 9 |
| `uStack_18c` | local | 16 |
| `uStack_190` | local | 16 |
| `uStack_194` | local | 16 |
| `uStack_1a4` | local | 6 |
| `uStack_1d0` | local | 27 |
| `uStack_c8` | local | 15 |
| `uStack_cc` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_7 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7059e0, 8) |
| call_arg | callee: (ram, 0x418580, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7f22c0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7f2070, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x40f5e0, 8) |
| call_arg | callee: (ram, 0x4165b0, 8) |
| call_arg | callee: (ram, 0x709cf0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070a040["FUN_0070a040"]
    FUN_0070a7e0_caller["FUN_0070a7e0"]
    FUN_0070a7e0_caller --> FUN_0070a040
    FUN_007059e0_callee["FUN_007059e0"]
    FUN_0070a040 -->|"call"| FUN_007059e0_callee
    FUN_00418580_callee["FUN_00418580"]
    FUN_0070a040 -->|"call"| FUN_00418580_callee
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_0070a040 -->|"call"| FUN_007f1fd0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070a040 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070a040 -->|"call"| FUN_0054f1b0_callee
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0070a040 -->|"call"| FUN_0059b8b0_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_0070a040 -->|"call"| FUN_007f2070_callee
    FUN_007f22c0_callee["FUN_007f22c0"]
    FUN_0070a040 -->|"call"| FUN_007f22c0_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_0070a040 -->|"call"| FUN_007f2450_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0070a040 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0070a040 -->|"call"| FUN_0054f1b0_callee
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0070a040 -->|"call"| FUN_0059b8b0_callee
    FUN_007f2070_callee["FUN_007f2070"]
    FUN_0070a040 -->|"call"| FUN_007f2070_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_0070a040 -->|"call"| FUN_007edd90_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_0070a040 -->|"call"| FUN_0040fd10_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_0070a040 -->|"call"| FUN_0040f5e0_callee
    FUN_0040f5e0_callee["FUN_0040f5e0"]
    FUN_0070a040 -->|"call"| FUN_0040f5e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070a7e0` | `—` | `0x70a7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007059e0` | `—` | `0x7059e0` | `0x70a056` | No | No |  |
| `FUN_00418580` | `—` | `0x418580` | `0x70a082` | No | No |  |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x70a0c9` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70a106` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70a112` | No | No |  |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x70a122` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x70a137` | No | No |  |
| `FUN_007f22c0` | `—` | `0x7f22c0` | `0x70a17d` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x70a1ac` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x70a1d2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x70a1de` | No | No |  |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x70a1ee` | No | No |  |
| `FUN_007f2070` | `—` | `0x7f2070` | `0x70a203` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x70a27c` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x70a2c8` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x70a30b` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x70a31d` | No | No |  |
| `FUN_0040f5e0` | `—` | `0x40f5e0` | `0x70a32f` | No | No |  |
| `thunk_FUN_00401487` | `—` | `0x4165b0` | `0x70a34c` | No | Yes | FUN_00401487 |
| `FUN_00709cf0` | `—` | `0x709cf0` | `0x70a437` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70a937` | FUN_0070a7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
