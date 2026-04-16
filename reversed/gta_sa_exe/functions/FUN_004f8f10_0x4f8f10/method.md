# Function: `FUN_004f8f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8f10` |
| **Signature** | `undefined FUN_004f8f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4f8f10\n0x4f8f4d"]
    BB1["Block 1\n0x4f8f87\n0x4f8fb3"]
    BB2["Block 2\n0x4f8fb5\n0x4f8fb5"]
    BB3["Block 3\n0x4f8f4f\n0x4f8f52"]
    BB4["Block 4\n0x4f92a9\n0x4f92b2"]
    BB5["Block 5\n0x4f8f58\n0x4f8f85"]
    BB6["Block 6\n0x4f8fb8\n0x4f8fb8"]
    BB7["Block 7\n0x4f8fba\n0x4f8fba"]
    BB8["Block 8\n0x4f8fbf\n0x4f8fc1"]
    BB9["Block 9\n0x4f8fc7\n0x4f8fd8"]
    BB10["Block 10\n0x4f8fde\n0x4f8fe6"]
    BB11["Block 11\n0x4f8fec\n0x4f8ff8"]
    BB12["Block 12\n0x4f9000\n0x4f9004"]
    BB13["Block 13\n0x4f900a\n0x4f901c"]
    BB14["Block 14\n0x4f9022\n0x4f9028"]
    BB15["Block 15\n0x4f902a\n0x4f902c"]
    BB16["Block 16\n0x4f902e\n0x4f9031"]
    BB17["Block 17\n0x4f9033\n0x4f9036"]
    BB18["Block 18\n0x4f9038\n0x4f9041"]
    BB19["Block 19\n0x4f9043\n0x4f9046"]
    BB20["Block 20\n0x4f9069\n0x4f906d"]
    BB21["Block 21\n0x4f906f\n0x4f9072"]
    BB22["Block 22\n0x4f9074\n0x4f9082"]
    BB23["Block 23\n0x4f9048\n0x4f904b"]
    BB24["Block 24\n0x4f904d\n0x4f9052"]
    BB25["Block 25\n0x4f9054\n0x4f9057"]
    BB26["Block 26\n0x4f9086\n0x4f9094"]
    BB27["Block 27\n0x4f9059\n0x4f9067"]
    BB28["Block 28\n0x4f9099\n0x4f909f"]
    BB29["Block 29\n0x4f90a3\n0x4f90b6"]
    BB30["Block 30\n0x4f90bc\n0x4f90cd"]
    BB31["Block 31\n0x4f90d3\n0x4f90da"]
    BB32["Block 32\n0x4f9107\n0x4f911b"]
    BB33["Block 33\n0x4f9121\n0x4f9138"]
    BB34["Block 34\n0x4f91dd\n0x4f91f7"]
    BB35["Block 35\n0x4f913e\n0x4f9155"]
    BB36["Block 36\n0x4f9157\n0x4f916e"]
    BB37["Block 37\n0x4f9170\n0x4f9187"]
    BB38["Block 38\n0x4f91bb\n0x4f91db"]
    BB39["Block 39\n0x4f9189\n0x4f91ad"]
    BB40["Block 40\n0x4f91af\n0x4f91b9"]
    BB41["Block 41\n0x4f9201\n0x4f9209"]
    BB42["Block 42\n0x4f920b\n0x4f920d"]
    BB43["Block 43\n0x4f920f\n0x4f921d"]
    BB44["Block 44\n0x4f90dc\n0x4f9102"]
    BB45["Block 45\n0x4f9221\n0x4f9241"]
    BB46["Block 46\n0x4f9243\n0x4f9277"]
    BB47["Block 47\n0x4f9279\n0x4f9281"]
    BB48["Block 48\n0x4f9289\n0x4f92a6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB45
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB45
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB45
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB29
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"fallthrough"| BB28
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB12
    BB30 -->|"branch false"| BB45
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB44
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8f10 | 0x4f8f4d | 0 | 2 |
| 1 | 0x4f8f87 | 0x4f8fb3 | 1 | 2 |
| 2 | 0x4f8fb5 | 0x4f8fb5 | 1 | 1 |
| 3 | 0x4f8f4f | 0x4f8f52 | 1 | 2 |
| 4 | 0x4f92a9 | 0x4f92b2 | 1 | 0 |
| 5 | 0x4f8f58 | 0x4f8f85 | 1 | 1 |
| 6 | 0x4f8fb8 | 0x4f8fb8 | 2 | 2 |
| 7 | 0x4f8fba | 0x4f8fba | 2 | 1 |
| 8 | 0x4f8fbf | 0x4f8fc1 | 2 | 2 |
| 9 | 0x4f8fc7 | 0x4f8fd8 | 1 | 2 |
| 10 | 0x4f8fde | 0x4f8fe6 | 1 | 2 |
| 11 | 0x4f8fec | 0x4f8ff8 | 1 | 1 |
| 12 | 0x4f9000 | 0x4f9004 | 2 | 2 |
| 13 | 0x4f900a | 0x4f901c | 1 | 2 |
| 14 | 0x4f9022 | 0x4f9028 | 1 | 2 |
| 15 | 0x4f902a | 0x4f902c | 1 | 2 |
| 16 | 0x4f902e | 0x4f9031 | 1 | 2 |
| 17 | 0x4f9033 | 0x4f9036 | 2 | 2 |
| 18 | 0x4f9038 | 0x4f9041 | 3 | 2 |
| 19 | 0x4f9043 | 0x4f9046 | 1 | 2 |
| 20 | 0x4f9069 | 0x4f906d | 1 | 2 |
| 21 | 0x4f906f | 0x4f9072 | 1 | 2 |
| 22 | 0x4f9074 | 0x4f9082 | 1 | 1 |
| 23 | 0x4f9048 | 0x4f904b | 1 | 2 |
| 24 | 0x4f904d | 0x4f9052 | 1 | 2 |
| 25 | 0x4f9054 | 0x4f9057 | 1 | 2 |
| 26 | 0x4f9086 | 0x4f9094 | 5 | 1 |
| 27 | 0x4f9059 | 0x4f9067 | 1 | 1 |
| 28 | 0x4f9099 | 0x4f909f | 4 | 1 |
| 29 | 0x4f90a3 | 0x4f90b6 | 4 | 2 |
| 30 | 0x4f90bc | 0x4f90cd | 1 | 2 |
| 31 | 0x4f90d3 | 0x4f90da | 1 | 2 |
| 32 | 0x4f9107 | 0x4f911b | 1 | 2 |
| 33 | 0x4f9121 | 0x4f9138 | 1 | 2 |
| 34 | 0x4f91dd | 0x4f91f7 | 2 | 1 |
| 35 | 0x4f913e | 0x4f9155 | 1 | 2 |
| 36 | 0x4f9157 | 0x4f916e | 1 | 2 |
| 37 | 0x4f9170 | 0x4f9187 | 1 | 2 |
| 38 | 0x4f91bb | 0x4f91db | 3 | 1 |
| 39 | 0x4f9189 | 0x4f91ad | 1 | 2 |
| 40 | 0x4f91af | 0x4f91b9 | 1 | 1 |
| 41 | 0x4f9201 | 0x4f9209 | 4 | 2 |
| 42 | 0x4f920b | 0x4f920d | 1 | 2 |
| 43 | 0x4f920f | 0x4f921d | 2 | 1 |
| 44 | 0x4f90dc | 0x4f9102 | 1 | 1 |
| 45 | 0x4f9221 | 0x4f9241 | 7 | 2 |
| 46 | 0x4f9243 | 0x4f9277 | 1 | 2 |
| 47 | 0x4f9279 | 0x4f9281 | 2 | 1 |
| 48 | 0x4f9289 | 0x4f92a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `bVar5` | local | 5 |
| `bVar9` | local | 3 |
| `cVar6` | local | 11 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `extraout_EDX_01` | local | 1 |
| `fStack_10` | local | 7 |
| `fStack_18` | local | 8 |
| `fStack_1c` | local | 5 |
| `fVar1` | local | 1 |
| `fVar11` | local | 8 |
| `iVar10` | local | 6 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `iVar8` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar7` | local | 7 |
| `uStack_14` | local | 9 |
| `uStack_c` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f6000, 8) |
| call_arg | callee: (ram, 0x4f6000, 8) |
| call_arg | callee: (ram, 0x4f5f30, 8) |
| call_arg | callee: (ram, 0x55ea50, 8) |
| call_arg | callee: (ram, 0x55eb10, 8) |
| call_arg | callee: (ram, 0x55ea90, 8) |
| call_arg | callee: (ram, 0x55ea70, 8) |
| call_arg | callee: (ram, 0x55ead0, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4f8360, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8f10["FUN_004f8f10"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004f8f10
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004f8f10
    FUN_004f6000_callee["FUN_004f6000"]
    FUN_004f8f10 -->|"call"| FUN_004f6000_callee
    FUN_004f6000_callee["FUN_004f6000"]
    FUN_004f8f10 -->|"call"| FUN_004f6000_callee
    FUN_004f5f30_callee["FUN_004f5f30"]
    FUN_004f8f10 -->|"call"| FUN_004f5f30_callee
    FUN_0055ea50_callee["FUN_0055ea50"]
    FUN_004f8f10 -->|"call"| FUN_0055ea50_callee
    FUN_0055eb10_callee["FUN_0055eb10"]
    FUN_004f8f10 -->|"call"| FUN_0055eb10_callee
    FUN_0055ea90_callee["FUN_0055ea90"]
    FUN_004f8f10 -->|"call"| FUN_0055ea90_callee
    FUN_0055ea70_callee["FUN_0055ea70"]
    FUN_004f8f10 -->|"call"| FUN_0055ea70_callee
    FUN_0055ead0_callee["FUN_0055ead0"]
    FUN_004f8f10 -->|"call"| FUN_0055ead0_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004f8f10 -->|"call"| FUN_004d9e50_callee
    FUN_004f8360_callee["FUN_004f8360"]
    FUN_004f8f10 -->|"call"| FUN_004f8360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f6000` | `—` | `0x4f6000` | `0x4f9062` | No | No |  |
| `FUN_004f6000` | `—` | `0x4f6000` | `0x4f907d` | No | No |  |
| `FUN_004f5f30` | `—` | `0x4f5f30` | `0x4f9094` | No | No |  |
| `FUN_0055ea50` | `—` | `0x55ea50` | `0x4f9114` | No | No |  |
| `FUN_0055eb10` | `—` | `0x55eb10` | `0x4f9131` | No | No |  |
| `FUN_0055ea90` | `—` | `0x55ea90` | `0x4f914e` | No | No |  |
| `FUN_0055ea70` | `—` | `0x55ea70` | `0x4f9167` | No | No |  |
| `FUN_0055ead0` | `—` | `0x55ead0` | `0x4f9180` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4f9248` | No | No |  |
| `FUN_004f8360` | `—` | `0x4f8360` | `0x4f929a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501fb6` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50205b` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502189` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501b32` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
