# Function: `FUN_014599cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14599cc` |
| **Signature** | `undefined FUN_014599cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x14599cc\n0x14599ec"]
    BB1["Block 1\n0x1459a5b\n0x1459ac3"]
    BB2["Block 2\n0x14599ee\n0x1459a59"]
    BB3["Block 3\n0x1459ac6\n0x1459ae9"]
    BB4["Block 4\n0x1459b13\n0x1459b29"]
    BB5["Block 5\n0x1459b2f\n0x1459b45"]
    BB6["Block 6\n0x1459b4b\n0x1459b54"]
    BB7["Block 7\n0x1459b5a\n0x1459bd0"]
    BB8["Block 8\n0x1459bd6\n0x1459bf2"]
    BB9["Block 9\n0x1459bf8\n0x1459c46"]
    BB10["Block 10\n0x1459c4c\n0x1459d02"]
    BB11["Block 11\n0x1459d04\n0x1459d2b"]
    BB12["Block 12\n0x1459d2e\n0x1459d70"]
    BB13["Block 13\n0x1459d72\n0x1459d85"]
    BB14["Block 14\n0x1459d88\n0x1459db8"]
    BB15["Block 15\n0x1459dbb\n0x1459dd3"]
    BB16["Block 16\n0x1459dd9\n0x1459de8"]
    BB17["Block 17\n0x1459aeb\n0x1459b0e"]
    BB18["Block 18\n0x1459dea\n0x1459ded"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB4
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14599cc | 0x14599ec | 0 | 2 |
| 1 | 0x1459a5b | 0x1459ac3 | 1 | 1 |
| 2 | 0x14599ee | 0x1459a59 | 1 | 1 |
| 3 | 0x1459ac6 | 0x1459ae9 | 2 | 2 |
| 4 | 0x1459b13 | 0x1459b29 | 2 | 2 |
| 5 | 0x1459b2f | 0x1459b45 | 1 | 2 |
| 6 | 0x1459b4b | 0x1459b54 | 1 | 2 |
| 7 | 0x1459b5a | 0x1459bd0 | 1 | 2 |
| 8 | 0x1459bd6 | 0x1459bf2 | 1 | 2 |
| 9 | 0x1459bf8 | 0x1459c46 | 1 | 2 |
| 10 | 0x1459c4c | 0x1459d02 | 1 | 2 |
| 11 | 0x1459d04 | 0x1459d2b | 1 | 1 |
| 12 | 0x1459d2e | 0x1459d70 | 2 | 2 |
| 13 | 0x1459d72 | 0x1459d85 | 1 | 1 |
| 14 | 0x1459d88 | 0x1459db8 | 5 | 1 |
| 15 | 0x1459dbb | 0x1459dd3 | 4 | 2 |
| 16 | 0x1459dd9 | 0x1459de8 | 1 | 1 |
| 17 | 0x1459aeb | 0x1459b0e | 1 | 1 |
| 18 | 0x1459dea | 0x1459ded | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_172c` | local | 43 |
| `iStack_1210` | local | 31 |
| `iStack_1930` | local | 46 |
| `iStack_1938` | local | 47 |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_193c` | local | 43 |
| `uStack_8` | local | 46 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145984c, 8) |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (const, 0x7530588d, 4) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x1468e5c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x146900c, 8) |
| call_arg | callee: (ram, 0x146900c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c040, 8) |
| call_arg | callee: (ram, 0x145c03a, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x145c034, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467dac, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_014599cc["FUN_014599cc"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_014599cc
    FUN_0145984c_callee["FUN_0145984c"]
    FUN_014599cc -->|"call"| FUN_0145984c_callee
    None_callee[""]
    FUN_014599cc --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_014599cc -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014599cc -->|"call"| FUN_0145c14c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_014599cc -->|"call"| FUN_01467dac_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014599cc -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014599cc -->|"call"| FUN_0145849c_callee
    None_callee[""]
    FUN_014599cc --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_014599cc -->|"call"| _sprintf_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014599cc -->|"call"| FUN_0145c14c_callee
    FUN_01467dac_callee["FUN_01467dac"]
    FUN_014599cc -->|"call"| FUN_01467dac_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014599cc -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014599cc -->|"call"| FUN_0145849c_callee
    __findfirst_callee["__findfirst"]
    FUN_014599cc -->|"call"| __findfirst_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_014599cc -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_014599cc -->|"call"| FUN_0145849c_callee
    _strcmp_callee["_strcmp"]
    FUN_014599cc -->|"call"| _strcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145984c` | `—` | `0x145984c` | `0x14599e5` | No | No |  |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x14599fa` | Yes | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1459a13` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459a20` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459a30` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459a3d` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459a51` | No | No |  |
| `(const, 0x7530588d, 4)` | `—` | `(const, 0x7530588d, 4)` | `0x1459a67` | Yes | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1459a80` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459a8d` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459a9d` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459aaa` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459abe` | No | No |  |
| `__findfirst` | `—` | `0x1468e5c` | `0x1459ad4` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459af0` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459b04` | No | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x1459b1f` | No | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x1459b3b` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1459b72` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459b86` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1459ba8` | No | No |  |
| `FUN_0145c040` | `—` | `0x145c040` | `0x1459bbe` | No | No |  |
| `FUN_0145c03a` | `—` | `0x145c03a` | `0x1459beb` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1459c12` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1459c34` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1459c78` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1459c8c` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459ca2` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1459cb8` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459ccc` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1459cf0` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459d12` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459d26` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459d3a` | No | No |  |
| `FUN_0145c034` | `—` | `0x145c034` | `0x1459d5e` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459d80` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1459d94` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459db3` | No | No |  |
| `__findnext` | `—` | `0x1468f36` | `0x1459dc9` | No | No |  |
| `FUN_01468dd9` | `—` | `0x1468dd9` | `0x1459de0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a28e` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
