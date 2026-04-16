# Function: `FUN_012a7770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7770` |
| **Signature** | `undefined FUN_012a7770(void)` |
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
    BB0["Block 0\n0x12a7770\n0x12a778e"]
    BB1["Block 1\n0x12a77ad\n0x12a77c7"]
    BB2["Block 2\n0x12a7790\n0x12a77ab"]
    BB3["Block 3\n0x12a77cc\n0x12a77d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7770 | 0x12a778e | 0 | 2 |
| 1 | 0x12a77ad | 0x12a77c7 | 1 | 1 |
| 2 | 0x12a7790 | 0x12a77ab | 1 | 1 |
| 3 | 0x12a77cc | 0x12a77d0 | 2 | 0 |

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
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1140fa0, 8) |
| call_arg | callee: (ram, 0x12a7e20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12a7d20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7770["FUN_012a7770"]
    FUN_012aa300_caller["FUN_012aa300"]
    FUN_012aa300_caller --> FUN_012a7770
    FUN_012a6a70_caller["FUN_012a6a70"]
    FUN_012a6a70_caller --> FUN_012a7770
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_012a7770 -->|"call"| FUN_01137cd0_callee
    FUN_01140fa0_callee["FUN_01140fa0"]
    FUN_012a7770 -->|"call"| FUN_01140fa0_callee
    FUN_012a7e20_callee["FUN_012a7e20"]
    FUN_012a7770 -->|"call"| FUN_012a7e20_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a7770 -->|"call"| FUN_01021950_callee
    FUN_012a7d20_callee["FUN_012a7d20"]
    FUN_012a7770 -->|"call"| FUN_012a7d20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012aa300` | `—` | `0x12aa300` |
| `FUN_012a6a70` | `—` | `0x12a6a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x12a777d` | No | No |  |
| `FUN_01140fa0` | `—` | `0x1140fa0` | `0x12a7787` | No | No |  |
| `FUN_012a7e20` | `—` | `0x12a7e20` | `0x12a77a0` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a77b8` | No | No |  |
| `FUN_012a7d20` | `—` | `0x12a7d20` | `0x12a77c7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6ad9` | FUN_012a6a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa3bf` | FUN_012aa300 | — | UNCONDITIONAL_CALL | Yes | Yes |
