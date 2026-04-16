# Function: `FUN_006956d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6956d0` |
| **Signature** | `undefined FUN_006956d0(void)` |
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
    BB0["Block 0\n0x6956d0\n0x695703"]
    BB1["Block 1\n0x695705\n0x695706"]
    BB2["Block 2\n0x69570b\n0x695730"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6956d0 | 0x695703 | 0 | 2 |
| 1 | 0x695705 | 0x695706 | 1 | 1 |
| 2 | 0x69570b | 0x695730 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006956d0["FUN_006956d0"]
    FUN_006956b0_caller["FUN_006956b0"]
    FUN_006956b0_caller --> FUN_006956d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_006956d0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_006956d0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006956b0` | `—` | `0x6956b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x695706` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x69571c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6956b3` | FUN_006956b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
