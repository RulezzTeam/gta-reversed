# Function: `FUN_00506ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506ba0` |
| **Signature** | `undefined FUN_00506ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x506ba0\n0x506c1f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506ba0 | 0x506c1f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506ba0["FUN_00506ba0"]
    FUN_00506cd0_caller["FUN_00506cd0"]
    FUN_00506cd0_caller --> FUN_00506ba0
    Unwind_0083c63e_caller["Unwind@0083c63e"]
    Unwind_0083c63e_caller --> FUN_00506ba0
    Unwind_0083c5ce_caller["Unwind@0083c5ce"]
    Unwind_0083c5ce_caller --> FUN_00506ba0
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506ba0 -->|"call"| FUN_004ef660_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506ba0 -->|"call"| FUN_004ef660_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506ba0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506cd0` | `—` | `0x506cd0` |
| `Unwind@0083c63e` | `—` | `0x83c63e` |
| `Unwind@0083c5ce` | `—` | `0x83c5ce` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506bdb` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506bf5` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506c0b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83c5d7` | Unwind@0083c5ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c647` | Unwind@0083c63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506d49` | FUN_00506cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
