# Function: `FUN_005d1380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1380` |
| **Signature** | `undefined FUN_005d1380(void)` |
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
    BB0["Block 0\n0x5d1380\n0x5d13af"]
    BB1["Block 1\n0x5d13bf\n0x5d13d1"]
    BB2["Block 2\n0x5d13b1\n0x5d13be"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1380 | 0x5d13af | 0 | 2 |
| 1 | 0x5d13bf | 0x5d13d1 | 1 | 0 |
| 2 | 0x5d13b1 | 0x5d13be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6190a0, 8) |
| call_arg | callee: (ram, 0x5d1170, 8) |
| call_arg | callee: (ram, 0x4090a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d1380["FUN_005d1380"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_005d1380
    FUN_006190a0_callee["FUN_006190a0"]
    FUN_005d1380 -->|"call"| FUN_006190a0_callee
    FUN_005d1170_callee["FUN_005d1170"]
    FUN_005d1380 -->|"call"| FUN_005d1170_callee
    FUN_004090a0_callee["FUN_004090a0"]
    FUN_005d1380 -->|"call"| FUN_004090a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006190a0` | `—` | `0x6190a0` | `0x5d1399` | No | No |  |
| `FUN_005d1170` | `—` | `0x5d1170` | `0x5d13a4` | No | No |  |
| `FUN_004090a0` | `—` | `0x4090a0` | `0x5d13b1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x578ef2` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
