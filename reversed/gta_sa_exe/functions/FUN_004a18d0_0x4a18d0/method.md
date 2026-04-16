# Function: `FUN_004a18d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a18d0` |
| **Signature** | `undefined FUN_004a18d0(void)` |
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
    BB0["Block 0\n0x4a18d0\n0x4a18e5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a18d0 | 0x4a18e5 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9cf0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000015, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a18d0["FUN_004a18d0"]
    FUN_005c05f0_caller["FUN_005c05f0"]
    FUN_005c05f0_caller --> FUN_004a18d0
    FUN_004a9cf0_callee["FUN_004a9cf0"]
    FUN_004a18d0 -->|"call"| FUN_004a9cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c05f0` | `—` | `0x5c05f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9cf0` | `—` | `0x4a9cf0` | `0x4a18d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c08be` | FUN_005c05f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
