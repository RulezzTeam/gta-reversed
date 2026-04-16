# Function: `FUN_007c75b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c75b0` |
| **Signature** | `undefined FUN_007c75b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x7c75b0\n0x7c75e2"]
    BB1["Block 1\n0x7c75e4\n0x7c75e4"]
    BB2["Block 2\n0x7c75e6\n0x7c75fb"]
    BB3["Block 3\n0x7c75fd\n0x7c7603"]
    BB4["Block 4\n0x7c7605\n0x7c760f"]
    BB5["Block 5\n0x7c7612\n0x7c7615"]
    BB6["Block 6\n0x7c7617\n0x7c7623"]
    BB7["Block 7\n0x7c7625\n0x7c762c"]
    BB8["Block 8\n0x7c762e\n0x7c7631"]
    BB9["Block 9\n0x7c7633\n0x7c768c"]
    BB10["Block 10\n0x7c777a\n0x7c779d"]
    BB11["Block 11\n0x7c7692\n0x7c769a"]
    BB12["Block 12\n0x7c769d\n0x7c769d"]
    BB13["Block 13\n0x7c769f\n0x7c76a1"]
    BB14["Block 14\n0x7c76a4\n0x7c76a4"]
    BB15["Block 15\n0x7c76a6\n0x7c76df"]
    BB16["Block 16\n0x7c76e1\n0x7c76e3"]
    BB17["Block 17\n0x7c76e5\n0x7c76ed"]
    BB18["Block 18\n0x7c76f0\n0x7c76f0"]
    BB19["Block 19\n0x7c76f2\n0x7c76f4"]
    BB20["Block 20\n0x7c76f7\n0x7c76f7"]
    BB21["Block 21\n0x7c76f9\n0x7c7702"]
    BB22["Block 22\n0x7c7704\n0x7c7708"]
    BB23["Block 23\n0x7c770a\n0x7c770c"]
    BB24["Block 24\n0x7c770f\n0x7c7722"]
    BB25["Block 25\n0x7c7727\n0x7c7727"]
    BB26["Block 26\n0x7c7729\n0x7c7729"]
    BB27["Block 27\n0x7c772b\n0x7c7734"]
    BB28["Block 28\n0x7c7736\n0x7c773b"]
    BB29["Block 29\n0x7c773e\n0x7c773e"]
    BB30["Block 30\n0x7c7740\n0x7c7742"]
    BB31["Block 31\n0x7c7745\n0x7c7745"]
    BB32["Block 32\n0x7c7747\n0x7c7750"]
    BB33["Block 33\n0x7c7752\n0x7c7761"]
    BB34["Block 34\n0x7c7764\n0x7c7764"]
    BB35["Block 35\n0x7c7766\n0x7c7768"]
    BB36["Block 36\n0x7c776b\n0x7c776b"]
    BB37["Block 37\n0x7c776d\n0x7c7779"]
    BB38["Block 38\n0x7c776b\n0x7c776b"]
    BB39["Block 39\n0x7c7764\n0x7c7764"]
    BB40["Block 40\n0x7c7745\n0x7c7745"]
    BB41["Block 41\n0x7c773e\n0x7c773e"]
    BB42["Block 42\n0x7c7727\n0x7c7727"]
    BB43["Block 43\n0x7c76f7\n0x7c76f7"]
    BB44["Block 44\n0x7c76f0\n0x7c76f0"]
    BB45["Block 45\n0x7c76a4\n0x7c76a4"]
    BB46["Block 46\n0x7c769d\n0x7c769d"]
    BB47["Block 47\n0x7c75e4\n0x7c75e4"]
    BB0 -->|"fallthrough"| BB47
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB47
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB46
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB46
    BB13 -->|"fallthrough"| BB45
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB45
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB44
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB44
    BB19 -->|"fallthrough"| BB43
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB43
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB42
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB42
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB41
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB41
    BB30 -->|"fallthrough"| BB40
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB40
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB39
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB42
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB45
    BB46 -->|"fallthrough"| BB46
    BB47 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c75b0 | 0x7c75e2 | 0 | 1 |
| 1 | 0x7c75e4 | 0x7c75e4 | 2 | 2 |
| 2 | 0x7c75e6 | 0x7c75fb | 1 | 2 |
| 3 | 0x7c75fd | 0x7c7603 | 2 | 2 |
| 4 | 0x7c7605 | 0x7c760f | 1 | 1 |
| 5 | 0x7c7612 | 0x7c7615 | 2 | 2 |
| 6 | 0x7c7617 | 0x7c7623 | 1 | 2 |
| 7 | 0x7c7625 | 0x7c762c | 1 | 2 |
| 8 | 0x7c762e | 0x7c7631 | 3 | 2 |
| 9 | 0x7c7633 | 0x7c768c | 3 | 2 |
| 10 | 0x7c777a | 0x7c779d | 1 | 0 |
| 11 | 0x7c7692 | 0x7c769a | 1 | 1 |
| 12 | 0x7c769d | 0x7c769d | 2 | 2 |
| 13 | 0x7c769f | 0x7c76a1 | 1 | 1 |
| 14 | 0x7c76a4 | 0x7c76a4 | 2 | 2 |
| 15 | 0x7c76a6 | 0x7c76df | 1 | 2 |
| 16 | 0x7c76e1 | 0x7c76e3 | 1 | 2 |
| 17 | 0x7c76e5 | 0x7c76ed | 1 | 1 |
| 18 | 0x7c76f0 | 0x7c76f0 | 2 | 2 |
| 19 | 0x7c76f2 | 0x7c76f4 | 1 | 1 |
| 20 | 0x7c76f7 | 0x7c76f7 | 2 | 2 |
| 21 | 0x7c76f9 | 0x7c7702 | 3 | 2 |
| 22 | 0x7c7704 | 0x7c7708 | 1 | 2 |
| 23 | 0x7c770a | 0x7c770c | 1 | 1 |
| 24 | 0x7c770f | 0x7c7722 | 2 | 1 |
| 25 | 0x7c7727 | 0x7c7727 | 2 | 2 |
| 26 | 0x7c7729 | 0x7c7729 | 1 | 2 |
| 27 | 0x7c772b | 0x7c7734 | 3 | 2 |
| 28 | 0x7c7736 | 0x7c773b | 1 | 1 |
| 29 | 0x7c773e | 0x7c773e | 2 | 2 |
| 30 | 0x7c7740 | 0x7c7742 | 1 | 1 |
| 31 | 0x7c7745 | 0x7c7745 | 2 | 2 |
| 32 | 0x7c7747 | 0x7c7750 | 2 | 2 |
| 33 | 0x7c7752 | 0x7c7761 | 1 | 1 |
| 34 | 0x7c7764 | 0x7c7764 | 2 | 2 |
| 35 | 0x7c7766 | 0x7c7768 | 1 | 1 |
| 36 | 0x7c776b | 0x7c776b | 2 | 2 |
| 37 | 0x7c776d | 0x7c7779 | 2 | 0 |
| 38 | 0x7c776b | 0x7c776b | 1 | 1 |
| 39 | 0x7c7764 | 0x7c7764 | 1 | 1 |
| 40 | 0x7c7745 | 0x7c7745 | 1 | 1 |
| 41 | 0x7c773e | 0x7c773e | 1 | 1 |
| 42 | 0x7c7727 | 0x7c7727 | 1 | 1 |
| 43 | 0x7c76f7 | 0x7c76f7 | 1 | 1 |
| 44 | 0x7c76f0 | 0x7c76f0 | 1 | 1 |
| 45 | 0x7c76a4 | 0x7c76a4 | 1 | 1 |
| 46 | 0x7c769d | 0x7c769d | 1 | 1 |
| 47 | 0x7c75e4 | 0x7c75e4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `iVar5` | local | 14 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `param_4` | param | 7 |
| `param_5` | param | 1 |
| `piVar1` | local | 1 |
| `piVar6` | local | 6 |
| `puVar3` | local | 29 |
| `puVar9` | local | 9 |
| `uStack_104` | local | 9 |
| `uVar2` | local | 10 |
| `uVar8` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | uint |
| parameter | param_2 | int |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c70c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000028f, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000283, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000026b, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000253, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c75b0["FUN_007c75b0"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_007c75b0
    None_callee[""]
    FUN_007c75b0 --->|"indirect"| None_callee
    FUN_007c70c0_callee["FUN_007c70c0"]
    FUN_007c75b0 -->|"call"| FUN_007c70c0_callee
    None_callee[""]
    FUN_007c75b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007c75b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c75d3` | Yes | No |  |
| `FUN_007c70c0` | `—` | `0x7c70c0` | `0x7c764f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c767c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7c7788` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6cd0` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
