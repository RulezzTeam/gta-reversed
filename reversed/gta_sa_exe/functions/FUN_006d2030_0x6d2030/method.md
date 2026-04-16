# Function: `FUN_006d2030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2030` |
| **Signature** | `undefined FUN_006d2030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2030\n0x6d203c"]
    BB1["Block 1\n0x6d2079\n0x6d2096"]
    BB2["Block 2\n0x6d2098\n0x6d209b"]
    BB3["Block 3\n0x6d209d\n0x6d209f"]
    BB4["Block 4\n0x6d20a1\n0x6d20b2"]
    BB5["Block 5\n0x6d20b4\n0x6d20c5"]
    BB6["Block 6\n0x6d20c7\n0x6d20d2"]
    BB7["Block 7\n0x6d20d4\n0x6d20df"]
    BB8["Block 8\n0x6d20ef\n0x6d20fa"]
    BB9["Block 9\n0x6d20fc\n0x6d210a"]
    BB10["Block 10\n0x6d2110\n0x6d2174"]
    BB11["Block 11\n0x6d2176\n0x6d219f"]
    BB12["Block 12\n0x6d21a2\n0x6d21c3"]
    BB13["Block 13\n0x6d21c5\n0x6d21c7"]
    BB14["Block 14\n0x6d21cd\n0x6d21e0"]
    BB15["Block 15\n0x6d21e3\n0x6d21e6"]
    BB16["Block 16\n0x6d203e\n0x6d2046"]
    BB17["Block 17\n0x6d2048\n0x6d204c"]
    BB18["Block 18\n0x6d20e9\n0x6d20ec"]
    BB19["Block 19\n0x6d2052\n0x6d2071"]
    BB20["Block 20\n0x6d2073\n0x6d2076"]
    BB21["Block 21\n0x6d20e1\n0x6d20e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2030 | 0x6d203c | 0 | 2 |
| 1 | 0x6d2079 | 0x6d2096 | 1 | 2 |
| 2 | 0x6d2098 | 0x6d209b | 1 | 2 |
| 3 | 0x6d209d | 0x6d209f | 1 | 2 |
| 4 | 0x6d20a1 | 0x6d20b2 | 1 | 2 |
| 5 | 0x6d20b4 | 0x6d20c5 | 1 | 2 |
| 6 | 0x6d20c7 | 0x6d20d2 | 3 | 2 |
| 7 | 0x6d20d4 | 0x6d20df | 1 | 2 |
| 8 | 0x6d20ef | 0x6d20fa | 3 | 2 |
| 9 | 0x6d20fc | 0x6d210a | 1 | 2 |
| 10 | 0x6d2110 | 0x6d2174 | 1 | 2 |
| 11 | 0x6d2176 | 0x6d219f | 1 | 0 |
| 12 | 0x6d21a2 | 0x6d21c3 | 1 | 2 |
| 13 | 0x6d21c5 | 0x6d21c7 | 1 | 1 |
| 14 | 0x6d21cd | 0x6d21e0 | 2 | 1 |
| 15 | 0x6d21e3 | 0x6d21e6 | 2 | 0 |
| 16 | 0x6d203e | 0x6d2046 | 1 | 2 |
| 17 | 0x6d2048 | 0x6d204c | 1 | 2 |
| 18 | 0x6d20e9 | 0x6d20ec | 3 | 0 |
| 19 | 0x6d2052 | 0x6d2071 | 2 | 2 |
| 20 | 0x6d2073 | 0x6d2076 | 1 | 0 |
| 21 | 0x6d20e1 | 0x6d20e4 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2030["FUN_006d2030"]
    None_callee[""]
    FUN_006d2030 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d2102` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871208` | — | — | DATA | No | Yes |
| `0x871448` | — | — | DATA | No | Yes |
| `0x871610` | — | — | DATA | No | Yes |
| `0x871768` | — | — | DATA | No | Yes |
| `0x8718c0` | — | — | DATA | No | Yes |
| `0x871a30` | — | — | DATA | No | Yes |
| `0x871bd0` | — | — | DATA | No | Yes |
| `0x871d10` | — | — | DATA | No | Yes |
| `0x871f68` | — | — | DATA | No | Yes |
| `0x872288` | — | — | DATA | No | Yes |
| `0x872458` | — | — | DATA | No | Yes |
