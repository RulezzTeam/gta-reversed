# Function: `FUN_014942ce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14942ce` |
| **Signature** | `undefined FUN_014942ce(void)` |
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
    BB0["Block 0\n0x14942ce\n0x14942ce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14942ce | 0x14942ce | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001111c, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014942ce["FUN_014942ce"]
    __global_unwind2_caller["__global_unwind2"]
    __global_unwind2_caller --> FUN_014942ce
    _UnwindNestedFrames_caller["_UnwindNestedFrames"]
    _UnwindNestedFrames_caller --> FUN_014942ce
    None_callee[""]
    FUN_014942ce --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__global_unwind2` | `—` | `0x148dfbc` |
| `_UnwindNestedFrames` | `—` | `0x148e530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001111c, 4)` | `—` | `(ram, 0x1001111c, 4)` | `0x14942ce` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148dfcf` | __global_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148e554` | _UnwindNestedFrames | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1001111c` | — | FUN_014942ce | — | INDIRECTION | No | Yes |
