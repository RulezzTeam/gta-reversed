# Function: `FUN_0052f450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f450` |
| **Signature** | `undefined FUN_0052f450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x52f450\n0x52f460"]
    BB1["Block 1\n0x52f465\n0x52f492"]
    BB2["Block 2\n0x52f462\n0x52f462"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f450 | 0x52f460 | 0 | 2 |
| 1 | 0x52f465 | 0x52f492 | 1 | 0 |
| 2 | 0x52f462 | 0x52f462 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f450["FUN_0052f450"]
    FUN_00531e20_caller["FUN_00531e20"]
    FUN_00531e20_caller --> FUN_0052f450
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0052f450 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0052f450 -->|"call"| FUN_0069de90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531e20` | `—` | `0x531e20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x52f47f` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x52f485` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531e6b` | FUN_00531e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
