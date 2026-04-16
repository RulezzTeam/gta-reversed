# Function: `FUN_00531730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531730` |
| **Signature** | `undefined FUN_00531730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x531730\n0x531742"]
    BB1["Block 1\n0x531755\n0x531759"]
    BB2["Block 2\n0x531749\n0x531753"]
    BB3["Block 3\n0x53175b\n0x53175b"]
    BB4["Block 4\n0x531761\n0x531768"]
    BB5["Block 5\n0x53176a\n0x53176f"]
    BB6["Block 6\n0x531774\n0x53177b"]
    BB7["Block 7\n0x53177d\n0x531782"]
    BB8["Block 8\n0x531787\n0x53178e"]
    BB9["Block 9\n0x531790\n0x531795"]
    BB10["Block 10\n0x53179a\n0x5317a1"]
    BB11["Block 11\n0x5317a3\n0x5317a8"]
    BB12["Block 12\n0x5317ad\n0x5317b4"]
    BB13["Block 13\n0x5317b6\n0x5317bb"]
    BB14["Block 14\n0x5317c0\n0x5317c7"]
    BB15["Block 15\n0x5317c9\n0x5317ce"]
    BB16["Block 16\n0x5317d3\n0x5317da"]
    BB17["Block 17\n0x5317dc\n0x5317e1"]
    BB18["Block 18\n0x5317e6\n0x5317ed"]
    BB19["Block 19\n0x5317ef\n0x5317f4"]
    BB20["Block 20\n0x5317f9\n0x531800"]
    BB21["Block 21\n0x531802\n0x531807"]
    BB22["Block 22\n0x53180c\n0x531813"]
    BB23["Block 23\n0x531815\n0x53181a"]
    BB24["Block 24\n0x53181f\n0x531826"]
    BB25["Block 25\n0x531828\n0x53182d"]
    BB26["Block 26\n0x531832\n0x531839"]
    BB27["Block 27\n0x53183b\n0x531840"]
    BB28["Block 28\n0x531845\n0x53184c"]
    BB29["Block 29\n0x53184e\n0x531858"]
    BB30["Block 30\n0x53185a\n0x53185c"]
    BB31["Block 31\n0x53185e\n0x531860"]
    BB32["Block 32\n0x531862\n0x531867"]
    BB33["Block 33\n0x53186c\n0x531873"]
    BB34["Block 34\n0x531875\n0x53187a"]
    BB35["Block 35\n0x53187f\n0x531886"]
    BB36["Block 36\n0x531888\n0x53188f"]
    BB37["Block 37\n0x531891\n0x531896"]
    BB38["Block 38\n0x53189c\n0x53189e"]
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB38
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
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
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531730 | 0x531742 | 0 | 3 |
| 1 | 0x531755 | 0x531759 | 1 | 1 |
| 2 | 0x531749 | 0x531753 | 1 | 1 |
| 3 | 0x53175b | 0x53175b | 2 | 2 |
| 4 | 0x531761 | 0x531768 | 1 | 2 |
| 5 | 0x53176a | 0x53176f | 1 | 1 |
| 6 | 0x531774 | 0x53177b | 2 | 2 |
| 7 | 0x53177d | 0x531782 | 1 | 1 |
| 8 | 0x531787 | 0x53178e | 2 | 2 |
| 9 | 0x531790 | 0x531795 | 1 | 1 |
| 10 | 0x53179a | 0x5317a1 | 2 | 2 |
| 11 | 0x5317a3 | 0x5317a8 | 1 | 1 |
| 12 | 0x5317ad | 0x5317b4 | 2 | 2 |
| 13 | 0x5317b6 | 0x5317bb | 1 | 1 |
| 14 | 0x5317c0 | 0x5317c7 | 2 | 2 |
| 15 | 0x5317c9 | 0x5317ce | 1 | 1 |
| 16 | 0x5317d3 | 0x5317da | 2 | 2 |
| 17 | 0x5317dc | 0x5317e1 | 1 | 1 |
| 18 | 0x5317e6 | 0x5317ed | 2 | 2 |
| 19 | 0x5317ef | 0x5317f4 | 1 | 1 |
| 20 | 0x5317f9 | 0x531800 | 2 | 2 |
| 21 | 0x531802 | 0x531807 | 1 | 1 |
| 22 | 0x53180c | 0x531813 | 2 | 2 |
| 23 | 0x531815 | 0x53181a | 1 | 1 |
| 24 | 0x53181f | 0x531826 | 2 | 2 |
| 25 | 0x531828 | 0x53182d | 1 | 1 |
| 26 | 0x531832 | 0x531839 | 2 | 2 |
| 27 | 0x53183b | 0x531840 | 1 | 1 |
| 28 | 0x531845 | 0x53184c | 2 | 2 |
| 29 | 0x53184e | 0x531858 | 1 | 2 |
| 30 | 0x53185a | 0x53185c | 1 | 2 |
| 31 | 0x53185e | 0x531860 | 2 | 2 |
| 32 | 0x531862 | 0x531867 | 2 | 1 |
| 33 | 0x53186c | 0x531873 | 3 | 2 |
| 34 | 0x531875 | 0x53187a | 1 | 1 |
| 35 | 0x53187f | 0x531886 | 2 | 2 |
| 36 | 0x531888 | 0x53188f | 1 | 2 |
| 37 | 0x531891 | 0x531896 | 1 | 1 |
| 38 | 0x53189c | 0x53189e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x52fd70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531730["FUN_00531730"]
    FUN_00531c90_caller["FUN_00531c90"]
    FUN_00531c90_caller --> FUN_00531730
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531730 -->|"call"| FUN_0052fd70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531c90` | `—` | `0x531c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x53176f` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531782` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531795` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5317a8` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5317bb` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5317ce` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5317e1` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x5317f4` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531807` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x53181a` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x53182d` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531840` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531867` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x53187a` | No | No |  |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531896` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531d1c` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d5a` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531d93` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531dcc` | FUN_00531c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
