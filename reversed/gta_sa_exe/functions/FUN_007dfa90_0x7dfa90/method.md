# Function: `FUN_007dfa90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dfa90` |
| **Signature** | `undefined FUN_007dfa90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 135

```mermaid
flowchart TD
    BB0["Block 0\n0x7dfa90\n0x7dfa9a"]
    BB1["Block 1\n0x7dfaa0\n0x7dfaa5"]
    BB2["Block 2\n0x7dfaab\n0x7dfab2"]
    BB3["Block 3\n0x7dfab8\n0x7dfaba"]
    BB4["Block 4\n0x7dfee7\n0x7dfef0"]
    BB5["Block 5\n0x7dfac0\n0x7dfac5"]
    BB6["Block 6\n0x7dfacb\n0x7dfacf"]
    BB7["Block 7\n0x7dfad1\n0x7dfad6"]
    BB8["Block 8\n0x7dfadc\n0x7dfae4"]
    BB9["Block 9\n0x7dfae6\n0x7dfae9"]
    BB10["Block 10\n0x7dfede\n0x7dfef0"]
    BB11["Block 11\n0x7dfaef\n0x7dfaf4"]
    BB12["Block 12\n0x7dfaf6\n0x7dfb07"]
    BB13["Block 13\n0x7dfb08\n0x7dfb13"]
    BB14["Block 14\n0x7dfb19\n0x7dfb2e"]
    BB15["Block 15\n0x7dfb30\n0x7dfb30"]
    BB16["Block 16\n0x7dfb35\n0x7dfb3f"]
    BB17["Block 17\n0x7dfb41\n0x7dfb41"]
    BB18["Block 18\n0x7dfb44\n0x7dfb87"]
    BB19["Block 19\n0x7dfb89\n0x7dfbd6"]
    BB20["Block 20\n0x7dfbd9\n0x7dfbdd"]
    BB21["Block 21\n0x7dfbe4\n0x7dfbe9"]
    BB22["Block 22\n0x7dfc6f\n0x7dfc74"]
    BB23["Block 23\n0x7dfc76\n0x7dfc78"]
    BB24["Block 24\n0x7dfc7a\n0x7dfc7d"]
    BB25["Block 25\n0x7dfc7f\n0x7dfc91"]
    BB26["Block 26\n0x7dfbef\n0x7dfbfa"]
    BB27["Block 27\n0x7dfbfc\n0x7dfbfc"]
    BB28["Block 28\n0x7dfbfe\n0x7dfc00"]
    BB29["Block 29\n0x7dfc02\n0x7dfc0c"]
    BB30["Block 30\n0x7dfc0f\n0x7dfc0f"]
    BB31["Block 31\n0x7dfc0f\n0x7dfc0f"]
    BB32["Block 32\n0x7dfc11\n0x7dfc13"]
    BB33["Block 33\n0x7dfc16\n0x7dfc16"]
    BB34["Block 34\n0x7dfc16\n0x7dfc16"]
    BB35["Block 35\n0x7dfc18\n0x7dfc52"]
    BB36["Block 36\n0x7dfc54\n0x7dfc57"]
    BB37["Block 37\n0x7dfc5a\n0x7dfc5f"]
    BB38["Block 38\n0x7dfc61\n0x7dfc6e"]
    BB39["Block 39\n0x7dfc92\n0x7dfc9d"]
    BB40["Block 40\n0x7dfcb5\n0x7dfcb7"]
    BB41["Block 41\n0x7dfc9f\n0x7dfca1"]
    BB42["Block 42\n0x7dfca3\n0x7dfcb4"]
    BB43["Block 43\n0x7dfcb9\n0x7dfcbe"]
    BB44["Block 44\n0x7dfcc0\n0x7dfcc2"]
    BB45["Block 45\n0x7dfcc8\n0x7dfccd"]
    BB46["Block 46\n0x7dfcd3\n0x7dfce8"]
    BB47["Block 47\n0x7dfcea\n0x7dfced"]
    BB48["Block 48\n0x7dfcef\n0x7dfcef"]
    BB49["Block 49\n0x7dfcf6\n0x7dfcf8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB39
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB39
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB39
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dfa90 | 0x7dfa9a | 0 | 2 |
| 1 | 0x7dfaa0 | 0x7dfaa5 | 1 | 2 |
| 2 | 0x7dfaab | 0x7dfab2 | 1 | 2 |
| 3 | 0x7dfab8 | 0x7dfaba | 1 | 2 |
| 4 | 0x7dfee7 | 0x7dfef0 | 4 | 0 |
| 5 | 0x7dfac0 | 0x7dfac5 | 1 | 2 |
| 6 | 0x7dfacb | 0x7dfacf | 1 | 2 |
| 7 | 0x7dfad1 | 0x7dfad6 | 1 | 2 |
| 8 | 0x7dfadc | 0x7dfae4 | 2 | 2 |
| 9 | 0x7dfae6 | 0x7dfae9 | 1 | 2 |
| 10 | 0x7dfede | 0x7dfef0 | 3 | 0 |
| 11 | 0x7dfaef | 0x7dfaf4 | 2 | 2 |
| 12 | 0x7dfaf6 | 0x7dfb07 | 1 | 0 |
| 13 | 0x7dfb08 | 0x7dfb13 | 1 | 2 |
| 14 | 0x7dfb19 | 0x7dfb2e | 1 | 2 |
| 15 | 0x7dfb30 | 0x7dfb30 | 1 | 1 |
| 16 | 0x7dfb35 | 0x7dfb3f | 2 | 2 |
| 17 | 0x7dfb41 | 0x7dfb41 | 1 | 1 |
| 18 | 0x7dfb44 | 0x7dfb87 | 2 | 2 |
| 19 | 0x7dfb89 | 0x7dfbd6 | 1 | 1 |
| 20 | 0x7dfbd9 | 0x7dfbdd | 2 | 1 |
| 21 | 0x7dfbe4 | 0x7dfbe9 | 2 | 2 |
| 22 | 0x7dfc6f | 0x7dfc74 | 1 | 2 |
| 23 | 0x7dfc76 | 0x7dfc78 | 1 | 2 |
| 24 | 0x7dfc7a | 0x7dfc7d | 1 | 2 |
| 25 | 0x7dfc7f | 0x7dfc91 | 1 | 0 |
| 26 | 0x7dfbef | 0x7dfbfa | 1 | 2 |
| 27 | 0x7dfbfc | 0x7dfbfc | 1 | 1 |
| 28 | 0x7dfbfe | 0x7dfc00 | 2 | 2 |
| 29 | 0x7dfc02 | 0x7dfc0c | 1 | 1 |
| 30 | 0x7dfc0f | 0x7dfc0f | 2 | 2 |
| 31 | 0x7dfc0f | 0x7dfc0f | 1 | 1 |
| 32 | 0x7dfc11 | 0x7dfc13 | 1 | 1 |
| 33 | 0x7dfc16 | 0x7dfc16 | 2 | 2 |
| 34 | 0x7dfc16 | 0x7dfc16 | 1 | 1 |
| 35 | 0x7dfc18 | 0x7dfc52 | 1 | 2 |
| 36 | 0x7dfc54 | 0x7dfc57 | 1 | 1 |
| 37 | 0x7dfc5a | 0x7dfc5f | 3 | 2 |
| 38 | 0x7dfc61 | 0x7dfc6e | 1 | 0 |
| 39 | 0x7dfc92 | 0x7dfc9d | 4 | 2 |
| 40 | 0x7dfcb5 | 0x7dfcb7 | 1 | 2 |
| 41 | 0x7dfc9f | 0x7dfca1 | 1 | 2 |
| 42 | 0x7dfca3 | 0x7dfcb4 | 1 | 0 |
| 43 | 0x7dfcb9 | 0x7dfcbe | 2 | 2 |
| 44 | 0x7dfcc0 | 0x7dfcc2 | 1 | 2 |
| 45 | 0x7dfcc8 | 0x7dfccd | 1 | 2 |
| 46 | 0x7dfcd3 | 0x7dfce8 | 3 | 2 |
| 47 | 0x7dfcea | 0x7dfced | 1 | 2 |
| 48 | 0x7dfcef | 0x7dfcef | 2 | 1 |
| 49 | 0x7dfcf6 | 0x7dfcf8 | 2 | 2 |
| 50 | 0x7dfcfe | 0x7dfd01 | 1 | 2 |
| 51 | 0x7dfec9 | 0x7dfece | 2 | 2 |
| 52 | 0x7dfed0 | 0x7dfed0 | 1 | 1 |
| 53 | 0x7dfed7 | 0x7dfedd | 2 | 0 |
| 54 | 0x7dfd07 | 0x7dfd0a | 1 | 2 |
| 55 | 0x7dfd10 | 0x7dfd12 | 1 | 2 |
| 56 | 0x7dfd1f | 0x7dfd31 | 1 | 2 |
| 57 | 0x7dfd33 | 0x7dfd4e | 1 | 1 |
| 58 | 0x7dfd51 | 0x7dfd51 | 2 | 2 |
| 59 | 0x7dfd51 | 0x7dfd51 | 1 | 1 |
| 60 | 0x7dfd53 | 0x7dfd55 | 1 | 1 |
| 61 | 0x7dfd58 | 0x7dfd58 | 2 | 2 |
| 62 | 0x7dfd58 | 0x7dfd58 | 1 | 1 |
| 63 | 0x7dfd14 | 0x7dfd1d | 1 | 1 |
| 64 | 0x7dfd5e | 0x7dfd69 | 3 | 2 |
| 65 | 0x7dfd6b | 0x7dfd6b | 1 | 1 |
| 66 | 0x7dfd6d | 0x7dfd6f | 2 | 2 |
| 67 | 0x7dfd71 | 0x7dfd7b | 1 | 1 |
| 68 | 0x7dfd7e | 0x7dfd7e | 2 | 2 |
| 69 | 0x7dfd7e | 0x7dfd7e | 1 | 1 |
| 70 | 0x7dfd80 | 0x7dfd82 | 1 | 1 |
| 71 | 0x7dfd85 | 0x7dfd85 | 2 | 2 |
| 72 | 0x7dfd85 | 0x7dfd85 | 1 | 1 |
| 73 | 0x7dfd87 | 0x7dfdc1 | 1 | 2 |
| 74 | 0x7dfdc3 | 0x7dfdc6 | 1 | 1 |
| 75 | 0x7dfdc9 | 0x7dfdce | 3 | 2 |
| 76 | 0x7dfdd0 | 0x7dfddd | 1 | 0 |
| 77 | 0x7dfdde | 0x7dfde1 | 4 | 2 |
| 78 | 0x7dfde3 | 0x7dfde9 | 1 | 0 |
| 79 | 0x7dfdea | 0x7dfdef | 1 | 2 |
| 80 | 0x7dfdfb | 0x7dfe57 | 1 | 2 |
| 81 | 0x7dfe59 | 0x7dfe59 | 1 | 1 |
| 82 | 0x7dfe5b | 0x7dfe5d | 2 | 2 |
| 83 | 0x7dfe5f | 0x7dfe69 | 1 | 1 |
| 84 | 0x7dfe6c | 0x7dfe6c | 2 | 2 |
| 85 | 0x7dfe6c | 0x7dfe6c | 1 | 1 |
| 86 | 0x7dfe6e | 0x7dfe70 | 1 | 1 |
| 87 | 0x7dfe73 | 0x7dfe73 | 2 | 2 |
| 88 | 0x7dfe73 | 0x7dfe73 | 1 | 1 |
| 89 | 0x7dfe75 | 0x7dfeab | 1 | 2 |
| 90 | 0x7dfead | 0x7dfeb0 | 1 | 1 |
| 91 | 0x7dfeb3 | 0x7dfec8 | 3 | 0 |
| 92 | 0x7dfdf1 | 0x7dfdfa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 5 |
| `iVar5` | local | 8 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 1 |
| `puVar8` | local | 24 |
| `puVar9` | local | 18 |
| `uVar1` | local | 2 |
| `uVar4` | local | 24 |
| `uVar7` | local | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000040d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007dfa90["FUN_007dfa90"]
    FUN_007dd7b0_caller["FUN_007dd7b0"]
    FUN_007dd7b0_caller --> FUN_007dfa90
    FUN_007db570_caller["FUN_007db570"]
    FUN_007db570_caller --> FUN_007dfa90
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007dfa90
    FUN_007d0960_caller["FUN_007d0960"]
    FUN_007d0960_caller --> FUN_007dfa90
    None_callee[""]
    FUN_007dfa90 --->|"indirect"| None_callee
    FUN_007e7a10_callee["FUN_007e7a10"]
    FUN_007dfa90 -->|"call"| FUN_007e7a10_callee
    FUN_007e78b0_callee["FUN_007e78b0"]
    FUN_007dfa90 -->|"call"| FUN_007e78b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` |
| `FUN_007db570` | `—` | `0x7db570` |
| `FUN_007de900` | `—` | `0x7de900` |
| `FUN_007d0960` | `—` | `0x7d0960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7dfcdb` | Yes | No |  |
| `FUN_007e7a10` | `—` | `0x7e7a10` | `0x7dfd15` | No | No |  |
| `FUN_007e78b0` | `—` | `0x7e78b0` | `0x7dfd26` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7db5f0` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db6f2` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd8d7` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de91e` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0980` | FUN_007d0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
