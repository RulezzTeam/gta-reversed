# Function: `FUN_004da050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da050` |
| **Signature** | `undefined FUN_004da050(void)` |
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
    BB0["Block 0\n0x4da050\n0x4da06c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da050 | 0x4da06c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da050["FUN_004da050"]
    FUN_005078f0_caller["FUN_005078f0"]
    FUN_005078f0_caller --> FUN_004da050
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004da050 -->|"call"| FUN_004d88a0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004da050 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005078f0` | `—` | `0x5078f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4da059` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4da067` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50792d` | FUN_005078f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
