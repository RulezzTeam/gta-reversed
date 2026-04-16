# Function: `FUN_00828e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828e90` |
| **Signature** | `undefined FUN_00828e90(void)` |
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
    BB0["Block 0\n0x828e90\n0x828ee2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828e90 | 0x828ee2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ST0` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x83365f, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00828e90["FUN_00828e90"]
    FUN_00828fd9_caller["FUN_00828fd9"]
    FUN_00828fd9_caller --> FUN_00828e90
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> FUN_00828e90
    FUN_0083365f_callee["FUN_0083365f"]
    FUN_00828e90 -->|"call"| FUN_0083365f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00828fd9` | `—` | `0x828fd9` |
| `FUN_0082218d` | `—` | `0x82218d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0083365f` | `—` | `0x83365f` | `0x828ecb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82221d` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82901e` | FUN_00828fd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
