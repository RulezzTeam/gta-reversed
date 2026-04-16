# Function: `FUN_00422760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422760` |
| **Signature** | `undefined FUN_00422760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x401e69\n0x422778"]
    BB1["Block 1\n0x422b15\n0x422b18"]
    BB2["Block 2\n0x42277e\n0x4227e0"]
    BB3["Block 3\n0x42282f\n0x422832"]
    BB4["Block 4\n0x4227e2\n0x4227e5"]
    BB5["Block 5\n0x4227e8\n0x422814"]
    BB6["Block 6\n0x422834\n0x422836"]
    BB7["Block 7\n0x42284f\n0x422851"]
    BB8["Block 8\n0x422853\n0x42286d"]
    BB9["Block 9\n0x422889\n0x42289f"]
    BB10["Block 10\n0x422838\n0x42284d"]
    BB11["Block 11\n0x422816\n0x42282d"]
    BB12["Block 12\n0x4228a3\n0x42290f"]
    BB13["Block 13\n0x422a6c\n0x422a6f"]
    BB14["Block 14\n0x422915\n0x422918"]
    BB15["Block 15\n0x42291b\n0x422942"]
    BB16["Block 16\n0x422a74\n0x422a77"]
    BB17["Block 17\n0x422948\n0x42294b"]
    BB18["Block 18\n0x42294e\n0x422995"]
    BB19["Block 19\n0x4229a0\n0x4229b1"]
    BB20["Block 20\n0x4229b3\n0x4229b3"]
    BB21["Block 21\n0x4229b7\n0x4229c2"]
    BB22["Block 22\n0x4229d0\n0x4229e1"]
    BB23["Block 23\n0x4229e3\n0x4229e3"]
    BB24["Block 24\n0x4229e7\n0x4229f4"]
    BB25["Block 25\n0x4229f6\n0x422a0d"]
    BB26["Block 26\n0x422a0f\n0x422a1c"]
    BB27["Block 27\n0x422a20\n0x422a37"]
    BB28["Block 28\n0x422a39\n0x422a44"]
    BB29["Block 29\n0x422a46\n0x422a53"]
    BB30["Block 30\n0x422a7c\n0x422a87"]
    BB31["Block 31\n0x422a89\n0x422a96"]
    BB32["Block 32\n0x422a98\n0x422a9f"]
    BB33["Block 33\n0x422aa1\n0x422aa3"]
    BB34["Block 34\n0x422a55\n0x422a5c"]
    BB35["Block 35\n0x422aa7\n0x422aad"]
    BB36["Block 36\n0x422a5e\n0x422a6a"]
    BB37["Block 37\n0x422ab3\n0x422ac0"]
    BB38["Block 38\n0x422ac2\n0x422ac4"]
    BB39["Block 39\n0x422ad0\n0x422ae1"]
    BB40["Block 40\n0x422ae3\n0x422ae3"]
    BB41["Block 41\n0x422ae5\n0x422af2"]
    BB42["Block 42\n0x422af4\n0x422af6"]
    BB43["Block 43\n0x422b00\n0x422b11"]
    BB44["Block 44\n0x422b13\n0x422b13"]
    BB45["Block 45\n0x422b15\n0x422b18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401e69 | 0x422778 | 0 | 2 |
| 1 | 0x422b15 | 0x422b18 | 1 | 0 |
| 2 | 0x42277e | 0x4227e0 | 1 | 2 |
| 3 | 0x42282f | 0x422832 | 1 | 1 |
| 4 | 0x4227e2 | 0x4227e5 | 1 | 1 |
| 5 | 0x4227e8 | 0x422814 | 2 | 2 |
| 6 | 0x422834 | 0x422836 | 1 | 2 |
| 7 | 0x42284f | 0x422851 | 1 | 2 |
| 8 | 0x422853 | 0x42286d | 1 | 1 |
| 9 | 0x422889 | 0x42289f | 2 | 1 |
| 10 | 0x422838 | 0x42284d | 1 | 1 |
| 11 | 0x422816 | 0x42282d | 1 | 1 |
| 12 | 0x4228a3 | 0x42290f | 3 | 2 |
| 13 | 0x422a6c | 0x422a6f | 1 | 1 |
| 14 | 0x422915 | 0x422918 | 1 | 1 |
| 15 | 0x42291b | 0x422942 | 2 | 2 |
| 16 | 0x422a74 | 0x422a77 | 1 | 1 |
| 17 | 0x422948 | 0x42294b | 1 | 1 |
| 18 | 0x42294e | 0x422995 | 2 | 2 |
| 19 | 0x4229a0 | 0x4229b1 | 2 | 2 |
| 20 | 0x4229b3 | 0x4229b3 | 1 | 1 |
| 21 | 0x4229b7 | 0x4229c2 | 2 | 2 |
| 22 | 0x4229d0 | 0x4229e1 | 2 | 2 |
| 23 | 0x4229e3 | 0x4229e3 | 1 | 1 |
| 24 | 0x4229e7 | 0x4229f4 | 2 | 2 |
| 25 | 0x4229f6 | 0x422a0d | 2 | 2 |
| 26 | 0x422a0f | 0x422a1c | 2 | 2 |
| 27 | 0x422a20 | 0x422a37 | 2 | 2 |
| 28 | 0x422a39 | 0x422a44 | 2 | 2 |
| 29 | 0x422a46 | 0x422a53 | 1 | 2 |
| 30 | 0x422a7c | 0x422a87 | 2 | 2 |
| 31 | 0x422a89 | 0x422a96 | 1 | 2 |
| 32 | 0x422a98 | 0x422a9f | 1 | 2 |
| 33 | 0x422aa1 | 0x422aa3 | 1 | 1 |
| 34 | 0x422a55 | 0x422a5c | 1 | 2 |
| 35 | 0x422aa7 | 0x422aad | 3 | 1 |
| 36 | 0x422a5e | 0x422a6a | 1 | 1 |
| 37 | 0x422ab3 | 0x422ac0 | 4 | 2 |
| 38 | 0x422ac2 | 0x422ac4 | 1 | 1 |
| 39 | 0x422ad0 | 0x422ae1 | 2 | 2 |
| 40 | 0x422ae3 | 0x422ae3 | 1 | 1 |
| 41 | 0x422ae5 | 0x422af2 | 2 | 2 |
| 42 | 0x422af4 | 0x422af6 | 1 | 1 |
| 43 | 0x422b00 | 0x422b11 | 2 | 2 |
| 44 | 0x422b13 | 0x422b13 | 1 | 1 |
| 45 | 0x422b15 | 0x422b18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `bVar6` | local | 4 |
| `bVar9` | local | 1 |
| `fVar1` | local | 7 |
| `fVar11` | local | 8 |
| `fVar12` | local | 10 |
| `fVar3` | local | 1 |
| `fVar4` | local | 4 |
| `iVar10` | local | 10 |
| `iVar2` | local | 3 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 11 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_2 | float |
| parameter | param_3 | char |
| parameter | param_4 | float * |
| parameter | param_5 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00422760["FUN_00422760"]
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_00422760
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00422760 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00422760 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00422760 -->|"call"| FUN_0053cc70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00435830` | `—` | `0x435830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x4227ff` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x42292e` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x422965` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x435edb` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435f6e` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4360e3` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4361f6` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
