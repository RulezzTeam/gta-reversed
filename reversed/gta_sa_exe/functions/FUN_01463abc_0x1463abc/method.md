# Function: `FUN_01463abc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1463abc` |
| **Signature** | `undefined FUN_01463abc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 88 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x1463abc\n0x1463aed"]
    BB1["Block 1\n0x1463aef\n0x1463b17"]
    BB2["Block 2\n0x1463b19\n0x146457e"]
    BB3["Block 3\n0x1463b27\n0x1463b5f"]
    BB4["Block 4\n0x1463b61\n0x1463b8d"]
    BB5["Block 5\n0x1463b8f\n0x1463b8f"]
    BB6["Block 6\n0x1463b96\n0x1463bc4"]
    BB7["Block 7\n0x1463bc9\n0x1463bd0"]
    BB8["Block 8\n0x1463bd2\n0x1463c0a"]
    BB9["Block 9\n0x1463c11\n0x1463c4e"]
    BB10["Block 10\n0x1463c54\n0x1463c58"]
    BB11["Block 11\n0x1463c5e\n0x1463c86"]
    BB12["Block 12\n0x1463ca3\n0x1463cd6"]
    BB13["Block 13\n0x1463c88\n0x1463c8f"]
    BB14["Block 14\n0x1463cdb\n0x1463d0c"]
    BB15["Block 15\n0x1463d24\n0x1463d37"]
    BB16["Block 16\n0x1463d0e\n0x1463d22"]
    BB17["Block 17\n0x1463c91\n0x1463c98"]
    BB18["Block 18\n0x1463d3c\n0x1463d6f"]
    BB19["Block 19\n0x1463c9e\n0x1463d8b"]
    BB20["Block 20\n0x1463d8e\n0x146457e"]
    BB21["Block 21\n0x1463d98\n0x1463d9c"]
    BB22["Block 22\n0x1463da2\n0x1463da6"]
    BB23["Block 23\n0x146456b\n0x146457e"]
    BB24["Block 24\n0x1463dac\n0x1463db3"]
    BB25["Block 25\n0x1464243\n0x146424a"]
    BB26["Block 26\n0x146455e\n0x146457e"]
    BB27["Block 27\n0x1464250\n0x1464293"]
    BB28["Block 28\n0x1464299\n0x14642c8"]
    BB29["Block 29\n0x14642ce\n0x14642d2"]
    BB30["Block 30\n0x14642d4\n0x14642f1"]
    BB31["Block 31\n0x14642f4\n0x1464323"]
    BB32["Block 32\n0x1464329\n0x146436d"]
    BB33["Block 33\n0x1464373\n0x1464386"]
    BB34["Block 34\n0x14643a3\n0x14643d6"]
    BB35["Block 35\n0x1464388\n0x146438f"]
    BB36["Block 36\n0x14643db\n0x14643e2"]
    BB37["Block 37\n0x146441c\n0x1464423"]
    BB38["Block 38\n0x146445a\n0x1464461"]
    BB39["Block 39\n0x1464498\n0x14644b2"]
    BB40["Block 40\n0x1464463\n0x1464496"]
    BB41["Block 41\n0x1464425\n0x1464458"]
    BB42["Block 42\n0x14643e4\n0x1464417"]
    BB43["Block 43\n0x1464391\n0x1464398"]
    BB44["Block 44\n0x14644ba\n0x14644c1"]
    BB45["Block 45\n0x14644c3\n0x14644ca"]
    BB46["Block 46\n0x1464501\n0x1464531"]
    BB47["Block 47\n0x14644cc\n0x14644ff"]
    BB48["Block 48\n0x146439e\n0x1464550"]
    BB49["Block 49\n0x1464553\n0x1464557"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB49
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB49
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB49
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB42
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB49
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"fallthrough"| BB49
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB49
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 38 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1463abc | 0x1463aed | 0 | 2 |
| 1 | 0x1463aef | 0x1463b17 | 1 | 2 |
| 2 | 0x1463b19 | 0x146457e | 1 | 0 |
| 3 | 0x1463b27 | 0x1463b5f | 2 | 2 |
| 4 | 0x1463b61 | 0x1463b8d | 1 | 2 |
| 5 | 0x1463b8f | 0x1463b8f | 1 | 1 |
| 6 | 0x1463b96 | 0x1463bc4 | 2 | 1 |
| 7 | 0x1463bc9 | 0x1463bd0 | 2 | 2 |
| 8 | 0x1463bd2 | 0x1463c0a | 1 | 1 |
| 9 | 0x1463c11 | 0x1463c4e | 2 | 2 |
| 10 | 0x1463c54 | 0x1463c58 | 1 | 2 |
| 11 | 0x1463c5e | 0x1463c86 | 1 | 2 |
| 12 | 0x1463ca3 | 0x1463cd6 | 1 | 1 |
| 13 | 0x1463c88 | 0x1463c8f | 1 | 2 |
| 14 | 0x1463cdb | 0x1463d0c | 1 | 2 |
| 15 | 0x1463d24 | 0x1463d37 | 1 | 1 |
| 16 | 0x1463d0e | 0x1463d22 | 1 | 1 |
| 17 | 0x1463c91 | 0x1463c98 | 1 | 2 |
| 18 | 0x1463d3c | 0x1463d6f | 1 | 1 |
| 19 | 0x1463c9e | 0x1463d8b | 1 | 1 |
| 20 | 0x1463d8e | 0x146457e | 5 | 0 |
| 21 | 0x1463d98 | 0x1463d9c | 2 | 2 |
| 22 | 0x1463da2 | 0x1463da6 | 1 | 2 |
| 23 | 0x146456b | 0x146457e | 2 | 0 |
| 24 | 0x1463dac | 0x1463db3 | 1 | 2 |
| 25 | 0x1464243 | 0x146424a | 1 | 2 |
| 26 | 0x146455e | 0x146457e | 1 | 0 |
| 27 | 0x1464250 | 0x1464293 | 1 | 2 |
| 28 | 0x1464299 | 0x14642c8 | 1 | 2 |
| 29 | 0x14642ce | 0x14642d2 | 1 | 2 |
| 30 | 0x14642d4 | 0x14642f1 | 1 | 1 |
| 31 | 0x14642f4 | 0x1464323 | 2 | 2 |
| 32 | 0x1464329 | 0x146436d | 1 | 2 |
| 33 | 0x1464373 | 0x1464386 | 1 | 2 |
| 34 | 0x14643a3 | 0x14643d6 | 1 | 1 |
| 35 | 0x1464388 | 0x146438f | 1 | 2 |
| 36 | 0x14643db | 0x14643e2 | 1 | 2 |
| 37 | 0x146441c | 0x1464423 | 1 | 2 |
| 38 | 0x146445a | 0x1464461 | 1 | 2 |
| 39 | 0x1464498 | 0x14644b2 | 1 | 1 |
| 40 | 0x1464463 | 0x1464496 | 1 | 1 |
| 41 | 0x1464425 | 0x1464458 | 1 | 1 |
| 42 | 0x14643e4 | 0x1464417 | 1 | 1 |
| 43 | 0x1464391 | 0x1464398 | 1 | 2 |
| 44 | 0x14644ba | 0x14644c1 | 1 | 2 |
| 45 | 0x14644c3 | 0x14644ca | 1 | 2 |
| 46 | 0x1464501 | 0x1464531 | 1 | 1 |
| 47 | 0x14644cc | 0x14644ff | 1 | 1 |
| 48 | 0x146439e | 0x1464550 | 1 | 1 |
| 49 | 0x1464553 | 0x1464557 | 12 | 1 |
| 50 | 0x1463db9 | 0x1463dcb | 1 | 2 |
| 51 | 0x1464042 | 0x1464088 | 1 | 2 |
| 52 | 0x14640b7 | 0x14640c1 | 1 | 2 |
| 53 | 0x14641cb | 0x14641e6 | 1 | 2 |
| 54 | 0x1464207 | 0x146457e | 1 | 0 |
| 55 | 0x14641e8 | 0x146457e | 1 | 0 |
| 56 | 0x146408a | 0x1464094 | 1 | 2 |
| 57 | 0x1464198 | 0x146457e | 1 | 0 |
| 58 | 0x146409a | 0x14640a4 | 1 | 2 |
| 59 | 0x14640cc | 0x146457e | 1 | 0 |
| 60 | 0x14640a6 | 0x14640b0 | 1 | 2 |
| 61 | 0x1464102 | 0x146413c | 1 | 2 |
| 62 | 0x146413e | 0x146414b | 1 | 2 |
| 63 | 0x146414d | 0x146457e | 1 | 0 |
| 64 | 0x1464569 | 0x146457e | 1 | 0 |
| 65 | 0x1464569 | 0x146457e | 1 | 0 |
| 66 | 0x1464226 | 0x146423b | 2 | 1 |
| 67 | 0x1463dd1 | 0x1463dfa | 1 | 2 |
| 68 | 0x1463e17 | 0x1463e4a | 1 | 1 |
| 69 | 0x1463dfc | 0x1463e03 | 1 | 2 |
| 70 | 0x1463e4f | 0x1463e56 | 1 | 2 |
| 71 | 0x1463f06 | 0x1463f0d | 1 | 2 |
| 72 | 0x1463f44 | 0x1463f4b | 1 | 2 |
| 73 | 0x1463f82 | 0x1463f9c | 1 | 1 |
| 74 | 0x1463f4d | 0x1463f80 | 1 | 1 |
| 75 | 0x1463f0f | 0x1463f42 | 1 | 1 |
| 76 | 0x1463e5c | 0x1463e98 | 1 | 2 |
| 77 | 0x1463eb9 | 0x1463ecc | 1 | 2 |
| 78 | 0x1463ece | 0x1463ee8 | 1 | 1 |
| 79 | 0x1463e9a | 0x1463eb7 | 1 | 1 |
| 80 | 0x1463eeb | 0x1463f01 | 3 | 1 |
| 81 | 0x1463e05 | 0x1463e0c | 1 | 2 |
| 82 | 0x1463fa4 | 0x1463fab | 1 | 2 |
| 83 | 0x1463fad | 0x1463fb4 | 1 | 2 |
| 84 | 0x1463feb | 0x146401b | 1 | 1 |
| 85 | 0x1463fb6 | 0x1463fe9 | 1 | 1 |
| 86 | 0x1463e12 | 0x146403a | 1 | 1 |
| 87 | 0x1464569 | 0x146457e | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_a4` | local | 28 |
| `cStack_a2` | local | 28 |
| `iStack_34` | local | 111 |
| `iStack_58` | local | 97 |
| `iStack_60` | local | 7 |
| `iStack_c` | local | 116 |
| `iVar2` | local | 13 |
| `lVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar6` | local | 1 |
| `sVar4` | local | 1 |
| `uStack_10` | local | 113 |
| `uStack_5c` | local | 120 |
| `uStack_8` | local | 99 |
| `uStack_84` | local | 35 |
| `uVar1` | local | 1 |
| `uVar3` | local | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_1 | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x41d0e0, 4) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x41d0e0, 4) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1464dec, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1464ebc, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1464ebc, 8) |
| call_arg | callee: (ram, 0x1464f8c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x14649dc, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1464aac, 8) |
| call_arg | callee: (ram, 0x1464b7c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01463abc["FUN_01463abc"]
    FUN_014585ac_caller["FUN_014585ac"]
    FUN_014585ac_caller --> FUN_01463abc
    FUN_014645ec_caller["FUN_014645ec"]
    FUN_014645ec_caller --> FUN_01463abc
    FUN_0146464c_caller["FUN_0146464c"]
    FUN_0146464c_caller --> FUN_01463abc
    FUN_0146458c_caller["FUN_0146458c"]
    FUN_0146458c_caller --> FUN_01463abc
    _memset_callee["_memset"]
    FUN_01463abc -->|"call"| _memset_callee
    None_callee[""]
    FUN_01463abc --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01463abc -->|"call"| _memset_callee
    None_callee[""]
    FUN_01463abc --->|"indirect"| None_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01463abc -->|"call"| FUN_0145c14c_callee
    thunk_FUN_01464e04_callee["thunk_FUN_01464e04"]
    FUN_01463abc -->|"call"| thunk_FUN_01464e04_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01463abc -->|"call"| FUN_0145c14c_callee
    thunk_FUN_01464ed4_callee["thunk_FUN_01464ed4"]
    FUN_01463abc -->|"call"| thunk_FUN_01464ed4_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01463abc -->|"call"| FUN_0145c14c_callee
    thunk_FUN_01464ed4_callee["thunk_FUN_01464ed4"]
    FUN_01463abc -->|"call"| thunk_FUN_01464ed4_callee
    thunk_FUN_01464fa4_callee["thunk_FUN_01464fa4"]
    FUN_01463abc -->|"call"| thunk_FUN_01464fa4_callee
    _memset_callee["_memset"]
    FUN_01463abc -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01463abc -->|"call"| _memset_callee
    _sprintf_callee["_sprintf"]
    FUN_01463abc -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01463abc -->|"call"| FUN_0145c14c_callee
    thunk_FUN_014649f4_callee["thunk_FUN_014649f4"]
    FUN_01463abc -->|"call"| thunk_FUN_014649f4_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_01463abc -->|"call"| FUN_0145c14c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014585ac` | `—` | `0x14585ac` |
| `FUN_014645ec` | `—` | `0x14645ec` |
| `FUN_0146464c` | `—` | `0x146464c` |
| `FUN_0146458c` | `—` | `0x146458c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x1463ad0` | No | No |  |
| `(ram, 0x41d0e0, 4)` | `—` | `(ram, 0x41d0e0, 4)` | `0x1463ae5` | Yes | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1463afa` | No | No |  |
| `(ram, 0x41d0e0, 4)` | `—` | `(ram, 0x41d0e0, 4)` | `0x1463b0f` | Yes | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463b45` | No | No |  |
| `thunk_FUN_01464e04` | `—` | `0x1464dec` | `0x1463b53` | No | Yes | FUN_01464e04 |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463b79` | No | No |  |
| `thunk_FUN_01464ed4` | `—` | `0x1464ebc` | `0x1463b86` | No | Yes | FUN_01464ed4 |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463bae` | No | No |  |
| `thunk_FUN_01464ed4` | `—` | `0x1464ebc` | `0x1463bbb` | No | Yes | FUN_01464ed4 |
| `thunk_FUN_01464fa4` | `—` | `0x1464f8c` | `0x1463bc4` | No | Yes | FUN_01464fa4 |
| `_memset` | `—` | `0x1467f7c` | `0x1463bda` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x1463bea` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1463c02` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463c16` | No | No |  |
| `thunk_FUN_014649f4` | `—` | `0x14649dc` | `0x1463c1f` | No | Yes | FUN_014649f4 |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463c2c` | No | No |  |
| `thunk_FUN_01464ac4` | `—` | `0x1464aac` | `0x1463c39` | No | Yes | FUN_01464ac4 |
| `thunk_FUN_01464b94` | `—` | `0x1464b7c` | `0x1463c45` | No | Yes | FUN_01464b94 |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1463c6b` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463ca8` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463cb8` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463cce` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463ce0` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463cf0` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463d1a` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463d32` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463d41` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463d51` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463d67` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463d76` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463d86` | No | No |  |
| `_atol` | `—` | `0x1469b41` | `0x1463dbd` | No | Yes | _atol |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1463ddf` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463e1c` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463e2c` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463e42` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463e61` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463e71` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463e9f` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463eaf` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463ed3` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463ee3` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463ef9` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463f14` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463f24` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463f3a` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463f52` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463f62` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463f78` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463f87` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463f97` | No | No |  |
| `FUN_01463a5c` | `—` | `0x1463a5c` | `0x1463fad` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463fbb` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1463fcb` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1463fe1` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1463ff0` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1464000` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1464016` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1464025` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1464035` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146404e` | No | No |  |
| `_atol` | `—` | `0x1469b41` | `0x1464064` | No | Yes | _atol |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14640e5` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14640f5` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146411b` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146412b` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1464152` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1464162` | No | No |  |
| `__itoa` | `—` | `0x1472fad` | `0x146417b` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146418b` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14641b1` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14641c1` | No | No |  |
| `FUN_01463a5c` | `—` | `0x1463a5c` | `0x14641df` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14641ed` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14641fd` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146420c` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146421c` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146425c` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146427e` | No | No |  |
| `thunk_FUN_01464e04` | `—` | `0x1464dec` | `0x146428c` | No | Yes | FUN_01464e04 |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14642b4` | No | No |  |
| `thunk_FUN_01464ed4` | `—` | `0x1464ebc` | `0x14642c1` | No | Yes | FUN_01464ed4 |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146430f` | No | No |  |
| `thunk_FUN_01464ed4` | `—` | `0x1464ebc` | `0x146431c` | No | Yes | FUN_01464ed4 |
| `_atol` | `—` | `0x1469b41` | `0x1464330` | No | Yes | _atol |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1464359` | No | No |  |
| `thunk_FUN_01464ed4` | `—` | `0x1464ebc` | `0x1464366` | No | Yes | FUN_01464ed4 |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14643a8` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14643b8` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x14643ce` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14643e9` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14643f9` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146440f` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146442a` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146443a` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1464450` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1464468` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1464478` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146448e` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146449d` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14644ad` | No | No |  |
| `FUN_01463a5c` | `—` | `0x1463a5c` | `0x14644c3` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14644d1` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x14644e1` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x14644f7` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1464506` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1464516` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x146452c` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x146453b` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146454b` | No | No |  |
| `thunk_FUN_01464fa4` | `—` | `0x1464f8c` | `0x1464557` | No | Yes | FUN_01464fa4 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1458602` | FUN_014585ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14645bb` | FUN_0146458c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146461b` | FUN_014645ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146467b` | FUN_0146464c | — | UNCONDITIONAL_CALL | Yes | Yes |
