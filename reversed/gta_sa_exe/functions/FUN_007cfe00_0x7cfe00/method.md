# Function: `FUN_007cfe00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cfe00` |
| **Signature** | `undefined FUN_007cfe00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7cfe00\n0x7cfe0b"]
    BB1["Block 1\n0x7cfe11\n0x7cfe50"]
    BB2["Block 2\n0x7cfe52\n0x7cfe61"]
    BB3["Block 3\n0x7cfe64\n0x7cfe6a"]
    BB4["Block 4\n0x7cfe6c\n0x7cfe78"]
    BB5["Block 5\n0x7cfe7b\n0x7cfe81"]
    BB6["Block 6\n0x7cfe83\n0x7cfea0"]
    BB7["Block 7\n0x7cfea3\n0x7cfea7"]
    BB8["Block 8\n0x7cfea9\n0x7cfeb9"]
    BB9["Block 9\n0x7cfebc\n0x7cfec0"]
    BB10["Block 10\n0x7cfec2\n0x7cff1a"]
    BB11["Block 11\n0x7cff1d\n0x7cff25"]
    BB12["Block 12\n0x7cff27\n0x7cff35"]
    BB13["Block 13\n0x7cff37\n0x7cff44"]
    BB14["Block 14\n0x7cff46\n0x7cff4b"]
    BB15["Block 15\n0x7cff4d\n0x7cff50"]
    BB16["Block 16\n0x7cff52\n0x7cff56"]
    BB17["Block 17\n0x7cff58\n0x7cff5b"]
    BB18["Block 18\n0x7cff5d\n0x7cff64"]
    BB19["Block 19\n0x7cff66\n0x7cff75"]
    BB20["Block 20\n0x7cff78\n0x7cff8f"]
    BB21["Block 21\n0x7cff91\n0x7cff99"]
    BB22["Block 22\n0x7cff9c\n0x7cff9d"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cfe00 | 0x7cfe0b | 0 | 2 |
| 1 | 0x7cfe11 | 0x7cfe50 | 1 | 2 |
| 2 | 0x7cfe52 | 0x7cfe61 | 1 | 1 |
| 3 | 0x7cfe64 | 0x7cfe6a | 2 | 2 |
| 4 | 0x7cfe6c | 0x7cfe78 | 1 | 1 |
| 5 | 0x7cfe7b | 0x7cfe81 | 2 | 2 |
| 6 | 0x7cfe83 | 0x7cfea0 | 1 | 1 |
| 7 | 0x7cfea3 | 0x7cfea7 | 2 | 2 |
| 8 | 0x7cfea9 | 0x7cfeb9 | 1 | 1 |
| 9 | 0x7cfebc | 0x7cfec0 | 2 | 2 |
| 10 | 0x7cfec2 | 0x7cff1a | 1 | 1 |
| 11 | 0x7cff1d | 0x7cff25 | 2 | 2 |
| 12 | 0x7cff27 | 0x7cff35 | 1 | 2 |
| 13 | 0x7cff37 | 0x7cff44 | 2 | 2 |
| 14 | 0x7cff46 | 0x7cff4b | 1 | 2 |
| 15 | 0x7cff4d | 0x7cff50 | 1 | 2 |
| 16 | 0x7cff52 | 0x7cff56 | 1 | 2 |
| 17 | 0x7cff58 | 0x7cff5b | 1 | 2 |
| 18 | 0x7cff5d | 0x7cff64 | 1 | 2 |
| 19 | 0x7cff66 | 0x7cff75 | 3 | 1 |
| 20 | 0x7cff78 | 0x7cff8f | 5 | 2 |
| 21 | 0x7cff91 | 0x7cff99 | 3 | 1 |
| 22 | 0x7cff9c | 0x7cff9d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7daac0, 8) |
| call_arg | callee: (ram, 0x7dab30, 8) |
| call_arg | callee: (ram, 0x7db190, 8) |
| call_arg | callee: (ram, 0x7db350, 8) |
| call_arg | callee: (ram, 0x7db410, 8) |
| call_arg | callee: (ram, 0x7dbb40, 8) |
| call_arg | callee: (ram, 0x7dbcb0, 8) |
| call_arg | callee: (ram, 0x7d3480, 8) |
| call_arg | callee: (ram, 0x7da940, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007cfe00["FUN_007cfe00"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007cfe00
    FUN_007daac0_callee["FUN_007daac0"]
    FUN_007cfe00 -->|"call"| FUN_007daac0_callee
    FUN_007dab30_callee["FUN_007dab30"]
    FUN_007cfe00 -->|"call"| FUN_007dab30_callee
    FUN_007db190_callee["FUN_007db190"]
    FUN_007cfe00 -->|"call"| FUN_007db190_callee
    FUN_007db350_callee["FUN_007db350"]
    FUN_007cfe00 -->|"call"| FUN_007db350_callee
    FUN_007db410_callee["FUN_007db410"]
    FUN_007cfe00 -->|"call"| FUN_007db410_callee
    FUN_007dbb40_callee["FUN_007dbb40"]
    FUN_007cfe00 -->|"call"| FUN_007dbb40_callee
    FUN_007dbcb0_callee["FUN_007dbcb0"]
    FUN_007cfe00 -->|"call"| FUN_007dbcb0_callee
    FUN_007d3480_callee["FUN_007d3480"]
    FUN_007cfe00 -->|"call"| FUN_007d3480_callee
    FUN_007da940_callee["FUN_007da940"]
    FUN_007cfe00 -->|"call"| FUN_007da940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007daac0` | `—` | `0x7daac0` | `0x7cfe14` | No | No |  |
| `FUN_007dab30` | `—` | `0x7dab30` | `0x7cfe43` | No | No |  |
| `FUN_007db190` | `—` | `0x7db190` | `0x7cfe5c` | No | No |  |
| `FUN_007db350` | `—` | `0x7db350` | `0x7cfe73` | No | No |  |
| `FUN_007db410` | `—` | `0x7db410` | `0x7cfe9b` | No | No |  |
| `FUN_007dbb40` | `—` | `0x7dbb40` | `0x7cfeb4` | No | No |  |
| `FUN_007dbcb0` | `—` | `0x7dbcb0` | `0x7cff15` | No | No |  |
| `FUN_007d3480` | `—` | `0x7d3480` | `0x7cff39` | No | No |  |
| `FUN_007da940` | `—` | `0x7da940` | `0x7cff70` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cffae` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
