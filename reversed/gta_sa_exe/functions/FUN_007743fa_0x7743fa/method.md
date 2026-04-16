# Function: `FUN_007743fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7743fa` |
| **Signature** | `undefined FUN_007743fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7743fa\n0x77440f"]
    BB1["Block 1\n0x774411\n0x774414"]
    BB2["Block 2\n0x774417\n0x77441c"]
    BB3["Block 3\n0x774422\n0x774426"]
    BB4["Block 4\n0x774595\n0x7745b8"]
    BB5["Block 5\n0x7745fb\n0x7745ff"]
    BB6["Block 6\n0x7745ba\n0x7745e0"]
    BB7["Block 7\n0x7745fb\n0x7745ff"]
    BB8["Block 8\n0x7745e2\n0x7745ea"]
    BB9["Block 9\n0x77442c\n0x77442f"]
    BB10["Block 10\n0x774570\n0x774590"]
    BB11["Block 11\n0x774435\n0x774437"]
    BB12["Block 12\n0x7744e5\n0x7744e8"]
    BB13["Block 13\n0x7744ec\n0x7744f0"]
    BB14["Block 14\n0x7744f2\n0x7744f7"]
    BB15["Block 15\n0x7744f9\n0x7744fb"]
    BB16["Block 16\n0x7744fd\n0x774501"]
    BB17["Block 17\n0x774503\n0x774507"]
    BB18["Block 18\n0x774509\n0x774522"]
    BB19["Block 19\n0x774529\n0x77452d"]
    BB20["Block 20\n0x774533\n0x77455c"]
    BB21["Block 21\n0x7745fb\n0x7745ff"]
    BB22["Block 22\n0x774562\n0x77456c"]
    BB23["Block 23\n0x77443d\n0x77443e"]
    BB24["Block 24\n0x77448c\n0x774490"]
    BB25["Block 25\n0x774492\n0x774498"]
    BB26["Block 26\n0x7744b2\n0x7744bd"]
    BB27["Block 27\n0x77449a\n0x7744b0"]
    BB28["Block 28\n0x7744c0\n0x7744e3"]
    BB29["Block 29\n0x774440\n0x774442"]
    BB30["Block 30\n0x774444\n0x774454"]
    BB31["Block 31\n0x774459\n0x77447a"]
    BB32["Block 32\n0x77447f\n0x774481"]
    BB33["Block 33\n0x7745fb\n0x7745ff"]
    BB34["Block 34\n0x7745ed\n0x7745f2"]
    BB35["Block 35\n0x7745f4\n0x7745f7"]
    BB36["Block 36\n0x7745f9\n0x7745ff"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB33
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB33
    BB8 -->|"fallthrough"| BB34
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB32
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB13
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB34
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB33
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7743fa | 0x77440f | 0 | 2 |
| 1 | 0x774411 | 0x774414 | 1 | 1 |
| 2 | 0x774417 | 0x77441c | 2 | 2 |
| 3 | 0x774422 | 0x774426 | 1 | 2 |
| 4 | 0x774595 | 0x7745b8 | 1 | 2 |
| 5 | 0x7745fb | 0x7745ff | 1 | 0 |
| 6 | 0x7745ba | 0x7745e0 | 1 | 2 |
| 7 | 0x7745fb | 0x7745ff | 1 | 0 |
| 8 | 0x7745e2 | 0x7745ea | 1 | 1 |
| 9 | 0x77442c | 0x77442f | 1 | 2 |
| 10 | 0x774570 | 0x774590 | 1 | 1 |
| 11 | 0x774435 | 0x774437 | 1 | 2 |
| 12 | 0x7744e5 | 0x7744e8 | 1 | 2 |
| 13 | 0x7744ec | 0x7744f0 | 2 | 2 |
| 14 | 0x7744f2 | 0x7744f7 | 1 | 2 |
| 15 | 0x7744f9 | 0x7744fb | 2 | 2 |
| 16 | 0x7744fd | 0x774501 | 1 | 2 |
| 17 | 0x774503 | 0x774507 | 1 | 2 |
| 18 | 0x774509 | 0x774522 | 1 | 1 |
| 19 | 0x774529 | 0x77452d | 5 | 2 |
| 20 | 0x774533 | 0x77455c | 2 | 2 |
| 21 | 0x7745fb | 0x7745ff | 1 | 0 |
| 22 | 0x774562 | 0x77456c | 1 | 2 |
| 23 | 0x77443d | 0x77443e | 1 | 2 |
| 24 | 0x77448c | 0x774490 | 1 | 2 |
| 25 | 0x774492 | 0x774498 | 1 | 2 |
| 26 | 0x7744b2 | 0x7744bd | 1 | 1 |
| 27 | 0x77449a | 0x7744b0 | 1 | 1 |
| 28 | 0x7744c0 | 0x7744e3 | 3 | 1 |
| 29 | 0x774440 | 0x774442 | 1 | 2 |
| 30 | 0x774444 | 0x774454 | 1 | 1 |
| 31 | 0x774459 | 0x77447a | 1 | 1 |
| 32 | 0x77447f | 0x774481 | 3 | 2 |
| 33 | 0x7745fb | 0x7745ff | 1 | 0 |
| 34 | 0x7745ed | 0x7745f2 | 6 | 2 |
| 35 | 0x7745f4 | 0x7745f7 | 1 | 1 |
| 36 | 0x7745f9 | 0x7745ff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 18 |
| `iVar1` | local | 6 |
| `iVar2` | local | 8 |
| `iVar3` | local | 2 |
| `param_1` | param | 14 |
| `param_2` | param | 14 |
| `param_3` | param | 16 |
| `param_4` | param | 14 |
| `param_5` | param | 15 |
| `param_6` | param | 14 |
| `param_7` | param | 16 |
| `param_8` | param | 16 |
| `uStack_c` | local | 14 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int |
| parameter | param_8 | int * |
| parameter | param_7 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x773c7b, 8) |
| call_arg | callee: (ram, 0x775d82, 8) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x77307b, 8) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| call_arg | callee: (ram, 0x7743fa, 8) |
| call_arg | callee: (ram, 0x7743fa, 8) |
| call_arg | callee: (ram, 0x7743fa, 8) |
| call_arg | callee: (ram, 0x7743fa, 8) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007743fa["FUN_007743fa"]
    FUN_007743fa_caller["FUN_007743fa"]
    FUN_007743fa_caller --> FUN_007743fa
    FUN_00775d82_caller["FUN_00775d82"]
    FUN_00775d82_caller --> FUN_007743fa
    FUN_00773c7b_callee["FUN_00773c7b"]
    FUN_007743fa -->|"call"| FUN_00773c7b_callee
    FUN_00775d82_callee["FUN_00775d82"]
    FUN_007743fa -->|"call"| FUN_00775d82_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_007743fa -->|"call"| FUN_00784ecf_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_007743fa -->|"call"| FUN_007850b8_callee
    FUN_0077307b_callee["FUN_0077307b"]
    FUN_007743fa -->|"call"| FUN_0077307b_callee
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_007743fa -->|"call"| FUN_00784ecf_callee
    FUN_007743fa_callee["FUN_007743fa"]
    FUN_007743fa -->|"call"| FUN_007743fa_callee
    FUN_007743fa_callee["FUN_007743fa"]
    FUN_007743fa -->|"call"| FUN_007743fa_callee
    FUN_007743fa_callee["FUN_007743fa"]
    FUN_007743fa -->|"call"| FUN_007743fa_callee
    FUN_007743fa_callee["FUN_007743fa"]
    FUN_007743fa -->|"call"| FUN_007743fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007743fa` | `—` | `0x7743fa` |
| `FUN_00775d82` | `—` | `0x775d82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x77444c` | No | No |  |
| `FUN_00775d82` | `—` | `0x775d82` | `0x77447a` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x7744a8` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x7744b5` | No | No |  |
| `FUN_0077307b` | `—` | `0x77307b` | `0x7744de` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x77451a` | No | No |  |
| `FUN_007743fa` | `—` | `0x7743fa` | `0x774555` | No | No |  |
| `FUN_007743fa` | `—` | `0x7743fa` | `0x77458b` | No | No |  |
| `FUN_007743fa` | `—` | `0x7743fa` | `0x7745b1` | No | No |  |
| `FUN_007743fa` | `—` | `0x7743fa` | `0x7745d9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775ea7` | FUN_00775d82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774555` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77458b` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7745b1` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7745d9` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
