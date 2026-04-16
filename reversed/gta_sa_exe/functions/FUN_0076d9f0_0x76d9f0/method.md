# Function: `FUN_0076d9f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76d9f0` |
| **Signature** | `undefined FUN_0076d9f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x76d9f0\n0x76da1f"]
    BB1["Block 1\n0x76da20\n0x76da23"]
    BB2["Block 2\n0x76da28\n0x76da32"]
    BB3["Block 3\n0x76da38\n0x76da3a"]
    BB4["Block 4\n0x76da3c\n0x76da4e"]
    BB5["Block 5\n0x76da50\n0x76da52"]
    BB6["Block 6\n0x76da57\n0x76da61"]
    BB7["Block 7\n0x76da63\n0x76da65"]
    BB8["Block 8\n0x76da67\n0x76da6e"]
    BB9["Block 9\n0x76da70\n0x76da7b"]
    BB10["Block 10\n0x76da7d\n0x76da87"]
    BB11["Block 11\n0x76da8d\n0x76dac1"]
    BB12["Block 12\n0x76dac7\n0x76dacd"]
    BB13["Block 13\n0x76dad7\n0x76dae1"]
    BB14["Block 14\n0x76dae7\n0x76dae9"]
    BB15["Block 15\n0x76daef\n0x76daf1"]
    BB16["Block 16\n0x76daf7\n0x76db02"]
    BB17["Block 17\n0x76db08\n0x76db08"]
    BB18["Block 18\n0x76db0f\n0x76db39"]
    BB19["Block 19\n0x76dc8b\n0x76dc8d"]
    BB20["Block 20\n0x76dc85\n0x76dc89"]
    BB21["Block 21\n0x76dc7f\n0x76dc83"]
    BB22["Block 22\n0x76dc79\n0x76dc7d"]
    BB23["Block 23\n0x76dc73\n0x76dc77"]
    BB24["Block 24\n0x76dc6d\n0x76dc71"]
    BB25["Block 25\n0x76dc68\n0x76dc6b"]
    BB26["Block 26\n0x76dc62\n0x76dc66"]
    BB27["Block 27\n0x76dc5d\n0x76dc60"]
    BB28["Block 28\n0x76dc57\n0x76dc5b"]
    BB29["Block 29\n0x76dc52\n0x76dc55"]
    BB30["Block 30\n0x76dc4d\n0x76dc50"]
    BB31["Block 31\n0x76dc47\n0x76dc4b"]
    BB32["Block 32\n0x76dc42\n0x76dc45"]
    BB33["Block 33\n0x76dc3d\n0x76dc40"]
    BB34["Block 34\n0x76dc38\n0x76dc3b"]
    BB35["Block 35\n0x76dc33\n0x76dc36"]
    BB36["Block 36\n0x76dc2d\n0x76dc31"]
    BB37["Block 37\n0x76dc28\n0x76dc2b"]
    BB38["Block 38\n0x76dc23\n0x76dc26"]
    BB39["Block 39\n0x76dc1d\n0x76dc21"]
    BB40["Block 40\n0x76dc18\n0x76dc1b"]
    BB41["Block 41\n0x76dc13\n0x76dc16"]
    BB42["Block 42\n0x76dc0d\n0x76dc11"]
    BB43["Block 43\n0x76dc04\n0x76dc08"]
    BB44["Block 44\n0x76dbfb\n0x76dbff"]
    BB45["Block 45\n0x76dbf2\n0x76dbf6"]
    BB46["Block 46\n0x76dbe9\n0x76dbed"]
    BB47["Block 47\n0x76dbe0\n0x76dbe4"]
    BB48["Block 48\n0x76dbd7\n0x76dbdb"]
    BB49["Block 49\n0x76dbce\n0x76dbd2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB2
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB2
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB49
    BB18 -->|"switch case"| BB48
    BB18 -->|"switch case"| BB47
    BB18 -->|"switch case"| BB46
    BB18 -->|"switch case"| BB45
    BB18 -->|"switch case"| BB44
    BB18 -->|"switch case"| BB43
    BB18 -->|"switch case"| BB42
    BB18 -->|"switch case"| BB41
    BB18 -->|"switch case"| BB40
    BB18 -->|"switch case"| BB39
    BB18 -->|"switch case"| BB38
    BB18 -->|"switch case"| BB37
    BB18 -->|"switch case"| BB36
    BB18 -->|"switch case"| BB35
    BB18 -->|"switch case"| BB34
    BB18 -->|"switch case"| BB33
    BB18 -->|"switch case"| BB32
    BB18 -->|"switch case"| BB31
    BB18 -->|"switch case"| BB30
    BB18 -->|"switch case"| BB29
    BB18 -->|"switch case"| BB28
    BB18 -->|"switch case"| BB27
    BB18 -->|"switch case"| BB26
    BB18 -->|"switch case"| BB25
    BB18 -->|"switch case"| BB24
    BB18 -->|"switch case"| BB23
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    MORE["... 49 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76d9f0 | 0x76da1f | 0 | 1 |
| 1 | 0x76da20 | 0x76da23 | 2 | 1 |
| 2 | 0x76da28 | 0x76da32 | 5 | 2 |
| 3 | 0x76da38 | 0x76da3a | 1 | 2 |
| 4 | 0x76da3c | 0x76da4e | 1 | 2 |
| 5 | 0x76da50 | 0x76da52 | 1 | 1 |
| 6 | 0x76da57 | 0x76da61 | 3 | 2 |
| 7 | 0x76da63 | 0x76da65 | 1 | 2 |
| 8 | 0x76da67 | 0x76da6e | 1 | 2 |
| 9 | 0x76da70 | 0x76da7b | 1 | 2 |
| 10 | 0x76da7d | 0x76da87 | 1 | 2 |
| 11 | 0x76da8d | 0x76dac1 | 1 | 2 |
| 12 | 0x76dac7 | 0x76dacd | 1 | 1 |
| 13 | 0x76dad7 | 0x76dae1 | 4 | 2 |
| 14 | 0x76dae7 | 0x76dae9 | 1 | 2 |
| 15 | 0x76daef | 0x76daf1 | 1 | 2 |
| 16 | 0x76daf7 | 0x76db02 | 1 | 2 |
| 17 | 0x76db08 | 0x76db08 | 1 | 1 |
| 18 | 0x76db0f | 0x76db39 | 2 | 48 |
| 19 | 0x76dc8b | 0x76dc8d | 1 | 1 |
| 20 | 0x76dc85 | 0x76dc89 | 1 | 1 |
| 21 | 0x76dc7f | 0x76dc83 | 1 | 1 |
| 22 | 0x76dc79 | 0x76dc7d | 1 | 1 |
| 23 | 0x76dc73 | 0x76dc77 | 1 | 1 |
| 24 | 0x76dc6d | 0x76dc71 | 1 | 1 |
| 25 | 0x76dc68 | 0x76dc6b | 1 | 1 |
| 26 | 0x76dc62 | 0x76dc66 | 1 | 1 |
| 27 | 0x76dc5d | 0x76dc60 | 1 | 1 |
| 28 | 0x76dc57 | 0x76dc5b | 1 | 1 |
| 29 | 0x76dc52 | 0x76dc55 | 1 | 1 |
| 30 | 0x76dc4d | 0x76dc50 | 1 | 1 |
| 31 | 0x76dc47 | 0x76dc4b | 1 | 1 |
| 32 | 0x76dc42 | 0x76dc45 | 1 | 1 |
| 33 | 0x76dc3d | 0x76dc40 | 1 | 1 |
| 34 | 0x76dc38 | 0x76dc3b | 1 | 1 |
| 35 | 0x76dc33 | 0x76dc36 | 1 | 1 |
| 36 | 0x76dc2d | 0x76dc31 | 1 | 1 |
| 37 | 0x76dc28 | 0x76dc2b | 1 | 1 |
| 38 | 0x76dc23 | 0x76dc26 | 1 | 1 |
| 39 | 0x76dc1d | 0x76dc21 | 1 | 1 |
| 40 | 0x76dc18 | 0x76dc1b | 1 | 1 |
| 41 | 0x76dc13 | 0x76dc16 | 1 | 1 |
| 42 | 0x76dc0d | 0x76dc11 | 1 | 1 |
| 43 | 0x76dc04 | 0x76dc08 | 1 | 1 |
| 44 | 0x76dbfb | 0x76dbff | 1 | 1 |
| 45 | 0x76dbf2 | 0x76dbf6 | 1 | 1 |
| 46 | 0x76dbe9 | 0x76dbed | 1 | 1 |
| 47 | 0x76dbe0 | 0x76dbe4 | 1 | 1 |
| 48 | 0x76dbd7 | 0x76dbdb | 1 | 1 |
| 49 | 0x76dbce | 0x76dbd2 | 1 | 1 |
| 50 | 0x76dbc5 | 0x76dbc9 | 1 | 1 |
| 51 | 0x76dbbc | 0x76dbc0 | 1 | 1 |
| 52 | 0x76dbb3 | 0x76dbb7 | 1 | 1 |
| 53 | 0x76dbaa | 0x76dbae | 1 | 1 |
| 54 | 0x76dba1 | 0x76dba5 | 1 | 1 |
| 55 | 0x76db98 | 0x76db9c | 1 | 1 |
| 56 | 0x76db8f | 0x76db93 | 1 | 1 |
| 57 | 0x76db86 | 0x76db8a | 1 | 1 |
| 58 | 0x76db7d | 0x76db81 | 1 | 1 |
| 59 | 0x76db74 | 0x76db78 | 1 | 1 |
| 60 | 0x76db6b | 0x76db6f | 1 | 1 |
| 61 | 0x76db62 | 0x76db66 | 1 | 1 |
| 62 | 0x76db5a | 0x76db5d | 1 | 1 |
| 63 | 0x76db52 | 0x76db55 | 1 | 1 |
| 64 | 0x76db49 | 0x76db4d | 1 | 1 |
| 65 | 0x76db40 | 0x76db44 | 1 | 1 |
| 66 | 0x76dc8f | 0x76dc95 | 47 | 1 |
| 67 | 0x76dc9a | 0x76dcbb | 2 | 2 |
| 68 | 0x76dcbd | 0x76dcbf | 1 | 2 |
| 69 | 0x76dcc1 | 0x76dce9 | 1 | 2 |
| 70 | 0x76dceb | 0x76dcfd | 1 | 2 |
| 71 | 0x76dcff | 0x76dd06 | 1 | 1 |
| 72 | 0x76dd08 | 0x76dd08 | 3 | 2 |
| 73 | 0x76dd0e | 0x76de46 | 1 | 0 |
| 74 | 0x76dd15 | 0x76dd21 | 2 | 2 |
| 75 | 0x76dd23 | 0x76dd25 | 1 | 2 |
| 76 | 0x76dd27 | 0x76dd2d | 1 | 2 |
| 77 | 0x76dd2f | 0x76dd3a | 1 | 2 |
| 78 | 0x76dd45 | 0x76dd45 | 4 | 1 |
| 79 | 0x76dd3c | 0x76dd43 | 1 | 1 |
| 80 | 0x76dd4c | 0x76dd51 | 2 | 2 |
| 81 | 0x76dd57 | 0x76dd66 | 1 | 1 |
| 82 | 0x76dd6b | 0x76dd72 | 4 | 2 |
| 83 | 0x76dd74 | 0x76dd90 | 1 | 1 |
| 84 | 0x76dd91 | 0x76dd9a | 2 | 2 |
| 85 | 0x76de24 | 0x76de26 | 1 | 2 |
| 86 | 0x76de3f | 0x76de46 | 1 | 0 |
| 87 | 0x76dda0 | 0x76ddac | 1 | 1 |
| 88 | 0x76ddb1 | 0x76ddbe | 2 | 2 |
| 89 | 0x76ddc0 | 0x76ddc2 | 1 | 2 |
| 90 | 0x76ddc4 | 0x76ddc6 | 1 | 2 |
| 91 | 0x76ddc8 | 0x76ddd0 | 1 | 2 |
| 92 | 0x76ddd2 | 0x76ddd8 | 4 | 2 |
| 93 | 0x76de3f | 0x76de46 | 1 | 0 |
| 94 | 0x76ddda | 0x76dde9 | 1 | 1 |
| 95 | 0x76ddeb | 0x76ddf1 | 1 | 2 |
| 96 | 0x76de2d | 0x76de46 | 3 | 0 |
| 97 | 0x76ddf3 | 0x76de06 | 1 | 1 |
| 98 | 0x76de0b | 0x76de1f | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `iVar4` | local | 9 |
| `sVar1` | local | 5 |
| `uVar6` | local | 51 |
| `uVar7` | local | 48 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76ba82, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (ram, 0xc95840, 4) |
| call_arg | callee: (ram, 0x76d5a5, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (ram, 0xc95840, 4) |
| call_arg | callee: (ram, 0x76ba82, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x76bdb4, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (ram, 0xc95840, 4) |
| call_arg | callee: (ram, 0x76bdb4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076d9f0["FUN_0076d9f0"]
    FUN_0076e033_caller["FUN_0076e033"]
    FUN_0076e033_caller --> FUN_0076d9f0
    FUN_0076ba82_callee["FUN_0076ba82"]
    FUN_0076d9f0 -->|"call"| FUN_0076ba82_callee
    FUN_0076d5a5_callee["FUN_0076d5a5"]
    FUN_0076d9f0 -->|"call"| FUN_0076d5a5_callee
    FUN_0076ba82_callee["FUN_0076ba82"]
    FUN_0076d9f0 -->|"call"| FUN_0076ba82_callee
    FUN_0076bdb4_callee["FUN_0076bdb4"]
    FUN_0076d9f0 -->|"call"| FUN_0076bdb4_callee
    FUN_0076bdb4_callee["FUN_0076bdb4"]
    FUN_0076d9f0 -->|"call"| FUN_0076bdb4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076e033` | `—` | `0x76e033` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076ba82` | `—` | `0x76ba82` | `0x76da42` | No | No |  |
| `FUN_0076d5a5` | `—` | `0x76d5a5` | `0x76dc95` | No | No |  |
| `FUN_0076ba82` | `—` | `0x76ba82` | `0x76dcf1` | No | No |  |
| `FUN_0076bdb4` | `—` | `0x76bdb4` | `0x76dd7f` | No | No |  |
| `FUN_0076bdb4` | `—` | `0x76bdb4` | `0x76de38` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c95844` | `0xc95844` | .data | 458 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c95840` | `0xc95840` | .data | 98 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e0f2` | FUN_0076e033 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 3 |
