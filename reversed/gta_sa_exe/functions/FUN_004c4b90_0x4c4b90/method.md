# Function: `FUN_004c4b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4b90` |
| **Signature** | `undefined FUN_004c4b90(void)` |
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
    BB0["Block 0\n0x4c4b90\n0x4c4b9b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4b90 | 0x4c4b9b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731a30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4b90["FUN_004c4b90"]
    FUN_005a81e0_caller["FUN_005a81e0"]
    FUN_005a81e0_caller --> FUN_004c4b90
    FUN_004c4440_caller["FUN_004c4440"]
    FUN_004c4440_caller --> FUN_004c4b90
    FUN_004c4e70_caller["FUN_004c4e70"]
    FUN_004c4e70_caller --> FUN_004c4b90
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_004c4b90 -->|"call"| FUN_00731a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a81e0` | `—` | `0x5a81e0` |
| `FUN_004c4440` | `—` | `0x4c4440` |
| `FUN_004c4e70` | `—` | `0x4c4e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731a30` | `—` | `0x731a30` | `0x4c4b95` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8252` | FUN_005a81e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4484` | FUN_004c4440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4eb5` | FUN_004c4e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
