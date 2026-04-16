# Function: `FUN_012a7810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7810` |
| **Signature** | `undefined FUN_012a7810(void)` |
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
    BB0["Block 0\n0x12a7810\n0x12a782e"]
    BB1["Block 1\n0x12a784d\n0x12a7867"]
    BB2["Block 2\n0x12a7830\n0x12a784b"]
    BB3["Block 3\n0x12a786c\n0x12a7870"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7810 | 0x12a782e | 0 | 2 |
| 1 | 0x12a784d | 0x12a7867 | 1 | 1 |
| 2 | 0x12a7830 | 0x12a784b | 1 | 1 |
| 3 | 0x12a786c | 0x12a7870 | 2 | 0 |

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
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x1169770, 8) |
| call_arg | callee: (ram, 0x12a4190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x12a7e50, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7810["FUN_012a7810"]
    FUN_012a71a0_caller["FUN_012a71a0"]
    FUN_012a71a0_caller --> FUN_012a7810
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a7810 -->|"call"| FUN_0108a710_callee
    FUN_01169770_callee["FUN_01169770"]
    FUN_012a7810 -->|"call"| FUN_01169770_callee
    FUN_012a4190_callee["FUN_012a4190"]
    FUN_012a7810 -->|"call"| FUN_012a4190_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_012a7810 -->|"call"| FUN_01021950_callee
    FUN_012a7e50_callee["FUN_012a7e50"]
    FUN_012a7810 -->|"call"| FUN_012a7e50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a71a0` | `—` | `0x12a71a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a781d` | No | No |  |
| `FUN_01169770` | `—` | `0x1169770` | `0x12a7827` | No | No |  |
| `FUN_012a4190` | `—` | `0x12a4190` | `0x12a7840` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x12a7858` | No | No |  |
| `FUN_012a7e50` | `—` | `0x12a7e50` | `0x12a7867` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a7213` | FUN_012a71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
