# Function: `FUN_014b62e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b62e0` |
| **Signature** | `undefined FUN_014b62e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b62e0\n0x14b62e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b62e0 | 0x14b62e0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x1, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014b62e0["FUN_014b62e0"]
    __global_unwind2_caller["__global_unwind2"]
    __global_unwind2_caller --> FUN_014b62e0
    _UnwindNestedFrames_caller["_UnwindNestedFrames"]
    _UnwindNestedFrames_caller --> FUN_014b62e0
    None_callee[""]
    FUN_014b62e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__global_unwind2` | `—` | `0x14b0d24` |
| `_UnwindNestedFrames` | `—` | `0x14b09aa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0x14b62e0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b09ce` | _UnwindNestedFrames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b0d37` | __global_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4160e0` | FUN_00415cfa | FUN_014b62e0 | — | INDIRECTION | No | Yes |
