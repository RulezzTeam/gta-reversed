# Function: `FUN_007ad12b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ad12b` |
| **Signature** | `undefined FUN_007ad12b(void)` |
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
    BB0["Block 0\n0x7ad12b\n0x7ad13b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ad12b | 0x7ad13b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ad12b["FUN_007ad12b"]
    FUN_007aafc8_caller["FUN_007aafc8"]
    FUN_007aafc8_caller --> FUN_007ad12b
    FUN_007abd83_caller["FUN_007abd83"]
    FUN_007abd83_caller --> FUN_007ad12b
    FUN_007b00a2_caller["FUN_007b00a2"]
    FUN_007b00a2_caller --> FUN_007ad12b
    FUN_007a7d69_caller["FUN_007a7d69"]
    FUN_007a7d69_caller --> FUN_007ad12b
    _free_callee["_free"]
    FUN_007ad12b -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aafc8` | `—` | `0x7aafc8` |
| `FUN_007abd83` | `—` | `0x7abd83` |
| `FUN_007b00a2` | `—` | `0x7b00a2` |
| `FUN_007a7d69` | `—` | `0x7a7d69` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x7ad13b` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a7d72` | FUN_007a7d69 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abd8c` | FUN_007abd83 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b00a5` | FUN_007b00a2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aafea` | FUN_007aafc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
