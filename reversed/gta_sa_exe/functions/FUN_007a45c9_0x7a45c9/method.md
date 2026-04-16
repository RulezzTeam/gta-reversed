# Function: `FUN_007a45c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a45c9` |
| **Signature** | `undefined FUN_007a45c9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x7a45c9\n0x7a45e4"]
    BB1["Block 1\n0x7a45e4\n0x7a45e4"]
    BB2["Block 2\n0x7a45ec\n0x7a4606"]
    BB3["Block 3\n0x7a460c\n0x7a460e"]
    BB4["Block 4\n0x7a4614\n0x7a462b"]
    BB5["Block 5\n0x7a462d\n0x7a463b"]
    BB6["Block 6\n0x7a4646\n0x7a4649"]
    BB7["Block 7\n0x7a464f\n0x7a4659"]
    BB8["Block 8\n0x7a463d\n0x7a4644"]
    BB9["Block 9\n0x7a465f\n0x7a466c"]
    BB10["Block 10\n0x7a466e\n0x7a467c"]
    BB11["Block 11\n0x7a4682\n0x7a468e"]
    BB12["Block 12\n0x7a4694\n0x7a4699"]
    BB13["Block 13\n0x7a469f\n0x7a46a4"]
    BB14["Block 14\n0x7a46aa\n0x7a46af"]
    BB15["Block 15\n0x7a46b5\n0x7a46ba"]
    BB16["Block 16\n0x7a46c0\n0x7a46c5"]
    BB17["Block 17\n0x7a46cb\n0x7a46cd"]
    BB18["Block 18\n0x7a46d3\n0x7a46db"]
    BB19["Block 19\n0x7a46dd\n0x7a46e9"]
    BB20["Block 20\n0x7a46ec\n0x7a46f8"]
    BB21["Block 21\n0x7a46fa\n0x7a46fa"]
    BB22["Block 22\n0x7a4701\n0x7a4705"]
    BB23["Block 23\n0x7a4707\n0x7a4710"]
    BB24["Block 24\n0x7a4713\n0x7a471e"]
    BB25["Block 25\n0x7a4720\n0x7a4722"]
    BB26["Block 26\n0x7a4724\n0x7a4724"]
    BB27["Block 27\n0x7a472b\n0x7a4732"]
    BB28["Block 28\n0x7a4737\n0x7a473e"]
    BB29["Block 29\n0x7a4740\n0x7a4748"]
    BB30["Block 30\n0x7a474a\n0x7a474e"]
    BB31["Block 31\n0x7a4750\n0x7a4762"]
    BB32["Block 32\n0x7a4765\n0x7a476d"]
    BB33["Block 33\n0x7a476f\n0x7a4771"]
    BB34["Block 34\n0x7a4773\n0x7a4773"]
    BB35["Block 35\n0x7a477a\n0x7a4780"]
    BB36["Block 36\n0x7a4785\n0x7a478e"]
    BB37["Block 37\n0x7a4790\n0x7a4794"]
    BB38["Block 38\n0x7a4796\n0x7a479a"]
    BB39["Block 39\n0x7a479c\n0x7a47ab"]
    BB40["Block 40\n0x7a47ad\n0x7a47b1"]
    BB41["Block 41\n0x7a47bc\n0x7a47bc"]
    BB42["Block 42\n0x7a47b3\n0x7a47ba"]
    BB43["Block 43\n0x7a47c3\n0x7a47c3"]
    BB44["Block 44\n0x7a47c6\n0x7a47cf"]
    BB45["Block 45\n0x7a47d7\n0x7a47db"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB44
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB44
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB44
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB44
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB44
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB44
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB44
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB44
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB44
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB44
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB44
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB20
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB30
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a45c9 | 0x7a45e4 | 0 | 1 |
| 1 | 0x7a45e4 | 0x7a45e4 | 2 | 2 |
| 2 | 0x7a45ec | 0x7a4606 | 1 | 2 |
| 3 | 0x7a460c | 0x7a460e | 1 | 2 |
| 4 | 0x7a4614 | 0x7a462b | 1 | 2 |
| 5 | 0x7a462d | 0x7a463b | 1 | 2 |
| 6 | 0x7a4646 | 0x7a4649 | 2 | 2 |
| 7 | 0x7a464f | 0x7a4659 | 1 | 2 |
| 8 | 0x7a463d | 0x7a4644 | 1 | 1 |
| 9 | 0x7a465f | 0x7a466c | 2 | 2 |
| 10 | 0x7a466e | 0x7a467c | 1 | 2 |
| 11 | 0x7a4682 | 0x7a468e | 2 | 2 |
| 12 | 0x7a4694 | 0x7a4699 | 1 | 2 |
| 13 | 0x7a469f | 0x7a46a4 | 1 | 2 |
| 14 | 0x7a46aa | 0x7a46af | 1 | 2 |
| 15 | 0x7a46b5 | 0x7a46ba | 1 | 2 |
| 16 | 0x7a46c0 | 0x7a46c5 | 1 | 2 |
| 17 | 0x7a46cb | 0x7a46cd | 1 | 2 |
| 18 | 0x7a46d3 | 0x7a46db | 1 | 2 |
| 19 | 0x7a46dd | 0x7a46e9 | 1 | 1 |
| 20 | 0x7a46ec | 0x7a46f8 | 2 | 2 |
| 21 | 0x7a46fa | 0x7a46fa | 1 | 1 |
| 22 | 0x7a4701 | 0x7a4705 | 2 | 2 |
| 23 | 0x7a4707 | 0x7a4710 | 1 | 1 |
| 24 | 0x7a4713 | 0x7a471e | 2 | 2 |
| 25 | 0x7a4720 | 0x7a4722 | 1 | 2 |
| 26 | 0x7a4724 | 0x7a4724 | 2 | 1 |
| 27 | 0x7a472b | 0x7a4732 | 2 | 2 |
| 28 | 0x7a4737 | 0x7a473e | 2 | 2 |
| 29 | 0x7a4740 | 0x7a4748 | 2 | 2 |
| 30 | 0x7a474a | 0x7a474e | 2 | 2 |
| 31 | 0x7a4750 | 0x7a4762 | 1 | 1 |
| 32 | 0x7a4765 | 0x7a476d | 2 | 2 |
| 33 | 0x7a476f | 0x7a4771 | 1 | 2 |
| 34 | 0x7a4773 | 0x7a4773 | 2 | 1 |
| 35 | 0x7a477a | 0x7a4780 | 2 | 2 |
| 36 | 0x7a4785 | 0x7a478e | 2 | 2 |
| 37 | 0x7a4790 | 0x7a4794 | 2 | 2 |
| 38 | 0x7a4796 | 0x7a479a | 1 | 2 |
| 39 | 0x7a479c | 0x7a47ab | 1 | 2 |
| 40 | 0x7a47ad | 0x7a47b1 | 1 | 2 |
| 41 | 0x7a47bc | 0x7a47bc | 1 | 1 |
| 42 | 0x7a47b3 | 0x7a47ba | 1 | 1 |
| 43 | 0x7a47c3 | 0x7a47c3 | 2 | 1 |
| 44 | 0x7a47c6 | 0x7a47cf | 16 | 1 |
| 45 | 0x7a47d7 | 0x7a47db | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 13 |
| `bVar3` | local | 5 |
| `bVar4` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 7 |
| `piStack_c` | local | 3 |
| `piVar1` | local | 1 |
| `piVar8` | local | 4 |
| `puVar10` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 6 |
| `uVar5` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a45c9["FUN_007a45c9"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007a45c9
    None_callee[""]
    FUN_007a45c9 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a4674` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5e1a` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
