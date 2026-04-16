# Function: `FUN_01166b1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166b1e` |
| **Signature** | `undefined FUN_01166b1e(void)` |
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
    BB0["Block 0\n0x1166b1e\n0x1166b1e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166b1e | 0x1166b1e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577ca, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166b1e["FUN_01166b1e"]
    _UnwindNestedFrames_caller["_UnwindNestedFrames"]
    _UnwindNestedFrames_caller --> FUN_01166b1e
    __global_unwind2_caller["__global_unwind2"]
    __global_unwind2_caller --> FUN_01166b1e
    None_callee[""]
    FUN_01166b1e --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_UnwindNestedFrames` | `—` | `0x115b966` |
| `__global_unwind2` | `—` | `0x115bce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577ca, 4)` | `—` | `(ram, 0x15577ca, 4)` | `0x1166b1e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115b98a` | _UnwindNestedFrames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115bcf3` | __global_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15577ca` | — | FUN_01166b1e | — | INDIRECTION | No | Yes |
