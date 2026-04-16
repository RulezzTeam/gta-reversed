# Function: `FUN_00632e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x632e50` |
| **Signature** | `undefined FUN_00632e50(void)` |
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
    BB0["Block 0\n0x632e50\n0x632e88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x632e50 | 0x632e88 | 0 | 0 |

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
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x1000002d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00632e50["FUN_00632e50"]
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_00632e50
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_00632e50
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_00632e50
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00632e50 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x632e53` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fcb97` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fce26` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e530` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd26b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd2e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd7bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca27` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492345` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49241c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
