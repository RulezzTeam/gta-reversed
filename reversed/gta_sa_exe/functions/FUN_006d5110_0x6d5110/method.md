# Function: `FUN_006d5110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5110` |
| **Signature** | `undefined FUN_006d5110(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5110\n0x6d511f"]
    BB1["Block 1\n0x6d5129\n0x6d5129"]
    BB2["Block 2\n0x6d5121\n0x6d5127"]
    BB3["Block 3\n0x6d512f\n0x6d5135"]
    BB4["Block 4\n0x6d5137\n0x6d5149"]
    BB5["Block 5\n0x6d53e9\n0x6d53ef"]
    BB6["Block 6\n0x6d514f\n0x6d5158"]
    BB7["Block 7\n0x6d515a\n0x6d515d"]
    BB8["Block 8\n0x6d515f\n0x6d5162"]
    BB9["Block 9\n0x6d5168\n0x6d51a9"]
    BB10["Block 10\n0x6d51b3\n0x6d51c7"]
    BB11["Block 11\n0x6d51ab\n0x6d51b1"]
    BB12["Block 12\n0x6d51c9\n0x6d52b5"]
    BB13["Block 13\n0x6d52bf\n0x6d52d3"]
    BB14["Block 14\n0x6d52b7\n0x6d52bd"]
    BB15["Block 15\n0x6d52d5\n0x6d537a"]
    BB16["Block 16\n0x6d537c\n0x6d5383"]
    BB17["Block 17\n0x6d5385\n0x6d5393"]
    BB18["Block 18\n0x6d53a3\n0x6d53a6"]
    BB19["Block 19\n0x6d53b5\n0x6d53bf"]
    BB20["Block 20\n0x6d53c4\n0x6d53c7"]
    BB21["Block 21\n0x6d53c9\n0x6d53da"]
    BB22["Block 22\n0x6d53dd\n0x6d53e3"]
    BB23["Block 23\n0x6d53e9\n0x6d53ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5110 | 0x6d511f | 0 | 2 |
| 1 | 0x6d5129 | 0x6d5129 | 1 | 1 |
| 2 | 0x6d5121 | 0x6d5127 | 1 | 1 |
| 3 | 0x6d512f | 0x6d5135 | 2 | 2 |
| 4 | 0x6d5137 | 0x6d5149 | 1 | 2 |
| 5 | 0x6d53e9 | 0x6d53ef | 1 | 0 |
| 6 | 0x6d514f | 0x6d5158 | 2 | 2 |
| 7 | 0x6d515a | 0x6d515d | 1 | 2 |
| 8 | 0x6d515f | 0x6d5162 | 1 | 2 |
| 9 | 0x6d5168 | 0x6d51a9 | 3 | 2 |
| 10 | 0x6d51b3 | 0x6d51c7 | 1 | 1 |
| 11 | 0x6d51ab | 0x6d51b1 | 1 | 1 |
| 12 | 0x6d51c9 | 0x6d52b5 | 2 | 2 |
| 13 | 0x6d52bf | 0x6d52d3 | 1 | 1 |
| 14 | 0x6d52b7 | 0x6d52bd | 1 | 1 |
| 15 | 0x6d52d5 | 0x6d537a | 2 | 2 |
| 16 | 0x6d537c | 0x6d5383 | 1 | 2 |
| 17 | 0x6d5385 | 0x6d5393 | 1 | 2 |
| 18 | 0x6d53a3 | 0x6d53a6 | 1 | 2 |
| 19 | 0x6d53b5 | 0x6d53bf | 2 | 1 |
| 20 | 0x6d53c4 | 0x6d53c7 | 4 | 2 |
| 21 | 0x6d53c9 | 0x6d53da | 1 | 0 |
| 22 | 0x6d53dd | 0x6d53e3 | 1 | 1 |
| 23 | 0x6d53e9 | 0x6d53ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 10 |
| `fStack_34` | local | 8 |
| `fStack_38` | local | 9 |
| `fStack_3c` | local | 9 |
| `fStack_40` | local | 10 |
| `fStack_44` | local | 9 |
| `fStack_48` | local | 9 |
| `fStack_4c` | local | 10 |
| `fVar2` | local | 6 |
| `iVar4` | local | 1 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfStack_5c` | local | 18 |
| `pfStack_60` | local | 18 |
| `pfVar5` | local | 3 |
| `sVar1` | local | 1 |
| `uVar7` | local | 2 |
| `uVar8` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d4590, 8) |
| call_arg | callee: (ram, 0x73b430, 8) |
| call_arg | callee: (ram, 0x6d46e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x741360, 8) |
| call_arg | callee: (ram, 0x6d46e0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x741360, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53f920, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d5110["FUN_006d5110"]
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006d5110
    FUN_006d4590_callee["FUN_006d4590"]
    FUN_006d5110 -->|"call"| FUN_006d4590_callee
    FUN_0073b430_callee["FUN_0073b430"]
    FUN_006d5110 -->|"call"| FUN_0073b430_callee
    FUN_006d46e0_callee["FUN_006d46e0"]
    FUN_006d5110 -->|"call"| FUN_006d46e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006d5110 -->|"call"| FUN_0059c890_callee
    FUN_00741360_callee["FUN_00741360"]
    FUN_006d5110 -->|"call"| FUN_00741360_callee
    FUN_006d46e0_callee["FUN_006d46e0"]
    FUN_006d5110 -->|"call"| FUN_006d46e0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006d5110 -->|"call"| FUN_0059c890_callee
    FUN_00741360_callee["FUN_00741360"]
    FUN_006d5110 -->|"call"| FUN_00741360_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006d5110 -->|"call"| FUN_005df8f0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_006d5110 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0053f925_callee["thunk_FUN_0053f925"]
    FUN_006d5110 -->|"call"| thunk_FUN_0053f925_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e3950` | `—` | `0x6e3950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d4590` | `—` | `0x6d4590` | `0x6d513a` | No | No |  |
| `FUN_0073b430` | `—` | `0x73b430` | `0x6d5173` | No | No |  |
| `FUN_006d46e0` | `—` | `0x6d46e0` | `0x6d5180` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6d5211` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x6d5261` | No | No |  |
| `FUN_006d46e0` | `—` | `0x6d46e0` | `0x6d526e` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6d531d` | No | No |  |
| `FUN_00741360` | `—` | `0x741360` | `0x6d536d` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6d537c` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x6d53b5` | No | No |  |
| `thunk_FUN_0053f925` | `—` | `0x53f920` | `0x6d53bf` | No | Yes | FUN_0053f925 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e3a82` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
