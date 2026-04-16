# Function: `thunk_FUN_004eb557`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4eb550` |
| **Signature** | `undefined thunk_FUN_004eb557(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004eb557` @ `0x4eb557` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4eb552\n0x4eb552"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4eb552 | 0x4eb552 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407490, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004eb557["thunk_FUN_004eb557"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> thunk_FUN_004eb557
    FUN_00507df0_caller["FUN_00507df0"]
    FUN_00507df0_caller --> thunk_FUN_004eb557
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> thunk_FUN_004eb557
    thunk_FUN_004eb557_callee["thunk_FUN_004eb557"]
    thunk_FUN_004eb557 -->|"call"| thunk_FUN_004eb557_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_00507df0` | `—` | `0x507df0` |
| `FUN_00507759` | `—` | `0x507759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004eb557` | `—` | `0x407490` | `0x4eb552` | No | Yes | FUN_004eb557 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507127` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e03` | FUN_00507df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5077e4` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
