# Function: `FUN_005fc7e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc7e0` |
| **Signature** | `undefined FUN_005fc7e0(void)` |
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
    BB0["Block 0\n0x5fc7e0\n0x5fc7ef"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc7e0 | 0x5fc7ef | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fba60, 8) |
| call_arg | callee: (ram, 0x5fc4a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc7e0["FUN_005fc7e0"]
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005fc7e0
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005fc7e0
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005fc7e0
    FUN_00571b20_caller["FUN_00571b20"]
    FUN_00571b20_caller --> FUN_005fc7e0
    FUN_005fba60_callee["FUN_005fba60"]
    FUN_005fc7e0 -->|"call"| FUN_005fba60_callee
    FUN_005fc4a0_callee["FUN_005fc4a0"]
    FUN_005fc7e0 -->|"call"| FUN_005fc4a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00571b20` | `—` | `0x571b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fba60` | `—` | `0x5fba60` | `0x5fc7e6` | No | No |  |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` | `0x5fc7ef` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d6c3` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e57d` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d48` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca8b` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4923ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4924aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571b61` | FUN_00571b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
