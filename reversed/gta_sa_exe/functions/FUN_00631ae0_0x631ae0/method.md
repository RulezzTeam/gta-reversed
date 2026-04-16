# Function: `FUN_00631ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x631ae0` |
| **Signature** | `undefined FUN_00631ae0(void)` |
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
    BB0["Block 0\n0x631ae0\n0x631aff"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x631ae0 | 0x631aff | 0 | 0 |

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
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00631ae0["FUN_00631ae0"]
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00631ae0
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> FUN_00631ae0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00631ae0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00671cb0` | `—` | `0x671cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x631ae3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x671d70` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6744d9` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
