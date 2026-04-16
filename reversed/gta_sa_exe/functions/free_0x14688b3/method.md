# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14688b3` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `_free` @ `0x1469d14` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14680d2\n0x1469d1b"]
    BB1["Block 1\n0x1469d1d\n0x1469d44"]
    BB2["Block 2\n0x1469d4a\n0x1469d4b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14680d2 | 0x1469d1b | 0 | 2 |
| 1 | 0x1469d1d | 0x1469d44 | 1 | 1 |
| 2 | 0x1469d4a | 0x1469d4b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3d0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    FID_conflict__vector_deleting_destructor__caller["FID_conflict:`vector_deleting_destructor'"]
    FID_conflict__vector_deleting_destructor__caller --> _free
    FUN_01461b9c_caller["FUN_01461b9c"]
    FUN_01461b9c_caller --> _free
    FUN_0145e5cc_caller["FUN_0145e5cc"]
    FUN_0145e5cc_caller --> _free
    None_callee[""]
    _free --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:`vector_deleting_destructor'` | `—` | `0x1460f6c` |
| `FUN_01461b9c` | `—` | `0x1461b9c` |
| `FUN_0145e5cc` | `—` | `0x145e5cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3d0, 4)` | `—` | `(const, 0x3d0, 4)` | `0x1469d44` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e5f1` | FUN_0145e5cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460fa1` | FID_conflict:`vector_deleting_destructor' | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461ded` | FUN_01461b9c | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14680d2` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
