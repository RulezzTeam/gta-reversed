# Function: `FUN_00506c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506c50` |
| **Signature** | `undefined FUN_00506c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x506c50\n0x506c83"]
    BB1["Block 1\n0x506c85\n0x506c89"]
    BB2["Block 2\n0x506c8b\n0x506cb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506c50 | 0x506c83 | 0 | 2 |
| 1 | 0x506c85 | 0x506c89 | 1 | 1 |
| 2 | 0x506c8b | 0x506cb0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506c50["FUN_00506c50"]
    FUN_00506dc0_caller["FUN_00506dc0"]
    FUN_00506dc0_caller --> FUN_00506c50
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_00506c50
    None_callee[""]
    FUN_00506c50 --->|"indirect"| None_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_00506c50 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506dc0` | `—` | `0x506dc0` |
| `FUN_00507cb0` | `—` | `0x507cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x506c89` | Yes | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x506c9c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d67` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506dc3` | FUN_00506dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
