# Function: `FUN_012a7560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7560` |
| **Signature** | `undefined FUN_012a7560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7560\n0x12a757e"]
    BB1["Block 1\n0x12a759d\n0x12a75b7"]
    BB2["Block 2\n0x12a7580\n0x12a759b"]
    BB3["Block 3\n0x12a75bc\n0x12a75c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7560 | 0x12a757e | 0 | 2 |
| 1 | 0x12a759d | 0x12a75b7 | 1 | 1 |
| 2 | 0x12a7580 | 0x12a759b | 1 | 1 |
| 3 | 0x12a75bc | 0x12a75c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a78c0, 8) |
| call_arg | callee: (ram, 0x12a7880, 8) |
| call_arg | callee: (ram, 0x12a7aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12a7900, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7560["FUN_012a7560"]
    FUN_012a6af0_caller["FUN_012a6af0"]
    FUN_012a6af0_caller --> FUN_012a7560
    FUN_012a78c0_callee["FUN_012a78c0"]
    FUN_012a7560 -->|"call"| FUN_012a78c0_callee
    FUN_012a7880_callee["FUN_012a7880"]
    FUN_012a7560 -->|"call"| FUN_012a7880_callee
    FUN_012a7aa0_callee["FUN_012a7aa0"]
    FUN_012a7560 -->|"call"| FUN_012a7aa0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a7560 -->|"call"| FUN_01021950_callee
    FUN_012a7900_callee["FUN_012a7900"]
    FUN_012a7560 -->|"call"| FUN_012a7900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6af0` | `—` | `0x12a6af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a78c0` | `—` | `0x12a78c0` | `0x12a756d` | No | No |  |
| `FUN_012a7880` | `—` | `0x12a7880` | `0x12a7577` | No | No |  |
| `FUN_012a7aa0` | `—` | `0x12a7aa0` | `0x12a7590` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a75a8` | No | No |  |
| `FUN_012a7900` | `—` | `0x12a7900` | `0x12a75b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6b38` | FUN_012a6af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
