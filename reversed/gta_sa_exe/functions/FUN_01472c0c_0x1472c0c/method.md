# Function: `FUN_01472c0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472c0c` |
| **Signature** | `undefined FUN_01472c0c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x1472c0c\n0x1472c79"]
    BB1["Block 1\n0x1472c7b\n0x1472c81"]
    BB2["Block 2\n0x1472c88\n0x1472c88"]
    BB3["Block 3\n0x1472c8d\n0x1472c9b"]
    BB4["Block 4\n0x1472c9d\n0x1472ca8"]
    BB5["Block 5\n0x1472cad\n0x1472cb2"]
    BB6["Block 6\n0x1472cb4\n0x1472cb7"]
    BB7["Block 7\n0x1472cbc\n0x1472cc1"]
    BB8["Block 8\n0x1472cc3\n0x1472cc5"]
    BB9["Block 9\n0x1472cc7\n0x1472cc7"]
    BB10["Block 10\n0x1472cca\n0x1472cca"]
    BB11["Block 11\n0x1472cca\n0x1472cca"]
    BB12["Block 12\n0x1472ccc\n0x1472ccc"]
    BB13["Block 13\n0x1472d26\n0x1472d56"]
    BB14["Block 14\n0x1472cd2\n0x1472cd8"]
    BB15["Block 15\n0x1472cda\n0x1472cdf"]
    BB16["Block 16\n0x1472c83\n0x1472d0e"]
    BB17["Block 17\n0x1472d58\n0x1472d58"]
    BB18["Block 18\n0x1472d5a\n0x1472d5d"]
    BB19["Block 19\n0x1472d63\n0x1472d66"]
    BB20["Block 20\n0x1472d6c\n0x1472d79"]
    BB21["Block 21\n0x1472d7a\n0x1472d7d"]
    BB22["Block 22\n0x1472d7f\n0x1472d81"]
    BB23["Block 23\n0x1472d83\n0x1472d87"]
    BB24["Block 24\n0x1472d8d\n0x1472d8d"]
    BB25["Block 25\n0x1472d8d\n0x1472d8d"]
    BB26["Block 26\n0x1472d8f\n0x1472da7"]
    BB27["Block 27\n0x1472dae\n0x1472dbd"]
    BB28["Block 28\n0x1472dbf\n0x1472dbf"]
    BB29["Block 29\n0x1472dc4\n0x1472dc7"]
    BB30["Block 30\n0x1472dc9\n0x1472dca"]
    BB31["Block 31\n0x1472dcc\n0x1472e30"]
    BB32["Block 32\n0x1472e32\n0x1472e35"]
    BB33["Block 33\n0x1472e37\n0x1472e39"]
    BB34["Block 34\n0x1472e3b\n0x1472e41"]
    BB35["Block 35\n0x1472e44\n0x1472e50"]
    BB36["Block 36\n0x1472e53\n0x1472e53"]
    BB37["Block 37\n0x1472e53\n0x1472e53"]
    BB38["Block 38\n0x1472e55\n0x1472e57"]
    BB39["Block 39\n0x1472e59\n0x1472e60"]
    BB40["Block 40\n0x1472e62\n0x1472e62"]
    BB41["Block 41\n0x1472e64\n0x1472e85"]
    BB42["Block 42\n0x1472e8a\n0x1472e9e"]
    BB43["Block 43\n0x1472ea3\n0x1472ead"]
    BB44["Block 44\n0x1472eaf\n0x1472eb6"]
    BB45["Block 45\n0x1472eb8\n0x1472ebd"]
    BB46["Block 46\n0x1472ebf\n0x1472ec8"]
    BB47["Block 47\n0x1472eca\n0x1472ed3"]
    BB48["Block 48\n0x1472ed5\n0x1472ede"]
    BB49["Block 49\n0x1472eee\n0x1472ef6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB3
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB42
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB42
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB29
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB32
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB41
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB35
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB18
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB43
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472c0c | 0x1472c79 | 0 | 2 |
| 1 | 0x1472c7b | 0x1472c81 | 1 | 2 |
| 2 | 0x1472c88 | 0x1472c88 | 2 | 1 |
| 3 | 0x1472c8d | 0x1472c9b | 2 | 2 |
| 4 | 0x1472c9d | 0x1472ca8 | 1 | 1 |
| 5 | 0x1472cad | 0x1472cb2 | 2 | 2 |
| 6 | 0x1472cb4 | 0x1472cb7 | 1 | 1 |
| 7 | 0x1472cbc | 0x1472cc1 | 2 | 2 |
| 8 | 0x1472cc3 | 0x1472cc5 | 1 | 2 |
| 9 | 0x1472cc7 | 0x1472cc7 | 1 | 1 |
| 10 | 0x1472cca | 0x1472cca | 2 | 2 |
| 11 | 0x1472cca | 0x1472cca | 1 | 2 |
| 12 | 0x1472ccc | 0x1472ccc | 2 | 2 |
| 13 | 0x1472d26 | 0x1472d56 | 1 | 1 |
| 14 | 0x1472cd2 | 0x1472cd8 | 2 | 1 |
| 15 | 0x1472cda | 0x1472cdf | 1 | 1 |
| 16 | 0x1472c83 | 0x1472d0e | 1 | 1 |
| 17 | 0x1472d58 | 0x1472d58 | 2 | 1 |
| 18 | 0x1472d5a | 0x1472d5d | 2 | 2 |
| 19 | 0x1472d63 | 0x1472d66 | 1 | 2 |
| 20 | 0x1472d6c | 0x1472d79 | 1 | 1 |
| 21 | 0x1472d7a | 0x1472d7d | 2 | 2 |
| 22 | 0x1472d7f | 0x1472d81 | 1 | 1 |
| 23 | 0x1472d83 | 0x1472d87 | 1 | 1 |
| 24 | 0x1472d8d | 0x1472d8d | 2 | 2 |
| 25 | 0x1472d8d | 0x1472d8d | 1 | 1 |
| 26 | 0x1472d8f | 0x1472da7 | 1 | 2 |
| 27 | 0x1472dae | 0x1472dbd | 1 | 2 |
| 28 | 0x1472dbf | 0x1472dbf | 1 | 1 |
| 29 | 0x1472dc4 | 0x1472dc7 | 4 | 2 |
| 30 | 0x1472dc9 | 0x1472dca | 1 | 1 |
| 31 | 0x1472dcc | 0x1472e30 | 1 | 1 |
| 32 | 0x1472e32 | 0x1472e35 | 2 | 2 |
| 33 | 0x1472e37 | 0x1472e39 | 1 | 1 |
| 34 | 0x1472e3b | 0x1472e41 | 1 | 1 |
| 35 | 0x1472e44 | 0x1472e50 | 2 | 1 |
| 36 | 0x1472e53 | 0x1472e53 | 2 | 2 |
| 37 | 0x1472e53 | 0x1472e53 | 1 | 2 |
| 38 | 0x1472e55 | 0x1472e57 | 2 | 2 |
| 39 | 0x1472e59 | 0x1472e60 | 1 | 2 |
| 40 | 0x1472e62 | 0x1472e62 | 1 | 1 |
| 41 | 0x1472e64 | 0x1472e85 | 2 | 1 |
| 42 | 0x1472e8a | 0x1472e9e | 2 | 1 |
| 43 | 0x1472ea3 | 0x1472ead | 2 | 2 |
| 44 | 0x1472eaf | 0x1472eb6 | 1 | 1 |
| 45 | 0x1472eb8 | 0x1472ebd | 1 | 2 |
| 46 | 0x1472ebf | 0x1472ec8 | 1 | 2 |
| 47 | 0x1472eca | 0x1472ed3 | 1 | 2 |
| 48 | 0x1472ed5 | 0x1472ede | 1 | 2 |
| 49 | 0x1472eee | 0x1472ef6 | 2 | 2 |
| 50 | 0x1472ef8 | 0x1472efd | 2 | 2 |
| 51 | 0x1472eff | 0x1472f01 | 1 | 2 |
| 52 | 0x1472f03 | 0x1472f07 | 1 | 2 |
| 53 | 0x1472ee5 | 0x1472ee9 | 5 | 1 |
| 54 | 0x1472f09 | 0x1472f11 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_64` | local | 11 |
| `bVar1` | local | 1 |
| `bVar16` | local | 8 |
| `bVar2` | local | 1 |
| `iStack_10` | local | 12 |
| `iStack_20` | local | 15 |
| `iVar5` | local | 9 |
| `iVar6` | local | 5 |
| `iVar8` | local | 19 |
| `in_EDX` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `pbStack_14` | local | 12 |
| `pbStack_24` | local | 12 |
| `pbStack_28` | local | 13 |
| `pbVar11` | local | 3 |
| `pbVar12` | local | 22 |
| `pbVar13` | local | 6 |
| `pbVar14` | local | 9 |
| `pbVar15` | local | 3 |
| `pcVar3` | local | 2 |
| `puVar7` | local | 5 |
| `puVar9` | local | 12 |
| `uStack_34` | local | 12 |
| `uStack_38` | local | 12 |
| `uVar10` | local | 6 |
| `uVar4` | local | 1 |
| `unaff_EDI` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |
| parameter | param_2 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x90909090, 4) |
| call_arg | callee: (const, 0x718d2b75, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7d100, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7d100, 4) |
| call_arg | callee: (const, 0x48, 4) |
| call_arg | callee: (ram, 0x1472f14, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01472c0c["FUN_01472c0c"]
    FUN_01464c64_caller["FUN_01464c64"]
    FUN_01464c64_caller --> FUN_01472c0c
    FUN_01465144_caller["FUN_01465144"]
    FUN_01465144_caller --> FUN_01472c0c
    FUN_01464e04_caller["FUN_01464e04"]
    FUN_01464e04_caller --> FUN_01472c0c
    FUN_01464b94_caller["FUN_01464b94"]
    FUN_01464b94_caller --> FUN_01472c0c
    FUN_014649f4_caller["FUN_014649f4"]
    FUN_014649f4_caller --> FUN_01472c0c
    FUN_01465074_caller["FUN_01465074"]
    FUN_01465074_caller --> FUN_01472c0c
    FUN_01464924_caller["FUN_01464924"]
    FUN_01464924_caller --> FUN_01472c0c
    FUN_01464854_caller["FUN_01464854"]
    FUN_01464854_caller --> FUN_01472c0c
    FUN_01465214_caller["FUN_01465214"]
    FUN_01465214_caller --> FUN_01472c0c
    FUN_014652e4_caller["FUN_014652e4"]
    FUN_014652e4_caller --> FUN_01472c0c
    FUN_014653b4_caller["FUN_014653b4"]
    FUN_014653b4_caller --> FUN_01472c0c
    FUN_01464fa4_caller["FUN_01464fa4"]
    FUN_01464fa4_caller --> FUN_01472c0c
    FUN_01464d34_caller["FUN_01464d34"]
    FUN_01464d34_caller --> FUN_01472c0c
    FUN_01464ed4_caller["FUN_01464ed4"]
    FUN_01464ed4_caller --> FUN_01472c0c
    FUN_01465484_caller["FUN_01465484"]
    FUN_01465484_caller --> FUN_01472c0c
    FUN_01464ac4_caller["FUN_01464ac4"]
    FUN_01464ac4_caller --> FUN_01472c0c
    None_callee[""]
    FUN_01472c0c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01472c0c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01472c0c -->|"call"| None_callee
    None_callee[""]
    FUN_01472c0c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01472c0c -->|"call"| None_callee
    None_callee[""]
    FUN_01472c0c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01472c0c -->|"call"| None_callee
    FUN_01472f14_callee["FUN_01472f14"]
    FUN_01472c0c -->|"call"| FUN_01472f14_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01464c64` | `—` | `0x1464c64` |
| `FUN_01465144` | `—` | `0x1465144` |
| `FUN_01464e04` | `—` | `0x1464e04` |
| `FUN_01464b94` | `—` | `0x1464b94` |
| `FUN_014649f4` | `—` | `0x14649f4` |
| `FUN_01465074` | `—` | `0x1465074` |
| `FUN_01464924` | `—` | `0x1464924` |
| `FUN_01464854` | `—` | `0x1464854` |
| `FUN_01465214` | `—` | `0x1465214` |
| `FUN_014652e4` | `—` | `0x14652e4` |
| `FUN_014653b4` | `—` | `0x14653b4` |
| `FUN_01464fa4` | `—` | `0x1464fa4` |
| `FUN_01464d34` | `—` | `0x1464d34` |
| `FUN_01464ed4` | `—` | `0x1464ed4` |
| `FUN_01465484` | `—` | `0x1465484` |
| `FUN_01464ac4` | `—` | `0x1464ac4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x90909090, 4)` | `—` | `(const, 0x90909090, 4)` | `0x1472d9c` | Yes | No |  |
| `(const, 0x718d2b75, 4)` | `—` | `(const, 0x718d2b75, 4)` | `0x1472db2` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x1472dbf` | No | No |  |
| `(unique, 0x7d100, 4)` | `—` | `(unique, 0x7d100, 4)` | `0x1472dbf` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0x1472e62` | No | No |  |
| `(unique, 0x7d100, 4)` | `—` | `(unique, 0x7d100, 4)` | `0x1472e62` | Yes | No |  |
| `(const, 0x48, 4)` | `—` | `(const, 0x48, 4)` | `0x1472ee5` | No | No |  |
| `FUN_01472f14` | `—` | `0x1472f14` | `0x1472ef8` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14648ad` | FUN_01464854 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146497d` | FUN_01464924 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464a4d` | FUN_014649f4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464b1d` | FUN_01464ac4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464bed` | FUN_01464b94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464cbd` | FUN_01464c64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464d8d` | FUN_01464d34 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464e5d` | FUN_01464e04 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464f2d` | FUN_01464ed4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1464ffd` | FUN_01464fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14650cd` | FUN_01465074 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146519d` | FUN_01465144 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146526d` | FUN_01465214 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146533d` | FUN_014652e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146540d` | FUN_014653b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14654dd` | FUN_01465484 | — | UNCONDITIONAL_CALL | Yes | Yes |
