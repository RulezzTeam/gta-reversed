# Function: `FUN_004b8a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8a00` |
| **Signature** | `undefined FUN_004b8a00(void)` |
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
    BB0["Block 0\n0x4b8a00\n0x4b8a26"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8a00 | 0x4b8a26 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63cc30, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8a00["FUN_004b8a00"]
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_004b8a00
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_004b8a00
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_004b8a00 -->|"call"| FUN_0063cc30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x4b8a18` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfe1c` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c31b6` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
