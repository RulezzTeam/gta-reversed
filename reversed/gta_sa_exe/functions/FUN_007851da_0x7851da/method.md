# Function: `FUN_007851da`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7851da` |
| **Signature** | `undefined FUN_007851da(void)` |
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
    BB0["Block 0\n0x7851da\n0x7851e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7851da | 0x7851e0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007851da["FUN_007851da"]
    FUN_00784bd1_caller["FUN_00784bd1"]
    FUN_00784bd1_caller --> FUN_007851da
    FUN_00786c75_caller["FUN_00786c75"]
    FUN_00786c75_caller --> FUN_007851da
    _free_callee["_free"]
    FUN_007851da -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00784bd1` | `—` | `0x784bd1` |
| `FUN_00786c75` | `—` | `0x786c75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x7851e0` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784bd4` | FUN_00784bd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787211` | FUN_00786c75 | — | UNCONDITIONAL_CALL | Yes | Yes |
