# Function: `FUN_01457d9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1457d9c` |
| **Signature** | `undefined FUN_01457d9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1457d9c\n0x1457dce"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1457d9c | 0x1457dce | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01457d9c["FUN_01457d9c"]
    FUN_01457f5c_caller["FUN_01457f5c"]
    FUN_01457f5c_caller --> FUN_01457d9c
    FUN_01457e0c_caller["FUN_01457e0c"]
    FUN_01457e0c_caller --> FUN_01457d9c
    FUN_0145910c_caller["FUN_0145910c"]
    FUN_0145910c_caller --> FUN_01457d9c
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_01457d9c -->|"call"| FUN_01467d9c_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_01457d9c -->|"call"| FUN_01467d9c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01457f5c` | `—` | `0x1457f5c` |
| `FUN_01457e0c` | `—` | `0x1457e0c` |
| `FUN_0145910c` | `—` | `0x145910c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1457dab` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1457dc0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457f11` | FUN_01457e0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457f7b` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1457f90` | FUN_01457f5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1459317` | FUN_0145910c | — | UNCONDITIONAL_CALL | Yes | Yes |
