# Function: `FUN_007fb480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb480` |
| **Signature** | `undefined FUN_007fb480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb480\n0x7fb499"]
    BB1["Block 1\n0x7fb49b\n0x7fb4ab"]
    BB2["Block 2\n0x7fb4ad\n0x7fb4cc"]
    BB3["Block 3\n0x7fb4ce\n0x7fb4d8"]
    BB4["Block 4\n0x7fb4de\n0x7fb504"]
    BB5["Block 5\n0x7fb59e\n0x7fb5a5"]
    BB6["Block 6\n0x7fb5a7\n0x7fb5b0"]
    BB7["Block 7\n0x7fb5b6\n0x7fb5bc"]
    BB8["Block 8\n0x7fb5be\n0x7fb5c5"]
    BB9["Block 9\n0x7fb5c7\n0x7fb5cd"]
    BB10["Block 10\n0x7fb5d3\n0x7fb5da"]
    BB11["Block 11\n0x7fb5dc\n0x7fb5ef"]
    BB12["Block 12\n0x7fb50a\n0x7fb593"]
    BB13["Block 13\n0x7fb596\n0x7fb59d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb480 | 0x7fb499 | 0 | 2 |
| 1 | 0x7fb49b | 0x7fb4ab | 1 | 2 |
| 2 | 0x7fb4ad | 0x7fb4cc | 1 | 2 |
| 3 | 0x7fb4ce | 0x7fb4d8 | 1 | 1 |
| 4 | 0x7fb4de | 0x7fb504 | 4 | 2 |
| 5 | 0x7fb59e | 0x7fb5a5 | 1 | 2 |
| 6 | 0x7fb5a7 | 0x7fb5b0 | 1 | 1 |
| 7 | 0x7fb5b6 | 0x7fb5bc | 2 | 2 |
| 8 | 0x7fb5be | 0x7fb5c5 | 1 | 2 |
| 9 | 0x7fb5c7 | 0x7fb5cd | 1 | 1 |
| 10 | 0x7fb5d3 | 0x7fb5da | 3 | 2 |
| 11 | 0x7fb5dc | 0x7fb5ef | 1 | 0 |
| 12 | 0x7fb50a | 0x7fb593 | 1 | 1 |
| 13 | 0x7fb596 | 0x7fb59d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `piStack_2c` | local | 13 |
| `puStack_30` | local | 13 |
| `uStack_34` | local | 11 |
| `uStack_38` | local | 11 |
| `uStack_3c` | local | 11 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7faa30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fac10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb480["FUN_007fb480"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_007fb480
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_007fb480
    FUN_007f8300_caller["FUN_007f8300"]
    FUN_007f8300_caller --> FUN_007fb480
    None_callee[""]
    FUN_007fb480 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb480 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb480 --->|"indirect"| None_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_007fb480 -->|"call"| FUN_007faa30_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_007fb480 -->|"call"| FUN_007fac10_callee
    None_callee[""]
    FUN_007fb480 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb480 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_007f8640` | `—` | `0x7f8640` |
| `FUN_007f8300` | `—` | `0x7f8300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb4a3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb4c7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb4ff` | Yes | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x7fb58e` | No | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x7fb5a8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb5ca` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb5df` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 6 |
| `DAT_00c980f0` | `0xc980f0` | .data | 193 |
| `DAT_00c980e8` | `0xc980e8` | .data | 159 |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f877c` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8883` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c32` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8d45` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f845d` | FUN_007f8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f684e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7c13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9301` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f94cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9843` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9ac7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9bf4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f82bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bf1c` | — | FUN_007fb480 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
