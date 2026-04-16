# Function: `FUN_011555e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11555e6` |
| **Signature** | `undefined FUN_011555e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x1154bc0\n0x11555fc"]
    BB1["Block 1\n0x1154bd3\n0x1154be0"]
    BB2["Block 2\n0x1154be2\n0x1154be5"]
    BB3["Block 3\n0x1154bec\n0x1154bef"]
    BB4["Block 4\n0x1154bf1\n0x1154bf1"]
    BB5["Block 5\n0x1154bf4\n0x1154bf7"]
    BB6["Block 6\n0x1154bfc\n0x1154bff"]
    BB7["Block 7\n0x1154c05\n0x1154c11"]
    BB8["Block 8\n0x1154c17\n0x1154c1a"]
    BB9["Block 9\n0x1154c20\n0x1154c28"]
    BB10["Block 10\n0x1154c2e\n0x1154c5d"]
    BB11["Block 11\n0x1154c63\n0x1154cad"]
    BB12["Block 12\n0x1154cb3\n0x1154cb9"]
    BB13["Block 13\n0x1154cbb\n0x1154cd1"]
    BB14["Block 14\n0x1154cd6\n0x1154d16"]
    BB15["Block 15\n0x1154d18\n0x1154d27"]
    BB16["Block 16\n0x1154d29\n0x1154d62"]
    BB17["Block 17\n0x1154d64\n0x1154d6b"]
    BB18["Block 18\n0x1154d70\n0x1154d76"]
    BB19["Block 19\n0x1154d7b\n0x1154d7f"]
    BB20["Block 20\n0x1154d85\n0x1154d89"]
    BB21["Block 21\n0x1154d8f\n0x1154d8f"]
    BB22["Block 22\n0x1154d92\n0x1154d95"]
    BB23["Block 23\n0x1154d97\n0x1154d98"]
    BB24["Block 24\n0x1154d9a\n0x1154d9d"]
    BB25["Block 25\n0x1154d9f\n0x1154da2"]
    BB26["Block 26\n0x1154da4\n0x1154da8"]
    BB27["Block 27\n0x1154daa\n0x1154daf"]
    BB28["Block 28\n0x1154db0\n0x1154db5"]
    BB29["Block 29\n0x1154db7\n0x1154dba"]
    BB30["Block 30\n0x1154dc2\n0x1154df5"]
    BB31["Block 31\n0x1154dfb\n0x1154e29"]
    BB32["Block 32\n0x1154e2f\n0x1154e3e"]
    BB33["Block 33\n0x1154e44\n0x1154e8b"]
    BB34["Block 34\n0x1154e91\n0x1154ec4"]
    BB35["Block 35\n0x1154eca\n0x1154f06"]
    BB36["Block 36\n0x1154f08\n0x1154f08"]
    BB37["Block 37\n0x1154f0d\n0x1154f10"]
    BB38["Block 38\n0x1154f12\n0x1154f1e"]
    BB39["Block 39\n0x1154f20\n0x1154f25"]
    BB40["Block 40\n0x1154f27\n0x1154f2c"]
    BB41["Block 41\n0x1154f2e\n0x1154f33"]
    BB42["Block 42\n0x1154f35\n0x1154f3a"]
    BB43["Block 43\n0x1154f3c\n0x1154f41"]
    BB44["Block 44\n0x1154f43\n0x1154f48"]
    BB45["Block 45\n0x1154f4a\n0x1154f4f"]
    BB46["Block 46\n0x1154f51\n0x1154f56"]
    BB47["Block 47\n0x1154f58\n0x1154f5d"]
    BB48["Block 48\n0x1154f62\n0x1154f66"]
    BB49["Block 49\n0x1154f5f\n0x1154f60"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB22
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB48
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB48
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB48
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB48
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"fallthrough"| BB37
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1154bc0 | 0x11555fc | 0 | 1 |
| 1 | 0x1154bd3 | 0x1154be0 | 2 | 2 |
| 2 | 0x1154be2 | 0x1154be5 | 1 | 2 |
| 3 | 0x1154bec | 0x1154bef | 2 | 2 |
| 4 | 0x1154bf1 | 0x1154bf1 | 1 | 1 |
| 5 | 0x1154bf4 | 0x1154bf7 | 2 | 1 |
| 6 | 0x1154bfc | 0x1154bff | 2 | 2 |
| 7 | 0x1154c05 | 0x1154c11 | 1 | 2 |
| 8 | 0x1154c17 | 0x1154c1a | 1 | 2 |
| 9 | 0x1154c20 | 0x1154c28 | 1 | 2 |
| 10 | 0x1154c2e | 0x1154c5d | 1 | 2 |
| 11 | 0x1154c63 | 0x1154cad | 1 | 2 |
| 12 | 0x1154cb3 | 0x1154cb9 | 1 | 2 |
| 13 | 0x1154cbb | 0x1154cd1 | 1 | 1 |
| 14 | 0x1154cd6 | 0x1154d16 | 2 | 2 |
| 15 | 0x1154d18 | 0x1154d27 | 1 | 2 |
| 16 | 0x1154d29 | 0x1154d62 | 1 | 2 |
| 17 | 0x1154d64 | 0x1154d6b | 1 | 1 |
| 18 | 0x1154d70 | 0x1154d76 | 2 | 1 |
| 19 | 0x1154d7b | 0x1154d7f | 8 | 2 |
| 20 | 0x1154d85 | 0x1154d89 | 1 | 2 |
| 21 | 0x1154d8f | 0x1154d8f | 1 | 1 |
| 22 | 0x1154d92 | 0x1154d95 | 2 | 2 |
| 23 | 0x1154d97 | 0x1154d98 | 1 | 1 |
| 24 | 0x1154d9a | 0x1154d9d | 2 | 2 |
| 25 | 0x1154d9f | 0x1154da2 | 1 | 2 |
| 26 | 0x1154da4 | 0x1154da8 | 1 | 2 |
| 27 | 0x1154daa | 0x1154daf | 3 | 1 |
| 28 | 0x1154db0 | 0x1154db5 | 2 | 2 |
| 29 | 0x1154db7 | 0x1154dba | 1 | 2 |
| 30 | 0x1154dc2 | 0x1154df5 | 2 | 2 |
| 31 | 0x1154dfb | 0x1154e29 | 1 | 2 |
| 32 | 0x1154e2f | 0x1154e3e | 1 | 1 |
| 33 | 0x1154e44 | 0x1154e8b | 2 | 2 |
| 34 | 0x1154e91 | 0x1154ec4 | 1 | 2 |
| 35 | 0x1154eca | 0x1154f06 | 1 | 2 |
| 36 | 0x1154f08 | 0x1154f08 | 1 | 1 |
| 37 | 0x1154f0d | 0x1154f10 | 2 | 2 |
| 38 | 0x1154f12 | 0x1154f1e | 1 | 2 |
| 39 | 0x1154f20 | 0x1154f25 | 1 | 2 |
| 40 | 0x1154f27 | 0x1154f2c | 1 | 2 |
| 41 | 0x1154f2e | 0x1154f33 | 1 | 2 |
| 42 | 0x1154f35 | 0x1154f3a | 1 | 2 |
| 43 | 0x1154f3c | 0x1154f41 | 1 | 2 |
| 44 | 0x1154f43 | 0x1154f48 | 1 | 2 |
| 45 | 0x1154f4a | 0x1154f4f | 1 | 2 |
| 46 | 0x1154f51 | 0x1154f56 | 1 | 2 |
| 47 | 0x1154f58 | 0x1154f5d | 1 | 2 |
| 48 | 0x1154f62 | 0x1154f66 | 10 | 1 |
| 49 | 0x1154f5f | 0x1154f60 | 1 | 1 |
| 50 | 0x1154f6d | 0x1154f7f | 5 | 2 |
| 51 | 0x1154f85 | 0x1154f8b | 2 | 1 |
| 52 | 0x1154dbc | 0x1154dc0 | 1 | 1 |
| 53 | 0x1154f90 | 0x1154f94 | 4 | 2 |
| 54 | 0x1154f96 | 0x1154f99 | 1 | 1 |
| 55 | 0x1154fda | 0x1154ff1 | 2 | 2 |
| 56 | 0x1154ff3 | 0x1155015 | 1 | 1 |
| 57 | 0x1155016 | 0x1155016 | 2 | 2 |
| 58 | 0x1155016 | 0x1155016 | 1 | 1 |
| 59 | 0x1155018 | 0x115502a | 2 | 0 |
| 60 | 0x1154be7 | 0x1154bea | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar9` | local | 2 |
| `cVar1` | local | 1 |
| `iVar11` | local | 3 |
| `iVar2` | local | 14 |
| `pcVar4` | local | 12 |
| `pcVar5` | local | 6 |
| `pcVar6` | local | 3 |
| `pcVar7` | local | 5 |
| `puVar10` | local | 3 |
| `puVar8` | local | 3 |
| `uVar3` | local | 5 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x115435f, 8) |
| global_write | addr: (unique, 0x100003c7, 4) |
| global_write | addr: (unique, 0x100003cb, 4) |
| global_write | addr: (unique, 0x100003cf, 4) |
| global_write | addr: (unique, 0x100003d3, 4) |
| call_arg | callee: (ram, 0x1155601, 8) |
| call_arg | callee: (ram, 0x1154f9e, 8) |
| call_arg | callee: (ram, 0x1166ae2, 8) |
| call_arg | callee: (ram, 0x1166adc, 8) |
| global_write | addr: (unique, 0x1000042f, 4) |
| call_arg | callee: (ram, 0x1166a8e, 8) |
| call_arg | callee: (ram, 0x1154320, 8) |
| global_write | addr: (unique, 0x100003d7, 4) |
| global_write | addr: (unique, 0x100003db, 4) |
| global_write | addr: (unique, 0x100003df, 4) |
| global_write | addr: (unique, 0x100003e3, 4) |
| call_arg | callee: (ram, 0x11556a8, 8) |
| call_arg | callee: (ram, 0x11556a8, 8) |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| call_arg | callee: (ram, 0x1166a8e, 8) |
| call_arg | callee: (ram, 0x1154320, 8) |
| call_arg | callee: (ram, 0x11556a8, 8) |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| call_arg | callee: (ram, 0x1166a8e, 8) |
| call_arg | callee: (ram, 0x1154320, 8) |
| call_arg | callee: (ram, 0x11556a8, 8) |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x100003e7, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_011555e6["FUN_011555e6"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_011555e6
    FUN_0115435f_callee["FUN_0115435f"]
    FUN_011555e6 -->|"call"| FUN_0115435f_callee
    FUN_01155601_callee["FUN_01155601"]
    FUN_011555e6 -->|"call"| FUN_01155601_callee
    FUN_01154f9e_callee["FUN_01154f9e"]
    FUN_011555e6 -->|"call"| FUN_01154f9e_callee
    FUN_01166ae2_callee["FUN_01166ae2"]
    FUN_011555e6 -->|"call"| FUN_01166ae2_callee
    FUN_01166adc_callee["FUN_01166adc"]
    FUN_011555e6 -->|"call"| FUN_01166adc_callee
    FUN_01166a8e_callee["FUN_01166a8e"]
    FUN_011555e6 -->|"call"| FUN_01166a8e_callee
    FUN_01154320_callee["FUN_01154320"]
    FUN_011555e6 -->|"call"| FUN_01154320_callee
    FUN_011556a8_callee["FUN_011556a8"]
    FUN_011555e6 -->|"call"| FUN_011556a8_callee
    FUN_011556a8_callee["FUN_011556a8"]
    FUN_011555e6 -->|"call"| FUN_011556a8_callee
    FUN_01166ac4_callee["FUN_01166ac4"]
    FUN_011555e6 -->|"call"| FUN_01166ac4_callee
    FUN_01166a8e_callee["FUN_01166a8e"]
    FUN_011555e6 -->|"call"| FUN_01166a8e_callee
    FUN_01154320_callee["FUN_01154320"]
    FUN_011555e6 -->|"call"| FUN_01154320_callee
    FUN_011556a8_callee["FUN_011556a8"]
    FUN_011555e6 -->|"call"| FUN_011556a8_callee
    FUN_01166ac4_callee["FUN_01166ac4"]
    FUN_011555e6 -->|"call"| FUN_01166ac4_callee
    FUN_01166a8e_callee["FUN_01166a8e"]
    FUN_011555e6 -->|"call"| FUN_01166a8e_callee
    FUN_01154320_callee["FUN_01154320"]
    FUN_011555e6 -->|"call"| FUN_01154320_callee
    FUN_011556a8_callee["FUN_011556a8"]
    FUN_011555e6 -->|"call"| FUN_011556a8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115435f` | `—` | `0x115435f` | `0x1154bf7` | No | No |  |
| `FUN_01155601` | `—` | `0x1155601` | `0x1154c0c` | No | No |  |
| `FUN_01154f9e` | `—` | `0x1154f9e` | `0x1154c20` | No | No |  |
| `FUN_01166ae2` | `—` | `0x1166ae2` | `0x1154c4c` | No | No |  |
| `FUN_01166adc` | `—` | `0x1166adc` | `0x1154c54` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154c8e` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154ca5` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154cc5` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154cd1` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154ce3` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154cf7` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154d0e` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154d1f` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154d2f` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154d43` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154d5a` | No | No |  |
| `FUN_011556a8` | `—` | `0x11556a8` | `0x1154d6b` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154d76` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154dd7` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154dec` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154e20` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154e54` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154e83` | No | No |  |
| `FUN_01166a8e` | `—` | `0x1166a8e` | `0x1154ea5` | No | No |  |
| `FUN_01154320` | `—` | `0x1154320` | `0x1154ebc` | No | No |  |
| `FUN_01166ad0` | `—` | `0x1166ad0` | `0x1154ef1` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154efd` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1154f14` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x1154f8b` | No | No |  |
| `FUN_01166b06` | `—` | `0x1166b06` | `0x115501e` | No | No |  |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x11555ec` | No | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x141e38c` | urrentControlSet\\\\Services\\\\atapi | utf-8 | 8 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115507e` | FUN_01154381 | — | CONDITIONAL_JUMP | No | Yes |
| `0x1155089` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x141c752` | — | FUN_011555e6 | — | READ | Yes | Yes |
