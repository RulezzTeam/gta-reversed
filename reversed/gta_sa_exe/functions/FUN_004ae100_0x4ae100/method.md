# Function: `FUN_004ae100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae100` |
| **Signature** | `undefined FUN_004ae100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4ae100\n0x4ae110"]
    BB1["Block 1\n0x4ae112\n0x4ae115"]
    BB2["Block 2\n0x4ae117\n0x4ae11a"]
    BB3["Block 3\n0x4ae11c\n0x4ae11f"]
    BB4["Block 4\n0x4ae121\n0x4ae124"]
    BB5["Block 5\n0x4ae126\n0x4ae129"]
    BB6["Block 6\n0x4ae12b\n0x4ae12e"]
    BB7["Block 7\n0x4ae134\n0x4ae134"]
    BB8["Block 8\n0x4ae130\n0x4ae132"]
    BB9["Block 9\n0x4ae136\n0x4ae145"]
    BB10["Block 10\n0x4ae147\n0x4ae14a"]
    BB11["Block 11\n0x4ae14c\n0x4ae14f"]
    BB12["Block 12\n0x4ae151\n0x4ae154"]
    BB13["Block 13\n0x4ae156\n0x4ae159"]
    BB14["Block 14\n0x4ae15b\n0x4ae15e"]
    BB15["Block 15\n0x4ae160\n0x4ae163"]
    BB16["Block 16\n0x4ae169\n0x4ae169"]
    BB17["Block 17\n0x4ae165\n0x4ae167"]
    BB18["Block 18\n0x4ae16b\n0x4ae16d"]
    BB19["Block 19\n0x4ae177\n0x4ae179"]
    BB20["Block 20\n0x4ae183\n0x4ae192"]
    BB21["Block 21\n0x4ae17b\n0x4ae180"]
    BB22["Block 22\n0x4ae16f\n0x4ae174"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae100 | 0x4ae110 | 0 | 2 |
| 1 | 0x4ae112 | 0x4ae115 | 1 | 2 |
| 2 | 0x4ae117 | 0x4ae11a | 1 | 2 |
| 3 | 0x4ae11c | 0x4ae11f | 1 | 2 |
| 4 | 0x4ae121 | 0x4ae124 | 1 | 2 |
| 5 | 0x4ae126 | 0x4ae129 | 1 | 2 |
| 6 | 0x4ae12b | 0x4ae12e | 1 | 2 |
| 7 | 0x4ae134 | 0x4ae134 | 7 | 1 |
| 8 | 0x4ae130 | 0x4ae132 | 1 | 1 |
| 9 | 0x4ae136 | 0x4ae145 | 2 | 2 |
| 10 | 0x4ae147 | 0x4ae14a | 1 | 2 |
| 11 | 0x4ae14c | 0x4ae14f | 1 | 2 |
| 12 | 0x4ae151 | 0x4ae154 | 1 | 2 |
| 13 | 0x4ae156 | 0x4ae159 | 1 | 2 |
| 14 | 0x4ae15b | 0x4ae15e | 1 | 2 |
| 15 | 0x4ae160 | 0x4ae163 | 1 | 2 |
| 16 | 0x4ae169 | 0x4ae169 | 7 | 1 |
| 17 | 0x4ae165 | 0x4ae167 | 1 | 1 |
| 18 | 0x4ae16b | 0x4ae16d | 2 | 2 |
| 19 | 0x4ae177 | 0x4ae179 | 1 | 2 |
| 20 | 0x4ae183 | 0x4ae192 | 1 | 0 |
| 21 | 0x4ae17b | 0x4ae180 | 1 | 0 |
| 22 | 0x4ae16f | 0x4ae174 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae100["FUN_004ae100"]
    FUN_005fc4c0_caller["FUN_005fc4c0"]
    FUN_005fc4c0_caller --> FUN_004ae100
    FUN_005f7470_caller["FUN_005f7470"]
    FUN_005f7470_caller --> FUN_004ae100
    None_callee[""]
    FUN_004ae100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ae100 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004ae100 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` |
| `FUN_005f7470` | `—` | `0x5f7470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ae10a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ae13f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ae192` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc6e7` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f750c` | FUN_005f7470 | — | UNCONDITIONAL_CALL | Yes | Yes |
