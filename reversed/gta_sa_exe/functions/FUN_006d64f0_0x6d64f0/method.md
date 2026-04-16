# Function: `FUN_006d64f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d64f0` |
| **Signature** | `undefined FUN_006d64f0(void)` |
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
    BB0["Block 0\n0x6d64f0\n0x6d6517"]
    BB1["Block 1\n0x6d6519\n0x6d651c"]
    BB2["Block 2\n0x6d6521\n0x6d652b"]
    BB3["Block 3\n0x6d65e4\n0x6d65e4"]
    BB4["Block 4\n0x6d6531\n0x6d653f"]
    BB5["Block 5\n0x6d65d2\n0x6d65e2"]
    BB6["Block 6\n0x6d6545\n0x6d654d"]
    BB7["Block 7\n0x6d654f\n0x6d6566"]
    BB8["Block 8\n0x6d6569\n0x6d65a0"]
    BB9["Block 9\n0x6d65a6\n0x6d65ab"]
    BB10["Block 10\n0x6d65a2\n0x6d65a4"]
    BB11["Block 11\n0x6d65ae\n0x6d65c7"]
    BB12["Block 12\n0x6d65c9\n0x6d65d0"]
    BB13["Block 13\n0x6d65eb\n0x6d6635"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d64f0 | 0x6d6517 | 0 | 2 |
| 1 | 0x6d6519 | 0x6d651c | 1 | 1 |
| 2 | 0x6d6521 | 0x6d652b | 2 | 2 |
| 3 | 0x6d65e4 | 0x6d65e4 | 1 | 1 |
| 4 | 0x6d6531 | 0x6d653f | 1 | 2 |
| 5 | 0x6d65d2 | 0x6d65e2 | 1 | 1 |
| 6 | 0x6d6545 | 0x6d654d | 1 | 2 |
| 7 | 0x6d654f | 0x6d6566 | 1 | 1 |
| 8 | 0x6d6569 | 0x6d65a0 | 2 | 2 |
| 9 | 0x6d65a6 | 0x6d65ab | 1 | 1 |
| 10 | 0x6d65a2 | 0x6d65a4 | 1 | 1 |
| 11 | 0x6d65ae | 0x6d65c7 | 2 | 2 |
| 12 | 0x6d65c9 | 0x6d65d0 | 1 | 1 |
| 13 | 0x6d65eb | 0x6d6635 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `sVar1` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6a2f00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x734940, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c84b0, 8) |
| call_arg | callee: (ram, 0x4c8c90, 8) |
| call_arg | callee: (ram, 0x4c8430, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d64f0["FUN_006d64f0"]
    FUN_00553260_caller["FUN_00553260"]
    FUN_00553260_caller --> FUN_006d64f0
    None_callee[""]
    FUN_006d64f0 --->|"indirect"| None_callee
    FUN_006a2f00_callee["FUN_006a2f00"]
    FUN_006d64f0 -->|"call"| FUN_006a2f00_callee
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_006d64f0 -->|"call"| FUN_00731a30_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_006d64f0 -->|"call"| FUN_00731a00_callee
    FUN_00734940_callee["FUN_00734940"]
    FUN_006d64f0 -->|"call"| FUN_00734940_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006d64f0 -->|"call"| FUN_004087e0_callee
    FUN_004c84b0_callee["FUN_004c84b0"]
    FUN_006d64f0 -->|"call"| FUN_004c84b0_callee
    FUN_004c8c90_callee["FUN_004c8c90"]
    FUN_006d64f0 -->|"call"| FUN_004c8c90_callee
    FUN_004c8430_callee["FUN_004c8430"]
    FUN_006d64f0 -->|"call"| FUN_004c8430_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553260` | `—` | `0x553260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d6509` | Yes | No |  |
| `FUN_006a2f00` | `—` | `0x6a2f00` | `0x6d651c` | No | No |  |
| `FUN_00731a30` | `—` | `0x731a30` | `0x6d6561` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x6d6584` | No | No |  |
| `FUN_00734940` | `—` | `0x734940` | `0x6d65b1` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6d65da` | No | No |  |
| `FUN_004c84b0` | `—` | `0x4c84b0` | `0x6d6611` | No | No |  |
| `FUN_004c8c90` | `—` | `0x4c8c90` | `0x6d6617` | No | No |  |
| `FUN_004c8430` | `—` | `0x4c8430` | `0x6d662b` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 94 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5532a9` | FUN_00553260 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
