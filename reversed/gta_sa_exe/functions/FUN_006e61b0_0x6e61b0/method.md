# Function: `FUN_006e61b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e61b0` |
| **Signature** | `undefined FUN_006e61b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x6e61b0\n0x6e61c6"]
    BB1["Block 1\n0x6e61d5\n0x6e61dc"]
    BB2["Block 2\n0x6e61c8\n0x6e61d3"]
    BB3["Block 3\n0x6e61e0\n0x6e6245"]
    BB4["Block 4\n0x6e6254\n0x6e625b"]
    BB5["Block 5\n0x6e6247\n0x6e6252"]
    BB6["Block 6\n0x6e625f\n0x6e630b"]
    BB7["Block 7\n0x6e6311\n0x6e631e"]
    BB8["Block 8\n0x6e632c\n0x6e632c"]
    BB9["Block 9\n0x6e6332\n0x6e6334"]
    BB10["Block 10\n0x6e633a\n0x6e6340"]
    BB11["Block 11\n0x6e6346\n0x6e6348"]
    BB12["Block 12\n0x6e634e\n0x6e6351"]
    BB13["Block 13\n0x6e6662\n0x6e6671"]
    BB14["Block 14\n0x6e6677\n0x6e6686"]
    BB15["Block 15\n0x6e668c\n0x6e673f"]
    BB16["Block 16\n0x6e6741\n0x6e6755"]
    BB17["Block 17\n0x6e6357\n0x6e6368"]
    BB18["Block 18\n0x6e6512\n0x6e653a"]
    BB19["Block 19\n0x6e6540\n0x6e65f7"]
    BB20["Block 20\n0x6e65fd\n0x6e661b"]
    BB21["Block 21\n0x6e6621\n0x6e6638"]
    BB22["Block 22\n0x6e663e\n0x6e665d"]
    BB23["Block 23\n0x6e6757\n0x6e6757"]
    BB24["Block 24\n0x6e6787\n0x6e6793"]
    BB25["Block 25\n0x6e636e\n0x6e6371"]
    BB26["Block 26\n0x6e6377\n0x6e6393"]
    BB27["Block 27\n0x6e6393\n0x6e6393"]
    BB28["Block 28\n0x6e63a0\n0x6e63a9"]
    BB29["Block 29\n0x6e63af\n0x6e63d7"]
    BB30["Block 30\n0x6e63dd\n0x6e649a"]
    BB31["Block 31\n0x6e649c\n0x6e64ba"]
    BB32["Block 32\n0x6e64bc\n0x6e64d3"]
    BB33["Block 33\n0x6e64d5\n0x6e64f4"]
    BB34["Block 34\n0x6e6787\n0x6e6793"]
    BB35["Block 35\n0x6e64fa\n0x6e6503"]
    BB36["Block 36\n0x6e6759\n0x6e6760"]
    BB37["Block 37\n0x6e6766\n0x6e6774"]
    BB38["Block 38\n0x6e677a\n0x6e6786"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB38
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB37
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB36
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB36
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB23
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB36
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB36
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB36
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB27
    BB36 -->|"fallthrough"| BB8
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e61b0 | 0x6e61c6 | 0 | 2 |
| 1 | 0x6e61d5 | 0x6e61dc | 1 | 1 |
| 2 | 0x6e61c8 | 0x6e61d3 | 1 | 1 |
| 3 | 0x6e61e0 | 0x6e6245 | 2 | 2 |
| 4 | 0x6e6254 | 0x6e625b | 1 | 1 |
| 5 | 0x6e6247 | 0x6e6252 | 1 | 1 |
| 6 | 0x6e625f | 0x6e630b | 2 | 2 |
| 7 | 0x6e6311 | 0x6e631e | 1 | 1 |
| 8 | 0x6e632c | 0x6e632c | 3 | 2 |
| 9 | 0x6e6332 | 0x6e6334 | 1 | 2 |
| 10 | 0x6e633a | 0x6e6340 | 1 | 2 |
| 11 | 0x6e6346 | 0x6e6348 | 1 | 2 |
| 12 | 0x6e634e | 0x6e6351 | 1 | 2 |
| 13 | 0x6e6662 | 0x6e6671 | 4 | 2 |
| 14 | 0x6e6677 | 0x6e6686 | 1 | 2 |
| 15 | 0x6e668c | 0x6e673f | 1 | 2 |
| 16 | 0x6e6741 | 0x6e6755 | 1 | 1 |
| 17 | 0x6e6357 | 0x6e6368 | 1 | 2 |
| 18 | 0x6e6512 | 0x6e653a | 1 | 2 |
| 19 | 0x6e6540 | 0x6e65f7 | 1 | 2 |
| 20 | 0x6e65fd | 0x6e661b | 1 | 2 |
| 21 | 0x6e6621 | 0x6e6638 | 1 | 2 |
| 22 | 0x6e663e | 0x6e665d | 1 | 1 |
| 23 | 0x6e6757 | 0x6e6757 | 2 | 2 |
| 24 | 0x6e6787 | 0x6e6793 | 1 | 0 |
| 25 | 0x6e636e | 0x6e6371 | 1 | 2 |
| 26 | 0x6e6377 | 0x6e6393 | 1 | 1 |
| 27 | 0x6e6393 | 0x6e6393 | 2 | 2 |
| 28 | 0x6e63a0 | 0x6e63a9 | 1 | 2 |
| 29 | 0x6e63af | 0x6e63d7 | 1 | 2 |
| 30 | 0x6e63dd | 0x6e649a | 1 | 2 |
| 31 | 0x6e649c | 0x6e64ba | 1 | 2 |
| 32 | 0x6e64bc | 0x6e64d3 | 1 | 2 |
| 33 | 0x6e64d5 | 0x6e64f4 | 1 | 2 |
| 34 | 0x6e6787 | 0x6e6793 | 1 | 0 |
| 35 | 0x6e64fa | 0x6e6503 | 6 | 1 |
| 36 | 0x6e6759 | 0x6e6760 | 10 | 1 |
| 37 | 0x6e6766 | 0x6e6774 | 1 | 2 |
| 38 | 0x6e677a | 0x6e6786 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar13` | local | 3 |
| `fStack_80` | local | 3 |
| `fStack_84` | local | 3 |
| `fVar3` | local | 3 |
| `iVar11` | local | 2 |
| `iVar12` | local | 3 |
| `iVar4` | local | 4 |
| `iVar6` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puVar5` | local | 3 |
| `uVar10` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_2 | float |
| parameter | param_7 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e61b0["FUN_006e61b0"]
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_006e61b0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e61b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e61b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e61b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e61b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e61b0 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e61b0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073fb10` | `—` | `0x73fb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e62bd` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e62d2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e62e9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e62fe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e6738` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e6750` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x740eeb` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740f36` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
