# Function: `FUN_012a3c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a3c40` |
| **Signature** | `undefined FUN_012a3c40(void)` |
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
    BB0["Block 0\n0x12a3c40\n0x12a3c99"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a3c40 | 0x12a3c99 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x1088e90, 8) |
| call_arg | callee: (ram, 0x12a3ca0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a3c40["FUN_012a3c40"]
    FUN_012a3bc0_caller["FUN_012a3bc0"]
    FUN_012a3bc0_caller --> FUN_012a3c40
    basic_string___callee["basic_string<>"]
    FUN_012a3c40 -->|"call"| basic_string___callee
    FUN_012a3ca0_callee["FUN_012a3ca0"]
    FUN_012a3c40 -->|"call"| FUN_012a3ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a3bc0` | `—` | `0x12a3bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0x1088e90` | `0x12a3c6b` | No | No |  |
| `FUN_012a3ca0` | `—` | `0x12a3ca0` | `0x12a3c7d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a3bfb` | FUN_012a3bc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
