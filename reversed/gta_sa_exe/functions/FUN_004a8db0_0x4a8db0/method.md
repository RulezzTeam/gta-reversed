# Function: `FUN_004a8db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8db0` |
| **Signature** | `undefined FUN_004a8db0(void)` |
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
    BB0["Block 0\n0x4a8db0\n0x4a8db3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8db0 | 0x4a8db3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401c62, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8db0["FUN_004a8db0"]
    FUN_004aa0d0_caller["FUN_004aa0d0"]
    FUN_004aa0d0_caller --> FUN_004a8db0
    FUN_006e3e30_caller["FUN_006e3e30"]
    FUN_006e3e30_caller --> FUN_004a8db0
    FUN_004aaf00_caller["FUN_004aaf00"]
    FUN_004aaf00_caller --> FUN_004a8db0
    FUN_0049ea80_caller["FUN_0049ea80"]
    FUN_0049ea80_caller --> FUN_004a8db0
    FUN_005a3070_caller["FUN_005a3070"]
    FUN_005a3070_caller --> FUN_004a8db0
    FUN_00590e00_caller["FUN_00590e00"]
    FUN_00590e00_caller --> FUN_004a8db0
    FUN_004a94e0_caller["FUN_004a94e0"]
    FUN_004a94e0_caller --> FUN_004a8db0
    FUN_00590e20_caller["FUN_00590e20"]
    FUN_00590e20_caller --> FUN_004a8db0
    FUN_005921d0_caller["FUN_005921d0"]
    FUN_005921d0_caller --> FUN_004a8db0
    FUN_00616b30_caller["FUN_00616b30"]
    FUN_00616b30_caller --> FUN_004a8db0
    FUN_00597fe0_caller["FUN_00597fe0"]
    FUN_00597fe0_caller --> FUN_004a8db0
    FUN_00590ec0_caller["FUN_00590ec0"]
    FUN_00590ec0_caller --> FUN_004a8db0
    FUN_004a9110_caller["FUN_004a9110"]
    FUN_004a9110_caller --> FUN_004a8db0
    FUN_004a11e0_caller["FUN_004a11e0"]
    FUN_004a11e0_caller --> FUN_004a8db0
    FUN_00617850_caller["FUN_00617850"]
    FUN_00617850_caller --> FUN_004a8db0
    FUN_00401c62_callee["FUN_00401c62"]
    FUN_004a8db0 -->|"call"| FUN_00401c62_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aa0d0` | `—` | `0x4aa0d0` |
| `FUN_006e3e30` | `—` | `0x6e3e30` |
| `FUN_004aaf00` | `—` | `0x4aaf00` |
| `FUN_0049ea80` | `—` | `0x49ea80` |
| `FUN_005a3070` | `—` | `0x5a3070` |
| `FUN_00590e00` | `—` | `0x590e00` |
| `FUN_004a94e0` | `—` | `0x4a94e0` |
| `FUN_00590e20` | `—` | `0x590e20` |
| `FUN_005921d0` | `—` | `0x5921d0` |
| `FUN_00616b30` | `—` | `0x616b30` |
| `FUN_00597fe0` | `—` | `0x597fe0` |
| `FUN_00590ec0` | `—` | `0x590ec0` |
| `FUN_004a9110` | `—` | `0x4a9110` |
| `FUN_004a11e0` | `—` | `0x4a11e0` |
| `FUN_00617850` | `—` | `0x617850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401c62` | `—` | `0x401c62` | `0x4a8db3` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aaf03` | FUN_004aaf00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1239` | FUN_004a11e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa0d3` | FUN_004aa0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ea83` | FUN_0049ea80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9113` | FUN_004a9110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a94e3` | FUN_004a94e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590e03` | FUN_00590e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590e3d` | FUN_00590e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590ec3` | FUN_00590ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5921ed` | FUN_005921d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597fe3` | FUN_00597fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3073` | FUN_005a3070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616b4d` | FUN_00616b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617853` | FUN_00617850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3e33` | FUN_006e3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
