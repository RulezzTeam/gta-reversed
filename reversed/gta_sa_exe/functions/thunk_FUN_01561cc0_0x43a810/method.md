# Function: `thunk_FUN_01561cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a810` |
| **Signature** | `undefined thunk_FUN_01561cc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561cc0` @ `0x1561cc0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43a810\n0x1561cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a810 | 0x1561cec | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x507290, 8) |
| call_arg | callee: (ram, 0x507310, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561cc0["thunk_FUN_01561cc0"]
    FUN_015668b0_caller["FUN_015668b0"]
    FUN_015668b0_caller --> thunk_FUN_01561cc0
    FUN_00507290_callee["FUN_00507290"]
    thunk_FUN_01561cc0 -->|"call"| FUN_00507290_callee
    FUN_00507310_callee["FUN_00507310"]
    thunk_FUN_01561cc0 -->|"call"| FUN_00507310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015668b0` | `—` | `0x15668b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507290` | `—` | `0x507290` | `0x1561ccc` | No | No |  |
| `FUN_00507310` | `—` | `0x507310` | `0x1561cdd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566a80` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566cf7` | FUN_015668b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561cc0` | FUN_01561cc0 | thunk_FUN_01561cc0 | — | UNCONDITIONAL_JUMP | No | Yes |
