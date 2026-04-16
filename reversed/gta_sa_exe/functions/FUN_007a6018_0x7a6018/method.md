# Function: `FUN_007a6018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6018` |
| **Signature** | `undefined FUN_007a6018(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x7a6018\n0x7a6028"]
    BB1["Block 1\n0x7a602b\n0x7a602b"]
    BB2["Block 2\n0x7a602d\n0x7a6043"]
    BB3["Block 3\n0x7a6049\n0x7a6049"]
    BB4["Block 4\n0x7a604b\n0x7a6059"]
    BB5["Block 5\n0x7a605f\n0x7a6073"]
    BB6["Block 6\n0x7a60dc\n0x7a60df"]
    BB7["Block 7\n0x7a60e1\n0x7a60e4"]
    BB8["Block 8\n0x7a60e6\n0x7a60f4"]
    BB9["Block 9\n0x7a6108\n0x7a610b"]
    BB10["Block 10\n0x7a610d\n0x7a610d"]
    BB11["Block 11\n0x7a60f6\n0x7a60f8"]
    BB12["Block 12\n0x7a60fa\n0x7a60fd"]
    BB13["Block 13\n0x7a60ff\n0x7a6106"]
    BB14["Block 14\n0x7a6114\n0x7a611a"]
    BB15["Block 15\n0x7a611c\n0x7a611c"]
    BB16["Block 16\n0x7a6075\n0x7a6083"]
    BB17["Block 17\n0x7a60c0\n0x7a60c3"]
    BB18["Block 18\n0x7a60c5\n0x7a60da"]
    BB19["Block 19\n0x7a6085\n0x7a6086"]
    BB20["Block 20\n0x7a608c\n0x7a608e"]
    BB21["Block 21\n0x7a6094\n0x7a6097"]
    BB22["Block 22\n0x7a609d\n0x7a60a0"]
    BB23["Block 23\n0x7a60a2\n0x7a60be"]
    BB24["Block 24\n0x7a611e\n0x7a6122"]
    BB25["Block 25\n0x7a6128\n0x7a612f"]
    BB26["Block 26\n0x7a6131\n0x7a613e"]
    BB27["Block 27\n0x7a613f\n0x7a614c"]
    BB28["Block 28\n0x7a614e\n0x7a6150"]
    BB29["Block 29\n0x7a61b3\n0x7a61b6"]
    BB30["Block 30\n0x7a61b8\n0x7a61d0"]
    BB31["Block 31\n0x7a61d7\n0x7a61db"]
    BB32["Block 32\n0x7a61dd\n0x7a61e1"]
    BB33["Block 33\n0x7a6152\n0x7a6154"]
    BB34["Block 34\n0x7a6156\n0x7a616c"]
    BB35["Block 35\n0x7a6173\n0x7a6173"]
    BB36["Block 36\n0x7a617a\n0x7a617e"]
    BB37["Block 37\n0x7a6180\n0x7a6184"]
    BB38["Block 38\n0x7a6186\n0x7a619b"]
    BB39["Block 39\n0x7a61a2\n0x7a61b2"]
    BB40["Block 40\n0x7a6049\n0x7a6049"]
    BB41["Block 41\n0x7a602b\n0x7a602b"]
    BB0 -->|"fallthrough"| BB41
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB41
    BB2 -->|"fallthrough"| BB40
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB40
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB24
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB5
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB26
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a6018 | 0x7a6028 | 0 | 1 |
| 1 | 0x7a602b | 0x7a602b | 2 | 2 |
| 2 | 0x7a602d | 0x7a6043 | 1 | 1 |
| 3 | 0x7a6049 | 0x7a6049 | 2 | 2 |
| 4 | 0x7a604b | 0x7a6059 | 1 | 2 |
| 5 | 0x7a605f | 0x7a6073 | 2 | 2 |
| 6 | 0x7a60dc | 0x7a60df | 1 | 2 |
| 7 | 0x7a60e1 | 0x7a60e4 | 1 | 2 |
| 8 | 0x7a60e6 | 0x7a60f4 | 1 | 2 |
| 9 | 0x7a6108 | 0x7a610b | 1 | 2 |
| 10 | 0x7a610d | 0x7a610d | 1 | 1 |
| 11 | 0x7a60f6 | 0x7a60f8 | 1 | 2 |
| 12 | 0x7a60fa | 0x7a60fd | 1 | 2 |
| 13 | 0x7a60ff | 0x7a6106 | 1 | 1 |
| 14 | 0x7a6114 | 0x7a611a | 2 | 2 |
| 15 | 0x7a611c | 0x7a611c | 1 | 1 |
| 16 | 0x7a6075 | 0x7a6083 | 1 | 2 |
| 17 | 0x7a60c0 | 0x7a60c3 | 1 | 2 |
| 18 | 0x7a60c5 | 0x7a60da | 1 | 1 |
| 19 | 0x7a6085 | 0x7a6086 | 1 | 2 |
| 20 | 0x7a608c | 0x7a608e | 1 | 2 |
| 21 | 0x7a6094 | 0x7a6097 | 1 | 2 |
| 22 | 0x7a609d | 0x7a60a0 | 1 | 2 |
| 23 | 0x7a60a2 | 0x7a60be | 1 | 1 |
| 24 | 0x7a611e | 0x7a6122 | 14 | 2 |
| 25 | 0x7a6128 | 0x7a612f | 2 | 1 |
| 26 | 0x7a6131 | 0x7a613e | 2 | 1 |
| 27 | 0x7a613f | 0x7a614c | 2 | 2 |
| 28 | 0x7a614e | 0x7a6150 | 1 | 2 |
| 29 | 0x7a61b3 | 0x7a61b6 | 1 | 2 |
| 30 | 0x7a61b8 | 0x7a61d0 | 1 | 1 |
| 31 | 0x7a61d7 | 0x7a61db | 2 | 2 |
| 32 | 0x7a61dd | 0x7a61e1 | 1 | 1 |
| 33 | 0x7a6152 | 0x7a6154 | 1 | 2 |
| 34 | 0x7a6156 | 0x7a616c | 1 | 1 |
| 35 | 0x7a6173 | 0x7a6173 | 2 | 1 |
| 36 | 0x7a617a | 0x7a617e | 3 | 2 |
| 37 | 0x7a6180 | 0x7a6184 | 1 | 2 |
| 38 | 0x7a6186 | 0x7a619b | 1 | 1 |
| 39 | 0x7a61a2 | 0x7a61b2 | 2 | 0 |
| 40 | 0x7a6049 | 0x7a6049 | 1 | 1 |
| 41 | 0x7a602b | 0x7a602b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_20` | local | 14 |
| `iVar1` | local | 1 |
| `iVar3` | local | 10 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 7 |
| `puVar4` | local | 3 |
| `puVar8` | local | 3 |
| `uVar6` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a6018["FUN_007a6018"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a6018 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a6018 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a6018 -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a6018 -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a60b0` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a6164` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a6193` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a61c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816a8` | — | — | DATA | No | Yes |
