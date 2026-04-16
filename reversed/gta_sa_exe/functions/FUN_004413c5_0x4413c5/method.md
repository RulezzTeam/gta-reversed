# Function: `FUN_004413c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4413c5` |
| **Signature** | `undefined FUN_004413c5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4413c5\n0x4413c7"]
    BB1["Block 1\n0x4413c9\n0x4413da"]
    BB2["Block 2\n0x4413dc\n0x4413e0"]
    BB3["Block 3\n0x4413e2\n0x44140e"]
    BB4["Block 4\n0x441414\n0x44141e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4413c5 | 0x4413c7 | 0 | 2 |
| 1 | 0x4413c9 | 0x4413da | 1 | 2 |
| 2 | 0x4413dc | 0x4413e0 | 1 | 1 |
| 3 | 0x4413e2 | 0x44140e | 2 | 1 |
| 4 | 0x441414 | 0x44141e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5a82c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004413c5["FUN_004413c5"]
    FUN_004011b9_caller["FUN_004011b9"]
    FUN_004011b9_caller --> FUN_004413c5
    FUN_00563280_callee["FUN_00563280"]
    FUN_004413c5 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_004413c5 --->|"indirect"| None_callee
    FUN_005a82c0_callee["FUN_005a82c0"]
    FUN_004413c5 -->|"call"| FUN_005a82c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004011b9` | `—` | `0x4011b9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x4413ca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4413e0` | Yes | No |  |
| `FUN_005a82c0` | `—` | `0x5a82c0` | `0x4413f5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7cf28` | `0xb7cf28` | .data | 8 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4011c8` | FUN_004011b9 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
