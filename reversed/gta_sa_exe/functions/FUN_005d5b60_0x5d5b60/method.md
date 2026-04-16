# Function: `FUN_005d5b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5b60` |
| **Signature** | `undefined FUN_005d5b60(void)` |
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
    BB0["Block 0\n0x5d5b60\n0x5d5b71"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5b60 | 0x5d5b71 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5da610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5b60["FUN_005d5b60"]
    FUN_004c4360_caller["FUN_004c4360"]
    FUN_004c4360_caller --> FUN_005d5b60
    FUN_004c48d0_caller["FUN_004c48d0"]
    FUN_004c48d0_caller --> FUN_005d5b60
    FUN_005da610_callee["FUN_005da610"]
    FUN_005d5b60 -->|"call"| FUN_005da610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4360` | `—` | `0x4c4360` |
| `FUN_004c48d0` | `—` | `0x4c48d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005da610` | `—` | `0x5da610` | `0x5d5b66` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c43f3` | FUN_004c4360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4901` | FUN_004c48d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
