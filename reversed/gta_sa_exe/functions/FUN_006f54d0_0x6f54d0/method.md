# Function: `FUN_006f54d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f54d0` |
| **Signature** | `undefined FUN_006f54d0(void)` |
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
    BB0["Block 0\n0x6f54d0\n0x6f5524"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f54d0 | 0x6f5524 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4fb8c0, 8) |
| call_arg | callee: (ram, 0x6e2b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f54d0["FUN_006f54d0"]
    FUN_006f6300_caller["FUN_006f6300"]
    FUN_006f6300_caller --> FUN_006f54d0
    FUN_004fb8c0_callee["FUN_004fb8c0"]
    FUN_006f54d0 -->|"call"| FUN_004fb8c0_callee
    FUN_006e2b40_callee["FUN_006e2b40"]
    FUN_006f54d0 -->|"call"| FUN_006e2b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f6300` | `—` | `0x6f6300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` | `0x6f5501` | No | No |  |
| `FUN_006e2b40` | `—` | `0x6e2b40` | `0x6f5510` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6303` | FUN_006f6300 | — | UNCONDITIONAL_CALL | Yes | Yes |
