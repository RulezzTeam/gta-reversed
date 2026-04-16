# Function: `FUN_0145c4ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145c4ec` |
| **Signature** | `undefined FUN_0145c4ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145c4ec\n0x145c507"]
    BB1["Block 1\n0x145c50d\n0x145c516"]
    BB2["Block 2\n0x145c509\n0x145c50b"]
    BB3["Block 3\n0x145c51a\n0x145c51d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145c4ec | 0x145c507 | 0 | 2 |
| 1 | 0x145c50d | 0x145c516 | 1 | 1 |
| 2 | 0x145c509 | 0x145c50b | 1 | 1 |
| 3 | 0x145c51a | 0x145c51d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c1ec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145c4ec["FUN_0145c4ec"]
    FUN_0145c52c_caller["FUN_0145c52c"]
    FUN_0145c52c_caller --> FUN_0145c4ec
    FUN_0145c1ec_callee["FUN_0145c1ec"]
    FUN_0145c4ec -->|"call"| FUN_0145c1ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145c52c` | `—` | `0x145c52c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c1ec` | `—` | `0x145c1ec` | `0x145c4f8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145c5a6` | FUN_0145c52c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145c5d2` | FUN_0145c52c | — | UNCONDITIONAL_CALL | Yes | Yes |
