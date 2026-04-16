# Function: `FUN_00519250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519250` |
| **Signature** | `undefined FUN_00519250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x519250\n0x519266"]
    BB1["Block 1\n0x519278\n0x51927a"]
    BB2["Block 2\n0x5197fb\n0x519802"]
    BB3["Block 3\n0x519280\n0x519285"]
    BB4["Block 4\n0x51928c\n0x51928c"]
    BB5["Block 5\n0x519287\n0x51928a"]
    BB6["Block 6\n0x51928f\n0x5192af"]
    BB7["Block 7\n0x519268\n0x519276"]
    BB8["Block 8\n0x5192b3\n0x5192b8"]
    BB9["Block 9\n0x519448\n0x5194b5"]
    BB10["Block 10\n0x5194b7\n0x5194c7"]
    BB11["Block 11\n0x5194cb\n0x5194f3"]
    BB12["Block 12\n0x5194f5\n0x519504"]
    BB13["Block 13\n0x519509\n0x51955c"]
    BB14["Block 14\n0x51955e\n0x51955e"]
    BB15["Block 15\n0x519564\n0x519577"]
    BB16["Block 16\n0x519581\n0x519581"]
    BB17["Block 17\n0x519579\n0x51957f"]
    BB18["Block 18\n0x519585\n0x519698"]
    BB19["Block 19\n0x51969a\n0x5196a6"]
    BB20["Block 20\n0x5196aa\n0x5196ed"]
    BB21["Block 21\n0x5196ef\n0x5196f5"]
    BB22["Block 22\n0x5196fb\n0x5197b3"]
    BB23["Block 23\n0x5192be\n0x5192cb"]
    BB24["Block 24\n0x5192cd\n0x5192cd"]
    BB25["Block 25\n0x5192d3\n0x519330"]
    BB26["Block 26\n0x519332\n0x519345"]
    BB27["Block 27\n0x519347\n0x51934b"]
    BB28["Block 28\n0x51934f\n0x519377"]
    BB29["Block 29\n0x519379\n0x519388"]
    BB30["Block 30\n0x51938d\n0x519443"]
    BB31["Block 31\n0x5197b8\n0x519802"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB31
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519250 | 0x519266 | 0 | 2 |
| 1 | 0x519278 | 0x51927a | 1 | 2 |
| 2 | 0x5197fb | 0x519802 | 1 | 0 |
| 3 | 0x519280 | 0x519285 | 1 | 2 |
| 4 | 0x51928c | 0x51928c | 1 | 1 |
| 5 | 0x519287 | 0x51928a | 1 | 1 |
| 6 | 0x51928f | 0x5192af | 2 | 1 |
| 7 | 0x519268 | 0x519276 | 1 | 1 |
| 8 | 0x5192b3 | 0x5192b8 | 2 | 2 |
| 9 | 0x519448 | 0x5194b5 | 1 | 2 |
| 10 | 0x5194b7 | 0x5194c7 | 1 | 1 |
| 11 | 0x5194cb | 0x5194f3 | 2 | 2 |
| 12 | 0x5194f5 | 0x519504 | 1 | 1 |
| 13 | 0x519509 | 0x51955c | 2 | 2 |
| 14 | 0x51955e | 0x51955e | 1 | 1 |
| 15 | 0x519564 | 0x519577 | 2 | 2 |
| 16 | 0x519581 | 0x519581 | 1 | 1 |
| 17 | 0x519579 | 0x51957f | 1 | 1 |
| 18 | 0x519585 | 0x519698 | 2 | 2 |
| 19 | 0x51969a | 0x5196a6 | 1 | 1 |
| 20 | 0x5196aa | 0x5196ed | 2 | 2 |
| 21 | 0x5196ef | 0x5196f5 | 1 | 1 |
| 22 | 0x5196fb | 0x5197b3 | 2 | 1 |
| 23 | 0x5192be | 0x5192cb | 1 | 2 |
| 24 | 0x5192cd | 0x5192cd | 1 | 1 |
| 25 | 0x5192d3 | 0x519330 | 2 | 2 |
| 26 | 0x519332 | 0x519345 | 1 | 2 |
| 27 | 0x519347 | 0x51934b | 1 | 1 |
| 28 | 0x51934f | 0x519377 | 3 | 2 |
| 29 | 0x519379 | 0x519388 | 1 | 1 |
| 30 | 0x51938d | 0x519443 | 2 | 1 |
| 31 | 0x5197b8 | 0x519802 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `cVar5` | local | 1 |
| `fStack_10` | local | 24 |
| `fStack_14` | local | 25 |
| `fStack_18` | local | 24 |
| `fStack_1c` | local | 19 |
| `fStack_20` | local | 19 |
| `fStack_24` | local | 19 |
| `fStack_28` | local | 21 |
| `fStack_2c` | local | 21 |
| `fStack_30` | local | 21 |
| `fStack_34` | local | 28 |
| `fStack_38` | local | 27 |
| `fStack_3c` | local | 27 |
| `fStack_4` | local | 21 |
| `fStack_40` | local | 14 |
| `fStack_44` | local | 14 |
| `fStack_48` | local | 14 |
| `fStack_4c` | local | 31 |
| `fStack_50` | local | 24 |
| `fStack_54` | local | 24 |
| `fStack_58` | local | 25 |
| `fVar10` | local | 6 |
| `fVar11` | local | 4 |
| `fVar12` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 4 |
| `fVar9` | local | 6 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 6 |
| `piVar1` | local | 2 |
| `puVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x6e8580, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x569e20, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00519250["FUN_00519250"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00519250
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00519250 -->|"call"| FUN_005e4280_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00519250 -->|"call"| FUN_00535300_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_00519250 -->|"call"| FUN_006e8580_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00519250 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00519250 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00519250 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00519250 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00519250 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00519250 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00519250 -->|"call"| FUN_0059c910_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_00519250 -->|"call"| FUN_00569e20_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00519250 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00519250 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00519250 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00519250 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00519250 -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00519250 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x519271` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5192a3` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x519326` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x519379` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x519388` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51939d` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5193c5` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51940a` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51941a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51943a` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x5194ab` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5194f5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x519504` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x519519` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x519541` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5195a3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x519601` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x51968e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x519751` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x519783` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x519793` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5197b3` | No | No |  |
| `FUN_00514030` | `—` | `0x514030` | `0x5197ef` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b4b` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
