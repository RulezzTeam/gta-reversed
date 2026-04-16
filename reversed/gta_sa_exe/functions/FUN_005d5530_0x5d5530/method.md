# Function: `FUN_005d5530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5530` |
| **Signature** | `undefined FUN_005d5530(void)` |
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
    BB0["Block 0\n0x5d5530\n0x5d5561"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5530 | 0x5d5561 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_5c` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2620, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5530["FUN_005d5530"]
    FUN_005d2620_callee["FUN_005d2620"]
    FUN_005d5530 -->|"call"| FUN_005d2620_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5530 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d5530 -->|"call"| FUN_005d1270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d2620` | `—` | `0x5d2620` | `0x5d553f` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d554b` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d5557` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d158a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
