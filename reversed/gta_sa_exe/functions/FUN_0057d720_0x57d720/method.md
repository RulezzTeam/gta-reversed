# Function: `FUN_0057d720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d720` |
| **Signature** | `undefined FUN_0057d720(void)` |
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
    BB0["Block 0\n0x57d720\n0x57d72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d720 | 0x57d72c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x4080f5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057d720["FUN_0057d720"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_0057d720
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_0057d720
    FUN_00538860_callee["FUN_00538860"]
    FUN_0057d720 -->|"call"| FUN_00538860_callee
    FUN_004080f5_callee["FUN_004080f5"]
    FUN_0057d720 -->|"call"| FUN_004080f5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x57d725` | No | No |  |
| `FUN_004080f5` | `—` | `0x4080f5` | `0x57d72c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468e37` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0411` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489987` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
