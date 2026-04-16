# Function: `FUN_0076e033`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e033` |
| **Signature** | `undefined FUN_0076e033(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x76e033\n0x76e03d"]
    BB1["Block 1\n0x76e268\n0x76e26c"]
    BB2["Block 2\n0x76e272\n0x76e277"]
    BB3["Block 3\n0x76e042\n0x76e047"]
    BB4["Block 4\n0x76e049\n0x76e04d"]
    BB5["Block 5\n0x76e279\n0x76e279"]
    BB6["Block 6\n0x76e27b\n0x76e333"]
    BB7["Block 7\n0x76e053\n0x76e058"]
    BB8["Block 8\n0x76e095\n0x76e0a8"]
    BB9["Block 9\n0x76e32f\n0x76e333"]
    BB10["Block 10\n0x76e05a\n0x76e060"]
    BB11["Block 11\n0x76e063\n0x76e063"]
    BB12["Block 12\n0x76e063\n0x76e063"]
    BB13["Block 13\n0x76e065\n0x76e093"]
    BB14["Block 14\n0x76e0b1\n0x76e0b4"]
    BB15["Block 15\n0x76e0ba\n0x76e0c5"]
    BB16["Block 16\n0x76e0c7\n0x76e0c7"]
    BB17["Block 17\n0x76e0c7\n0x76e0c7"]
    BB18["Block 18\n0x76e0c9\n0x76e0c9"]
    BB19["Block 19\n0x76e0cf\n0x76e0d4"]
    BB20["Block 20\n0x76e0da\n0x76e0f9"]
    BB21["Block 21\n0x76e0fb\n0x76e0fb"]
    BB22["Block 22\n0x76e0fe\n0x76e105"]
    BB23["Block 23\n0x76e107\n0x76e10a"]
    BB24["Block 24\n0x76e10c\n0x76e112"]
    BB25["Block 25\n0x76e114\n0x76e117"]
    BB26["Block 26\n0x76e119\n0x76e12d"]
    BB27["Block 27\n0x76e32f\n0x76e333"]
    BB28["Block 28\n0x76e133\n0x76e138"]
    BB29["Block 29\n0x76e13a\n0x76e13d"]
    BB30["Block 30\n0x76e163\n0x76e163"]
    BB31["Block 31\n0x76e13f\n0x76e143"]
    BB32["Block 32\n0x76e145\n0x76e15b"]
    BB33["Block 33\n0x76e15e\n0x76e161"]
    BB34["Block 34\n0x76e166\n0x76e16a"]
    BB35["Block 35\n0x76e16c\n0x76e179"]
    BB36["Block 36\n0x76e17b\n0x76e17e"]
    BB37["Block 37\n0x76e180\n0x76e198"]
    BB38["Block 38\n0x76e32f\n0x76e333"]
    BB39["Block 39\n0x76e19e\n0x76e19e"]
    BB40["Block 40\n0x76e1a1\n0x76e1af"]
    BB41["Block 41\n0x76e1b5\n0x76e1bd"]
    BB42["Block 42\n0x76e1be\n0x76e1be"]
    BB43["Block 43\n0x76e1be\n0x76e1be"]
    BB44["Block 44\n0x76e1c0\n0x76e333"]
    BB45["Block 45\n0x76e1d1\n0x76e1d6"]
    BB46["Block 46\n0x76e29b\n0x76e2a2"]
    BB47["Block 47\n0x76e2a4\n0x76e2b8"]
    BB48["Block 48\n0x76e2bb\n0x76e2c2"]
    BB49["Block 49\n0x76e2c4\n0x76e333"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB38
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB45
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB45
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB45
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB1
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e033 | 0x76e03d | 0 | 1 |
| 1 | 0x76e268 | 0x76e26c | 4 | 2 |
| 2 | 0x76e272 | 0x76e277 | 1 | 1 |
| 3 | 0x76e042 | 0x76e047 | 1 | 2 |
| 4 | 0x76e049 | 0x76e04d | 1 | 2 |
| 5 | 0x76e279 | 0x76e279 | 1 | 1 |
| 6 | 0x76e27b | 0x76e333 | 2 | 0 |
| 7 | 0x76e053 | 0x76e058 | 2 | 2 |
| 8 | 0x76e095 | 0x76e0a8 | 1 | 2 |
| 9 | 0x76e32f | 0x76e333 | 1 | 0 |
| 10 | 0x76e05a | 0x76e060 | 1 | 1 |
| 11 | 0x76e063 | 0x76e063 | 2 | 2 |
| 12 | 0x76e063 | 0x76e063 | 1 | 1 |
| 13 | 0x76e065 | 0x76e093 | 1 | 1 |
| 14 | 0x76e0b1 | 0x76e0b4 | 2 | 2 |
| 15 | 0x76e0ba | 0x76e0c5 | 1 | 1 |
| 16 | 0x76e0c7 | 0x76e0c7 | 2 | 2 |
| 17 | 0x76e0c7 | 0x76e0c7 | 1 | 2 |
| 18 | 0x76e0c9 | 0x76e0c9 | 2 | 2 |
| 19 | 0x76e0cf | 0x76e0d4 | 1 | 2 |
| 20 | 0x76e0da | 0x76e0f9 | 1 | 2 |
| 21 | 0x76e0fb | 0x76e0fb | 1 | 1 |
| 22 | 0x76e0fe | 0x76e105 | 2 | 2 |
| 23 | 0x76e107 | 0x76e10a | 1 | 1 |
| 24 | 0x76e10c | 0x76e112 | 2 | 2 |
| 25 | 0x76e114 | 0x76e117 | 1 | 2 |
| 26 | 0x76e119 | 0x76e12d | 1 | 2 |
| 27 | 0x76e32f | 0x76e333 | 1 | 0 |
| 28 | 0x76e133 | 0x76e138 | 1 | 2 |
| 29 | 0x76e13a | 0x76e13d | 1 | 2 |
| 30 | 0x76e163 | 0x76e163 | 2 | 1 |
| 31 | 0x76e13f | 0x76e143 | 1 | 2 |
| 32 | 0x76e145 | 0x76e15b | 1 | 1 |
| 33 | 0x76e15e | 0x76e161 | 2 | 1 |
| 34 | 0x76e166 | 0x76e16a | 4 | 2 |
| 35 | 0x76e16c | 0x76e179 | 1 | 2 |
| 36 | 0x76e17b | 0x76e17e | 1 | 1 |
| 37 | 0x76e180 | 0x76e198 | 2 | 2 |
| 38 | 0x76e32f | 0x76e333 | 1 | 0 |
| 39 | 0x76e19e | 0x76e19e | 1 | 1 |
| 40 | 0x76e1a1 | 0x76e1af | 2 | 2 |
| 41 | 0x76e1b5 | 0x76e1bd | 1 | 1 |
| 42 | 0x76e1be | 0x76e1be | 2 | 2 |
| 43 | 0x76e1be | 0x76e1be | 1 | 1 |
| 44 | 0x76e1c0 | 0x76e333 | 1 | 0 |
| 45 | 0x76e1d1 | 0x76e1d6 | 3 | 2 |
| 46 | 0x76e29b | 0x76e2a2 | 1 | 2 |
| 47 | 0x76e2a4 | 0x76e2b8 | 1 | 1 |
| 48 | 0x76e2bb | 0x76e2c2 | 2 | 2 |
| 49 | 0x76e2c4 | 0x76e333 | 1 | 0 |
| 50 | 0x76e32d | 0x76e333 | 1 | 0 |
| 51 | 0x76e1dc | 0x76e1df | 1 | 2 |
| 52 | 0x76e1e1 | 0x76e1f5 | 1 | 2 |
| 53 | 0x76e1f7 | 0x76e209 | 1 | 2 |
| 54 | 0x76e20e | 0x76e211 | 3 | 2 |
| 55 | 0x76e213 | 0x76e21e | 1 | 1 |
| 56 | 0x76e220 | 0x76e220 | 2 | 2 |
| 57 | 0x76e220 | 0x76e220 | 1 | 2 |
| 58 | 0x76e222 | 0x76e222 | 2 | 2 |
| 59 | 0x76e232 | 0x76e23d | 1 | 1 |
| 60 | 0x76e23f | 0x76e23f | 2 | 2 |
| 61 | 0x76e23f | 0x76e23f | 1 | 2 |
| 62 | 0x76e241 | 0x76e241 | 2 | 2 |
| 63 | 0x76e243 | 0x76e24c | 1 | 1 |
| 64 | 0x76e224 | 0x76e230 | 1 | 1 |
| 65 | 0x76e24f | 0x76e24f | 2 | 1 |
| 66 | 0x76e252 | 0x76e262 | 3 | 2 |
| 67 | 0x76e2eb | 0x76e2f0 | 1 | 2 |
| 68 | 0x76e2f2 | 0x76e2f5 | 1 | 2 |
| 69 | 0x76e2f7 | 0x76e2fa | 1 | 2 |
| 70 | 0x76e2fc | 0x76e300 | 1 | 2 |
| 71 | 0x76e302 | 0x76e306 | 1 | 2 |
| 72 | 0x76e308 | 0x76e308 | 1 | 1 |
| 73 | 0x76e30b | 0x76e30f | 2 | 2 |
| 74 | 0x76e311 | 0x76e319 | 1 | 2 |
| 75 | 0x76e31b | 0x76e31c | 1 | 1 |
| 76 | 0x76e31f | 0x76e325 | 5 | 2 |
| 77 | 0x76e327 | 0x76e327 | 1 | 1 |
| 78 | 0x76e32d | 0x76e333 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 12 |
| `iStack_8` | local | 20 |
| `iStack_c` | local | 20 |
| `iVar3` | local | 25 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pcVar5` | local | 9 |
| `pcVar7` | local | 6 |
| `piVar4` | local | 9 |
| `piVar6` | local | 3 |
| `puVar1` | local | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76d9f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e6ef, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76f59e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x76c7e8, 8) |
| call_arg | callee: (ram, 0x76ccad, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e033["FUN_0076e033"]
    FUN_0077196b_caller["FUN_0077196b"]
    FUN_0077196b_caller --> FUN_0076e033
    FUN_0076e336_caller["FUN_0076e336"]
    FUN_0076e336_caller --> FUN_0076e033
    None_callee[""]
    FUN_0076e033 --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076e033 -->|"call"| FUN_0076f59e_callee
    FUN_0076d9f0_callee["FUN_0076d9f0"]
    FUN_0076e033 -->|"call"| FUN_0076d9f0_callee
    None_callee[""]
    FUN_0076e033 --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076e033 -->|"call"| FUN_0076f59e_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076e033 -->|"call"| FUN_0076eb84_callee
    FUN_0076e6ef_callee["FUN_0076e6ef"]
    FUN_0076e033 -->|"call"| FUN_0076e6ef_callee
    None_callee[""]
    FUN_0076e033 --->|"indirect"| None_callee
    FUN_0076f59e_callee["FUN_0076f59e"]
    FUN_0076e033 -->|"call"| FUN_0076f59e_callee
    FUN_0076c7e8_callee["FUN_0076c7e8"]
    FUN_0076e033 -->|"call"| FUN_0076c7e8_callee
    FUN_0076ccad_callee["FUN_0076ccad"]
    FUN_0076e033 -->|"call"| FUN_0076ccad_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076e033 -->|"call"| FUN_0076eb84_callee
    FUN_0076b5ef_callee["FUN_0076b5ef"]
    FUN_0076e033 -->|"call"| FUN_0076b5ef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077196b` | `—` | `0x77196b` |
| `FUN_0076e336` | `—` | `0x76e336` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76e078` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76e0a1` | No | No |  |
| `FUN_0076d9f0` | `—` | `0x76d9f0` | `0x76e0f2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76e10a` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76e126` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76e156` | No | No |  |
| `FUN_0076e6ef` | `—` | `0x76e6ef` | `0x76e16f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76e17e` | Yes | No |  |
| `FUN_0076f59e` | `—` | `0x76f59e` | `0x76e191` | No | No |  |
| `FUN_0076c7e8` | `—` | `0x76c7e8` | `0x76e1ee` | No | No |  |
| `FUN_0076ccad` | `—` | `0x76ccad` | `0x76e202` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76e2b3` | No | No |  |
| `FUN_0076b5ef` | `—` | `0x76b5ef` | `0x76e2d2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e358` | FUN_0076e336 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77198b` | FUN_0077196b | — | UNCONDITIONAL_CALL | Yes | Yes |
