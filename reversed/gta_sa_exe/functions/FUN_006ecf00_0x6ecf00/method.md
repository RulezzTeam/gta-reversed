# Function: `FUN_006ecf00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ecf00` |
| **Signature** | `undefined FUN_006ecf00(void)` |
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
    BB0["Block 0\n0x6ecf00\n0x6ecf05"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ecf00 | 0x6ecf05 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404ca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ecf00["FUN_006ecf00"]
    FUN_006eddc0_caller["FUN_006eddc0"]
    FUN_006eddc0_caller --> FUN_006ecf00
    FUN_006ee24c_caller["FUN_006ee24c"]
    FUN_006ee24c_caller --> FUN_006ecf00
    FUN_006ee080_caller["FUN_006ee080"]
    FUN_006ee080_caller --> FUN_006ecf00
    FUN_00404ca0_callee["FUN_00404ca0"]
    FUN_006ecf00 -->|"call"| FUN_00404ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006eddc0` | `—` | `0x6eddc0` |
| `FUN_006ee24c` | `—` | `0x6ee24c` |
| `FUN_006ee080` | `—` | `0x6ee080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404ca0` | `—` | `0x404ca0` | `0x6ecf05` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ee31b` | FUN_006ee24c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee070` | FUN_006eddc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee127` | FUN_006ee080 | — | UNCONDITIONAL_CALL | Yes | Yes |
