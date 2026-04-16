# Function: `FUN_004ae3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae3c0` |
| **Signature** | `undefined FUN_004ae3c0(void)` |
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
    BB0["Block 0\n0x4ae3c0\n0x4ae3f3"]
    BB1["Block 1\n0x4ae3f5\n0x4ae3f6"]
    BB2["Block 2\n0x4ae3fb\n0x4ae410"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae3c0 | 0x4ae3f3 | 0 | 2 |
| 1 | 0x4ae3f5 | 0x4ae3f6 | 1 | 1 |
| 2 | 0x4ae3fb | 0x4ae410 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae3c0["FUN_004ae3c0"]
    Unwind_0083e890_caller["Unwind@0083e890"]
    Unwind_0083e890_caller --> FUN_004ae3c0
    FUN_004b5ef0_caller["FUN_004b5ef0"]
    FUN_004b5ef0_caller --> FUN_004ae3c0
    FUN_00603720_caller["FUN_00603720"]
    FUN_00603720_caller --> FUN_004ae3c0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ae3c0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083e890` | `—` | `0x83e890` |
| `FUN_004b5ef0` | `—` | `0x4b5ef0` |
| `FUN_00603720` | `—` | `0x603720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ae3f6` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83e893` | Unwind@0083e890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603a10` | FUN_00603720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5ef4` | FUN_004b5ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
