# Function: `FUN_0077fa8f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77fa8f` |
| **Signature** | `undefined FUN_0077fa8f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x77fa8f\n0x77fa9d"]
    BB1["Block 1\n0x77fa9f\n0x77faa2"]
    BB2["Block 2\n0x77faa4\n0x77ff43"]
    BB3["Block 3\n0x77faae\n0x77fabb"]
    BB4["Block 4\n0x77ff41\n0x77ff43"]
    BB5["Block 5\n0x77fac1\n0x77fad5"]
    BB6["Block 6\n0x77fae4\n0x77fae4"]
    BB7["Block 7\n0x77fad7\n0x77fad9"]
    BB8["Block 8\n0x77ff3a\n0x77ff43"]
    BB9["Block 9\n0x77fadf\n0x77fae2"]
    BB10["Block 10\n0x77faeb\n0x77fb00"]
    BB11["Block 11\n0x77ff41\n0x77ff43"]
    BB12["Block 12\n0x77fb06\n0x77fb16"]
    BB13["Block 13\n0x77fb22\n0x77fb26"]
    BB14["Block 14\n0x77fb18\n0x77fb20"]
    BB15["Block 15\n0x77fb2a\n0x77fb3b"]
    BB16["Block 16\n0x77fb3d\n0x77fb4b"]
    BB17["Block 17\n0x77fb4d\n0x77fb54"]
    BB18["Block 18\n0x77fb56\n0x77fb59"]
    BB19["Block 19\n0x77fb5f\n0x77fb66"]
    BB20["Block 20\n0x77fb6c\n0x77fb77"]
    BB21["Block 21\n0x77fb79\n0x77fb7b"]
    BB22["Block 22\n0x77fb7e\n0x77fb84"]
    BB23["Block 23\n0x77fb8a\n0x77fb90"]
    BB24["Block 24\n0x77ff33\n0x77ff43"]
    BB25["Block 25\n0x77fb96\n0x77fbb5"]
    BB26["Block 26\n0x77fbb7\n0x77fbc9"]
    BB27["Block 27\n0x77fbd9\n0x77fbe8"]
    BB28["Block 28\n0x77fbea\n0x77fbea"]
    BB29["Block 29\n0x77fbed\n0x77fbf1"]
    BB30["Block 30\n0x77fd2e\n0x77fd32"]
    BB31["Block 31\n0x77fe70\n0x77fe73"]
    BB32["Block 32\n0x77fe79\n0x77fe81"]
    BB33["Block 33\n0x77fe87\n0x77fe8e"]
    BB34["Block 34\n0x77fea4\n0x77fea9"]
    BB35["Block 35\n0x77feab\n0x77feb0"]
    BB36["Block 36\n0x77feb2\n0x77feb9"]
    BB37["Block 37\n0x77fec5\n0x77fecb"]
    BB38["Block 38\n0x77febb\n0x77fec3"]
    BB39["Block 39\n0x77fecd\n0x77feea"]
    BB40["Block 40\n0x77fef4\n0x77fef4"]
    BB41["Block 41\n0x77feec\n0x77fef2"]
    BB42["Block 42\n0x77fefa\n0x77fefc"]
    BB43["Block 43\n0x77ff41\n0x77ff43"]
    BB44["Block 44\n0x77fefe\n0x77ff07"]
    BB45["Block 45\n0x77fd27\n0x77ff43"]
    BB46["Block 46\n0x77ff0d\n0x77ff11"]
    BB47["Block 47\n0x77ff13\n0x77ff19"]
    BB48["Block 48\n0x77fe90\n0x77fe9c"]
    BB49["Block 49\n0x77fd27\n0x77ff43"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB48
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB36
    BB47 -->|"branch true"| BB35
    MORE["... 69 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77fa8f | 0x77fa9d | 0 | 2 |
| 1 | 0x77fa9f | 0x77faa2 | 1 | 2 |
| 2 | 0x77faa4 | 0x77ff43 | 2 | 0 |
| 3 | 0x77faae | 0x77fabb | 1 | 2 |
| 4 | 0x77ff41 | 0x77ff43 | 1 | 0 |
| 5 | 0x77fac1 | 0x77fad5 | 1 | 2 |
| 6 | 0x77fae4 | 0x77fae4 | 1 | 1 |
| 7 | 0x77fad7 | 0x77fad9 | 1 | 2 |
| 8 | 0x77ff3a | 0x77ff43 | 1 | 0 |
| 9 | 0x77fadf | 0x77fae2 | 1 | 1 |
| 10 | 0x77faeb | 0x77fb00 | 2 | 2 |
| 11 | 0x77ff41 | 0x77ff43 | 1 | 0 |
| 12 | 0x77fb06 | 0x77fb16 | 1 | 2 |
| 13 | 0x77fb22 | 0x77fb26 | 1 | 1 |
| 14 | 0x77fb18 | 0x77fb20 | 1 | 1 |
| 15 | 0x77fb2a | 0x77fb3b | 2 | 2 |
| 16 | 0x77fb3d | 0x77fb4b | 1 | 2 |
| 17 | 0x77fb4d | 0x77fb54 | 1 | 2 |
| 18 | 0x77fb56 | 0x77fb59 | 2 | 2 |
| 19 | 0x77fb5f | 0x77fb66 | 1 | 2 |
| 20 | 0x77fb6c | 0x77fb77 | 3 | 2 |
| 21 | 0x77fb79 | 0x77fb7b | 1 | 1 |
| 22 | 0x77fb7e | 0x77fb84 | 2 | 2 |
| 23 | 0x77fb8a | 0x77fb90 | 1 | 2 |
| 24 | 0x77ff33 | 0x77ff43 | 2 | 0 |
| 25 | 0x77fb96 | 0x77fbb5 | 1 | 2 |
| 26 | 0x77fbb7 | 0x77fbc9 | 1 | 1 |
| 27 | 0x77fbd9 | 0x77fbe8 | 2 | 2 |
| 28 | 0x77fbea | 0x77fbea | 1 | 1 |
| 29 | 0x77fbed | 0x77fbf1 | 2 | 2 |
| 30 | 0x77fd2e | 0x77fd32 | 1 | 2 |
| 31 | 0x77fe70 | 0x77fe73 | 1 | 2 |
| 32 | 0x77fe79 | 0x77fe81 | 1 | 2 |
| 33 | 0x77fe87 | 0x77fe8e | 2 | 2 |
| 34 | 0x77fea4 | 0x77fea9 | 1 | 2 |
| 35 | 0x77feab | 0x77feb0 | 2 | 2 |
| 36 | 0x77feb2 | 0x77feb9 | 2 | 2 |
| 37 | 0x77fec5 | 0x77fecb | 1 | 1 |
| 38 | 0x77febb | 0x77fec3 | 1 | 1 |
| 39 | 0x77fecd | 0x77feea | 2 | 2 |
| 40 | 0x77fef4 | 0x77fef4 | 1 | 1 |
| 41 | 0x77feec | 0x77fef2 | 1 | 1 |
| 42 | 0x77fefa | 0x77fefc | 2 | 2 |
| 43 | 0x77ff41 | 0x77ff43 | 1 | 0 |
| 44 | 0x77fefe | 0x77ff07 | 1 | 2 |
| 45 | 0x77fd27 | 0x77ff43 | 1 | 0 |
| 46 | 0x77ff0d | 0x77ff11 | 1 | 2 |
| 47 | 0x77ff13 | 0x77ff19 | 2 | 2 |
| 48 | 0x77fe90 | 0x77fe9c | 1 | 2 |
| 49 | 0x77fd27 | 0x77ff43 | 1 | 0 |
| 50 | 0x77ff1b | 0x77ff28 | 3 | 2 |
| 51 | 0x77fd38 | 0x77fd40 | 1 | 2 |
| 52 | 0x77fd42 | 0x77fd4c | 2 | 2 |
| 53 | 0x77fd61 | 0x77fd67 | 1 | 2 |
| 54 | 0x77fd6d | 0x77fd76 | 2 | 2 |
| 55 | 0x77fd82 | 0x77fd82 | 2 | 1 |
| 56 | 0x77fd84 | 0x77fd8a | 2 | 2 |
| 57 | 0x77fd8c | 0x77fd90 | 1 | 2 |
| 58 | 0x77fd9d | 0x77fda3 | 1 | 1 |
| 59 | 0x77fd92 | 0x77fd9b | 1 | 1 |
| 60 | 0x77fda6 | 0x77fdb3 | 2 | 2 |
| 61 | 0x77fdd0 | 0x77fdd7 | 1 | 1 |
| 62 | 0x77fdb5 | 0x77fdb6 | 1 | 2 |
| 63 | 0x77fdb8 | 0x77fdb9 | 1 | 2 |
| 64 | 0x77fdbb | 0x77fdc0 | 1 | 1 |
| 65 | 0x77fdc2 | 0x77fdc5 | 1 | 1 |
| 66 | 0x77fdca | 0x77fdce | 2 | 1 |
| 67 | 0x77fddb | 0x77fde2 | 3 | 2 |
| 68 | 0x77fde4 | 0x77fde7 | 2 | 2 |
| 69 | 0x77fde9 | 0x77fdf2 | 1 | 1 |
| 70 | 0x77fdf4 | 0x77fdf4 | 2 | 2 |
| 71 | 0x77fdf4 | 0x77fdf4 | 1 | 1 |
| 72 | 0x77fdf9 | 0x77fe11 | 2 | 2 |
| 73 | 0x77fe1b | 0x77fe1b | 1 | 1 |
| 74 | 0x77fe13 | 0x77fe19 | 1 | 1 |
| 75 | 0x77fe21 | 0x77fe23 | 2 | 2 |
| 76 | 0x77ff41 | 0x77ff43 | 1 | 0 |
| 77 | 0x77fe29 | 0x77fe32 | 1 | 2 |
| 78 | 0x77fd27 | 0x77ff43 | 1 | 0 |
| 79 | 0x77fe38 | 0x77fe41 | 1 | 2 |
| 80 | 0x77fe47 | 0x77fe52 | 2 | 2 |
| 81 | 0x77fd4e | 0x77fd5a | 1 | 2 |
| 82 | 0x77fd27 | 0x77ff43 | 1 | 0 |
| 83 | 0x77fe58 | 0x77fe65 | 3 | 2 |
| 84 | 0x77fbf7 | 0x77fbff | 1 | 2 |
| 85 | 0x77fc05 | 0x77fc0f | 2 | 2 |
| 86 | 0x77fc28 | 0x77fc2e | 1 | 2 |
| 87 | 0x77fc34 | 0x77fc3d | 2 | 2 |
| 88 | 0x77fc49 | 0x77fc4c | 2 | 1 |
| 89 | 0x77fc4e | 0x77fc54 | 2 | 2 |
| 90 | 0x77fc56 | 0x77fc5a | 1 | 2 |
| 91 | 0x77fc6b | 0x77fc74 | 1 | 1 |
| 92 | 0x77fc5c | 0x77fc69 | 1 | 1 |
| 93 | 0x77fc77 | 0x77fc7e | 2 | 2 |
| 94 | 0x77fc90 | 0x77fc92 | 1 | 2 |
| 95 | 0x77fc94 | 0x77fc96 | 1 | 1 |
| 96 | 0x77fc80 | 0x77fc81 | 1 | 2 |
| 97 | 0x77fc8b | 0x77fc8e | 1 | 1 |
| 98 | 0x77fc83 | 0x77fc84 | 1 | 2 |
| 99 | 0x77fc98 | 0x77fc98 | 2 | 1 |
| 100 | 0x77fc9a | 0x77fca5 | 4 | 2 |
| 101 | 0x77fca7 | 0x77fcaa | 2 | 2 |
| 102 | 0x77fcac | 0x77fcb5 | 1 | 1 |
| 103 | 0x77fcb7 | 0x77fcb7 | 2 | 2 |
| 104 | 0x77fcb7 | 0x77fcb7 | 1 | 1 |
| 105 | 0x77fcb9 | 0x77fcd1 | 2 | 2 |
| 106 | 0x77fcdb | 0x77fcdb | 1 | 1 |
| 107 | 0x77fcd3 | 0x77fcd9 | 1 | 1 |
| 108 | 0x77fce1 | 0x77fce3 | 2 | 2 |
| 109 | 0x77ff41 | 0x77ff43 | 1 | 0 |
| 110 | 0x77fce9 | 0x77fcf2 | 1 | 2 |
| 111 | 0x77fd27 | 0x77ff43 | 1 | 0 |
| 112 | 0x77fcf4 | 0x77fcfd | 1 | 2 |
| 113 | 0x77fd03 | 0x77fd0e | 2 | 2 |
| 114 | 0x77fc11 | 0x77fc1d | 1 | 2 |
| 115 | 0x77fd27 | 0x77ff43 | 1 | 0 |
| 116 | 0x77fd14 | 0x77fd21 | 3 | 2 |
| 117 | 0x77fd27 | 0x77ff43 | 7 | 0 |
| 118 | 0x77ff3a | 0x77ff43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 32 |
| `fStack_28` | local | 37 |
| `fVar6` | local | 8 |
| `iStack_1c` | local | 25 |
| `iStack_20` | local | 36 |
| `iStack_24` | local | 39 |
| `iStack_8` | local | 38 |
| `iVar4` | local | 20 |
| `iVar7` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 25 |
| `param_3` | param | 1 |
| `param_4` | param | 7 |
| `pfVar11` | local | 6 |
| `psStack_38` | local | 3 |
| `sVar3` | local | 1 |
| `uStack_10` | local | 27 |
| `uStack_14` | local | 38 |
| `uStack_2c` | local | 23 |
| `uStack_30` | local | 37 |
| `uStack_34` | local | 38 |
| `uStack_c` | local | 38 |
| `uVar1` | local | 3 |
| `uVar10` | local | 3 |
| `uVar12` | local | 3 |
| `uVar2` | local | 3 |
| `uVar5` | local | 2 |
| `uVar8` | local | 1 |
| `uVar9` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int * |
| parameter | param_4 | int * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f21d, 8) |
| call_arg | callee: (ram, 0x77f23d, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x824f34, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077fa8f["FUN_0077fa8f"]
    FUN_00780ae4_caller["FUN_00780ae4"]
    FUN_00780ae4_caller --> FUN_0077fa8f
    FUN_00780a39_caller["FUN_00780a39"]
    FUN_00780a39_caller --> FUN_0077fa8f
    FUN_0077f21d_callee["FUN_0077f21d"]
    FUN_0077fa8f -->|"call"| FUN_0077f21d_callee
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0077fa8f -->|"call"| FUN_0077f23d_callee
    None_callee[""]
    FUN_0077fa8f --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077fa8f --->|"indirect"| None_callee
    __ftol_callee["__ftol"]
    FUN_0077fa8f -->|"call"| __ftol_callee
    None_callee[""]
    FUN_0077fa8f --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077fa8f --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077fa8f --->|"indirect"| None_callee
    None_callee[""]
    FUN_0077fa8f --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780ae4` | `—` | `0x780ae4` |
| `FUN_00780a39` | `—` | `0x780a39` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `—` | `0x77f21d` | `0x77fab4` | No | No |  |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x77faf9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fcd3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fcdb` | Yes | No |  |
| `__ftol` | `—` | `0x824f34` | `0x77fdc5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fe13` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fe1b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77feec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77fef4` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780a6c` | FUN_00780a39 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780b12` | FUN_00780ae4 | — | UNCONDITIONAL_CALL | Yes | Yes |
