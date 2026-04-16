# Function: `FUN_0071fa40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71fa40` |
| **Signature** | `undefined FUN_0071fa40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71fa40\n0x71fa4b"]
    BB1["Block 1\n0x71fac3\n0x71fac8"]
    BB2["Block 2\n0x71fa4e\n0x71fa4e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71fa40 | 0x71fa4b | 0 | 2 |
| 1 | 0x71fac3 | 0x71fac8 | 1 | 0 |
| 2 | 0x71fa4e | 0x71fa4e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4063fd, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071fa40["FUN_0071fa40"]
    FUN_0071fae0_caller["FUN_0071fae0"]
    FUN_0071fae0_caller --> FUN_0071fa40
    FUN_007200b0_caller["FUN_007200b0"]
    FUN_007200b0_caller --> FUN_0071fa40
    FUN_004063fd_callee["FUN_004063fd"]
    FUN_0071fa40 -->|"call"| FUN_004063fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071fae0` | `—` | `0x71fae0` |
| `FUN_007200b0` | `—` | `0x7200b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004063fd` | `—` | `0x4063fd` | `0x71fa4e` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72018a` | FUN_007200b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fbeb` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fc8b` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fd38` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fdfa` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fec9` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ffb3` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720063` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
