# Function: `___ld12mul`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14710f8` |
| **Signature** | `undefined ___ld12mul(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x14710f8\n0x1471144"]
    BB1["Block 1\n0x147114a\n0x147114f"]
    BB2["Block 2\n0x1471155\n0x147115a"]
    BB3["Block 3\n0x1471160\n0x1471165"]
    BB4["Block 4\n0x147116b\n0x1471173"]
    BB5["Block 5\n0x1471175\n0x147117d"]
    BB6["Block 6\n0x147117f\n0x1471182"]
    BB7["Block 7\n0x1471184\n0x1471186"]
    BB8["Block 8\n0x147118f\n0x1471192"]
    BB9["Block 9\n0x1471194\n0x147119a"]
    BB10["Block 10\n0x147119c\n0x147119f"]
    BB11["Block 11\n0x14711a1\n0x14711a3"]
    BB12["Block 12\n0x14711a5\n0x1471329"]
    BB13["Block 13\n0x14711b2\n0x14711bb"]
    BB14["Block 14\n0x14711c2\n0x14711cb"]
    BB15["Block 15\n0x14711cd\n0x14711db"]
    BB16["Block 16\n0x14711de\n0x1471201"]
    BB17["Block 17\n0x1471203\n0x1471206"]
    BB18["Block 18\n0x1471209\n0x1471214"]
    BB19["Block 19\n0x1471216\n0x1471224"]
    BB20["Block 20\n0x1471226\n0x1471232"]
    BB21["Block 21\n0x1471234\n0x1471238"]
    BB22["Block 22\n0x147123a\n0x1471250"]
    BB23["Block 23\n0x1471252\n0x1471257"]
    BB24["Block 24\n0x1471259\n0x1471265"]
    BB25["Block 25\n0x1471267\n0x147126f"]
    BB26["Block 26\n0x1471272\n0x1471276"]
    BB27["Block 27\n0x1471278\n0x1471278"]
    BB28["Block 28\n0x147127b\n0x1471286"]
    BB29["Block 29\n0x1471288\n0x147128c"]
    BB30["Block 30\n0x147128e\n0x147128e"]
    BB31["Block 31\n0x1471292\n0x1471298"]
    BB32["Block 32\n0x147129a\n0x14712a7"]
    BB33["Block 33\n0x14712a9\n0x14712ad"]
    BB34["Block 34\n0x14712db\n0x14712db"]
    BB35["Block 35\n0x14712af\n0x14712b7"]
    BB36["Block 36\n0x14712d6\n0x14712d9"]
    BB37["Block 37\n0x14712b9\n0x14712c3"]
    BB38["Block 38\n0x14712d0\n0x14712d4"]
    BB39["Block 39\n0x14712c5\n0x14712ce"]
    BB40["Block 40\n0x14712de\n0x14712e5"]
    BB41["Block 41\n0x1471302\n0x147131a"]
    BB42["Block 42\n0x14712e7\n0x14712fa"]
    BB43["Block 43\n0x14712fc\n0x1471300"]
    BB44["Block 44\n0x147131d\n0x1471329"]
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
| 0 | 0x14710f8 | 0x1471144 | 0 | 2 |
| 1 | 0x147114a | 0x147114f | 1 | 2 |
| 2 | 0x1471155 | 0x147115a | 1 | 2 |
| 3 | 0x1471160 | 0x1471165 | 1 | 2 |
| 4 | 0x147116b | 0x1471173 | 1 | 2 |
| 5 | 0x1471175 | 0x147117d | 1 | 2 |
| 6 | 0x147117f | 0x1471182 | 1 | 2 |
| 7 | 0x1471184 | 0x1471186 | 1 | 2 |
| 8 | 0x147118f | 0x1471192 | 4 | 2 |
| 9 | 0x1471194 | 0x147119a | 1 | 2 |
| 10 | 0x147119c | 0x147119f | 1 | 2 |
| 11 | 0x14711a1 | 0x14711a3 | 1 | 2 |
| 12 | 0x14711a5 | 0x1471329 | 2 | 0 |
| 13 | 0x14711b2 | 0x14711bb | 4 | 1 |
| 14 | 0x14711c2 | 0x14711cb | 2 | 2 |
| 15 | 0x14711cd | 0x14711db | 1 | 1 |
| 16 | 0x14711de | 0x1471201 | 2 | 2 |
| 17 | 0x1471203 | 0x1471206 | 1 | 1 |
| 18 | 0x1471209 | 0x1471214 | 2 | 2 |
| 19 | 0x1471216 | 0x1471224 | 2 | 2 |
| 20 | 0x1471226 | 0x1471232 | 1 | 2 |
| 21 | 0x1471234 | 0x1471238 | 2 | 2 |
| 22 | 0x147123a | 0x1471250 | 1 | 2 |
| 23 | 0x1471252 | 0x1471257 | 2 | 2 |
| 24 | 0x1471259 | 0x1471265 | 2 | 2 |
| 25 | 0x1471267 | 0x147126f | 1 | 1 |
| 26 | 0x1471272 | 0x1471276 | 2 | 2 |
| 27 | 0x1471278 | 0x1471278 | 1 | 1 |
| 28 | 0x147127b | 0x1471286 | 2 | 2 |
| 29 | 0x1471288 | 0x147128c | 1 | 2 |
| 30 | 0x147128e | 0x147128e | 1 | 1 |
| 31 | 0x1471292 | 0x1471298 | 4 | 2 |
| 32 | 0x147129a | 0x14712a7 | 1 | 2 |
| 33 | 0x14712a9 | 0x14712ad | 2 | 2 |
| 34 | 0x14712db | 0x14712db | 1 | 1 |
| 35 | 0x14712af | 0x14712b7 | 1 | 2 |
| 36 | 0x14712d6 | 0x14712d9 | 1 | 1 |
| 37 | 0x14712b9 | 0x14712c3 | 1 | 2 |
| 38 | 0x14712d0 | 0x14712d4 | 1 | 1 |
| 39 | 0x14712c5 | 0x14712ce | 1 | 1 |
| 40 | 0x14712de | 0x14712e5 | 5 | 2 |
| 41 | 0x1471302 | 0x147131a | 4 | 1 |
| 42 | 0x14712e7 | 0x14712fa | 1 | 1 |
| 43 | 0x14712fc | 0x1471300 | 2 | 1 |
| 44 | 0x147131d | 0x1471329 | 2 | 0 |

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
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x14706da, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x1470787, 8) |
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
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___ld12mul
    ___multtenpow12_caller["___multtenpow12"]
    ___multtenpow12_caller --> ___ld12mul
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
| `$I10_OUTPUT` | `—` | `0x1470d19` |
| `___multtenpow12` | `—` | `0x147132a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x14706da` | `0x14711f7` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x147123e` | No | No |  |
| `___shr_12` | `—` | `0x1470787` | `0x147127f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471395` | ___multtenpow12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470e73` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
