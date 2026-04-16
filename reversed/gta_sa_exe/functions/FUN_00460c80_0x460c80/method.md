# Function: `FUN_00460c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460c80` |
| **Signature** | `undefined FUN_00460c80(void)` |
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
    BB0["Block 0\n0x460c80\n0x460ccb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460c80 | 0x460ccb | 0 | 0 |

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
| call_arg | callee: (ram, 0x66f450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000049, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000055, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00460c80["FUN_00460c80"]
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_00460c80
    FUN_00673ef0_caller["FUN_00673ef0"]
    FUN_00673ef0_caller --> FUN_00460c80
    FUN_00460ce0_caller["FUN_00460ce0"]
    FUN_00460ce0_caller --> FUN_00460c80
    FUN_0068c9e0_caller["FUN_0068c9e0"]
    FUN_0068c9e0_caller --> FUN_00460c80
    FUN_00673d00_caller["FUN_00673d00"]
    FUN_00673d00_caller --> FUN_00460c80
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_00460c80
    FUN_0066f450_callee["FUN_0066f450"]
    FUN_00460c80 -->|"call"| FUN_0066f450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00673ef0` | `—` | `0x673ef0` |
| `FUN_00460ce0` | `—` | `0x460ce0` |
| `FUN_0068c9e0` | `—` | `0x68c9e0` |
| `FUN_00673d00` | `—` | `0x673d00` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066f450` | `—` | `0x66f450` | `0x460c97` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673d6c` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x612a61` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460d1f` | FUN_00460ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673f56` | FUN_00673ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cbc5` | FUN_0068c9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6c7d` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x86fcb0` | — | FUN_00460c80 | — | READ | Yes | Yes |
