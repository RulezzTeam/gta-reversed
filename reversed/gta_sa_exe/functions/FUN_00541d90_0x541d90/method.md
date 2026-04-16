# Function: `FUN_00541d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541d90` |
| **Signature** | `undefined FUN_00541d90(void)` |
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
    BB0["Block 0\n0x541d90\n0x541d91"]
    BB1["Block 1\n0x541d96\n0x541db6"]
    BB2["Block 2\n0x541db8\n0x541dc7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541d90 | 0x541d91 | 0 | 1 |
| 1 | 0x541d96 | 0x541db6 | 2 | 2 |
| 2 | 0x541db8 | 0x541dc7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541a70, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541d90["FUN_00541d90"]
    FUN_0053bb50_caller["FUN_0053bb50"]
    FUN_0053bb50_caller --> FUN_00541d90
    FUN_00541a70_callee["FUN_00541a70"]
    FUN_00541d90 -->|"call"| FUN_00541a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb50` | `—` | `0x53bb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00541a70` | `—` | `0x541a70` | `0x541da0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bb69` | FUN_0053bb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
