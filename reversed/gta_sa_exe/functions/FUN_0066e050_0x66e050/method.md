# Function: `FUN_0066e050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e050` |
| **Signature** | `undefined FUN_0066e050(void)` |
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
    BB0["Block 0\n0x66e050\n0x66e080"]
    BB1["Block 1\n0x66e082\n0x66e088"]
    BB2["Block 2\n0x66e08b\n0x66e0a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e050 | 0x66e080 | 0 | 2 |
| 1 | 0x66e082 | 0x66e088 | 1 | 1 |
| 2 | 0x66e08b | 0x66e0a9 | 2 | 0 |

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
| call_arg | callee: (ram, 0x41b7d0, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066e050["FUN_0066e050"]
    FUN_00671610_caller["FUN_00671610"]
    FUN_00671610_caller --> FUN_0066e050
    thunk_FUN_01564fd0_callee["thunk_FUN_01564fd0"]
    FUN_0066e050 -->|"call"| thunk_FUN_01564fd0_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_0066e050 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00671610` | `—` | `0x671610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01564fd0` | `—` | `0x41b7d0` | `0x66e083` | No | Yes | FUN_01564fd0 |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x66e095` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671613` | FUN_00671610 | — | UNCONDITIONAL_CALL | Yes | Yes |
