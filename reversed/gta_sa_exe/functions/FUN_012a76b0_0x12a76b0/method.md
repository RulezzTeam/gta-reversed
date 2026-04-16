# Function: `FUN_012a76b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a76b0` |
| **Signature** | `undefined FUN_012a76b0(void)` |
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
    BB0["Block 0\n0x12a76b0\n0x12a76ce"]
    BB1["Block 1\n0x12a76ed\n0x12a7707"]
    BB2["Block 2\n0x12a76d0\n0x12a76eb"]
    BB3["Block 3\n0x12a770c\n0x12a7710"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a76b0 | 0x12a76ce | 0 | 2 |
| 1 | 0x12a76ed | 0x12a7707 | 1 | 1 |
| 2 | 0x12a76d0 | 0x12a76eb | 1 | 1 |
| 3 | 0x12a770c | 0x12a7710 | 2 | 0 |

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
| call_arg | callee: (ram, 0x12a7670, 8) |
| call_arg | callee: (ram, 0x12a7b20, 8) |
| call_arg | callee: (ram, 0x12a7ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12a7b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a76b0["FUN_012a76b0"]
    FUN_012a5fc0_caller["FUN_012a5fc0"]
    FUN_012a5fc0_caller --> FUN_012a76b0
    FUN_012a7670_callee["FUN_012a7670"]
    FUN_012a76b0 -->|"call"| FUN_012a7670_callee
    FUN_012a7b20_callee["FUN_012a7b20"]
    FUN_012a76b0 -->|"call"| FUN_012a7b20_callee
    FUN_012a7ce0_callee["FUN_012a7ce0"]
    FUN_012a76b0 -->|"call"| FUN_012a7ce0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a76b0 -->|"call"| FUN_01021950_callee
    FUN_012a7b60_callee["FUN_012a7b60"]
    FUN_012a76b0 -->|"call"| FUN_012a7b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a5fc0` | `—` | `0x12a5fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7670` | `—` | `0x12a7670` | `0x12a76bd` | No | No |  |
| `FUN_012a7b20` | `—` | `0x12a7b20` | `0x12a76c7` | No | No |  |
| `FUN_012a7ce0` | `—` | `0x12a7ce0` | `0x12a76e0` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a76f8` | No | No |  |
| `FUN_012a7b60` | `—` | `0x12a7b60` | `0x12a7707` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a608a` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a60cc` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a610e` | FUN_012a5fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
