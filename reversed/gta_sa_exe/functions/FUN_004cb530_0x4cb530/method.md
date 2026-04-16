# Function: `FUN_004cb530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb530` |
| **Signature** | `undefined FUN_004cb530(void)` |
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
    BB0["Block 0\n0x4cb530\n0x4cb55e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb530 | 0x4cb55e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb530["FUN_004cb530"]
    FUN_004cce60_caller["FUN_004cce60"]
    FUN_004cce60_caller --> FUN_004cb530
    FUN_004cb7c0_caller["FUN_004cb7c0"]
    FUN_004cb7c0_caller --> FUN_004cb530
    FUN_004cd050_caller["FUN_004cd050"]
    FUN_004cd050_caller --> FUN_004cb530
    None_callee[""]
    FUN_004cb530 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cce60` | `—` | `0x4cce60` |
| `FUN_004cb7c0` | `—` | `0x4cb7c0` |
| `FUN_004cd050` | `—` | `0x4cd050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb541` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb919` | FUN_004cb7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccfc5` | FUN_004cce60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd143` | FUN_004cd050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4ea00` | — | FUN_004cb530 | — | READ | Yes | Yes |
