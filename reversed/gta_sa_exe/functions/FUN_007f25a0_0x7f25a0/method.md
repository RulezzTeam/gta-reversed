# Function: `FUN_007f25a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f25a0` |
| **Signature** | `undefined FUN_007f25a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7f25a0\n0x7f25ae"]
    BB1["Block 1\n0x7f2701\n0x7f270b"]
    BB2["Block 2\n0x7f2710\n0x7f2710"]
    BB3["Block 3\n0x7f2710\n0x7f2710"]
    BB4["Block 4\n0x7f2712\n0x7f2719"]
    BB5["Block 5\n0x7f25b4\n0x7f25b5"]
    BB6["Block 6\n0x7f2665\n0x7f268a"]
    BB7["Block 7\n0x7f268c\n0x7f2697"]
    BB8["Block 8\n0x7f2699\n0x7f2699"]
    BB9["Block 9\n0x7f2699\n0x7f2699"]
    BB10["Block 10\n0x7f269b\n0x7f26a1"]
    BB11["Block 11\n0x7f26a6\n0x7f26a6"]
    BB12["Block 12\n0x7f26a6\n0x7f26a6"]
    BB13["Block 13\n0x7f26a8\n0x7f26af"]
    BB14["Block 14\n0x7f26b0\n0x7f26b2"]
    BB15["Block 15\n0x7f26b4\n0x7f26b9"]
    BB16["Block 16\n0x7f26bd\n0x7f26bd"]
    BB17["Block 17\n0x7f26bd\n0x7f26bd"]
    BB18["Block 18\n0x7f26bf\n0x7f26ca"]
    BB19["Block 19\n0x7f26cc\n0x7f26cc"]
    BB20["Block 20\n0x7f26cc\n0x7f26cc"]
    BB21["Block 21\n0x7f26ce\n0x7f26d5"]
    BB22["Block 22\n0x7f25bb\n0x7f25bc"]
    BB23["Block 23\n0x7f25be\n0x7f25ef"]
    BB24["Block 24\n0x7f25f0\n0x7f2615"]
    BB25["Block 25\n0x7f2617\n0x7f261c"]
    BB26["Block 26\n0x7f2620\n0x7f2620"]
    BB27["Block 27\n0x7f2620\n0x7f2620"]
    BB28["Block 28\n0x7f2622\n0x7f262d"]
    BB29["Block 29\n0x7f262f\n0x7f262f"]
    BB30["Block 30\n0x7f262f\n0x7f262f"]
    BB31["Block 31\n0x7f2631\n0x7f2638"]
    BB32["Block 32\n0x7f2639\n0x7f263b"]
    BB33["Block 33\n0x7f263d\n0x7f2648"]
    BB34["Block 34\n0x7f264a\n0x7f264a"]
    BB35["Block 35\n0x7f264a\n0x7f264a"]
    BB36["Block 36\n0x7f264c\n0x7f2652"]
    BB37["Block 37\n0x7f2657\n0x7f2657"]
    BB38["Block 38\n0x7f2657\n0x7f2657"]
    BB39["Block 39\n0x7f2659\n0x7f2660"]
    BB40["Block 40\n0x7f26d8\n0x7f26f0"]
    BB41["Block 41\n0x7f26f5\n0x7f26f5"]
    BB42["Block 42\n0x7f26f5\n0x7f26f5"]
    BB43["Block 43\n0x7f26f7\n0x7f2700"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB40
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB35
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f25a0 | 0x7f25ae | 0 | 2 |
| 1 | 0x7f2701 | 0x7f270b | 1 | 1 |
| 2 | 0x7f2710 | 0x7f2710 | 2 | 2 |
| 3 | 0x7f2710 | 0x7f2710 | 1 | 1 |
| 4 | 0x7f2712 | 0x7f2719 | 1 | 0 |
| 5 | 0x7f25b4 | 0x7f25b5 | 1 | 2 |
| 6 | 0x7f2665 | 0x7f268a | 1 | 2 |
| 7 | 0x7f268c | 0x7f2697 | 1 | 1 |
| 8 | 0x7f2699 | 0x7f2699 | 2 | 2 |
| 9 | 0x7f2699 | 0x7f2699 | 1 | 1 |
| 10 | 0x7f269b | 0x7f26a1 | 1 | 1 |
| 11 | 0x7f26a6 | 0x7f26a6 | 2 | 2 |
| 12 | 0x7f26a6 | 0x7f26a6 | 1 | 1 |
| 13 | 0x7f26a8 | 0x7f26af | 1 | 0 |
| 14 | 0x7f26b0 | 0x7f26b2 | 1 | 2 |
| 15 | 0x7f26b4 | 0x7f26b9 | 1 | 1 |
| 16 | 0x7f26bd | 0x7f26bd | 2 | 2 |
| 17 | 0x7f26bd | 0x7f26bd | 1 | 1 |
| 18 | 0x7f26bf | 0x7f26ca | 1 | 1 |
| 19 | 0x7f26cc | 0x7f26cc | 2 | 2 |
| 20 | 0x7f26cc | 0x7f26cc | 1 | 1 |
| 21 | 0x7f26ce | 0x7f26d5 | 1 | 0 |
| 22 | 0x7f25bb | 0x7f25bc | 1 | 2 |
| 23 | 0x7f25be | 0x7f25ef | 1 | 0 |
| 24 | 0x7f25f0 | 0x7f2615 | 1 | 2 |
| 25 | 0x7f2617 | 0x7f261c | 1 | 1 |
| 26 | 0x7f2620 | 0x7f2620 | 2 | 2 |
| 27 | 0x7f2620 | 0x7f2620 | 1 | 1 |
| 28 | 0x7f2622 | 0x7f262d | 1 | 1 |
| 29 | 0x7f262f | 0x7f262f | 2 | 2 |
| 30 | 0x7f262f | 0x7f262f | 1 | 1 |
| 31 | 0x7f2631 | 0x7f2638 | 1 | 0 |
| 32 | 0x7f2639 | 0x7f263b | 1 | 2 |
| 33 | 0x7f263d | 0x7f2648 | 1 | 1 |
| 34 | 0x7f264a | 0x7f264a | 2 | 2 |
| 35 | 0x7f264a | 0x7f264a | 1 | 1 |
| 36 | 0x7f264c | 0x7f2652 | 1 | 1 |
| 37 | 0x7f2657 | 0x7f2657 | 2 | 2 |
| 38 | 0x7f2657 | 0x7f2657 | 1 | 1 |
| 39 | 0x7f2659 | 0x7f2660 | 1 | 0 |
| 40 | 0x7f26d8 | 0x7f26f0 | 2 | 1 |
| 41 | 0x7f26f5 | 0x7f26f5 | 2 | 2 |
| 42 | 0x7f26f5 | 0x7f26f5 | 1 | 1 |
| 43 | 0x7f26f7 | 0x7f2700 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_40` | local | 1 |
| `iVar2` | local | 30 |
| `param_1` | param | 1 |
| `param_2` | param | 10 |
| `param_3` | param | 1 |
| `puVar4` | local | 33 |
| `puVar5` | local | 24 |
| `uStack_44` | local | 2 |
| `uStack_48` | local | 3 |
| `uVar1` | local | 2 |
| `uVar3` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f25a0["FUN_007f25a0"]
    FUN_006cf1a0_caller["FUN_006cf1a0"]
    FUN_006cf1a0_caller --> FUN_007f25a0
    FUN_004c6f70_caller["FUN_004c6f70"]
    FUN_004c6f70_caller --> FUN_007f25a0
    FUN_007f0f70_caller["FUN_007f0f70"]
    FUN_007f0f70_caller --> FUN_007f25a0
    FUN_007cc110_caller["FUN_007cc110"]
    FUN_007cc110_caller --> FUN_007f25a0
    FUN_006bf820_caller["FUN_006bf820"]
    FUN_006bf820_caller --> FUN_007f25a0
    FUN_004c6d97_caller["FUN_004c6d97"]
    FUN_004c6d97_caller --> FUN_007f25a0
    FUN_004c7d20_caller["FUN_004c7d20"]
    FUN_004c7d20_caller --> FUN_007f25a0
    FUN_006b89b0_caller["FUN_006b89b0"]
    FUN_006b89b0_caller --> FUN_007f25a0
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007f25a0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007f25a0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_007f25a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cf1a0` | `—` | `0x6cf1a0` |
| `FUN_004c6f70` | `—` | `0x4c6f70` |
| `FUN_007f0f70` | `—` | `0x7f0f70` |
| `FUN_007cc110` | `—` | `0x7cc110` |
| `FUN_006bf820` | `—` | `0x6bf820` |
| `FUN_004c6d97` | `—` | `0x4c6d97` |
| `FUN_004c7d20` | `—` | `0x4c7d20` |
| `FUN_006b89b0` | `—` | `0x6b89b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7f25d0` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7f25de` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f26dd` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c6e83` | FUN_004c6d97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c702e` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c70c1` | FUN_004c6f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7d77` | FUN_004c7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf3ab` | FUN_006cf1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf8fb` | FUN_006bf820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf95b` | FUN_006bf820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8ae1` | FUN_006b89b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8b6b` | FUN_006b89b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b8cce` | FUN_006b89b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc32f` | FUN_007cc110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f0f83` | FUN_007f0f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b685b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b68db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
