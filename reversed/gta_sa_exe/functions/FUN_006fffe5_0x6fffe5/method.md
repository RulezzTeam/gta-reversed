# Function: `FUN_006fffe5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fffe5` |
| **Signature** | `undefined FUN_006fffe5(void)` |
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
    BB0["Block 0\n0x6fffe5\n0x6fffec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fffe5 | 0x6fffec | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7359e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fffe5["FUN_006fffe5"]
    FUN_00401c11_caller["FUN_00401c11"]
    FUN_00401c11_caller --> FUN_006fffe5
    FUN_007359e0_callee["FUN_007359e0"]
    FUN_006fffe5 -->|"call"| FUN_007359e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c11` | `—` | `0x401c11` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007359e0` | `—` | `0x7359e0` | `0x6fffe6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c21` | FUN_00401c11 | — | UNCONDITIONAL_CALL | Yes | Yes |
