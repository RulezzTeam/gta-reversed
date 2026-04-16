# Function: `FUN_004e0940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0940` |
| **Signature** | `undefined FUN_004e0940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0940\n0x4e0946"]
    BB1["Block 1\n0x4e095d\n0x4e0962"]
    BB2["Block 2\n0x4e096d\n0x4e096e"]
    BB3["Block 3\n0x4e0964\n0x4e0965"]
    BB4["Block 4\n0x4e0948\n0x4e094c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0940 | 0x4e0946 | 0 | 2 |
| 1 | 0x4e095d | 0x4e0962 | 1 | 2 |
| 2 | 0x4e096d | 0x4e096e | 1 | 0 |
| 3 | 0x4e0964 | 0x4e0965 | 1 | 0 |
| 4 | 0x4e0948 | 0x4e094c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0940["FUN_004e0940"]
    FUN_004d8690_caller["FUN_004d8690"]
    FUN_004d8690_caller --> FUN_004e0940
    FUN_004d97a0_caller["FUN_004d97a0"]
    FUN_004d97a0_caller --> FUN_004e0940
    FUN_004f1590_caller["FUN_004f1590"]
    FUN_004f1590_caller --> FUN_004e0940
    _free_callee["_free"]
    FUN_004e0940 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004e0940 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8690` | `—` | `0x4d8690` |
| `FUN_004d97a0` | `—` | `0x4d97a0` |
| `FUN_004f1590` | `—` | `0x4f1590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x72f430` | `0x4e094c` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4e0965` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9820` | FUN_004d97a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f15aa` | FUN_004f1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8693` | FUN_004d8690 | — | UNCONDITIONAL_CALL | Yes | Yes |
