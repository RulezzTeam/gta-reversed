# Function: `FUN_00812c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812c90` |
| **Signature** | `undefined FUN_00812c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x812c90\n0x812c97"]
    BB1["Block 1\n0x812c99\n0x812cad"]
    BB2["Block 2\n0x812cb3\n0x812cc4"]
    BB3["Block 3\n0x812cc6\n0x812cd7"]
    BB4["Block 4\n0x812cdd\n0x812ce6"]
    BB5["Block 5\n0x812d14\n0x812d35"]
    BB6["Block 6\n0x812ce8\n0x812d13"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x812c90 | 0x812c97 | 0 | 2 |
| 1 | 0x812c99 | 0x812cad | 1 | 1 |
| 2 | 0x812cb3 | 0x812cc4 | 2 | 2 |
| 3 | 0x812cc6 | 0x812cd7 | 1 | 1 |
| 4 | 0x812cdd | 0x812ce6 | 2 | 2 |
| 5 | 0x812d14 | 0x812d35 | 1 | 0 |
| 6 | 0x812ce8 | 0x812d13 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7fc200, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00812c90["FUN_00812c90"]
    None_callee[""]
    FUN_00812c90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00812c90 --->|"indirect"| None_callee
    FUN_007fc200_callee["FUN_007fc200"]
    FUN_00812c90 -->|"call"| FUN_007fc200_callee
    None_callee[""]
    FUN_00812c90 --->|"indirect"| None_callee
    FUN_007fc200_callee["FUN_007fc200"]
    FUN_00812c90 -->|"call"| FUN_007fc200_callee
    None_callee[""]
    FUN_00812c90 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812cad` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812cd7` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x812ce8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812d0b` | Yes | No |  |
| `FUN_007fc200` | `—` | `0x7fc200` | `0x812d14` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x812d2d` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 3 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x815e01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e244c` | — | FUN_00812c90 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
