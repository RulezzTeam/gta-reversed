# Function: `FUN_00441e16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441e16` |
| **Signature** | `undefined FUN_00441e16(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x441e16\n0x441e1d"]
    BB1["Block 1\n0x441e23\n0x441e2b"]
    BB2["Block 2\n0x441e31\n0x441e38"]
    BB3["Block 3\n0x441e3e\n0x441e46"]
    BB4["Block 4\n0x441e4c\n0x441e5c"]
    BB5["Block 5\n0x44200a\n0x442011"]
    BB6["Block 6\n0x441e62\n0x441e93"]
    BB7["Block 7\n0x441ebf\n0x441ec6"]
    BB8["Block 8\n0x441e95\n0x441ebd"]
    BB9["Block 9\n0x441ebf\n0x441ec6"]
    BB10["Block 10\n0x441ed3\n0x441ed8"]
    BB11["Block 11\n0x441ee3\n0x441ee6"]
    BB12["Block 12\n0x441eda\n0x441ee1"]
    BB13["Block 13\n0x441eea\n0x441ef2"]
    BB14["Block 14\n0x441ef4\n0x441ef4"]
    BB15["Block 15\n0x441ef7\n0x441f00"]
    BB16["Block 16\n0x441f02\n0x441f02"]
    BB17["Block 17\n0x441f05\n0x441f10"]
    BB18["Block 18\n0x441f12\n0x441f12"]
    BB19["Block 19\n0x441f15\n0x441f1a"]
    BB20["Block 20\n0x441f1c\n0x441f1c"]
    BB21["Block 21\n0x441f1f\n0x441f21"]
    BB22["Block 22\n0x441f28\n0x441f28"]
    BB23["Block 23\n0x441f23\n0x441f26"]
    BB24["Block 24\n0x441f2b\n0x441f2d"]
    BB25["Block 25\n0x441f34\n0x441f34"]
    BB26["Block 26\n0x441f2f\n0x441f32"]
    BB27["Block 27\n0x441f37\n0x441f39"]
    BB28["Block 28\n0x441f40\n0x441f45"]
    BB29["Block 29\n0x441f3b\n0x441f3e"]
    BB30["Block 30\n0x441f48\n0x441f84"]
    BB31["Block 31\n0x441f8a\n0x441f8c"]
    BB32["Block 32\n0x441f93\n0x441f99"]
    BB33["Block 33\n0x441f8e\n0x441f91"]
    BB34["Block 34\n0x441f9c\n0x441f9e"]
    BB35["Block 35\n0x441fa5\n0x441faa"]
    BB36["Block 36\n0x441fa0\n0x441fa3"]
    BB37["Block 37\n0x441fad\n0x441feb"]
    BB38["Block 38\n0x441ffa\n0x441ffd"]
    BB39["Block 39\n0x441fff\n0x442009"]
    BB40["Block 40\n0x441fed\n0x441ff0"]
    BB41["Block 41\n0x441fff\n0x442009"]
    BB42["Block 42\n0x441ff2\n0x441ff9"]
    BB43["Block 43\n0x44200a\n0x442011"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB43
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB43
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB43
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441e16 | 0x441e1d | 0 | 2 |
| 1 | 0x441e23 | 0x441e2b | 1 | 2 |
| 2 | 0x441e31 | 0x441e38 | 1 | 2 |
| 3 | 0x441e3e | 0x441e46 | 1 | 2 |
| 4 | 0x441e4c | 0x441e5c | 1 | 2 |
| 5 | 0x44200a | 0x442011 | 1 | 0 |
| 6 | 0x441e62 | 0x441e93 | 1 | 2 |
| 7 | 0x441ebf | 0x441ec6 | 1 | 0 |
| 8 | 0x441e95 | 0x441ebd | 1 | 2 |
| 9 | 0x441ebf | 0x441ec6 | 1 | 0 |
| 10 | 0x441ed3 | 0x441ed8 | 2 | 2 |
| 11 | 0x441ee3 | 0x441ee6 | 1 | 1 |
| 12 | 0x441eda | 0x441ee1 | 1 | 1 |
| 13 | 0x441eea | 0x441ef2 | 2 | 2 |
| 14 | 0x441ef4 | 0x441ef4 | 1 | 1 |
| 15 | 0x441ef7 | 0x441f00 | 2 | 2 |
| 16 | 0x441f02 | 0x441f02 | 1 | 1 |
| 17 | 0x441f05 | 0x441f10 | 2 | 2 |
| 18 | 0x441f12 | 0x441f12 | 1 | 1 |
| 19 | 0x441f15 | 0x441f1a | 2 | 2 |
| 20 | 0x441f1c | 0x441f1c | 1 | 1 |
| 21 | 0x441f1f | 0x441f21 | 2 | 2 |
| 22 | 0x441f28 | 0x441f28 | 1 | 1 |
| 23 | 0x441f23 | 0x441f26 | 1 | 1 |
| 24 | 0x441f2b | 0x441f2d | 2 | 2 |
| 25 | 0x441f34 | 0x441f34 | 1 | 1 |
| 26 | 0x441f2f | 0x441f32 | 1 | 1 |
| 27 | 0x441f37 | 0x441f39 | 2 | 2 |
| 28 | 0x441f40 | 0x441f45 | 1 | 1 |
| 29 | 0x441f3b | 0x441f3e | 1 | 1 |
| 30 | 0x441f48 | 0x441f84 | 2 | 2 |
| 31 | 0x441f8a | 0x441f8c | 1 | 2 |
| 32 | 0x441f93 | 0x441f99 | 1 | 1 |
| 33 | 0x441f8e | 0x441f91 | 1 | 1 |
| 34 | 0x441f9c | 0x441f9e | 2 | 2 |
| 35 | 0x441fa5 | 0x441faa | 1 | 1 |
| 36 | 0x441fa0 | 0x441fa3 | 1 | 1 |
| 37 | 0x441fad | 0x441feb | 2 | 2 |
| 38 | 0x441ffa | 0x441ffd | 1 | 2 |
| 39 | 0x441fff | 0x442009 | 1 | 0 |
| 40 | 0x441fed | 0x441ff0 | 1 | 2 |
| 41 | 0x441fff | 0x442009 | 1 | 0 |
| 42 | 0x441ff2 | 0x441ff9 | 2 | 0 |
| 43 | 0x44200a | 0x442011 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar11` | local | 3 |
| `iVar12` | local | 3 |
| `iVar2` | local | 1 |
| `iVar6` | local | 3 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfStack_14` | local | 3 |
| `pfVar10` | local | 3 |
| `pfVar7` | local | 6 |
| `pfVar9` | local | 6 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x534540, 8) |
| call_arg | callee: (ram, 0x50ae50, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00441e16["FUN_00441e16"]
    FUN_0040593e_caller["FUN_0040593e"]
    FUN_0040593e_caller --> FUN_00441e16
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_00441e16 -->|"call"| FUN_005e01c0_callee
    FUN_00534540_callee["FUN_00534540"]
    FUN_00441e16 -->|"call"| FUN_00534540_callee
    FUN_0050ae50_callee["FUN_0050ae50"]
    FUN_00441e16 -->|"call"| FUN_0050ae50_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00441e16 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040593e` | `—` | `0x40593e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x441e85` | No | No |  |
| `FUN_00534540` | `—` | `0x534540` | `0x441e8c` | No | No |  |
| `FUN_0050ae50` | `—` | `0x50ae50` | `0x441ead` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x441eb3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40594f` | FUN_0040593e | — | UNCONDITIONAL_CALL | Yes | Yes |
