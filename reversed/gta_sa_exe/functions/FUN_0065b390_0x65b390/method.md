# Function: `FUN_0065b390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b390` |
| **Signature** | `undefined FUN_0065b390(void)` |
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
    BB0["Block 0\n0x65b390\n0x65b39d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b390 | 0x65b39d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| call_arg | callee: (ram, 0x405be4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b390["FUN_0065b390"]
    FUN_0065cde0_caller["FUN_0065cde0"]
    FUN_0065cde0_caller --> FUN_0065b390
    FUN_004bbcd0_caller["FUN_004bbcd0"]
    FUN_004bbcd0_caller --> FUN_0065b390
    FUN_0067ba80_caller["FUN_0067ba80"]
    FUN_0067ba80_caller --> FUN_0065b390
    FUN_0065ba30_caller["FUN_0065ba30"]
    FUN_0065ba30_caller --> FUN_0065b390
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065b390 -->|"call"| FUN_0061a3b0_callee
    FUN_00405be4_callee["FUN_00405be4"]
    FUN_0065b390 -->|"call"| FUN_00405be4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065cde0` | `—` | `0x65cde0` |
| `FUN_004bbcd0` | `—` | `0x4bbcd0` |
| `FUN_0067ba80` | `—` | `0x67ba80` |
| `FUN_0065ba30` | `—` | `0x65ba30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65b393` | No | No |  |
| `FUN_00405be4` | `—` | `0x405be4` | `0x65b39d` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bbdb1` | FUN_004bbcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65baa0` | FUN_0065ba30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ce27` | FUN_0065cde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bcf3` | FUN_0067ba80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490b59` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
