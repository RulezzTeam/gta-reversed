# Function: `FUN_00732a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732a20` |
| **Signature** | `undefined FUN_00732a20(void)` |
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
    BB0["Block 0\n0x732a20\n0x732a25"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732a20 | 0x732a25 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4017ce, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732a20["FUN_00732a20"]
    FUN_004c52f0_caller["FUN_004c52f0"]
    FUN_004c52f0_caller --> FUN_00732a20
    FUN_004c5350_caller["FUN_004c5350"]
    FUN_004c5350_caller --> FUN_00732a20
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_00732a20
    FUN_004d6430_caller["FUN_004d6430"]
    FUN_004d6430_caller --> FUN_00732a20
    FUN_004c5390_caller["FUN_004c5390"]
    FUN_004c5390_caller --> FUN_00732a20
    FUN_004017ce_callee["FUN_004017ce"]
    FUN_00732a20 -->|"call"| FUN_004017ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c52f0` | `—` | `0x4c52f0` |
| `FUN_004c5350` | `—` | `0x4c5350` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_004d6430` | `—` | `0x4d6430` |
| `FUN_004c5390` | `—` | `0x4c5390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004017ce` | `—` | `0x4017ce` | `0x732a25` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8f95` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c52f7` | FUN_004c52f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5357` | FUN_004c5350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5396` | FUN_004c5390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6439` | FUN_004d6430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d33ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
