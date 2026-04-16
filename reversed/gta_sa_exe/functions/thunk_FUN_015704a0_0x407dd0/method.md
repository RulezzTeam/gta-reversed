# Function: `thunk_FUN_015704a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407dd0` |
| **Signature** | `undefined thunk_FUN_015704a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015704a0` @ `0x15704a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x407dd0\n0x15704a9"]
    BB1["Block 1\n0x15704ab\n0x15704ae"]
    BB2["Block 2\n0x15704af\n0x15704b6"]
    BB3["Block 3\n0x15704b8\n0x15704c8"]
    BB4["Block 4\n0x15704c9\n0x15704d0"]
    BB5["Block 5\n0x15704d2\n0x15704e2"]
    BB6["Block 6\n0x15704e3\n0x15704ea"]
    BB7["Block 7\n0x15704ec\n0x15704fc"]
    BB8["Block 8\n0x15704fd\n0x1570504"]
    BB9["Block 9\n0x1570506\n0x1570516"]
    BB10["Block 10\n0x1570517\n0x157051e"]
    BB11["Block 11\n0x1570520\n0x1570530"]
    BB12["Block 12\n0x1570531\n0x1570538"]
    BB13["Block 13\n0x157053a\n0x157054a"]
    BB14["Block 14\n0x157054b\n0x157057a"]
    BB15["Block 15\n0x157057c\n0x157057f"]
    BB16["Block 16\n0x1570581\n0x157058d"]
    BB17["Block 17\n0x15705d0\n0x15705d6"]
    BB18["Block 18\n0x157058f\n0x1570594"]
    BB19["Block 19\n0x1570596\n0x15705a8"]
    BB20["Block 20\n0x15705aa\n0x15705b0"]
    BB21["Block 21\n0x15705b2\n0x15705be"]
    BB22["Block 22\n0x15705d0\n0x15705d6"]
    BB23["Block 23\n0x15705c0\n0x15705c7"]
    BB24["Block 24\n0x15705c9\n0x15705cf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB15
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407dd0 | 0x15704a9 | 0 | 2 |
| 1 | 0x15704ab | 0x15704ae | 1 | 0 |
| 2 | 0x15704af | 0x15704b6 | 1 | 2 |
| 3 | 0x15704b8 | 0x15704c8 | 1 | 0 |
| 4 | 0x15704c9 | 0x15704d0 | 1 | 2 |
| 5 | 0x15704d2 | 0x15704e2 | 1 | 0 |
| 6 | 0x15704e3 | 0x15704ea | 1 | 2 |
| 7 | 0x15704ec | 0x15704fc | 1 | 0 |
| 8 | 0x15704fd | 0x1570504 | 1 | 2 |
| 9 | 0x1570506 | 0x1570516 | 1 | 0 |
| 10 | 0x1570517 | 0x157051e | 1 | 2 |
| 11 | 0x1570520 | 0x1570530 | 1 | 0 |
| 12 | 0x1570531 | 0x1570538 | 1 | 2 |
| 13 | 0x157053a | 0x157054a | 1 | 0 |
| 14 | 0x157054b | 0x157057a | 1 | 1 |
| 15 | 0x157057c | 0x157057f | 2 | 2 |
| 16 | 0x1570581 | 0x157058d | 1 | 2 |
| 17 | 0x15705d0 | 0x15705d6 | 1 | 0 |
| 18 | 0x157058f | 0x1570594 | 2 | 2 |
| 19 | 0x1570596 | 0x15705a8 | 1 | 1 |
| 20 | 0x15705aa | 0x15705b0 | 2 | 2 |
| 21 | 0x15705b2 | 0x15705be | 1 | 2 |
| 22 | 0x15705d0 | 0x15705d6 | 1 | 0 |
| 23 | 0x15705c0 | 0x15705c7 | 2 | 2 |
| 24 | 0x15705c9 | 0x15705cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_AC` | local | 4 |
| `in_AF` | local | 4 |
| `in_ID` | local | 4 |
| `in_IF` | local | 4 |
| `in_NT` | local | 4 |
| `in_TF` | local | 4 |
| `in_VIF` | local | 4 |
| `in_VIP` | local | 4 |
| `param_1` | param | 1 |
| `pcVar8` | local | 3 |
| `uStack_14` | local | 6 |
| `uStack_18` | local | 9 |
| `uVar2` | local | 1 |
| `uVar5` | local | 6 |
| `uVar6` | local | 7 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x406f50, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x406f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015704a0["thunk_FUN_015704a0"]
    FUN_0040afaa_caller["FUN_0040afaa"]
    FUN_0040afaa_caller --> thunk_FUN_015704a0
    FUN_015662f0_caller["FUN_015662f0"]
    FUN_015662f0_caller --> thunk_FUN_015704a0
    FUN_01563b30_caller["FUN_01563b30"]
    FUN_01563b30_caller --> thunk_FUN_015704a0
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_015704a0 -->|"call"| FUN_00cb73e0_callee
    thunk_FUN_015642e0_callee["thunk_FUN_015642e0"]
    thunk_FUN_015704a0 -->|"call"| thunk_FUN_015642e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040afaa` | `—` | `0x40afaa` |
| `FUN_015662f0` | `—` | `0x15662f0` |
| `FUN_01563b30` | `—` | `0x1563b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x15704bf` | No | Yes | FUN_015642e0 |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x15704d9` | No | Yes | FUN_015642e0 |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x15704f3` | No | Yes | FUN_015642e0 |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x157050d` | No | Yes | FUN_015642e0 |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x1570527` | No | Yes | FUN_015642e0 |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x1570541` | No | Yes | FUN_015642e0 |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x1570583` | No | Yes | FUN_015642e0 |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x157059e` | No | No |  |
| `thunk_FUN_015642e0` | `—` | `0x406f50` | `0x15705b4` | No | Yes | FUN_015642e0 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566322` | FUN_015662f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40affd` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b043` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563c3f` | FUN_01563b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563c50` | FUN_01563b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563c7b` | FUN_01563b30 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15704a0` | FUN_015704a0 | thunk_FUN_015704a0 | — | UNCONDITIONAL_JUMP | No | Yes |
