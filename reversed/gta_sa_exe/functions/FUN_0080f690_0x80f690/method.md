# Function: `FUN_0080f690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f690` |
| **Signature** | `undefined FUN_0080f690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x80f690\n0x80f6a5"]
    BB1["Block 1\n0x80f6a9\n0x80f6b7"]
    BB2["Block 2\n0x80f6bd\n0x80f6bd"]
    BB3["Block 3\n0x80f6bf\n0x80f6cb"]
    BB4["Block 4\n0x80f6cd\n0x80f6d9"]
    BB5["Block 5\n0x80f6db\n0x80f6e2"]
    BB6["Block 6\n0x80f6e4\n0x80f6e6"]
    BB7["Block 7\n0x80f6ec\n0x80f6f2"]
    BB8["Block 8\n0x80f6f4\n0x80f725"]
    BB9["Block 9\n0x80f728\n0x80f72a"]
    BB10["Block 10\n0x80f93d\n0x80f969"]
    BB11["Block 11\n0x80f738\n0x80f740"]
    BB12["Block 12\n0x80f746\n0x80f751"]
    BB13["Block 13\n0x80f757\n0x80f757"]
    BB14["Block 14\n0x80f75b\n0x80f764"]
    BB15["Block 15\n0x80f76a\n0x80f79a"]
    BB16["Block 16\n0x80f7a0\n0x80f7a6"]
    BB17["Block 17\n0x80f7ba\n0x80f7ba"]
    BB18["Block 18\n0x80f7a8\n0x80f7b1"]
    BB19["Block 19\n0x80f7bc\n0x80f7c4"]
    BB20["Block 20\n0x80f7c6\n0x80f7cc"]
    BB21["Block 21\n0x80f7cf\n0x80f7d1"]
    BB22["Block 22\n0x80f7e4\n0x80f7e7"]
    BB23["Block 23\n0x80f7e9\n0x80f7f0"]
    BB24["Block 24\n0x80f7f2\n0x80f7f9"]
    BB25["Block 25\n0x80f7d3\n0x80f7d9"]
    BB26["Block 26\n0x80f7db\n0x80f7e2"]
    BB27["Block 27\n0x80f7fc\n0x80f7ff"]
    BB28["Block 28\n0x80f801\n0x80f80a"]
    BB29["Block 29\n0x80f8e3\n0x80f8ea"]
    BB30["Block 30\n0x80f8ec\n0x80f8f3"]
    BB31["Block 31\n0x80f8f9\n0x80f8f9"]
    BB32["Block 32\n0x80f8fb\n0x80f8fd"]
    BB33["Block 33\n0x80f903\n0x80f909"]
    BB34["Block 34\n0x80f810\n0x80f819"]
    BB35["Block 35\n0x80f81b\n0x80f822"]
    BB36["Block 36\n0x80f824\n0x80f826"]
    BB37["Block 37\n0x80f828\n0x80f82e"]
    BB38["Block 38\n0x80f830\n0x80f85b"]
    BB39["Block 39\n0x80f85e\n0x80f860"]
    BB40["Block 40\n0x80f910\n0x80f93c"]
    BB41["Block 41\n0x80f866\n0x80f871"]
    BB42["Block 42\n0x80f874\n0x80f89a"]
    BB43["Block 43\n0x80f8a8\n0x80f8bd"]
    BB44["Block 44\n0x80f8c3\n0x80f8d3"]
    BB45["Block 45\n0x80f8d9\n0x80f8e2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB43
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB43
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB21
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB42
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB42
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB41
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB36
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB18
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB14
    BB44 -->|"branch false"| BB1
    BB44 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f690 | 0x80f6a5 | 0 | 1 |
| 1 | 0x80f6a9 | 0x80f6b7 | 2 | 2 |
| 2 | 0x80f6bd | 0x80f6bd | 1 | 1 |
| 3 | 0x80f6bf | 0x80f6cb | 2 | 2 |
| 4 | 0x80f6cd | 0x80f6d9 | 1 | 2 |
| 5 | 0x80f6db | 0x80f6e2 | 1 | 2 |
| 6 | 0x80f6e4 | 0x80f6e6 | 2 | 2 |
| 7 | 0x80f6ec | 0x80f6f2 | 1 | 2 |
| 8 | 0x80f6f4 | 0x80f725 | 3 | 1 |
| 9 | 0x80f728 | 0x80f72a | 2 | 2 |
| 10 | 0x80f93d | 0x80f969 | 1 | 0 |
| 11 | 0x80f738 | 0x80f740 | 2 | 2 |
| 12 | 0x80f746 | 0x80f751 | 2 | 2 |
| 13 | 0x80f757 | 0x80f757 | 1 | 1 |
| 14 | 0x80f75b | 0x80f764 | 2 | 2 |
| 15 | 0x80f76a | 0x80f79a | 1 | 2 |
| 16 | 0x80f7a0 | 0x80f7a6 | 1 | 2 |
| 17 | 0x80f7ba | 0x80f7ba | 1 | 1 |
| 18 | 0x80f7a8 | 0x80f7b1 | 2 | 1 |
| 19 | 0x80f7bc | 0x80f7c4 | 2 | 2 |
| 20 | 0x80f7c6 | 0x80f7cc | 1 | 1 |
| 21 | 0x80f7cf | 0x80f7d1 | 2 | 2 |
| 22 | 0x80f7e4 | 0x80f7e7 | 1 | 2 |
| 23 | 0x80f7e9 | 0x80f7f0 | 2 | 1 |
| 24 | 0x80f7f2 | 0x80f7f9 | 1 | 1 |
| 25 | 0x80f7d3 | 0x80f7d9 | 1 | 2 |
| 26 | 0x80f7db | 0x80f7e2 | 1 | 1 |
| 27 | 0x80f7fc | 0x80f7ff | 3 | 2 |
| 28 | 0x80f801 | 0x80f80a | 1 | 2 |
| 29 | 0x80f8e3 | 0x80f8ea | 1 | 2 |
| 30 | 0x80f8ec | 0x80f8f3 | 1 | 2 |
| 31 | 0x80f8f9 | 0x80f8f9 | 1 | 1 |
| 32 | 0x80f8fb | 0x80f8fd | 2 | 2 |
| 33 | 0x80f903 | 0x80f909 | 1 | 2 |
| 34 | 0x80f810 | 0x80f819 | 1 | 2 |
| 35 | 0x80f81b | 0x80f822 | 1 | 2 |
| 36 | 0x80f824 | 0x80f826 | 2 | 2 |
| 37 | 0x80f828 | 0x80f82e | 1 | 2 |
| 38 | 0x80f830 | 0x80f85b | 3 | 1 |
| 39 | 0x80f85e | 0x80f860 | 2 | 2 |
| 40 | 0x80f910 | 0x80f93c | 1 | 0 |
| 41 | 0x80f866 | 0x80f871 | 2 | 1 |
| 42 | 0x80f874 | 0x80f89a | 5 | 2 |
| 43 | 0x80f8a8 | 0x80f8bd | 3 | 2 |
| 44 | 0x80f8c3 | 0x80f8d3 | 2 | 2 |
| 45 | 0x80f8d9 | 0x80f8e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 3 |
| `iStack_20` | local | 4 |
| `iStack_c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar6` | local | 5 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `piVar11` | local | 8 |
| `piVar4` | local | 12 |
| `piVar9` | local | 3 |
| `puVar3` | local | 6 |
| `puVar5` | local | 1 |
| `uStack_10` | local | 4 |
| `uStack_1c` | local | 3 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |
| `uVar10` | local | 3 |
| `uVar12` | local | 7 |
| `uVar8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f690["FUN_0080f690"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080f690
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f690 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080f690 -->|"call"| FUN_00808820_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f690 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080f690 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f91a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f928` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80f947` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80f955` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f378` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
