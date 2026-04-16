# Function: `FUN_00585700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585700` |
| **Signature** | `undefined FUN_00585700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x585700\n0x5857d0"]
    BB1["Block 1\n0x5857d2\n0x5857ea"]
    BB2["Block 2\n0x5857ec\n0x58581a"]
    BB3["Block 3\n0x585820\n0x585849"]
    BB4["Block 4\n0x585850\n0x585886"]
    BB5["Block 5\n0x585888\n0x5858b0"]
    BB6["Block 6\n0x5858b6\n0x5858cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585700 | 0x5857d0 | 0 | 1 |
| 1 | 0x5857d2 | 0x5857ea | 2 | 2 |
| 2 | 0x5857ec | 0x58581a | 1 | 1 |
| 3 | 0x585820 | 0x585849 | 2 | 1 |
| 4 | 0x585850 | 0x585886 | 2 | 2 |
| 5 | 0x585888 | 0x5858b0 | 1 | 2 |
| 6 | 0x5858b6 | 0x5858cc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_68` | local | 22 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `fStack_6c` | local | 7 |
| `fStack_70` | local | 7 |
| `fVar4` | local | 2 |
| `iStack_74` | local | 3 |
| `iVar1` | local | 6 |
| `pfVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x7279b0, 8) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x583480, 8) |
| call_arg | callee: (ram, 0x7279b0, 8) |
| call_arg | callee: (ram, 0x734e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00585700["FUN_00585700"]
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_00585700
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00585700 --->|"indirect"| None_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00585700 -->|"call"| FUN_00583480_callee
    FUN_007279b0_callee["FUN_007279b0"]
    FUN_00585700 -->|"call"| FUN_007279b0_callee
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00585700 -->|"call"| FUN_00734e90_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00585700 -->|"call"| FUN_00583480_callee
    None_callee[""]
    FUN_00585700 -->|"call"| None_callee
    None_callee[""]
    FUN_00585700 -->|"call"| None_callee
    FUN_00583480_callee["FUN_00583480"]
    FUN_00585700 -->|"call"| FUN_00583480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00586b00` | `—` | `0x586b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x585755` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x585762` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58576f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58577b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x585788` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x585795` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5857a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5857ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5857be` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5857ca` | Yes | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x5857dc` | No | No |  |
| `FUN_007279b0` | `—` | `0x7279b0` | `0x585800` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x58580e` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x585837` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x585862` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x58586a` | No | No |  |
| `FUN_00583480` | `—` | `0x583480` | `0x585873` | No | No |  |
| `FUN_007279b0` | `—` | `0x7279b0` | `0x585896` | No | No |  |
| `FUN_00734e90` | `—` | `0x734e90` | `0x5858a4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5858c0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x586887` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
