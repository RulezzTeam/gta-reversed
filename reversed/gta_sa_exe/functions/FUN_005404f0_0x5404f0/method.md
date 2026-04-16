# Function: `FUN_005404f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5404f0` |
| **Signature** | `undefined FUN_005404f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5404f0\n0x5404fc"]
    BB1["Block 1\n0x540503\n0x540508"]
    BB2["Block 2\n0x54050a\n0x54050f"]
    BB3["Block 3\n0x540511\n0x540516"]
    BB4["Block 4\n0x540517\n0x540519"]
    BB5["Block 5\n0x54051a\n0x54051c"]
    BB0 -->|"branch"| BB5
    BB0 -->|"branch"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5404f0 | 0x5404fc | 0 | 2 |
| 1 | 0x540503 | 0x540508 | 1 | 2 |
| 2 | 0x54050a | 0x54050f | 1 | 2 |
| 3 | 0x540511 | 0x540516 | 1 | 0 |
| 4 | 0x540517 | 0x540519 | 2 | 0 |
| 5 | 0x54051a | 0x54051c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005404f0["FUN_005404f0"]
    FUN_00527fa0_caller["FUN_00527fa0"]
    FUN_00527fa0_caller --> FUN_005404f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00527fa0` | `—` | `0x527fa0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528181` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528d3a` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
