# Function: `FUN_007f5a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5a00` |
| **Signature** | `undefined FUN_007f5a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5a00\n0x7f5a10"]
    BB1["Block 1\n0x7f5a12\n0x7f5a1a"]
    BB2["Block 2\n0x7f5a1c\n0x7f5a20"]
    BB3["Block 3\n0x7f5a48\n0x7f5a63"]
    BB4["Block 4\n0x7f5a22\n0x7f5a24"]
    BB5["Block 5\n0x7f5a26\n0x7f5a28"]
    BB6["Block 6\n0x7f5a2a\n0x7f5a2a"]
    BB7["Block 7\n0x7f5a2c\n0x7f5a30"]
    BB8["Block 8\n0x7f5a32\n0x7f5a34"]
    BB9["Block 9\n0x7f5a64\n0x7f5a89"]
    BB10["Block 10\n0x7f5a36\n0x7f5a46"]
    BB11["Block 11\n0x7f5a8f\n0x7f5aba"]
    BB12["Block 12\n0x7f5ac2\n0x7f5adb"]
    BB13["Block 13\n0x7f5abc\n0x7f5ac1"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5a00 | 0x7f5a10 | 0 | 2 |
| 1 | 0x7f5a12 | 0x7f5a1a | 2 | 2 |
| 2 | 0x7f5a1c | 0x7f5a20 | 1 | 2 |
| 3 | 0x7f5a48 | 0x7f5a63 | 1 | 0 |
| 4 | 0x7f5a22 | 0x7f5a24 | 1 | 2 |
| 5 | 0x7f5a26 | 0x7f5a28 | 1 | 2 |
| 6 | 0x7f5a2a | 0x7f5a2a | 2 | 1 |
| 7 | 0x7f5a2c | 0x7f5a30 | 3 | 2 |
| 8 | 0x7f5a32 | 0x7f5a34 | 1 | 2 |
| 9 | 0x7f5a64 | 0x7f5a89 | 2 | 1 |
| 10 | 0x7f5a36 | 0x7f5a46 | 1 | 1 |
| 11 | 0x7f5a8f | 0x7f5aba | 2 | 2 |
| 12 | 0x7f5ac2 | 0x7f5adb | 1 | 0 |
| 13 | 0x7f5abc | 0x7f5ac1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar5` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5a00["FUN_007f5a00"]
    FUN_007f5b10_caller["FUN_007f5b10"]
    FUN_007f5b10_caller --> FUN_007f5a00
    FUN_007f5940_caller["FUN_007f5940"]
    FUN_007f5940_caller --> FUN_007f5a00
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007f5a00
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007f5a00
    FUN_00763a80_caller["FUN_00763a80"]
    FUN_00763a80_caller --> FUN_007f5a00
    None_callee[""]
    FUN_007f5a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5a00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f5b10` | `—` | `0x7f5b10` |
| `FUN_007f5940` | `—` | `0x7f5940` |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |
| `FUN_00763a80` | `—` | `0x763a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5a3c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5a75` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5ab5` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 109 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5974` | FUN_007f5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f59aa` | FUN_007f5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757c71` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5bf1` | FUN_007f5b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763d25` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9d06` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b8c` | — | FUN_007f5a00 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
