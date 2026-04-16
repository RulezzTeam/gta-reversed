# Function: `FUN_0145f84c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f84c` |
| **Signature** | `undefined FUN_0145f84c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x145f84c\n0x145f8f3"]
    BB1["Block 1\n0x145fa42\n0x145fa61"]
    BB2["Block 2\n0x145f8f9\n0x145f92e"]
    BB3["Block 3\n0x145f930\n0x145f94a"]
    BB4["Block 4\n0x145f94d\n0x145f957"]
    BB5["Block 5\n0x145f959\n0x145f970"]
    BB6["Block 6\n0x145f973\n0x145f97d"]
    BB7["Block 7\n0x145f97f\n0x145f996"]
    BB8["Block 8\n0x145f999\n0x145f9a3"]
    BB9["Block 9\n0x145f9a5\n0x145f9bf"]
    BB10["Block 10\n0x145f9c2\n0x145f9c6"]
    BB11["Block 11\n0x145f9c8\n0x145f9d3"]
    BB12["Block 12\n0x145f9d5\n0x145f9d9"]
    BB13["Block 13\n0x145f9db\n0x145f9e1"]
    BB14["Block 14\n0x145f9e3\n0x145f9ed"]
    BB15["Block 15\n0x145fa13\n0x145fa40"]
    BB16["Block 16\n0x145f9ef\n0x145fa11"]
    BB17["Block 17\n0x145fa64\n0x145fa71"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f84c | 0x145f8f3 | 0 | 2 |
| 1 | 0x145fa42 | 0x145fa61 | 1 | 1 |
| 2 | 0x145f8f9 | 0x145f92e | 1 | 2 |
| 3 | 0x145f930 | 0x145f94a | 1 | 1 |
| 4 | 0x145f94d | 0x145f957 | 2 | 2 |
| 5 | 0x145f959 | 0x145f970 | 1 | 1 |
| 6 | 0x145f973 | 0x145f97d | 2 | 2 |
| 7 | 0x145f97f | 0x145f996 | 1 | 1 |
| 8 | 0x145f999 | 0x145f9a3 | 2 | 2 |
| 9 | 0x145f9a5 | 0x145f9bf | 1 | 1 |
| 10 | 0x145f9c2 | 0x145f9c6 | 2 | 2 |
| 11 | 0x145f9c8 | 0x145f9d3 | 1 | 1 |
| 12 | 0x145f9d5 | 0x145f9d9 | 2 | 2 |
| 13 | 0x145f9db | 0x145f9e1 | 1 | 1 |
| 14 | 0x145f9e3 | 0x145f9ed | 2 | 2 |
| 15 | 0x145fa13 | 0x145fa40 | 1 | 1 |
| 16 | 0x145f9ef | 0x145fa11 | 1 | 1 |
| 17 | 0x145fa64 | 0x145fa71 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_8` | local | 16 |
| `iVar3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_c` | local | 27 |
| `puVar5` | local | 1 |
| `pvStack_10` | local | 28 |
| `uStack_14` | local | 25 |
| `uStack_18` | local | 25 |
| `uStack_1c` | local | 25 |
| `uStack_20` | local | 25 |
| `uStack_34` | local | 25 |
| `uStack_4c` | local | 10 |
| `uVar2` | local | 4 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | uint * |
| parameter | param_5 | int |
| parameter | param_6 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145fb7c, 8) |
| call_arg | callee: (ram, 0x145fb7c, 8) |
| call_arg | callee: (ram, 0x145f1bc, 8) |
| call_arg | callee: (ram, 0x145fa7c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fa7c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fa7c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fa7c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fa7c, 8) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x145fbac, 8) |
| call_arg | callee: (ram, 0x145fbac, 8) |
| call_arg | callee: (ram, 0x1467afc, 8) |
| call_arg | callee: (ram, 0x145fbac, 8) |
| call_arg | callee: (ram, 0x145fbac, 8) |
| call_arg | callee: (ram, 0x145fbac, 8) |
| call_arg | callee: (ram, 0x145fbac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f84c["FUN_0145f84c"]
    FUN_01461f7c_caller["FUN_01461f7c"]
    FUN_01461f7c_caller --> FUN_0145f84c
    FUN_0145fb7c_callee["FUN_0145fb7c"]
    FUN_0145f84c -->|"call"| FUN_0145fb7c_callee
    FUN_0145fb7c_callee["FUN_0145fb7c"]
    FUN_0145f84c -->|"call"| FUN_0145fb7c_callee
    FUN_0145f1bc_callee["FUN_0145f1bc"]
    FUN_0145f84c -->|"call"| FUN_0145f1bc_callee
    FUN_0145fa7c_callee["FUN_0145fa7c"]
    FUN_0145f84c -->|"call"| FUN_0145fa7c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145f84c -->|"call"| FUN_01467abc_callee
    FUN_0145fa7c_callee["FUN_0145fa7c"]
    FUN_0145f84c -->|"call"| FUN_0145fa7c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145f84c -->|"call"| FUN_01467abc_callee
    FUN_0145fa7c_callee["FUN_0145fa7c"]
    FUN_0145f84c -->|"call"| FUN_0145fa7c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145f84c -->|"call"| FUN_01467abc_callee
    FUN_0145fa7c_callee["FUN_0145fa7c"]
    FUN_0145f84c -->|"call"| FUN_0145fa7c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145f84c -->|"call"| FUN_01467abc_callee
    FUN_0145fa7c_callee["FUN_0145fa7c"]
    FUN_0145f84c -->|"call"| FUN_0145fa7c_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145f84c -->|"call"| FUN_01467abc_callee
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145f84c -->|"call"| FUN_01467abc_callee
    FUN_0145fbac_callee["FUN_0145fbac"]
    FUN_0145f84c -->|"call"| FUN_0145fbac_callee
    FUN_0145fbac_callee["FUN_0145fbac"]
    FUN_0145f84c -->|"call"| FUN_0145fbac_callee
    FUN_01467afc_callee["FUN_01467afc"]
    FUN_0145f84c -->|"call"| FUN_01467afc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461f7c` | `—` | `0x1461f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fb7c` | `—` | `0x145fb7c` | `0x145f86a` | No | No |  |
| `FUN_0145fb7c` | `—` | `0x145fb7c` | `0x145f879` | No | No |  |
| `FUN_0145f1bc` | `—` | `0x145f1bc` | `0x145f8e6` | No | No |  |
| `FUN_0145fa7c` | `—` | `0x145fa7c` | `0x145f91c` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145f927` | No | No |  |
| `FUN_0145fa7c` | `—` | `0x145fa7c` | `0x145f945` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145f950` | No | No |  |
| `FUN_0145fa7c` | `—` | `0x145fa7c` | `0x145f96b` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145f976` | No | No |  |
| `FUN_0145fa7c` | `—` | `0x145fa7c` | `0x145f991` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145f99c` | No | No |  |
| `FUN_0145fa7c` | `—` | `0x145fa7c` | `0x145f9ba` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145f9cb` | No | No |  |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145f9e6` | No | No |  |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145f9fa` | No | No |  |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145fa09` | No | No |  |
| `FUN_01467afc` | `—` | `0x1467afc` | `0x145fa18` | No | No |  |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145fa29` | No | No |  |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145fa38` | No | No |  |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145fa4d` | No | No |  |
| `FUN_0145fbac` | `—` | `0x145fbac` | `0x145fa5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146218a` | FUN_01461f7c | — | UNCONDITIONAL_CALL | Yes | Yes |
