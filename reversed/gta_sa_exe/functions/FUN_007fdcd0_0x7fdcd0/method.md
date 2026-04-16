# Function: `FUN_007fdcd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fdcd0` |
| **Signature** | `undefined FUN_007fdcd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7fdcd0\n0x7fdcd9"]
    BB1["Block 1\n0x7fdce5\n0x7fdce5"]
    BB2["Block 2\n0x7fdcdb\n0x7fdce3"]
    BB3["Block 3\n0x7fdce7\n0x7fdcf2"]
    BB4["Block 4\n0x7fdcf8\n0x7fdcfa"]
    BB5["Block 5\n0x7fdcfc\n0x7fdd01"]
    BB6["Block 6\n0x7fdd68\n0x7fdd6f"]
    BB7["Block 7\n0x7fdd71\n0x7fdd82"]
    BB8["Block 8\n0x7fdd84\n0x7fdd95"]
    BB9["Block 9\n0x7fdd97\n0x7fddae"]
    BB10["Block 10\n0x7fddb3\n0x7fddba"]
    BB11["Block 11\n0x7fddbc\n0x7fddbc"]
    BB12["Block 12\n0x7fdd03\n0x7fdd0a"]
    BB13["Block 13\n0x7fdd10\n0x7fdd1d"]
    BB14["Block 14\n0x7fdd23\n0x7fdd30"]
    BB15["Block 15\n0x7fdd32\n0x7fdd49"]
    BB16["Block 16\n0x7fdd4e\n0x7fdd5b"]
    BB17["Block 17\n0x7fdd61\n0x7fdd66"]
    BB18["Block 18\n0x7fddc6\n0x7fddcd"]
    BB19["Block 19\n0x7fddcf\n0x7fdde6"]
    BB20["Block 20\n0x7fddeb\n0x7fddf5"]
    BB21["Block 21\n0x7fddf7\n0x7fde07"]
    BB22["Block 22\n0x7fde37\n0x7fde3b"]
    BB23["Block 23\n0x7fde09\n0x7fde19"]
    BB24["Block 24\n0x7fde41\n0x7fde46"]
    BB25["Block 25\n0x7fde1b\n0x7fde36"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB20
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB20
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fdcd0 | 0x7fdcd9 | 0 | 2 |
| 1 | 0x7fdce5 | 0x7fdce5 | 1 | 1 |
| 2 | 0x7fdcdb | 0x7fdce3 | 1 | 1 |
| 3 | 0x7fdce7 | 0x7fdcf2 | 2 | 2 |
| 4 | 0x7fdcf8 | 0x7fdcfa | 1 | 2 |
| 5 | 0x7fdcfc | 0x7fdd01 | 1 | 2 |
| 6 | 0x7fdd68 | 0x7fdd6f | 2 | 2 |
| 7 | 0x7fdd71 | 0x7fdd82 | 1 | 2 |
| 8 | 0x7fdd84 | 0x7fdd95 | 1 | 2 |
| 9 | 0x7fdd97 | 0x7fddae | 1 | 1 |
| 10 | 0x7fddb3 | 0x7fddba | 2 | 2 |
| 11 | 0x7fddbc | 0x7fddbc | 1 | 1 |
| 12 | 0x7fdd03 | 0x7fdd0a | 1 | 2 |
| 13 | 0x7fdd10 | 0x7fdd1d | 1 | 2 |
| 14 | 0x7fdd23 | 0x7fdd30 | 1 | 2 |
| 15 | 0x7fdd32 | 0x7fdd49 | 1 | 1 |
| 16 | 0x7fdd4e | 0x7fdd5b | 2 | 2 |
| 17 | 0x7fdd61 | 0x7fdd66 | 1 | 1 |
| 18 | 0x7fddc6 | 0x7fddcd | 2 | 2 |
| 19 | 0x7fddcf | 0x7fdde6 | 1 | 1 |
| 20 | 0x7fddeb | 0x7fddf5 | 9 | 2 |
| 21 | 0x7fddf7 | 0x7fde07 | 1 | 2 |
| 22 | 0x7fde37 | 0x7fde3b | 1 | 1 |
| 23 | 0x7fde09 | 0x7fde19 | 1 | 2 |
| 24 | 0x7fde41 | 0x7fde46 | 3 | 0 |
| 25 | 0x7fde1b | 0x7fde36 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fdcd0["FUN_007fdcd0"]
    FUN_007fde70_caller["FUN_007fde70"]
    FUN_007fde70_caller --> FUN_007fdcd0
    FUN_004cbb00_caller["FUN_004cbb00"]
    FUN_004cbb00_caller --> FUN_007fdcd0
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007fdcd0
    FUN_007fe420_caller["FUN_007fe420"]
    FUN_007fe420_caller --> FUN_007fdcd0
    None_callee[""]
    FUN_007fdcd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fdcd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fdcd0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007fde70` | `—` | `0x7fde70` |
| `FUN_004cbb00` | `—` | `0x4cbb00` |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_007fe420` | `—` | `0x7fe420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fde0e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fde2b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fde3b` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 144 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fdfda` | FUN_007fde70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cbb21` | FUN_004cbb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca8c4` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ca9a6` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe7d7` | FUN_007fe420 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
