# Function: `FUN_007ded70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ded70` |
| **Signature** | `undefined FUN_007ded70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7ded70\n0x7ded77"]
    BB1["Block 1\n0x7ded7d\n0x7ded84"]
    BB2["Block 2\n0x7ded86\n0x7ded8b"]
    BB3["Block 3\n0x7ded8d\n0x7ded9f"]
    BB4["Block 4\n0x7deda2\n0x7deda7"]
    BB5["Block 5\n0x7deda9\n0x7dedc1"]
    BB6["Block 6\n0x7dedc4\n0x7dedcb"]
    BB7["Block 7\n0x7dedcd\n0x7dede1"]
    BB8["Block 8\n0x7dede4\n0x7dede8"]
    BB9["Block 9\n0x7dedea\n0x7dee07"]
    BB10["Block 10\n0x7dee0a\n0x7dee0e"]
    BB11["Block 11\n0x7dee10\n0x7dee24"]
    BB12["Block 12\n0x7dee27\n0x7dee2b"]
    BB13["Block 13\n0x7dee2d\n0x7dee48"]
    BB14["Block 14\n0x7dee4b\n0x7dee52"]
    BB15["Block 15\n0x7dee54\n0x7dee68"]
    BB16["Block 16\n0x7dee6b\n0x7dee72"]
    BB17["Block 17\n0x7dee74\n0x7dee88"]
    BB18["Block 18\n0x7dee8b\n0x7dee8f"]
    BB19["Block 19\n0x7dee91\n0x7deea5"]
    BB20["Block 20\n0x7deea8\n0x7deeac"]
    BB21["Block 21\n0x7deeae\n0x7deec2"]
    BB22["Block 22\n0x7deec5\n0x7deec6"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ded70 | 0x7ded77 | 0 | 2 |
| 1 | 0x7ded7d | 0x7ded84 | 1 | 2 |
| 2 | 0x7ded86 | 0x7ded8b | 1 | 2 |
| 3 | 0x7ded8d | 0x7ded9f | 1 | 1 |
| 4 | 0x7deda2 | 0x7deda7 | 3 | 2 |
| 5 | 0x7deda9 | 0x7dedc1 | 1 | 1 |
| 6 | 0x7dedc4 | 0x7dedcb | 2 | 2 |
| 7 | 0x7dedcd | 0x7dede1 | 1 | 1 |
| 8 | 0x7dede4 | 0x7dede8 | 2 | 2 |
| 9 | 0x7dedea | 0x7dee07 | 1 | 1 |
| 10 | 0x7dee0a | 0x7dee0e | 2 | 2 |
| 11 | 0x7dee10 | 0x7dee24 | 1 | 1 |
| 12 | 0x7dee27 | 0x7dee2b | 2 | 2 |
| 13 | 0x7dee2d | 0x7dee48 | 1 | 1 |
| 14 | 0x7dee4b | 0x7dee52 | 2 | 2 |
| 15 | 0x7dee54 | 0x7dee68 | 1 | 1 |
| 16 | 0x7dee6b | 0x7dee72 | 2 | 2 |
| 17 | 0x7dee74 | 0x7dee88 | 1 | 1 |
| 18 | 0x7dee8b | 0x7dee8f | 2 | 2 |
| 19 | 0x7dee91 | 0x7deea5 | 1 | 1 |
| 20 | 0x7deea8 | 0x7deeac | 2 | 2 |
| 21 | 0x7deeae | 0x7deec2 | 1 | 1 |
| 22 | 0x7deec5 | 0x7deec6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7d1520, 8) |
| call_arg | callee: (ram, 0x7d14d0, 8) |
| call_arg | callee: (ram, 0x7deed0, 8) |
| call_arg | callee: (ram, 0x7d14a0, 8) |
| call_arg | callee: (ram, 0x7defe0, 8) |
| call_arg | callee: (ram, 0x7df370, 8) |
| call_arg | callee: (ram, 0x7df260, 8) |
| call_arg | callee: (ram, 0x7d1730, 8) |
| call_arg | callee: (ram, 0x7d1470, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ded70["FUN_007ded70"]
    FUN_007d0720_caller["FUN_007d0720"]
    FUN_007d0720_caller --> FUN_007ded70
    None_callee[""]
    FUN_007ded70 --->|"indirect"| None_callee
    FUN_007d1520_callee["FUN_007d1520"]
    FUN_007ded70 -->|"call"| FUN_007d1520_callee
    FUN_007d14d0_callee["FUN_007d14d0"]
    FUN_007ded70 -->|"call"| FUN_007d14d0_callee
    FUN_007deed0_callee["FUN_007deed0"]
    FUN_007ded70 -->|"call"| FUN_007deed0_callee
    FUN_007d14a0_callee["FUN_007d14a0"]
    FUN_007ded70 -->|"call"| FUN_007d14a0_callee
    FUN_007defe0_callee["FUN_007defe0"]
    FUN_007ded70 -->|"call"| FUN_007defe0_callee
    FUN_007df370_callee["FUN_007df370"]
    FUN_007ded70 -->|"call"| FUN_007df370_callee
    FUN_007df260_callee["FUN_007df260"]
    FUN_007ded70 -->|"call"| FUN_007df260_callee
    FUN_007d1730_callee["FUN_007d1730"]
    FUN_007ded70 -->|"call"| FUN_007d1730_callee
    FUN_007d1470_callee["FUN_007d1470"]
    FUN_007ded70 -->|"call"| FUN_007d1470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0720` | `—` | `0x7d0720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7ded9d` | Yes | No |  |
| `FUN_007d1520` | `—` | `0x7d1520` | `0x7dedbc` | No | No |  |
| `FUN_007d14d0` | `—` | `0x7d14d0` | `0x7deddc` | No | No |  |
| `FUN_007deed0` | `—` | `0x7deed0` | `0x7dee02` | No | No |  |
| `FUN_007d14a0` | `—` | `0x7d14a0` | `0x7dee1f` | No | No |  |
| `FUN_007defe0` | `—` | `0x7defe0` | `0x7dee43` | No | No |  |
| `FUN_007df370` | `—` | `0x7df370` | `0x7dee63` | No | No |  |
| `FUN_007df260` | `—` | `0x7df260` | `0x7dee83` | No | No |  |
| `FUN_007d1730` | `—` | `0x7d1730` | `0x7deea0` | No | No |  |
| `FUN_007d1470` | `—` | `0x7d1470` | `0x7deebd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d08e7` | FUN_007d0720 | — | UNCONDITIONAL_CALL | Yes | Yes |
