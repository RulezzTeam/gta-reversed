# Function: `FUN_007abb88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7abb88` |
| **Signature** | `undefined FUN_007abb88(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7abb88\n0x7abb94"]
    BB1["Block 1\n0x7abb96\n0x7abbb6"]
    BB2["Block 2\n0x7abbb8\n0x7abbb9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7abb88 | 0x7abb94 | 0 | 2 |
| 1 | 0x7abb96 | 0x7abbb6 | 1 | 1 |
| 2 | 0x7abbb8 | 0x7abbb9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7af7a1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007abb88["FUN_007abb88"]
    FUN_007abda5_caller["FUN_007abda5"]
    FUN_007abda5_caller --> FUN_007abb88
    FUN_007af7a1_callee["FUN_007af7a1"]
    FUN_007abb88 -->|"call"| FUN_007af7a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007abda5` | `—` | `0x7abda5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007af7a1` | `—` | `0x7af7a1` | `0x7abb8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abf57` | FUN_007abda5 | — | UNCONDITIONAL_CALL | Yes | Yes |
