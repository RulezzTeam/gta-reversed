# Function: `___ld12mul`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166755` |
| **Signature** | `undefined ___ld12mul(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___ld12mul

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x1166755\n0x11667a1"]
    BB1["Block 1\n0x11667a7\n0x11667ac"]
    BB2["Block 2\n0x11667b2\n0x11667b7"]
    BB3["Block 3\n0x11667bd\n0x11667c2"]
    BB4["Block 4\n0x11667c8\n0x11667d0"]
    BB5["Block 5\n0x11667d2\n0x11667da"]
    BB6["Block 6\n0x11667dc\n0x11667df"]
    BB7["Block 7\n0x11667e1\n0x11667e3"]
    BB8["Block 8\n0x11667ec\n0x11667ef"]
    BB9["Block 9\n0x11667f1\n0x11667f7"]
    BB10["Block 10\n0x11667f9\n0x11667fc"]
    BB11["Block 11\n0x11667fe\n0x1166800"]
    BB12["Block 12\n0x1166802\n0x1166986"]
    BB13["Block 13\n0x116680f\n0x1166818"]
    BB14["Block 14\n0x116681f\n0x1166828"]
    BB15["Block 15\n0x116682a\n0x1166838"]
    BB16["Block 16\n0x116683b\n0x116685e"]
    BB17["Block 17\n0x1166860\n0x1166863"]
    BB18["Block 18\n0x1166866\n0x1166871"]
    BB19["Block 19\n0x1166873\n0x1166881"]
    BB20["Block 20\n0x1166883\n0x116688f"]
    BB21["Block 21\n0x1166891\n0x1166895"]
    BB22["Block 22\n0x1166897\n0x11668ad"]
    BB23["Block 23\n0x11668af\n0x11668b4"]
    BB24["Block 24\n0x11668b6\n0x11668c2"]
    BB25["Block 25\n0x11668c4\n0x11668cc"]
    BB26["Block 26\n0x11668cf\n0x11668d3"]
    BB27["Block 27\n0x11668d5\n0x11668d5"]
    BB28["Block 28\n0x11668d8\n0x11668e3"]
    BB29["Block 29\n0x11668e5\n0x11668e9"]
    BB30["Block 30\n0x11668eb\n0x11668eb"]
    BB31["Block 31\n0x11668ef\n0x11668f5"]
    BB32["Block 32\n0x11668f7\n0x1166904"]
    BB33["Block 33\n0x1166906\n0x116690a"]
    BB34["Block 34\n0x1166938\n0x1166938"]
    BB35["Block 35\n0x116690c\n0x1166914"]
    BB36["Block 36\n0x1166933\n0x1166936"]
    BB37["Block 37\n0x1166916\n0x1166920"]
    BB38["Block 38\n0x116692d\n0x1166931"]
    BB39["Block 39\n0x1166922\n0x116692b"]
    BB40["Block 40\n0x116693b\n0x1166942"]
    BB41["Block 41\n0x116695f\n0x1166977"]
    BB42["Block 42\n0x1166944\n0x1166957"]
    BB43["Block 43\n0x1166959\n0x116695d"]
    BB44["Block 44\n0x116697a\n0x1166986"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB43
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166755 | 0x11667a1 | 0 | 2 |
| 1 | 0x11667a7 | 0x11667ac | 1 | 2 |
| 2 | 0x11667b2 | 0x11667b7 | 1 | 2 |
| 3 | 0x11667bd | 0x11667c2 | 1 | 2 |
| 4 | 0x11667c8 | 0x11667d0 | 1 | 2 |
| 5 | 0x11667d2 | 0x11667da | 1 | 2 |
| 6 | 0x11667dc | 0x11667df | 1 | 2 |
| 7 | 0x11667e1 | 0x11667e3 | 1 | 2 |
| 8 | 0x11667ec | 0x11667ef | 4 | 2 |
| 9 | 0x11667f1 | 0x11667f7 | 1 | 2 |
| 10 | 0x11667f9 | 0x11667fc | 1 | 2 |
| 11 | 0x11667fe | 0x1166800 | 1 | 2 |
| 12 | 0x1166802 | 0x1166986 | 2 | 0 |
| 13 | 0x116680f | 0x1166818 | 4 | 1 |
| 14 | 0x116681f | 0x1166828 | 2 | 2 |
| 15 | 0x116682a | 0x1166838 | 1 | 1 |
| 16 | 0x116683b | 0x116685e | 2 | 2 |
| 17 | 0x1166860 | 0x1166863 | 1 | 1 |
| 18 | 0x1166866 | 0x1166871 | 2 | 2 |
| 19 | 0x1166873 | 0x1166881 | 2 | 2 |
| 20 | 0x1166883 | 0x116688f | 1 | 2 |
| 21 | 0x1166891 | 0x1166895 | 2 | 2 |
| 22 | 0x1166897 | 0x11668ad | 1 | 2 |
| 23 | 0x11668af | 0x11668b4 | 2 | 2 |
| 24 | 0x11668b6 | 0x11668c2 | 2 | 2 |
| 25 | 0x11668c4 | 0x11668cc | 1 | 1 |
| 26 | 0x11668cf | 0x11668d3 | 2 | 2 |
| 27 | 0x11668d5 | 0x11668d5 | 1 | 1 |
| 28 | 0x11668d8 | 0x11668e3 | 2 | 2 |
| 29 | 0x11668e5 | 0x11668e9 | 1 | 2 |
| 30 | 0x11668eb | 0x11668eb | 1 | 1 |
| 31 | 0x11668ef | 0x11668f5 | 4 | 2 |
| 32 | 0x11668f7 | 0x1166904 | 1 | 2 |
| 33 | 0x1166906 | 0x116690a | 2 | 2 |
| 34 | 0x1166938 | 0x1166938 | 1 | 1 |
| 35 | 0x116690c | 0x1166914 | 1 | 2 |
| 36 | 0x1166933 | 0x1166936 | 1 | 1 |
| 37 | 0x1166916 | 0x1166920 | 1 | 2 |
| 38 | 0x116692d | 0x1166931 | 1 | 1 |
| 39 | 0x1166922 | 0x116692b | 1 | 1 |
| 40 | 0x116693b | 0x1166942 | 5 | 2 |
| 41 | 0x116695f | 0x1166977 | 4 | 1 |
| 42 | 0x1166944 | 0x1166957 | 1 | 1 |
| 43 | 0x1166959 | 0x116695d | 2 | 1 |
| 44 | 0x116697a | 0x1166986 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_14` | local | 13 |
| `bStack_9` | local | 15 |
| `iStack_1c` | local | 3 |
| `iStack_20` | local | 4 |
| `iStack_2c` | local | 3 |
| `iVar2` | local | 6 |
| `iVar7` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar4` | local | 1 |
| `piVar5` | local | 1 |
| `psStack_18` | local | 3 |
| `puStack_24` | local | 3 |
| `puStack_28` | local | 3 |
| `sStack_10` | local | 15 |
| `sVar1` | local | 6 |
| `uStack_12` | local | 13 |
| `uStack_13` | local | 12 |
| `uStack_8` | local | 13 |
| `uStack_a` | local | 15 |
| `uStack_c` | local | 15 |
| `uStack_e` | local | 15 |
| `uVar10` | local | 1 |
| `uVar3` | local | 5 |
| `uVar6` | local | 4 |
| `uVar8` | local | 1 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1165d59, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| call_arg | callee: (ram, 0x1165dd8, 8) |
| call_arg | callee: (ram, 0x1165e06, 8) |
| global_write | addr: (unique, 0x10000210, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000196, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___ld12mul["___ld12mul"]
    ___multtenpow12_caller["___multtenpow12"]
    ___multtenpow12_caller --> ___ld12mul
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___ld12mul
    ___addl_callee["___addl"]
    ___ld12mul -->|"call"| ___addl_callee
    ___shl_12_callee["___shl_12"]
    ___ld12mul -->|"call"| ___shl_12_callee
    ___shr_12_callee["___shr_12"]
    ___ld12mul -->|"call"| ___shr_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___multtenpow12` | `—` | `0x1166987` |
| `$I10_OUTPUT` | `—` | `0x1166398` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x1165d59` | `0x1166854` | No | No |  |
| `___shl_12` | `—` | `0x1165dd8` | `0x116689b` | No | No |  |
| `___shr_12` | `—` | `0x1165e06` | `0x11668dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11669f2` | ___multtenpow12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11664f2` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
