# Function: `FUN_004e68d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e68d0` |
| **Signature** | `undefined FUN_004e68d0(void)` |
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
    BB0["Block 0\n0x4e68d0\n0x4e68e1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e68d0 | 0x4e68e1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4038e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e68d0["FUN_004e68d0"]
    FUN_005ddb70_caller["FUN_005ddb70"]
    FUN_005ddb70_caller --> FUN_004e68d0
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_004e68d0
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> FUN_004e68d0
    FUN_005de340_caller["FUN_005de340"]
    FUN_005de340_caller --> FUN_004e68d0
    FUN_004038e0_callee["FUN_004038e0"]
    FUN_004e68d0 -->|"call"| FUN_004038e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ddb70` | `—` | `0x5ddb70` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |
| `FUN_005de340` | `—` | `0x5de340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004038e0` | `—` | `0x4038e0` | `0x4e68e1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d72e` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddd24` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddbb8` | FUN_005ddb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de388` | FUN_005de340 | — | UNCONDITIONAL_CALL | Yes | Yes |
