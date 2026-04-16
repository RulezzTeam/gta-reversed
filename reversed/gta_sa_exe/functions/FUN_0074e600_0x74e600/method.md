# Function: `FUN_0074e600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74e600` |
| **Signature** | `undefined FUN_0074e600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x74e600\n0x74e622"]
    BB1["Block 1\n0x74e95c\n0x74e965"]
    BB2["Block 2\n0x74e628\n0x74e631"]
    BB3["Block 3\n0x74e637\n0x74e63c"]
    BB4["Block 4\n0x74e939\n0x74e965"]
    BB5["Block 5\n0x74e642\n0x74e654"]
    BB6["Block 6\n0x74e95c\n0x74e965"]
    BB7["Block 7\n0x74e65a\n0x74e66e"]
    BB8["Block 8\n0x74e670\n0x74e679"]
    BB9["Block 9\n0x74e67a\n0x74e67e"]
    BB10["Block 10\n0x74e684\n0x74e6a1"]
    BB11["Block 11\n0x74e701\n0x74e707"]
    BB12["Block 12\n0x74e70a\n0x74e741"]
    BB13["Block 13\n0x74e784\n0x74e78c"]
    BB14["Block 14\n0x74e7a9\n0x74e7ae"]
    BB15["Block 15\n0x74e858\n0x74e85d"]
    BB16["Block 16\n0x74e7b4\n0x74e7cb"]
    BB17["Block 17\n0x74e8db\n0x74e8ee"]
    BB18["Block 18\n0x74e8f0\n0x74e8f7"]
    BB19["Block 19\n0x74e8f9\n0x74e90f"]
    BB20["Block 20\n0x74e7d1\n0x74e7da"]
    BB21["Block 21\n0x74e7e0\n0x74e7e5"]
    BB22["Block 22\n0x74e883\n0x74e8b6"]
    BB23["Block 23\n0x74e8b8\n0x74e8bf"]
    BB24["Block 24\n0x74e8c1\n0x74e8d7"]
    BB25["Block 25\n0x74e7eb\n0x74e7fc"]
    BB26["Block 26\n0x74e7fe\n0x74e811"]
    BB27["Block 27\n0x74e813\n0x74e818"]
    BB28["Block 28\n0x74e81a\n0x74e830"]
    BB29["Block 29\n0x74e832\n0x74e842"]
    BB30["Block 30\n0x74e848\n0x74e857"]
    BB31["Block 31\n0x74e861\n0x74e878"]
    BB32["Block 32\n0x74e78e\n0x74e7a6"]
    BB33["Block 33\n0x74e743\n0x74e756"]
    BB34["Block 34\n0x74e75c\n0x74e761"]
    BB35["Block 35\n0x74e767\n0x74e77d"]
    BB36["Block 36\n0x74e911\n0x74e918"]
    BB37["Block 37\n0x74e6a3\n0x74e6cb"]
    BB38["Block 38\n0x74e6d1\n0x74e6d6"]
    BB39["Block 39\n0x74e6d8\n0x74e6ee"]
    BB40["Block 40\n0x74e6f0\n0x74e6fc"]
    BB41["Block 41\n0x74e91e\n0x74e927"]
    BB42["Block 42\n0x74e929\n0x74e938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB37
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB31
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB42
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB42
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB14
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74e600 | 0x74e622 | 0 | 2 |
| 1 | 0x74e95c | 0x74e965 | 1 | 0 |
| 2 | 0x74e628 | 0x74e631 | 1 | 2 |
| 3 | 0x74e637 | 0x74e63c | 1 | 2 |
| 4 | 0x74e939 | 0x74e965 | 2 | 0 |
| 5 | 0x74e642 | 0x74e654 | 1 | 2 |
| 6 | 0x74e95c | 0x74e965 | 1 | 0 |
| 7 | 0x74e65a | 0x74e66e | 1 | 2 |
| 8 | 0x74e670 | 0x74e679 | 1 | 0 |
| 9 | 0x74e67a | 0x74e67e | 1 | 2 |
| 10 | 0x74e684 | 0x74e6a1 | 1 | 2 |
| 11 | 0x74e701 | 0x74e707 | 1 | 1 |
| 12 | 0x74e70a | 0x74e741 | 2 | 2 |
| 13 | 0x74e784 | 0x74e78c | 1 | 2 |
| 14 | 0x74e7a9 | 0x74e7ae | 2 | 2 |
| 15 | 0x74e858 | 0x74e85d | 1 | 1 |
| 16 | 0x74e7b4 | 0x74e7cb | 1 | 2 |
| 17 | 0x74e8db | 0x74e8ee | 1 | 2 |
| 18 | 0x74e8f0 | 0x74e8f7 | 1 | 2 |
| 19 | 0x74e8f9 | 0x74e90f | 2 | 2 |
| 20 | 0x74e7d1 | 0x74e7da | 1 | 2 |
| 21 | 0x74e7e0 | 0x74e7e5 | 1 | 2 |
| 22 | 0x74e883 | 0x74e8b6 | 2 | 2 |
| 23 | 0x74e8b8 | 0x74e8bf | 1 | 2 |
| 24 | 0x74e8c1 | 0x74e8d7 | 2 | 2 |
| 25 | 0x74e7eb | 0x74e7fc | 1 | 2 |
| 26 | 0x74e7fe | 0x74e811 | 1 | 2 |
| 27 | 0x74e813 | 0x74e818 | 1 | 2 |
| 28 | 0x74e81a | 0x74e830 | 2 | 2 |
| 29 | 0x74e832 | 0x74e842 | 2 | 1 |
| 30 | 0x74e848 | 0x74e857 | 2 | 0 |
| 31 | 0x74e861 | 0x74e878 | 2 | 2 |
| 32 | 0x74e78e | 0x74e7a6 | 2 | 0 |
| 33 | 0x74e743 | 0x74e756 | 1 | 2 |
| 34 | 0x74e75c | 0x74e761 | 1 | 2 |
| 35 | 0x74e767 | 0x74e77d | 2 | 2 |
| 36 | 0x74e911 | 0x74e918 | 6 | 1 |
| 37 | 0x74e6a3 | 0x74e6cb | 1 | 2 |
| 38 | 0x74e6d1 | 0x74e6d6 | 1 | 2 |
| 39 | 0x74e6d8 | 0x74e6ee | 2 | 2 |
| 40 | 0x74e6f0 | 0x74e6fc | 2 | 1 |
| 41 | 0x74e91e | 0x74e927 | 2 | 1 |
| 42 | 0x74e929 | 0x74e938 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 13 |
| `iVar1` | local | 9 |
| `iVar2` | local | 12 |
| `iVar3` | local | 1 |
| `iVar4` | local | 18 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 13 |
| `uStack_4` | local | 34 |
| `uStack_8` | local | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x74da20, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74da20, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x74dd30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x74da20, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0074e600["FUN_0074e600"]
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_0074e600
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074e600 -->|"call"| FUN_007ed2d0_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_0074e600 -->|"call"| FUN_007ed540_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074e600 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074e600 -->|"call"| FUN_00808820_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_0074e600 -->|"call"| FUN_0074da20_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_0074e600 -->|"call"| FUN_007ed540_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_0074e600 -->|"call"| FUN_0074da20_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0074e600 -->|"call"| FUN_007ed2d0_callee
    FUN_0074dd30_callee["FUN_0074dd30"]
    FUN_0074e600 -->|"call"| FUN_0074dd30_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
    FUN_0074da20_callee["FUN_0074da20"]
    FUN_0074e600 -->|"call"| FUN_0074da20_callee
    None_callee[""]
    FUN_0074e600 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074d190` | `—` | `0x74d190` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74e618` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x74e64a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e696` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74e6b1` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74e6bf` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e6dc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e6f6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e71d` | Yes | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x74e737` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e749` | Yes | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e76b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e794` | Yes | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x74e7c1` | No | No |  |
| `FUN_0074dd30` | `—` | `0x74dd30` | `0x74e7f0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e804` | Yes | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e81e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e839` | Yes | No |  |
| `FUN_0074e350` | `—` | `0x74e350` | `0x74e863` | No | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e869` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74e890` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74e89e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e8a9` | Yes | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e8c5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e8e1` | Yes | No |  |
| `FUN_0074da20` | `—` | `0x74da20` | `0x74e8fd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74e918` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74e946` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74e954` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74d4d8` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
