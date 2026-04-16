# Function: `FUN_005f9840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9840` |
| **Signature** | `undefined FUN_005f9840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9840\n0x5f9873"]
    BB1["Block 1\n0x5f9879\n0x5f987c"]
    BB2["Block 2\n0x5f9880\n0x5f9882"]
    BB3["Block 3\n0x5f9884\n0x5f988b"]
    BB4["Block 4\n0x5f988d\n0x5f9890"]
    BB5["Block 5\n0x5f9896\n0x5f98bb"]
    BB6["Block 6\n0x5f98d6\n0x5f98d6"]
    BB7["Block 7\n0x5f98bd\n0x5f98d4"]
    BB8["Block 8\n0x5f98d8\n0x5f98fb"]
    BB9["Block 9\n0x5f9908\n0x5f9908"]
    BB10["Block 10\n0x5f98fd\n0x5f9906"]
    BB11["Block 11\n0x5f990a\n0x5f9926"]
    BB12["Block 12\n0x5f9928\n0x5f993f"]
    BB13["Block 13\n0x5f996d\n0x5f996d"]
    BB14["Block 14\n0x5f9941\n0x5f994f"]
    BB15["Block 15\n0x5f9956\n0x5f9956"]
    BB16["Block 16\n0x5f9951\n0x5f9954"]
    BB17["Block 17\n0x5f9959\n0x5f996b"]
    BB18["Block 18\n0x5f996f\n0x5f9978"]
    BB19["Block 19\n0x5f997d\n0x5f99cc"]
    BB20["Block 20\n0x5f99cf\n0x5f99e0"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9840 | 0x5f9873 | 0 | 2 |
| 1 | 0x5f9879 | 0x5f987c | 1 | 1 |
| 2 | 0x5f9880 | 0x5f9882 | 2 | 2 |
| 3 | 0x5f9884 | 0x5f988b | 1 | 2 |
| 4 | 0x5f988d | 0x5f9890 | 1 | 2 |
| 5 | 0x5f9896 | 0x5f98bb | 2 | 2 |
| 6 | 0x5f98d6 | 0x5f98d6 | 1 | 1 |
| 7 | 0x5f98bd | 0x5f98d4 | 1 | 1 |
| 8 | 0x5f98d8 | 0x5f98fb | 2 | 2 |
| 9 | 0x5f9908 | 0x5f9908 | 1 | 1 |
| 10 | 0x5f98fd | 0x5f9906 | 1 | 1 |
| 11 | 0x5f990a | 0x5f9926 | 2 | 2 |
| 12 | 0x5f9928 | 0x5f993f | 1 | 2 |
| 13 | 0x5f996d | 0x5f996d | 1 | 1 |
| 14 | 0x5f9941 | 0x5f994f | 1 | 2 |
| 15 | 0x5f9956 | 0x5f9956 | 1 | 1 |
| 16 | 0x5f9951 | 0x5f9954 | 1 | 1 |
| 17 | 0x5f9959 | 0x5f996b | 2 | 1 |
| 18 | 0x5f996f | 0x5f9978 | 2 | 1 |
| 19 | 0x5f997d | 0x5f99cc | 2 | 1 |
| 20 | 0x5f99cf | 0x5f99e0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 8 |
| `iVar1` | local | 1 |
| `iVar2` | local | 10 |
| `iVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar6` | local | 3 |
| `puStack_8` | local | 21 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 22 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000153, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6616f0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6389f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f9840["FUN_005f9840"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005f9840
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_005f9840 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f9840 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_005f9840 -->|"call"| FUN_0061a3b0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f9840 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f9840 -->|"call"| FUN_0061a5a0_callee
    FUN_006616f0_callee["FUN_006616f0"]
    FUN_005f9840 -->|"call"| FUN_006616f0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f9840 -->|"call"| FUN_00632d10_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005f9840 -->|"call"| FUN_0056e210_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f9840 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005f9840 -->|"call"| FUN_0056e210_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_005f9840 -->|"call"| FUN_00667cd0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_005f9840 -->|"call"| FUN_00632d10_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9840 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9840 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9840 -->|"call"| FUN_0061a3a0_callee
    FUN_006389f0_callee["FUN_006389f0"]
    FUN_005f9840 -->|"call"| FUN_006389f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f989b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f98a6` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x5f98bf` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f98e1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f98e8` | No | No |  |
| `FUN_006616f0` | `—` | `0x6616f0` | `0x5f9901` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f9913` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5f991c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f992a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5f9942` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x5f9966` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x5f9978` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9981` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f99a5` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f99b6` | No | No |  |
| `FUN_006389f0` | `—` | `0x6389f0` | `0x5f99c7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc348` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
