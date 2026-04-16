# Function: `thunk_FUN_015623f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ae30` |
| **Signature** | `undefined thunk_FUN_015623f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015623f0` @ `0x15623f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x49ae30\n0x156240f"]
    BB1["Block 1\n0x1562411\n0x156241c"]
    BB2["Block 2\n0x156241f\n0x1562429"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ae30 | 0x156240f | 0 | 2 |
| 1 | 0x1562411 | 0x156241c | 1 | 1 |
| 2 | 0x156241f | 0x1562429 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015623f0["thunk_FUN_015623f0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_015623f0
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> thunk_FUN_015623f0
    FUN_004d3990_callee["FUN_004d3990"]
    thunk_FUN_015623f0 -->|"call"| FUN_004d3990_callee
    FUN_00409c10_callee["FUN_00409c10"]
    thunk_FUN_015623f0 -->|"call"| FUN_00409c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00442060` | `—` | `0x442060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x1562404` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x1562417` | No | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0xa9a7d8` |  | utf-8 | 6 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4409e9` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471af2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442313` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15623f0` | FUN_015623f0 | thunk_FUN_015623f0 | — | UNCONDITIONAL_JUMP | No | Yes |
