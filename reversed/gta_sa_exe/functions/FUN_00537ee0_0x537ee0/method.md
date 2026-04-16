# Function: `FUN_00537ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537ee0` |
| **Signature** | `undefined FUN_00537ee0(void)` |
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
    BB0["Block 0\n0x537ee0\n0x537efb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537ee0 | 0x537efb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40faf0, 8) |
| call_arg | callee: (ram, 0x4038d6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00537ee0["FUN_00537ee0"]
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_00537ee0
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_00537ee0
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_00537ee0
    thunk_FUN_01566620_callee["thunk_FUN_01566620"]
    FUN_00537ee0 -->|"call"| thunk_FUN_01566620_callee
    FUN_004038d6_callee["FUN_004038d6"]
    FUN_00537ee0 -->|"call"| FUN_004038d6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_005b5000` | `—` | `0x5b5000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566620` | `—` | `0x40faf0` | `0x537eea` | No | Yes | FUN_01566620 |
| `FUN_004038d6` | `—` | `0x4038d6` | `0x537efb` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b5170` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5385ec` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4fa0` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b296` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
