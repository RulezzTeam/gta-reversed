# Function: `FUN_007aafc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aafc8` |
| **Signature** | `undefined FUN_007aafc8(void)` |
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
    BB0["Block 0\n0x7aafc8\n0x7aafea"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aafc8 | 0x7aafea | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x7715d4, 8) |
| call_arg | callee: (ram, 0x7715d4, 8) |
| call_arg | callee: (ram, 0x7ad12b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007aafc8["FUN_007aafc8"]
    FUN_007ab7c0_caller["FUN_007ab7c0"]
    FUN_007ab7c0_caller --> FUN_007aafc8
    FUN_007715d4_callee["FUN_007715d4"]
    FUN_007aafc8 -->|"call"| FUN_007715d4_callee
    FUN_007715d4_callee["FUN_007715d4"]
    FUN_007aafc8 -->|"call"| FUN_007715d4_callee
    FUN_007ad12b_callee["FUN_007ad12b"]
    FUN_007aafc8 -->|"call"| FUN_007ad12b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ab7c0` | `—` | `0x7ab7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007715d4` | `—` | `0x7715d4` | `0x7aafd7` | No | No |  |
| `FUN_007715d4` | `—` | `0x7715d4` | `0x7aafe2` | No | No |  |
| `FUN_007ad12b` | `—` | `0x7ad12b` | `0x7aafea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab7c3` | FUN_007ab7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
