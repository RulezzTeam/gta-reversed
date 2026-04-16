# Function: `FUN_005625f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5625f0` |
| **Signature** | `undefined FUN_005625f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x5625f0\n0x562608"]
    BB1["Block 1\n0x56260e\n0x562610"]
    BB2["Block 2\n0x562616\n0x562626"]
    BB3["Block 3\n0x562628\n0x56262c"]
    BB4["Block 4\n0x56262e\n0x562635"]
    BB5["Block 5\n0x562637\n0x562640"]
    BB6["Block 6\n0x562642\n0x562647"]
    BB7["Block 7\n0x56264e\n0x56264e"]
    BB8["Block 8\n0x562649\n0x56264c"]
    BB9["Block 9\n0x562651\n0x562686"]
    BB10["Block 10\n0x562688\n0x562688"]
    BB11["Block 11\n0x56268c\n0x56268e"]
    BB12["Block 12\n0x562690\n0x56269b"]
    BB13["Block 13\n0x5626a1\n0x5626a9"]
    BB14["Block 14\n0x5626b0\n0x5626c0"]
    BB15["Block 15\n0x5626c2\n0x5626c6"]
    BB16["Block 16\n0x5626c8\n0x5626cf"]
    BB17["Block 17\n0x5626d1\n0x5626d7"]
    BB18["Block 18\n0x5626d9\n0x5626e7"]
    BB19["Block 19\n0x5626e9\n0x5626f1"]
    BB20["Block 20\n0x5626f3\n0x5626f5"]
    BB21["Block 21\n0x5626f7\n0x5626fc"]
    BB22["Block 22\n0x562703\n0x562703"]
    BB23["Block 23\n0x5626fe\n0x562701"]
    BB24["Block 24\n0x562706\n0x56273b"]
    BB25["Block 25\n0x56273d\n0x56273d"]
    BB26["Block 26\n0x562741\n0x562743"]
    BB27["Block 27\n0x562749\n0x562752"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB26
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5625f0 | 0x562608 | 0 | 2 |
| 1 | 0x56260e | 0x562610 | 1 | 1 |
| 2 | 0x562616 | 0x562626 | 2 | 2 |
| 3 | 0x562628 | 0x56262c | 1 | 2 |
| 4 | 0x56262e | 0x562635 | 1 | 2 |
| 5 | 0x562637 | 0x562640 | 1 | 2 |
| 6 | 0x562642 | 0x562647 | 1 | 2 |
| 7 | 0x56264e | 0x56264e | 1 | 1 |
| 8 | 0x562649 | 0x56264c | 1 | 1 |
| 9 | 0x562651 | 0x562686 | 2 | 2 |
| 10 | 0x562688 | 0x562688 | 1 | 1 |
| 11 | 0x56268c | 0x56268e | 6 | 2 |
| 12 | 0x562690 | 0x56269b | 2 | 2 |
| 13 | 0x5626a1 | 0x5626a9 | 1 | 1 |
| 14 | 0x5626b0 | 0x5626c0 | 2 | 2 |
| 15 | 0x5626c2 | 0x5626c6 | 1 | 2 |
| 16 | 0x5626c8 | 0x5626cf | 1 | 2 |
| 17 | 0x5626d1 | 0x5626d7 | 1 | 2 |
| 18 | 0x5626d9 | 0x5626e7 | 2 | 2 |
| 19 | 0x5626e9 | 0x5626f1 | 1 | 2 |
| 20 | 0x5626f3 | 0x5626f5 | 1 | 2 |
| 21 | 0x5626f7 | 0x5626fc | 1 | 2 |
| 22 | 0x562703 | 0x562703 | 1 | 1 |
| 23 | 0x5626fe | 0x562701 | 1 | 1 |
| 24 | 0x562706 | 0x56273b | 2 | 2 |
| 25 | 0x56273d | 0x56273d | 1 | 1 |
| 26 | 0x562741 | 0x562743 | 8 | 2 |
| 27 | 0x562749 | 0x562752 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_4` | local | 9 |
| `iVar5` | local | 1 |
| `iVar6` | local | 6 |
| `iVar7` | local | 4 |
| `iVar8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 6 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005625f0["FUN_005625f0"]
    FUN_00532010_caller["FUN_00532010"]
    FUN_00532010_caller --> FUN_005625f0
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FUN_005625f0
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005625f0 -->|"call"| FUN_005e0170_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_005625f0 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532010` | `—` | `0x532010` |
| `FUN_00562c90` | `—` | `0x562c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x562639` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x5626dd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532176` | FUN_00532010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562e02` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
