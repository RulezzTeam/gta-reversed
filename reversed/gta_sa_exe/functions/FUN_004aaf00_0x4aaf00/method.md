# Function: `FUN_004aaf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aaf00` |
| **Signature** | `undefined FUN_004aaf00(void)` |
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
    BB0["Block 0\n0x4aaf00\n0x4aaf2a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aaf00 | 0x4aaf2a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8db0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aaf00["FUN_004aaf00"]
    FUN_004a95c0_caller["FUN_004a95c0"]
    FUN_004a95c0_caller --> FUN_004aaf00
    FUN_004a96b6_caller["FUN_004a96b6"]
    FUN_004a96b6_caller --> FUN_004aaf00
    FUN_004a8db0_callee["FUN_004a8db0"]
    FUN_004aaf00 -->|"call"| FUN_004a8db0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a95c0` | `—` | `0x4a95c0` |
| `FUN_004a96b6` | `—` | `0x4a96b6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8db0` | `—` | `0x4a8db0` | `0x4aaf03` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a977c` | FUN_004a96b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9622` | FUN_004a95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
