# Function: `thunk_FUN_00403aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1fa0` |
| **Signature** | `undefined thunk_FUN_00403aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403aa0` @ `0x403aa0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1fa1\n0x5f1fa1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1fa1 | 0x5f1fa1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403aa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403aa0["thunk_FUN_00403aa0"]
    FUN_005f3dd0_caller["FUN_005f3dd0"]
    FUN_005f3dd0_caller --> thunk_FUN_00403aa0
    FUN_005f36f0_caller["FUN_005f36f0"]
    FUN_005f36f0_caller --> thunk_FUN_00403aa0
    FUN_005f3b70_caller["FUN_005f3b70"]
    FUN_005f3b70_caller --> thunk_FUN_00403aa0
    FUN_005f3660_caller["FUN_005f3660"]
    FUN_005f3660_caller --> thunk_FUN_00403aa0
    FUN_005f397b_caller["FUN_005f397b"]
    FUN_005f397b_caller --> thunk_FUN_00403aa0
    FUN_005f3c20_caller["FUN_005f3c20"]
    FUN_005f3c20_caller --> thunk_FUN_00403aa0
    FUN_005f5a36_caller["FUN_005f5a36"]
    FUN_005f5a36_caller --> thunk_FUN_00403aa0
    FUN_005f3730_caller["FUN_005f3730"]
    FUN_005f3730_caller --> thunk_FUN_00403aa0
    FUN_005f3880_caller["FUN_005f3880"]
    FUN_005f3880_caller --> thunk_FUN_00403aa0
    FUN_005f3ac0_caller["FUN_005f3ac0"]
    FUN_005f3ac0_caller --> thunk_FUN_00403aa0
    FUN_00403aa0_callee["FUN_00403aa0"]
    thunk_FUN_00403aa0 -->|"call"| FUN_00403aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_005f36f0` | `—` | `0x5f36f0` |
| `FUN_005f3b70` | `—` | `0x5f3b70` |
| `FUN_005f3660` | `—` | `0x5f3660` |
| `FUN_005f397b` | `—` | `0x5f397b` |
| `FUN_005f3c20` | `—` | `0x5f3c20` |
| `FUN_005f5a36` | `—` | `0x5f5a36` |
| `FUN_005f3730` | `—` | `0x5f3730` |
| `FUN_005f3880` | `—` | `0x5f3880` |
| `FUN_005f3ac0` | `—` | `0x5f3ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403aa0` | `—` | `0x403aa0` | `0x5f1fa1` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3ae6` | FUN_005f3ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3e28` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3e52` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3f20` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4013` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4044` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f585a` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f591c` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3c49` | FUN_005f3c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3c73` | FUN_005f3c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3650` | thunk_FUN_00403aa0 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5f3673` | FUN_005f3660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f375f` | FUN_005f3730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b12` | FUN_005f5a36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3b96` | FUN_005f3b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3709` | FUN_005f36f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3a48` | FUN_005f397b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3908` | FUN_005f3880 | — | UNCONDITIONAL_CALL | Yes | Yes |
