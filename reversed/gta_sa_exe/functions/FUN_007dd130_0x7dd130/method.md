# Function: `FUN_007dd130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd130` |
| **Signature** | `undefined FUN_007dd130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd130\n0x7dd142"]
    BB1["Block 1\n0x7dd144\n0x7dd14f"]
    BB2["Block 2\n0x7dd152\n0x7dd16e"]
    BB3["Block 3\n0x7dd172\n0x7dd172"]
    BB4["Block 4\n0x7dd172\n0x7dd172"]
    BB5["Block 5\n0x7dd174\n0x7dd1a9"]
    BB6["Block 6\n0x7dd1ab\n0x7dd1b7"]
    BB7["Block 7\n0x7dd1bd\n0x7dd1c3"]
    BB8["Block 8\n0x7dd1c5\n0x7dd1c5"]
    BB9["Block 9\n0x7dd1c5\n0x7dd1c5"]
    BB10["Block 10\n0x7dd1c7\n0x7dd1e6"]
    BB11["Block 11\n0x7dd1ec\n0x7dd245"]
    BB12["Block 12\n0x7dd247\n0x7dd24d"]
    BB13["Block 13\n0x7dd24f\n0x7dd263"]
    BB14["Block 14\n0x7dd266\n0x7dd2db"]
    BB15["Block 15\n0x7dd2dd\n0x7dd2df"]
    BB16["Block 16\n0x7dd2e1\n0x7dd2f1"]
    BB17["Block 17\n0x7dd2f4\n0x7dd304"]
    BB18["Block 18\n0x7dd306\n0x7dd314"]
    BB19["Block 19\n0x7dd318\n0x7dd31f"]
    BB20["Block 20\n0x7dd321\n0x7dd323"]
    BB21["Block 21\n0x7dd325\n0x7dd339"]
    BB22["Block 22\n0x7dd33c\n0x7dd348"]
    BB23["Block 23\n0x7dd34a\n0x7dd391"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd130 | 0x7dd142 | 0 | 2 |
| 1 | 0x7dd144 | 0x7dd14f | 1 | 1 |
| 2 | 0x7dd152 | 0x7dd16e | 2 | 1 |
| 3 | 0x7dd172 | 0x7dd172 | 2 | 2 |
| 4 | 0x7dd172 | 0x7dd172 | 1 | 2 |
| 5 | 0x7dd174 | 0x7dd1a9 | 2 | 2 |
| 6 | 0x7dd1ab | 0x7dd1b7 | 1 | 1 |
| 7 | 0x7dd1bd | 0x7dd1c3 | 2 | 1 |
| 8 | 0x7dd1c5 | 0x7dd1c5 | 2 | 2 |
| 9 | 0x7dd1c5 | 0x7dd1c5 | 1 | 2 |
| 10 | 0x7dd1c7 | 0x7dd1e6 | 2 | 2 |
| 11 | 0x7dd1ec | 0x7dd245 | 2 | 2 |
| 12 | 0x7dd247 | 0x7dd24d | 1 | 2 |
| 13 | 0x7dd24f | 0x7dd263 | 1 | 1 |
| 14 | 0x7dd266 | 0x7dd2db | 3 | 2 |
| 15 | 0x7dd2dd | 0x7dd2df | 1 | 2 |
| 16 | 0x7dd2e1 | 0x7dd2f1 | 1 | 1 |
| 17 | 0x7dd2f4 | 0x7dd304 | 3 | 2 |
| 18 | 0x7dd306 | 0x7dd314 | 1 | 1 |
| 19 | 0x7dd318 | 0x7dd31f | 2 | 2 |
| 20 | 0x7dd321 | 0x7dd323 | 1 | 2 |
| 21 | 0x7dd325 | 0x7dd339 | 1 | 1 |
| 22 | 0x7dd33c | 0x7dd348 | 3 | 2 |
| 23 | 0x7dd34a | 0x7dd391 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_10` | local | 22 |
| `iStack_14` | local | 27 |
| `iStack_18` | local | 17 |
| `iVar10` | local | 6 |
| `iVar2` | local | 2 |
| `iVar5` | local | 1 |
| `iVar9` | local | 5 |
| `param_1` | param | 30 |
| `param_2` | param | 27 |
| `param_3` | param | 25 |
| `param_4` | param | 25 |
| `param_5` | param | 28 |
| `param_6` | param | 26 |
| `param_7` | param | 26 |
| `param_8` | param | 25 |
| `pcVar6` | local | 13 |
| `piVar8` | local | 6 |
| `uStack_3` | local | 14 |
| `uStack_4` | local | 14 |
| `uStack_5` | local | 14 |
| `uStack_6` | local | 14 |
| `uStack_7` | local | 14 |
| `uStack_8` | local | 14 |
| `uStack_9` | local | 14 |
| `uStack_a` | local | 14 |
| `uStack_b` | local | 14 |
| `uStack_c` | local | 14 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar7` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_8 | int * |
| parameter | param_7 | char * |
| parameter | param_6 | int * |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7dcab0, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dd130["FUN_007dd130"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dd130
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dd130 -->|"call"| FUN_007d3510_callee
    FUN_007dcab0_callee["FUN_007dcab0"]
    FUN_007dd130 -->|"call"| FUN_007dcab0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007dd130 -->|"call"| FUN_007debd0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd130 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd130 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dd130 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd130 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd130 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd130 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd130 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd130 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd130 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd130 -->|"call"| FUN_007d2be0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007dd130 -->|"call"| FUN_007dec70_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd130 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd130 -->|"call"| FUN_007d2be0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007dd130 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dd14a` | No | No |  |
| `FUN_007dcab0` | `—` | `0x7dcab0` | `0x7dd15d` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7dd199` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd217` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd224` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dd22a` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd237` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd252` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd25e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd2c0` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd2cd` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd2e4` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd2ec` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dd2fa` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd328` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd330` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7dd350` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd382` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d00cd` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
