# Function: `FUN_004e9e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9e10` |
| **Signature** | `undefined FUN_004e9e10(void)` |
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
    BB0["Block 0\n0x4e9e10\n0x4e9e19"]
    BB1["Block 1\n0x4e9e3b\n0x4e9e40"]
    BB2["Block 2\n0x4e9e1b\n0x4e9e38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9e10 | 0x4e9e19 | 0 | 2 |
| 1 | 0x4e9e3b | 0x4e9e40 | 1 | 0 |
| 2 | 0x4e9e1b | 0x4e9e38 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8380, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e9e10["FUN_004e9e10"]
    FUN_004e9e50_caller["FUN_004e9e50"]
    FUN_004e9e50_caller --> FUN_004e9e10
    FUN_00507000_caller["FUN_00507000"]
    FUN_00507000_caller --> FUN_004e9e10
    FUN_004e8380_callee["FUN_004e8380"]
    FUN_004e9e10 -->|"call"| FUN_004e8380_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_004e9e10 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_00507000` | `—` | `0x507000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e8380` | `—` | `0x4e8380` | `0x4e9e21` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x4e9e30` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e9ef3` | FUN_004e9e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507005` | FUN_00507000 | — | UNCONDITIONAL_CALL | Yes | Yes |
