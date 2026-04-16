# Function: `FUN_005f36f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f36f0` |
| **Signature** | `undefined FUN_005f36f0(void)` |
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
    BB0["Block 0\n0x5f36f0\n0x5f3725"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f36f0 | 0x5f3725 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f2c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f36f0["FUN_005f36f0"]
    FUN_00656bb0_caller["FUN_00656bb0"]
    FUN_00656bb0_caller --> FUN_005f36f0
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f36f0 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f2c10_callee["FUN_005f2c10"]
    FUN_005f36f0 -->|"call"| FUN_005f2c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00656bb0` | `—` | `0x656bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3709` | No | Yes | FUN_00403aa0 |
| `FUN_005f2c10` | `—` | `0x5f2c10` | `0x5f3719` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656c10` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656c7e` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656e01` | FUN_00656bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
