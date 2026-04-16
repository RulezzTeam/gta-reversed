# Function: `FUN_004a0610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a0610` |
| **Signature** | `undefined FUN_004a0610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4a0610\n0x4a062b"]
    BB1["Block 1\n0x4a0632\n0x4a0632"]
    BB2["Block 2\n0x4a062d\n0x4a0630"]
    BB3["Block 3\n0x4a0637\n0x4a0674"]
    BB4["Block 4\n0x4a09b0\n0x4a09b4"]
    BB5["Block 5\n0x4a067a\n0x4a0684"]
    BB6["Block 6\n0x4a06b5\n0x4a06b7"]
    BB7["Block 7\n0x4a06b9\n0x4a06c8"]
    BB8["Block 8\n0x4a09b0\n0x4a09b4"]
    BB9["Block 9\n0x4a06ce\n0x4a06dd"]
    BB10["Block 10\n0x4a06df\n0x4a06e1"]
    BB11["Block 11\n0x4a06e3\n0x4a06e3"]
    BB12["Block 12\n0x4a0686\n0x4a0695"]
    BB13["Block 13\n0x4a09b0\n0x4a09b4"]
    BB14["Block 14\n0x4a069b\n0x4a06aa"]
    BB15["Block 15\n0x4a06ac\n0x4a06ae"]
    BB16["Block 16\n0x4a06b0\n0x4a06b3"]
    BB17["Block 17\n0x4a06e6\n0x4a06e6"]
    BB18["Block 18\n0x4a09b0\n0x4a09b4"]
    BB19["Block 19\n0x4a06ec\n0x4a0724"]
    BB20["Block 20\n0x4a072e\n0x4a075c"]
    BB21["Block 21\n0x4a0766\n0x4a0787"]
    BB22["Block 22\n0x4a075e\n0x4a0764"]
    BB23["Block 23\n0x4a0726\n0x4a072c"]
    BB24["Block 24\n0x4a0789\n0x4a07bc"]
    BB25["Block 25\n0x4a07d2\n0x4a07d5"]
    BB26["Block 26\n0x4a07d7\n0x4a07da"]
    BB27["Block 27\n0x4a07e8\n0x4a07f4"]
    BB28["Block 28\n0x4a07dc\n0x4a07e6"]
    BB29["Block 29\n0x4a07be\n0x4a07d0"]
    BB30["Block 30\n0x4a07fa\n0x4a0852"]
    BB31["Block 31\n0x4a0854\n0x4a0854"]
    BB32["Block 32\n0x4a0856\n0x4a0862"]
    BB33["Block 33\n0x4a0868\n0x4a0888"]
    BB34["Block 34\n0x4a0890\n0x4a099c"]
    BB35["Block 35\n0x4a09a2\n0x4a09a9"]
    BB36["Block 36\n0x4a09b0\n0x4a09b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB36
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB36
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB29
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a0610 | 0x4a062b | 0 | 2 |
| 1 | 0x4a0632 | 0x4a0632 | 1 | 1 |
| 2 | 0x4a062d | 0x4a0630 | 1 | 1 |
| 3 | 0x4a0637 | 0x4a0674 | 2 | 2 |
| 4 | 0x4a09b0 | 0x4a09b4 | 1 | 0 |
| 5 | 0x4a067a | 0x4a0684 | 1 | 2 |
| 6 | 0x4a06b5 | 0x4a06b7 | 1 | 2 |
| 7 | 0x4a06b9 | 0x4a06c8 | 1 | 2 |
| 8 | 0x4a09b0 | 0x4a09b4 | 1 | 0 |
| 9 | 0x4a06ce | 0x4a06dd | 1 | 2 |
| 10 | 0x4a06df | 0x4a06e1 | 1 | 2 |
| 11 | 0x4a06e3 | 0x4a06e3 | 2 | 1 |
| 12 | 0x4a0686 | 0x4a0695 | 1 | 2 |
| 13 | 0x4a09b0 | 0x4a09b4 | 1 | 0 |
| 14 | 0x4a069b | 0x4a06aa | 1 | 2 |
| 15 | 0x4a06ac | 0x4a06ae | 1 | 2 |
| 16 | 0x4a06b0 | 0x4a06b3 | 2 | 1 |
| 17 | 0x4a06e6 | 0x4a06e6 | 2 | 2 |
| 18 | 0x4a09b0 | 0x4a09b4 | 1 | 0 |
| 19 | 0x4a06ec | 0x4a0724 | 4 | 2 |
| 20 | 0x4a072e | 0x4a075c | 1 | 2 |
| 21 | 0x4a0766 | 0x4a0787 | 1 | 1 |
| 22 | 0x4a075e | 0x4a0764 | 1 | 1 |
| 23 | 0x4a0726 | 0x4a072c | 1 | 1 |
| 24 | 0x4a0789 | 0x4a07bc | 3 | 2 |
| 25 | 0x4a07d2 | 0x4a07d5 | 1 | 2 |
| 26 | 0x4a07d7 | 0x4a07da | 1 | 2 |
| 27 | 0x4a07e8 | 0x4a07f4 | 2 | 1 |
| 28 | 0x4a07dc | 0x4a07e6 | 1 | 1 |
| 29 | 0x4a07be | 0x4a07d0 | 1 | 1 |
| 30 | 0x4a07fa | 0x4a0852 | 3 | 2 |
| 31 | 0x4a0854 | 0x4a0854 | 1 | 1 |
| 32 | 0x4a0856 | 0x4a0862 | 2 | 2 |
| 33 | 0x4a0868 | 0x4a0888 | 1 | 1 |
| 34 | 0x4a0890 | 0x4a099c | 2 | 2 |
| 35 | 0x4a09a2 | 0x4a09a9 | 1 | 0 |
| 36 | 0x4a09b0 | 0x4a09b4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST1` | local | 1 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 10 |
| `fStack_34` | local | 10 |
| `fStack_4` | local | 7 |
| `fStack_c` | local | 11 |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 7 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iStack_58` | local | 3 |
| `iVar6` | local | 5 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar7` | local | 3 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | char |
| parameter | param_4 | float |
| parameter | param_6 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a0610["FUN_004a0610"]
    FUN_006d2d50_caller["FUN_006d2d50"]
    FUN_006d2d50_caller --> FUN_004a0610
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_004a0610 -->|"call"| FUN_0056e0d0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_004a0610 -->|"call"| FUN_004ab290_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004a0610 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_004a0610 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0610 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_004a0610 -->|"call"| _rand_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_004a0610 -->|"call"| FUN_004aa440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d2d50` | `—` | `0x6d2d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x4a061a` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x4a070d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4a0843` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a08a4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a08d6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x4a08f4` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x4a0990` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2f77` | FUN_006d2d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
