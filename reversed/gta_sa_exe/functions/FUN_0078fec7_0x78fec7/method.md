# Function: `FUN_0078fec7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78fec7` |
| **Signature** | `undefined FUN_0078fec7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 106 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x78fec7\n0x78fee4"]
    BB1["Block 1\n0x78feeb\n0x78feee"]
    BB2["Block 2\n0x78fef0\n0x78fef4"]
    BB3["Block 3\n0x78fef6\n0x78ff04"]
    BB4["Block 4\n0x78ff07\n0x78ff0c"]
    BB5["Block 5\n0x78ff0e\n0x78ff2a"]
    BB6["Block 6\n0x78ff2c\n0x78ff3a"]
    BB7["Block 7\n0x78ff3c\n0x78ff40"]
    BB8["Block 8\n0x78ff42\n0x78ff4f"]
    BB9["Block 9\n0x78ff51\n0x78ff64"]
    BB10["Block 10\n0x78ff66\n0x78ff6f"]
    BB11["Block 11\n0x78ff71\n0x78ff85"]
    BB12["Block 12\n0x78ff87\n0x78ff89"]
    BB13["Block 13\n0x790006\n0x7902d5"]
    BB14["Block 14\n0x78ff8b\n0x78ff93"]
    BB15["Block 15\n0x78ff96\n0x78ffa0"]
    BB16["Block 16\n0x78ffa2\n0x78ffa7"]
    BB17["Block 17\n0x78ffad\n0x78ffb1"]
    BB18["Block 18\n0x78ffb7\n0x78ffc1"]
    BB19["Block 19\n0x790070\n0x79007a"]
    BB20["Block 20\n0x790080\n0x79008d"]
    BB21["Block 21\n0x790090\n0x790099"]
    BB22["Block 22\n0x79009b\n0x7900a4"]
    BB23["Block 23\n0x7900a6\n0x7900ae"]
    BB24["Block 24\n0x7900b0\n0x7900b6"]
    BB25["Block 25\n0x7900b9\n0x7900ca"]
    BB26["Block 26\n0x7900d4\n0x7900de"]
    BB27["Block 27\n0x7900e0\n0x7900e3"]
    BB28["Block 28\n0x7900cc\n0x7900d0"]
    BB29["Block 29\n0x7900e6\n0x7900ea"]
    BB30["Block 30\n0x7900ec\n0x7900fb"]
    BB31["Block 31\n0x7900fd\n0x790100"]
    BB32["Block 32\n0x790102\n0x790108"]
    BB33["Block 33\n0x79010b\n0x79010f"]
    BB34["Block 34\n0x79011d\n0x790122"]
    BB35["Block 35\n0x790128\n0x790134"]
    BB36["Block 36\n0x79013b\n0x790141"]
    BB37["Block 37\n0x790146\n0x79014c"]
    BB38["Block 38\n0x790158\n0x790172"]
    BB39["Block 39\n0x79017c\n0x79018e"]
    BB40["Block 40\n0x79014e\n0x790151"]
    BB41["Block 41\n0x790153\n0x790156"]
    BB42["Block 42\n0x790174\n0x790178"]
    BB43["Block 43\n0x790191\n0x790194"]
    BB44["Block 44\n0x790196\n0x7901aa"]
    BB45["Block 45\n0x7901ad\n0x7901b1"]
    BB46["Block 46\n0x7902cf\n0x7902d5"]
    BB47["Block 47\n0x7902cf\n0x7902d5"]
    BB48["Block 48\n0x790111\n0x790118"]
    BB49["Block 49\n0x7901b8\n0x7901c1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB10
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB49
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB25
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB22
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB48
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB37
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB36
    BB48 -->|"fallthrough"| BB21
    MORE["... 56 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78fec7 | 0x78fee4 | 0 | 1 |
| 1 | 0x78feeb | 0x78feee | 2 | 2 |
| 2 | 0x78fef0 | 0x78fef4 | 1 | 2 |
| 3 | 0x78fef6 | 0x78ff04 | 1 | 1 |
| 4 | 0x78ff07 | 0x78ff0c | 2 | 2 |
| 5 | 0x78ff0e | 0x78ff2a | 1 | 2 |
| 6 | 0x78ff2c | 0x78ff3a | 1 | 1 |
| 7 | 0x78ff3c | 0x78ff40 | 3 | 2 |
| 8 | 0x78ff42 | 0x78ff4f | 3 | 2 |
| 9 | 0x78ff51 | 0x78ff64 | 1 | 1 |
| 10 | 0x78ff66 | 0x78ff6f | 2 | 2 |
| 11 | 0x78ff71 | 0x78ff85 | 1 | 2 |
| 12 | 0x78ff87 | 0x78ff89 | 1 | 2 |
| 13 | 0x790006 | 0x7902d5 | 1 | 0 |
| 14 | 0x78ff8b | 0x78ff93 | 2 | 1 |
| 15 | 0x78ff96 | 0x78ffa0 | 2 | 2 |
| 16 | 0x78ffa2 | 0x78ffa7 | 1 | 2 |
| 17 | 0x78ffad | 0x78ffb1 | 1 | 2 |
| 18 | 0x78ffb7 | 0x78ffc1 | 1 | 2 |
| 19 | 0x790070 | 0x79007a | 2 | 2 |
| 20 | 0x790080 | 0x79008d | 1 | 1 |
| 21 | 0x790090 | 0x790099 | 2 | 1 |
| 22 | 0x79009b | 0x7900a4 | 2 | 2 |
| 23 | 0x7900a6 | 0x7900ae | 1 | 2 |
| 24 | 0x7900b0 | 0x7900b6 | 1 | 1 |
| 25 | 0x7900b9 | 0x7900ca | 2 | 2 |
| 26 | 0x7900d4 | 0x7900de | 1 | 2 |
| 27 | 0x7900e0 | 0x7900e3 | 1 | 1 |
| 28 | 0x7900cc | 0x7900d0 | 1 | 2 |
| 29 | 0x7900e6 | 0x7900ea | 5 | 2 |
| 30 | 0x7900ec | 0x7900fb | 1 | 2 |
| 31 | 0x7900fd | 0x790100 | 1 | 2 |
| 32 | 0x790102 | 0x790108 | 1 | 1 |
| 33 | 0x79010b | 0x79010f | 3 | 2 |
| 34 | 0x79011d | 0x790122 | 1 | 2 |
| 35 | 0x790128 | 0x790134 | 1 | 1 |
| 36 | 0x79013b | 0x790141 | 2 | 1 |
| 37 | 0x790146 | 0x79014c | 2 | 2 |
| 38 | 0x790158 | 0x790172 | 1 | 2 |
| 39 | 0x79017c | 0x79018e | 1 | 1 |
| 40 | 0x79014e | 0x790151 | 1 | 2 |
| 41 | 0x790153 | 0x790156 | 1 | 1 |
| 42 | 0x790174 | 0x790178 | 3 | 2 |
| 43 | 0x790191 | 0x790194 | 2 | 2 |
| 44 | 0x790196 | 0x7901aa | 1 | 1 |
| 45 | 0x7901ad | 0x7901b1 | 2 | 2 |
| 46 | 0x7902cf | 0x7902d5 | 1 | 0 |
| 47 | 0x7902cf | 0x7902d5 | 1 | 0 |
| 48 | 0x790111 | 0x790118 | 1 | 1 |
| 49 | 0x7901b8 | 0x7901c1 | 1 | 1 |
| 50 | 0x7901c2 | 0x7901ce | 2 | 2 |
| 51 | 0x7901d0 | 0x7901d5 | 1 | 2 |
| 52 | 0x7901d7 | 0x7901d9 | 2 | 1 |
| 53 | 0x7901dc | 0x7901e3 | 2 | 2 |
| 54 | 0x7901e5 | 0x7901e9 | 1 | 1 |
| 55 | 0x7901ec | 0x7901f0 | 2 | 2 |
| 56 | 0x7901f2 | 0x7901f6 | 1 | 2 |
| 57 | 0x7901f8 | 0x7901ff | 2 | 1 |
| 58 | 0x790201 | 0x790208 | 2 | 2 |
| 59 | 0x790216 | 0x790216 | 1 | 1 |
| 60 | 0x79020a | 0x790214 | 1 | 1 |
| 61 | 0x790218 | 0x79021f | 2 | 2 |
| 62 | 0x790221 | 0x790230 | 1 | 1 |
| 63 | 0x790232 | 0x79023c | 2 | 1 |
| 64 | 0x790243 | 0x790248 | 2 | 2 |
| 65 | 0x79024a | 0x79024a | 1 | 1 |
| 66 | 0x79024d | 0x790253 | 2 | 2 |
| 67 | 0x790255 | 0x790258 | 1 | 2 |
| 68 | 0x79025d | 0x790274 | 1 | 2 |
| 69 | 0x790276 | 0x790276 | 1 | 1 |
| 70 | 0x79025a | 0x79025b | 1 | 1 |
| 71 | 0x790279 | 0x79027f | 4 | 2 |
| 72 | 0x790281 | 0x790289 | 1 | 2 |
| 73 | 0x79028b | 0x79028e | 1 | 2 |
| 74 | 0x790290 | 0x790296 | 1 | 1 |
| 75 | 0x790299 | 0x79029e | 3 | 2 |
| 76 | 0x7902aa | 0x7902b5 | 2 | 2 |
| 77 | 0x7902b7 | 0x7902c7 | 1 | 1 |
| 78 | 0x7902c9 | 0x7902cd | 2 | 2 |
| 79 | 0x7902a0 | 0x7902a8 | 1 | 1 |
| 80 | 0x78ffca | 0x78ffcc | 2 | 1 |
| 81 | 0x78ffcf | 0x78ffd5 | 2 | 2 |
| 82 | 0x78ffd7 | 0x78fff0 | 1 | 2 |
| 83 | 0x790010 | 0x790013 | 1 | 1 |
| 84 | 0x78fff2 | 0x78fff2 | 1 | 1 |
| 85 | 0x78fff5 | 0x78fff9 | 2 | 2 |
| 86 | 0x78fffb | 0x78ffff | 1 | 2 |
| 87 | 0x790015 | 0x79001a | 1 | 1 |
| 88 | 0x79001c | 0x79001e | 2 | 1 |
| 89 | 0x790020 | 0x790024 | 2 | 2 |
| 90 | 0x790026 | 0x790026 | 1 | 1 |
| 91 | 0x790027 | 0x79002b | 2 | 2 |
| 92 | 0x79002d | 0x79002f | 1 | 2 |
| 93 | 0x79003d | 0x79003f | 1 | 1 |
| 94 | 0x790041 | 0x790041 | 2 | 1 |
| 95 | 0x790043 | 0x790047 | 2 | 2 |
| 96 | 0x790055 | 0x790059 | 1 | 1 |
| 97 | 0x790049 | 0x79004d | 1 | 2 |
| 98 | 0x79004f | 0x790053 | 1 | 1 |
| 99 | 0x790031 | 0x790035 | 1 | 2 |
| 100 | 0x79005b | 0x79005f | 1 | 1 |
| 101 | 0x790060 | 0x790064 | 2 | 1 |
| 102 | 0x790069 | 0x79006b | 2 | 1 |
| 103 | 0x790037 | 0x79003b | 1 | 1 |
| 104 | 0x790001 | 0x790004 | 1 | 1 |
| 105 | 0x7902cf | 0x7902d5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 15 |
| `iStack_18` | local | 15 |
| `iStack_8` | local | 8 |
| `iVar8` | local | 23 |
| `iVar9` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 9 |
| `param_3` | param | 9 |
| `piStack_1c` | local | 23 |
| `piStack_20` | local | 24 |
| `piVar3` | local | 8 |
| `piVar4` | local | 3 |
| `piVar6` | local | 12 |
| `puVar1` | local | 3 |
| `puVar2` | local | 3 |
| `puVar5` | local | 4 |
| `uStack_10` | local | 26 |
| `uStack_c` | local | 24 |
| `uVar10` | local | 35 |
| `uVar7` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |
| parameter | param_3 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x788a0a, 8) |
| global_write | addr: (unique, 0x1000023a, 4) |
| call_arg | callee: (ram, 0x788a0a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x788a0a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x788a0a, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078fec7["FUN_0078fec7"]
    FUN_0079142a_caller["FUN_0079142a"]
    FUN_0079142a_caller --> FUN_0078fec7
    FUN_00788a0a_callee["FUN_00788a0a"]
    FUN_0078fec7 -->|"call"| FUN_00788a0a_callee
    FUN_00788a0a_callee["FUN_00788a0a"]
    FUN_0078fec7 -->|"call"| FUN_00788a0a_callee
    FUN_00788a0a_callee["FUN_00788a0a"]
    FUN_0078fec7 -->|"call"| FUN_00788a0a_callee
    FUN_00788a0a_callee["FUN_00788a0a"]
    FUN_0078fec7 -->|"call"| FUN_00788a0a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079142a` | `—` | `0x79142a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00788a0a` | `—` | `0x788a0a` | `0x790064` | No | No |  |
| `FUN_00788a0a` | `—` | `0x788a0a` | `0x790189` | No | No |  |
| `FUN_00788a0a` | `—` | `0x788a0a` | `0x7901a5` | No | No |  |
| `FUN_00788a0a` | `—` | `0x788a0a` | `0x7902c2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7916d0` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79180e` | FUN_0079142a | — | UNCONDITIONAL_CALL | Yes | Yes |
