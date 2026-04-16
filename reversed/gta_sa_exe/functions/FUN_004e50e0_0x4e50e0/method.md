# Function: `FUN_004e50e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e50e0` |
| **Signature** | `undefined FUN_004e50e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4e50e0\n0x4e50ea"]
    BB1["Block 1\n0x4e50f2\n0x4e5101"]
    BB2["Block 2\n0x4e5107\n0x4e510f"]
    BB3["Block 3\n0x4e5115\n0x4e5121"]
    BB4["Block 4\n0x4e5127\n0x4e512f"]
    BB5["Block 5\n0x4e5135\n0x4e513c"]
    BB6["Block 6\n0x4e5142\n0x4e5149"]
    BB7["Block 7\n0x4e514f\n0x4e5173"]
    BB8["Block 8\n0x4e5179\n0x4e5182"]
    BB9["Block 9\n0x4e5188\n0x4e5191"]
    BB10["Block 10\n0x4e5197\n0x4e51a0"]
    BB11["Block 11\n0x4e51a6\n0x4e51af"]
    BB12["Block 12\n0x4e51b5\n0x4e51c0"]
    BB13["Block 13\n0x4e51c2\n0x4e51c2"]
    BB14["Block 14\n0x4e51c7\n0x4e51cc"]
    BB15["Block 15\n0x4e51d3\n0x4e51d3"]
    BB16["Block 16\n0x4e51ce\n0x4e51d1"]
    BB17["Block 17\n0x4e51d6\n0x4e520d"]
    BB18["Block 18\n0x4e520f\n0x4e5214"]
    BB19["Block 19\n0x4e5216\n0x4e5216"]
    BB20["Block 20\n0x4e521b\n0x4e5220"]
    BB21["Block 21\n0x4e5227\n0x4e5227"]
    BB22["Block 22\n0x4e5222\n0x4e5225"]
    BB23["Block 23\n0x4e522a\n0x4e5261"]
    BB24["Block 24\n0x4e5263\n0x4e526a"]
    BB25["Block 25\n0x4e528d\n0x4e5295"]
    BB26["Block 26\n0x4e526c\n0x4e528c"]
    BB27["Block 27\n0x4e50ec\n0x4e50f1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB27
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e50e0 | 0x4e50ea | 0 | 2 |
| 1 | 0x4e50f2 | 0x4e5101 | 1 | 2 |
| 2 | 0x4e5107 | 0x4e510f | 1 | 2 |
| 3 | 0x4e5115 | 0x4e5121 | 1 | 2 |
| 4 | 0x4e5127 | 0x4e512f | 1 | 2 |
| 5 | 0x4e5135 | 0x4e513c | 1 | 2 |
| 6 | 0x4e5142 | 0x4e5149 | 1 | 2 |
| 7 | 0x4e514f | 0x4e5173 | 1 | 2 |
| 8 | 0x4e5179 | 0x4e5182 | 1 | 2 |
| 9 | 0x4e5188 | 0x4e5191 | 1 | 2 |
| 10 | 0x4e5197 | 0x4e51a0 | 1 | 2 |
| 11 | 0x4e51a6 | 0x4e51af | 1 | 2 |
| 12 | 0x4e51b5 | 0x4e51c0 | 1 | 2 |
| 13 | 0x4e51c2 | 0x4e51c2 | 1 | 1 |
| 14 | 0x4e51c7 | 0x4e51cc | 2 | 2 |
| 15 | 0x4e51d3 | 0x4e51d3 | 1 | 1 |
| 16 | 0x4e51ce | 0x4e51d1 | 1 | 1 |
| 17 | 0x4e51d6 | 0x4e520d | 2 | 2 |
| 18 | 0x4e520f | 0x4e5214 | 1 | 2 |
| 19 | 0x4e5216 | 0x4e5216 | 1 | 1 |
| 20 | 0x4e521b | 0x4e5220 | 2 | 2 |
| 21 | 0x4e5227 | 0x4e5227 | 1 | 1 |
| 22 | 0x4e5222 | 0x4e5225 | 1 | 1 |
| 23 | 0x4e522a | 0x4e5261 | 2 | 2 |
| 24 | 0x4e5263 | 0x4e526a | 1 | 2 |
| 25 | 0x4e528d | 0x4e5295 | 14 | 0 |
| 26 | 0x4e526c | 0x4e528c | 1 | 0 |
| 27 | 0x4e50ec | 0x4e50f1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `fVar7` | local | 2 |
| `iVar4` | local | 3 |
| `iVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar6` | local | 6 |
| `sVar2` | local | 1 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5effa0, 8) |
| call_arg | callee: (ram, 0x5effa0, 8) |
| call_arg | callee: (ram, 0x5eff50, 8) |
| call_arg | callee: (ram, 0x5eff50, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x4e37f0, 8) |
| call_arg | callee: (ram, 0x4e3a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e50e0["FUN_004e50e0"]
    None_callee[""]
    FUN_004e50e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004e50e0 --->|"indirect"| None_callee
    FUN_005effa0_callee["FUN_005effa0"]
    FUN_004e50e0 -->|"call"| FUN_005effa0_callee
    FUN_005effa0_callee["FUN_005effa0"]
    FUN_004e50e0 -->|"call"| FUN_005effa0_callee
    FUN_005eff50_callee["FUN_005eff50"]
    FUN_004e50e0 -->|"call"| FUN_005eff50_callee
    FUN_005eff50_callee["FUN_005eff50"]
    FUN_004e50e0 -->|"call"| FUN_005eff50_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004e50e0 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004e50e0 -->|"call"| FUN_00406da0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004e50e0 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004e50e0 -->|"call"| FUN_00406da0_callee
    FUN_004e37f0_callee["FUN_004e37f0"]
    FUN_004e50e0 -->|"call"| FUN_004e37f0_callee
    FUN_004e3a00_callee["FUN_004e3a00"]
    FUN_004e50e0 -->|"call"| FUN_004e3a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4e5162` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4e516c` | Yes | No |  |
| `FUN_005effa0` | `—` | `0x5effa0` | `0x4e517b` | No | No |  |
| `FUN_005effa0` | `—` | `0x5effa0` | `0x4e518a` | No | No |  |
| `FUN_005eff50` | `—` | `0x5eff50` | `0x4e5199` | No | No |  |
| `FUN_005eff50` | `—` | `0x5eff50` | `0x4e51a8` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4e51dd` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4e51fd` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4e5231` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4e5251` | No | No |  |
| `FUN_004e37f0` | `—` | `0x4e37f0` | `0x4e5263` | No | No |  |
| `FUN_004e3a00` | `—` | `0x4e3a00` | `0x4e527f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x681f59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb613e6` | — | FUN_004e50e0 | — | READ | Yes | Yes |
