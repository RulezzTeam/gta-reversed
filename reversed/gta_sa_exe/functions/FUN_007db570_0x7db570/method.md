# Function: `FUN_007db570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db570` |
| **Signature** | `undefined FUN_007db570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x7db570\n0x7db598"]
    BB1["Block 1\n0x7db59a\n0x7db5a9"]
    BB2["Block 2\n0x7db5aa\n0x7db5b2"]
    BB3["Block 3\n0x7db5b4\n0x7db5bf"]
    BB4["Block 4\n0x7db5c2\n0x7db5e9"]
    BB5["Block 5\n0x7db5ea\n0x7db5fa"]
    BB6["Block 6\n0x7db5fc\n0x7db604"]
    BB7["Block 7\n0x7db609\n0x7db609"]
    BB8["Block 8\n0x7db60e\n0x7db614"]
    BB9["Block 9\n0x7db617\n0x7db61f"]
    BB10["Block 10\n0x7db625\n0x7db62a"]
    BB11["Block 11\n0x7db630\n0x7db638"]
    BB12["Block 12\n0x7db63a\n0x7db649"]
    BB13["Block 13\n0x7db672\n0x7db683"]
    BB14["Block 14\n0x7db64b\n0x7db665"]
    BB15["Block 15\n0x7db666\n0x7db666"]
    BB16["Block 16\n0x7db666\n0x7db666"]
    BB17["Block 17\n0x7db668\n0x7db670"]
    BB18["Block 18\n0x7db686\n0x7db6b6"]
    BB19["Block 19\n0x7db6b9\n0x7db6b9"]
    BB20["Block 20\n0x7db6b9\n0x7db6b9"]
    BB21["Block 21\n0x7db6bb\n0x7db6bd"]
    BB22["Block 22\n0x7db6c0\n0x7db6c0"]
    BB23["Block 23\n0x7db6c0\n0x7db6c0"]
    BB24["Block 24\n0x7db6c2\n0x7db6db"]
    BB25["Block 25\n0x7db6e1\n0x7db6e6"]
    BB26["Block 26\n0x7db6ec\n0x7db6fc"]
    BB27["Block 27\n0x7db7be\n0x7db7c1"]
    BB28["Block 28\n0x7db7ef\n0x7db805"]
    BB29["Block 29\n0x7db807\n0x7db809"]
    BB30["Block 30\n0x7db80b\n0x7db80d"]
    BB31["Block 31\n0x7db7c3\n0x7db7cb"]
    BB32["Block 32\n0x7db7dc\n0x7db7ea"]
    BB33["Block 33\n0x7db7cd\n0x7db7d7"]
    BB34["Block 34\n0x7db702\n0x7db70a"]
    BB35["Block 35\n0x7db70c\n0x7db714"]
    BB36["Block 36\n0x7db716\n0x7db725"]
    BB37["Block 37\n0x7db74a\n0x7db75b"]
    BB38["Block 38\n0x7db727\n0x7db735"]
    BB39["Block 39\n0x7db738\n0x7db738"]
    BB40["Block 40\n0x7db738\n0x7db738"]
    BB41["Block 41\n0x7db73a\n0x7db748"]
    BB42["Block 42\n0x7db75e\n0x7db78e"]
    BB43["Block 43\n0x7db791\n0x7db791"]
    BB44["Block 44\n0x7db791\n0x7db791"]
    BB45["Block 45\n0x7db793\n0x7db795"]
    BB46["Block 46\n0x7db798\n0x7db798"]
    BB47["Block 47\n0x7db798\n0x7db798"]
    BB48["Block 48\n0x7db79a\n0x7db7b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB5
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB34
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB26
    BB33 -->|"fallthrough"| BB26
    BB34 -->|"branch false"| BB26
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB47
    BB48 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db570 | 0x7db598 | 0 | 2 |
| 1 | 0x7db59a | 0x7db5a9 | 1 | 0 |
| 2 | 0x7db5aa | 0x7db5b2 | 1 | 2 |
| 3 | 0x7db5b4 | 0x7db5bf | 1 | 1 |
| 4 | 0x7db5c2 | 0x7db5e9 | 2 | 1 |
| 5 | 0x7db5ea | 0x7db5fa | 2 | 2 |
| 6 | 0x7db5fc | 0x7db604 | 1 | 2 |
| 7 | 0x7db609 | 0x7db609 | 1 | 1 |
| 8 | 0x7db60e | 0x7db614 | 2 | 1 |
| 9 | 0x7db617 | 0x7db61f | 2 | 2 |
| 10 | 0x7db625 | 0x7db62a | 1 | 2 |
| 11 | 0x7db630 | 0x7db638 | 1 | 2 |
| 12 | 0x7db63a | 0x7db649 | 1 | 2 |
| 13 | 0x7db672 | 0x7db683 | 1 | 1 |
| 14 | 0x7db64b | 0x7db665 | 1 | 1 |
| 15 | 0x7db666 | 0x7db666 | 2 | 2 |
| 16 | 0x7db666 | 0x7db666 | 1 | 1 |
| 17 | 0x7db668 | 0x7db670 | 1 | 1 |
| 18 | 0x7db686 | 0x7db6b6 | 3 | 1 |
| 19 | 0x7db6b9 | 0x7db6b9 | 2 | 2 |
| 20 | 0x7db6b9 | 0x7db6b9 | 1 | 1 |
| 21 | 0x7db6bb | 0x7db6bd | 1 | 1 |
| 22 | 0x7db6c0 | 0x7db6c0 | 2 | 2 |
| 23 | 0x7db6c0 | 0x7db6c0 | 1 | 1 |
| 24 | 0x7db6c2 | 0x7db6db | 1 | 1 |
| 25 | 0x7db6e1 | 0x7db6e6 | 2 | 2 |
| 26 | 0x7db6ec | 0x7db6fc | 6 | 2 |
| 27 | 0x7db7be | 0x7db7c1 | 1 | 2 |
| 28 | 0x7db7ef | 0x7db805 | 1 | 2 |
| 29 | 0x7db807 | 0x7db809 | 1 | 1 |
| 30 | 0x7db80b | 0x7db80d | 2 | 0 |
| 31 | 0x7db7c3 | 0x7db7cb | 1 | 2 |
| 32 | 0x7db7dc | 0x7db7ea | 1 | 1 |
| 33 | 0x7db7cd | 0x7db7d7 | 1 | 1 |
| 34 | 0x7db702 | 0x7db70a | 1 | 2 |
| 35 | 0x7db70c | 0x7db714 | 1 | 2 |
| 36 | 0x7db716 | 0x7db725 | 1 | 2 |
| 37 | 0x7db74a | 0x7db75b | 1 | 1 |
| 38 | 0x7db727 | 0x7db735 | 1 | 1 |
| 39 | 0x7db738 | 0x7db738 | 2 | 2 |
| 40 | 0x7db738 | 0x7db738 | 1 | 1 |
| 41 | 0x7db73a | 0x7db748 | 1 | 1 |
| 42 | 0x7db75e | 0x7db78e | 3 | 1 |
| 43 | 0x7db791 | 0x7db791 | 2 | 2 |
| 44 | 0x7db791 | 0x7db791 | 1 | 1 |
| 45 | 0x7db793 | 0x7db795 | 1 | 1 |
| 46 | 0x7db798 | 0x7db798 | 2 | 2 |
| 47 | 0x7db798 | 0x7db798 | 1 | 1 |
| 48 | 0x7db79a | 0x7db7b9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 11 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar9` | local | 3 |
| `puVar3` | local | 8 |
| `puVar7` | local | 18 |
| `puVar8` | local | 14 |
| `uVar4` | local | 4 |
| `uVar5` | local | 6 |
| `uVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_5 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dfa90, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002cd, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7dfa90, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007db570["FUN_007db570"]
    FUN_007db410_caller["FUN_007db410"]
    FUN_007db410_caller --> FUN_007db570
    FUN_007dcd90_caller["FUN_007dcd90"]
    FUN_007dcd90_caller --> FUN_007db570
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007db570 -->|"call"| FUN_007d3510_callee
    FUN_007dfa90_callee["FUN_007dfa90"]
    FUN_007db570 -->|"call"| FUN_007dfa90_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007db570 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007db570 -->|"call"| FUN_007debd0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007db570 -->|"call"| FUN_007dec70_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007db570 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007db570 -->|"call"| FUN_007debd0_callee
    FUN_007dfa90_callee["FUN_007dfa90"]
    FUN_007db570 -->|"call"| FUN_007dfa90_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007db570 -->|"call"| FUN_007debd0_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007db570 -->|"call"| FUN_007dec70_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007db570 -->|"call"| FUN_007debd0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007db570 -->|"call"| FUN_007debd0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007db570 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007db570 -->|"call"| FUN_007d34f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7db5ba` | No | No |  |
| `FUN_007dfa90` | `—` | `0x7dfa90` | `0x7db5f0` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7db60f` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7db654` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7db668` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7db67b` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7db68e` | No | No |  |
| `FUN_007dfa90` | `—` | `0x7dfa90` | `0x7db6f2` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7db72c` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7db740` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7db753` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7db766` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7db7cf` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7db7e2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db474` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce07` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
