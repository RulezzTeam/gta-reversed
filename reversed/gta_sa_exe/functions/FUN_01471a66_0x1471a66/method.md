# Function: `FUN_01471a66`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1471a66` |
| **Signature** | `undefined FUN_01471a66(void)` |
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
    BB0["Block 0\n0x1471a66\n0x1471a66"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1471a66 | 0x1471a66 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x24448a61, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01471a66["FUN_01471a66"]
    __global_unwind2_caller["__global_unwind2"]
    __global_unwind2_caller --> FUN_01471a66
    _UnwindNestedFrames_caller["_UnwindNestedFrames"]
    _UnwindNestedFrames_caller --> FUN_01471a66
    None_callee[""]
    FUN_01471a66 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__global_unwind2` | `—` | `0x1468c94` |
| `_UnwindNestedFrames` | `—` | `0x1468918` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x24448a61, 4)` | `—` | `(const, 0x24448a61, 4)` | `0x1471a66` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146893c` | _UnwindNestedFrames | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468ca7` | __global_unwind2 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41d0f4` | FUN_0041d0e0 | FUN_01471a66 | — | INDIRECTION | No | Yes |
