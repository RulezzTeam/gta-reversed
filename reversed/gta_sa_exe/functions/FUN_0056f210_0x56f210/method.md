# Function: `FUN_0056f210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f210` |
| **Signature** | `undefined FUN_0056f210(void)` |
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
    BB0["Block 0\n0x56f210\n0x56f312"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f210 | 0x56f312 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0056f210["FUN_0056f210"]
    FUN_00571920_caller["FUN_00571920"]
    FUN_00571920_caller --> FUN_0056f210
    FUN_0056f810_caller["FUN_0056f810"]
    FUN_0056f810_caller --> FUN_0056f210
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_0056f210
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0056f210 -->|"call"| FUN_00559af0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0056f210 -->|"call"| FUN_00559af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571920` | `—` | `0x571920` |
| `FUN_0056f810` | `—` | `0x56f810` |
| `FUN_0060cd20` | `—` | `0x60cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00559af0` | `—` | `0x559af0` | `0x56f2be` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x56f2cb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cfe1` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f821` | FUN_0056f810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571937` | FUN_00571920 | — | UNCONDITIONAL_CALL | Yes | Yes |
