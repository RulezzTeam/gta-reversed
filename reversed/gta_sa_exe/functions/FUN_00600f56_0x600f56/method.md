# Function: `FUN_00600f56`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600f56` |
| **Signature** | `undefined FUN_00600f56(void)` |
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
    BB0["Block 0\n0x600f56\n0x600f56"]
    BB1["Block 1\n0x600f63\n0x600f66"]
    BB2["Block 2\n0x600f58\n0x600f62"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600f56 | 0x600f56 | 0 | 2 |
| 1 | 0x600f63 | 0x600f66 | 1 | 0 |
| 2 | 0x600f58 | 0x600f62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600f56["FUN_00600f56"]
    FUN_00406471_caller["FUN_00406471"]
    FUN_00406471_caller --> FUN_00600f56
    FUN_00681810_callee["FUN_00681810"]
    FUN_00600f56 -->|"call"| FUN_00681810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406471` | `—` | `0x406471` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x600f5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406476` | FUN_00406471 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x600f63` | FUN_00600f56 | FUN_00600f56 | — | CONDITIONAL_JUMP | No | Yes |
