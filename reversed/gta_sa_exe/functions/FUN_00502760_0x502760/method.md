# Function: `FUN_00502760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502760` |
| **Signature** | `undefined FUN_00502760(void)` |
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
    BB0["Block 0\n0x502760\n0x502790"]
    BB1["Block 1\n0x502792\n0x5027a7"]
    BB2["Block 2\n0x5027aa\n0x5027c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502760 | 0x502790 | 0 | 2 |
| 1 | 0x502792 | 0x5027a7 | 1 | 1 |
| 2 | 0x5027aa | 0x5027c8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4f2830, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00502760["FUN_00502760"]
    FUN_00502c40_caller["FUN_00502c40"]
    FUN_00502c40_caller --> FUN_00502760
    None_callee[""]
    FUN_00502760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00502760 --->|"indirect"| None_callee
    FUN_004f2830_callee["FUN_004f2830"]
    FUN_00502760 -->|"call"| FUN_004f2830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502c40` | `—` | `0x502c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x50279b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5027a7` | Yes | No |  |
| `FUN_004f2830` | `—` | `0x4f2830` | `0x5027b4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x502c43` | FUN_00502c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
