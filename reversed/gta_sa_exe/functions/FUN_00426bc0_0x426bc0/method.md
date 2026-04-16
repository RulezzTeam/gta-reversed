# Function: `FUN_00426bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x426bc0` |
| **Signature** | `undefined FUN_00426bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x426bc0\n0x426bd5"]
    BB1["Block 1\n0x426bd7\n0x426be7"]
    BB2["Block 2\n0x426bec\n0x426bf5"]
    BB3["Block 3\n0x426c01\n0x426c0a"]
    BB4["Block 4\n0x426c0c\n0x426c14"]
    BB5["Block 5\n0x426c16\n0x426c1f"]
    BB6["Block 6\n0x426c33\n0x426c3c"]
    BB7["Block 7\n0x426c50\n0x426c5e"]
    BB8["Block 8\n0x426ede\n0x426ee2"]
    BB9["Block 9\n0x426c64\n0x426c64"]
    BB10["Block 10\n0x426c3e\n0x426c4e"]
    BB11["Block 11\n0x426c21\n0x426c31"]
    BB12["Block 12\n0x426bf7\n0x426bff"]
    BB13["Block 13\n0x426c6c\n0x426c6c"]
    BB14["Block 14\n0x426c74\n0x426c7c"]
    BB15["Block 15\n0x426c7e\n0x426c7e"]
    BB16["Block 16\n0x426c81\n0x426c97"]
    BB17["Block 17\n0x426c99\n0x426ca7"]
    BB18["Block 18\n0x426cac\n0x426cb4"]
    BB19["Block 19\n0x426cb6\n0x426cc4"]
    BB20["Block 20\n0x426cc9\n0x426ce5"]
    BB21["Block 21\n0x426ce7\n0x426cf5"]
    BB22["Block 22\n0x426cfa\n0x426cff"]
    BB23["Block 23\n0x426d01\n0x426d0f"]
    BB24["Block 24\n0x426d14\n0x426d38"]
    BB25["Block 25\n0x426d3a\n0x426d3a"]
    BB26["Block 26\n0x426d3d\n0x426d49"]
    BB27["Block 27\n0x426d50\n0x426d50"]
    BB28["Block 28\n0x426d4b\n0x426d4e"]
    BB29["Block 29\n0x426d53\n0x426dba"]
    BB30["Block 30\n0x426dc0\n0x426dd1"]
    BB31["Block 31\n0x426dd3\n0x426dde"]
    BB32["Block 32\n0x426de0\n0x426df1"]
    BB33["Block 33\n0x426df3\n0x426dfe"]
    BB34["Block 34\n0x426e00\n0x426e00"]
    BB35["Block 35\n0x426e02\n0x426e19"]
    BB36["Block 36\n0x426e1b\n0x426e2e"]
    BB37["Block 37\n0x426e30\n0x426e30"]
    BB38["Block 38\n0x426e32\n0x426e43"]
    BB39["Block 39\n0x426e45\n0x426e45"]
    BB40["Block 40\n0x426e47\n0x426e5a"]
    BB41["Block 41\n0x426e60\n0x426e71"]
    BB42["Block 42\n0x426e73\n0x426e7e"]
    BB43["Block 43\n0x426e80\n0x426e91"]
    BB44["Block 44\n0x426e93\n0x426e9e"]
    BB45["Block 45\n0x426ea0\n0x426ea0"]
    BB46["Block 46\n0x426ea2\n0x426eab"]
    BB47["Block 47\n0x426ead\n0x426ebe"]
    BB48["Block 48\n0x426ec0\n0x426ec0"]
    BB49["Block 49\n0x426ec2\n0x426ed3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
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
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x426bc0 | 0x426bd5 | 0 | 2 |
| 1 | 0x426bd7 | 0x426be7 | 1 | 1 |
| 2 | 0x426bec | 0x426bf5 | 1 | 2 |
| 3 | 0x426c01 | 0x426c0a | 1 | 2 |
| 4 | 0x426c0c | 0x426c14 | 1 | 1 |
| 5 | 0x426c16 | 0x426c1f | 1 | 2 |
| 6 | 0x426c33 | 0x426c3c | 1 | 2 |
| 7 | 0x426c50 | 0x426c5e | 1 | 2 |
| 8 | 0x426ede | 0x426ee2 | 1 | 0 |
| 9 | 0x426c64 | 0x426c64 | 1 | 1 |
| 10 | 0x426c3e | 0x426c4e | 1 | 1 |
| 11 | 0x426c21 | 0x426c31 | 1 | 1 |
| 12 | 0x426bf7 | 0x426bff | 1 | 1 |
| 13 | 0x426c6c | 0x426c6c | 3 | 1 |
| 14 | 0x426c74 | 0x426c7c | 4 | 2 |
| 15 | 0x426c7e | 0x426c7e | 1 | 1 |
| 16 | 0x426c81 | 0x426c97 | 2 | 2 |
| 17 | 0x426c99 | 0x426ca7 | 1 | 1 |
| 18 | 0x426cac | 0x426cb4 | 2 | 2 |
| 19 | 0x426cb6 | 0x426cc4 | 1 | 1 |
| 20 | 0x426cc9 | 0x426ce5 | 2 | 2 |
| 21 | 0x426ce7 | 0x426cf5 | 1 | 1 |
| 22 | 0x426cfa | 0x426cff | 2 | 2 |
| 23 | 0x426d01 | 0x426d0f | 1 | 1 |
| 24 | 0x426d14 | 0x426d38 | 2 | 2 |
| 25 | 0x426d3a | 0x426d3a | 1 | 1 |
| 26 | 0x426d3d | 0x426d49 | 2 | 2 |
| 27 | 0x426d50 | 0x426d50 | 1 | 1 |
| 28 | 0x426d4b | 0x426d4e | 1 | 1 |
| 29 | 0x426d53 | 0x426dba | 2 | 2 |
| 30 | 0x426dc0 | 0x426dd1 | 2 | 2 |
| 31 | 0x426dd3 | 0x426dde | 2 | 2 |
| 32 | 0x426de0 | 0x426df1 | 2 | 2 |
| 33 | 0x426df3 | 0x426dfe | 2 | 2 |
| 34 | 0x426e00 | 0x426e00 | 1 | 1 |
| 35 | 0x426e02 | 0x426e19 | 2 | 2 |
| 36 | 0x426e1b | 0x426e2e | 1 | 2 |
| 37 | 0x426e30 | 0x426e30 | 1 | 1 |
| 38 | 0x426e32 | 0x426e43 | 2 | 2 |
| 39 | 0x426e45 | 0x426e45 | 1 | 1 |
| 40 | 0x426e47 | 0x426e5a | 3 | 2 |
| 41 | 0x426e60 | 0x426e71 | 2 | 2 |
| 42 | 0x426e73 | 0x426e7e | 2 | 2 |
| 43 | 0x426e80 | 0x426e91 | 2 | 2 |
| 44 | 0x426e93 | 0x426e9e | 2 | 2 |
| 45 | 0x426ea0 | 0x426ea0 | 1 | 1 |
| 46 | 0x426ea2 | 0x426eab | 2 | 2 |
| 47 | 0x426ead | 0x426ebe | 1 | 2 |
| 48 | 0x426ec0 | 0x426ec0 | 1 | 1 |
| 49 | 0x426ec2 | 0x426ed3 | 2 | 2 |
| 50 | 0x426ed5 | 0x426edb | 1 | 0 |
| 51 | 0x426ede | 0x426ee2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 5 |
| `fStack_18` | local | 8 |
| `fVar1` | local | 1 |
| `fVar10` | local | 18 |
| `fVar2` | local | 1 |
| `fVar3` | local | 6 |
| `fVar4` | local | 5 |
| `fVar9` | local | 1 |
| `iVar6` | local | 4 |
| `iVar8` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar7` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4212c0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00426bc0["FUN_00426bc0"]
    FUN_0042d950_caller["FUN_0042d950"]
    FUN_0042d950_caller --> FUN_00426bc0
    thunk_FUN_0156c780_callee["thunk_FUN_0156c780"]
    FUN_00426bc0 -->|"call"| thunk_FUN_0156c780_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00426bc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00426bc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00426bc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00426bc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00426bc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00426bc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00426bc0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00426bc0 -->|"call"| FUN_0054f1b0_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00426bc0 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042d950` | `—` | `0x42d950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156c780` | `—` | `0x4212c0` | `0x426c57` | No | Yes | FUN_0156c780 |
| `FUN_0054f560` | `—` | `0x54f560` | `0x426c9b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x426ca7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x426cb8` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x426cc4` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x426ce9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x426cf5` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x426d03` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x426d0f` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x426d64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x42da9a` | FUN_0042d950 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd4f4` | — | FUN_00426bc0 | — | READ | Yes | Yes |
