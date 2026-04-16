# Function: `FUN_004a18b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a18b0` |
| **Signature** | `undefined FUN_004a18b0(void)` |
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
    BB0["Block 0\n0x4a18b0\n0x4a18c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a18b0 | 0x4a18c1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a18b0["FUN_004a18b0"]
    FUN_004a9ae0_caller["FUN_004a9ae0"]
    FUN_004a9ae0_caller --> FUN_004a18b0
    FUN_004a98e0_caller["FUN_004a98e0"]
    FUN_004a98e0_caller --> FUN_004a18b0
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a18b0 -->|"call"| FUN_004a9ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a9ae0` | `—` | `0x4a9ae0` |
| `FUN_004a98e0` | `—` | `0x4a98e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a18bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9932` | FUN_004a98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9b34` | FUN_004a9ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
