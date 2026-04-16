# Function: `FUN_012a7a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7a00` |
| **Signature** | `undefined FUN_012a7a00(void)` |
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
    BB0["Block 0\n0x12a7a00\n0x12a7a0e"]
    BB1["Block 1\n0x12a7a10\n0x12a7a47"]
    BB2["Block 2\n0x12a7a4c\n0x12a7a6d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7a00 | 0x12a7a0e | 0 | 2 |
| 1 | 0x12a7a10 | 0x12a7a47 | 1 | 1 |
| 2 | 0x12a7a4c | 0x12a7a6d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a7a70, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7a00["FUN_012a7a00"]
    FUN_012a7500_caller["FUN_012a7500"]
    FUN_012a7500_caller --> FUN_012a7a00
    FUN_012a7a70_callee["FUN_012a7a70"]
    FUN_012a7a00 -->|"call"| FUN_012a7a70_callee
    deallocate_callee["deallocate"]
    FUN_012a7a00 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7500` | `—` | `0x12a7500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7a70` | `—` | `0x12a7a70` | `0x12a7a21` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x12a7a47` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a750a` | FUN_012a7500 | — | UNCONDITIONAL_CALL | Yes | Yes |
