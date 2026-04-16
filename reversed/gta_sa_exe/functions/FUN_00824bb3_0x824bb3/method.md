# Function: `FUN_00824bb3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824bb3` |
| **Signature** | `undefined FUN_00824bb3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x824bb3\n0x824be4"]
    BB1["Block 1\n0x824be6\n0x824bef"]
    BB2["Block 2\n0x824bf1\n0x824c00"]
    BB3["Block 3\n0x824c02\n0x824c05"]
    BB4["Block 4\n0x824c07\n0x824c09"]
    BB5["Block 5\n0x824c0b\n0x824c13"]
    BB6["Block 6\n0x824c15\n0x824c18"]
    BB7["Block 7\n0x824c1a\n0x824c1e"]
    BB8["Block 8\n0x824c46\n0x824c49"]
    BB9["Block 9\n0x824c4f\n0x824c52"]
    BB10["Block 10\n0x824e32\n0x824e53"]
    BB11["Block 11\n0x824c20\n0x824c41"]
    BB12["Block 12\n0x824c5d\n0x824c6a"]
    BB13["Block 13\n0x824c6c\n0x824e53"]
    BB14["Block 14\n0x824c81\n0x824c90"]
    BB15["Block 15\n0x824c92\n0x824ca3"]
    BB16["Block 16\n0x824cab\n0x824cab"]
    BB17["Block 17\n0x824ca5\n0x824ca9"]
    BB18["Block 18\n0x824cb2\n0x824cbb"]
    BB19["Block 19\n0x824cbd\n0x824cc7"]
    BB20["Block 20\n0x824cc9\n0x824cd2"]
    BB21["Block 21\n0x824cd4\n0x824cde"]
    BB22["Block 22\n0x824ce0\n0x824cf2"]
    BB23["Block 23\n0x824cf4\n0x824cf5"]
    BB24["Block 24\n0x824cf7\n0x824d00"]
    BB25["Block 25\n0x824d02\n0x824d0c"]
    BB26["Block 26\n0x824d0e\n0x824d17"]
    BB27["Block 27\n0x824d19\n0x824d23"]
    BB28["Block 28\n0x824d2b\n0x824d37"]
    BB29["Block 29\n0x824d39\n0x824d39"]
    BB30["Block 30\n0x824d3a\n0x824d3d"]
    BB31["Block 31\n0x824d41\n0x824d45"]
    BB32["Block 32\n0x824d47\n0x824d4e"]
    BB33["Block 33\n0x824d50\n0x824d54"]
    BB34["Block 34\n0x824da9\n0x824db0"]
    BB35["Block 35\n0x824db2\n0x824db6"]
    BB36["Block 36\n0x824db8\n0x824dbf"]
    BB37["Block 37\n0x824dc1\n0x824dc5"]
    BB38["Block 38\n0x824e22\n0x824e53"]
    BB39["Block 39\n0x824dc7\n0x824e16"]
    BB40["Block 40\n0x824d56\n0x824da7"]
    BB41["Block 41\n0x824e18\n0x824e53"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB41
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB31
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB40
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB40
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824bb3 | 0x824be4 | 0 | 2 |
| 1 | 0x824be6 | 0x824bef | 1 | 2 |
| 2 | 0x824bf1 | 0x824c00 | 2 | 2 |
| 3 | 0x824c02 | 0x824c05 | 1 | 2 |
| 4 | 0x824c07 | 0x824c09 | 1 | 2 |
| 5 | 0x824c0b | 0x824c13 | 2 | 2 |
| 6 | 0x824c15 | 0x824c18 | 1 | 2 |
| 7 | 0x824c1a | 0x824c1e | 1 | 2 |
| 8 | 0x824c46 | 0x824c49 | 2 | 2 |
| 9 | 0x824c4f | 0x824c52 | 1 | 2 |
| 10 | 0x824e32 | 0x824e53 | 2 | 0 |
| 11 | 0x824c20 | 0x824c41 | 4 | 1 |
| 12 | 0x824c5d | 0x824c6a | 2 | 2 |
| 13 | 0x824c6c | 0x824e53 | 1 | 0 |
| 14 | 0x824c81 | 0x824c90 | 1 | 2 |
| 15 | 0x824c92 | 0x824ca3 | 1 | 2 |
| 16 | 0x824cab | 0x824cab | 1 | 1 |
| 17 | 0x824ca5 | 0x824ca9 | 1 | 1 |
| 18 | 0x824cb2 | 0x824cbb | 3 | 2 |
| 19 | 0x824cbd | 0x824cc7 | 1 | 2 |
| 20 | 0x824cc9 | 0x824cd2 | 2 | 2 |
| 21 | 0x824cd4 | 0x824cde | 1 | 2 |
| 22 | 0x824ce0 | 0x824cf2 | 2 | 2 |
| 23 | 0x824cf4 | 0x824cf5 | 1 | 1 |
| 24 | 0x824cf7 | 0x824d00 | 2 | 2 |
| 25 | 0x824d02 | 0x824d0c | 1 | 2 |
| 26 | 0x824d0e | 0x824d17 | 2 | 2 |
| 27 | 0x824d19 | 0x824d23 | 1 | 2 |
| 28 | 0x824d2b | 0x824d37 | 2 | 2 |
| 29 | 0x824d39 | 0x824d39 | 1 | 1 |
| 30 | 0x824d3a | 0x824d3d | 2 | 1 |
| 31 | 0x824d41 | 0x824d45 | 5 | 2 |
| 32 | 0x824d47 | 0x824d4e | 1 | 2 |
| 33 | 0x824d50 | 0x824d54 | 1 | 2 |
| 34 | 0x824da9 | 0x824db0 | 2 | 2 |
| 35 | 0x824db2 | 0x824db6 | 1 | 2 |
| 36 | 0x824db8 | 0x824dbf | 2 | 2 |
| 37 | 0x824dc1 | 0x824dc5 | 1 | 2 |
| 38 | 0x824e22 | 0x824e53 | 2 | 0 |
| 39 | 0x824dc7 | 0x824e16 | 2 | 1 |
| 40 | 0x824d56 | 0x824da7 | 2 | 1 |
| 41 | 0x824e18 | 0x824e53 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar6` | local | 5 |
| `fVar2` | local | 6 |
| `iStack_c` | local | 4 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_20` | local | 9 |
| `uStack_8` | local | 10 |
| `uVar3` | local | 4 |
| `uVar4` | local | 4 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | uint |
| parameter | param_3 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82dfb9, 8) |
| call_arg | callee: (ram, 0x82ded0, 8) |
| call_arg | callee: (ram, 0x82dfb9, 8) |
| call_arg | callee: (ram, 0x82ded0, 8) |
| call_arg | callee: (ram, 0x82e7bd, 8) |
| call_arg | callee: (ram, 0x82e8a7, 8) |
| call_arg | callee: (ram, 0x82e6a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00824bb3["FUN_00824bb3"]
    __ctrlfp_callee["__ctrlfp"]
    FUN_00824bb3 -->|"call"| __ctrlfp_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00824bb3 -->|"call"| __ctrlfp_callee
    FUN_0082dfb9_callee["FUN_0082dfb9"]
    FUN_00824bb3 -->|"call"| FUN_0082dfb9_callee
    __set_exp_callee["__set_exp"]
    FUN_00824bb3 -->|"call"| __set_exp_callee
    FUN_0082dfb9_callee["FUN_0082dfb9"]
    FUN_00824bb3 -->|"call"| FUN_0082dfb9_callee
    __set_exp_callee["__set_exp"]
    FUN_00824bb3 -->|"call"| __set_exp_callee
    FUN_0082e7bd_callee["FUN_0082e7bd"]
    FUN_00824bb3 -->|"call"| FUN_0082e7bd_callee
    __ctrlfp_callee["__ctrlfp"]
    FUN_00824bb3 -->|"call"| __ctrlfp_callee
    __handle_qnan2_callee["__handle_qnan2"]
    FUN_00824bb3 -->|"call"| __handle_qnan2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x824bc7` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x824c72` | No | No |  |
| `FUN_0082dfb9` | `—` | `0x82dfb9` | `0x824d62` | No | No |  |
| `__set_exp` | `—` | `0x82ded0` | `0x824d7e` | No | No |  |
| `FUN_0082dfb9` | `—` | `0x82dfb9` | `0x824dd3` | No | No |  |
| `__set_exp` | `—` | `0x82ded0` | `0x824def` | No | No |  |
| `FUN_0082e7bd` | `—` | `0x82e7bd` | `0x824e18` | No | No |  |
| `__ctrlfp` | `—` | `0x82e8a7` | `0x824e26` | No | No |  |
| `__handle_qnan2` | `—` | `0x82e6a0` | `0x824e47` | No | No |  |
