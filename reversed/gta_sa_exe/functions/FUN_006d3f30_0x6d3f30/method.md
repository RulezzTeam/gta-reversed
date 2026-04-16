# Function: `FUN_006d3f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3f30` |
| **Signature** | `undefined FUN_006d3f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d3f30\n0x6d3f47"]
    BB1["Block 1\n0x6d3f5a\n0x6d3f5f"]
    BB2["Block 2\n0x6d3f54\n0x6d3f59"]
    BB3["Block 3\n0x6d3f60\n0x6d3f62"]
    BB4["Block 4\n0x6d3f4e\n0x6d3f53"]
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3f30 | 0x6d3f47 | 0 | 4 |
| 1 | 0x6d3f5a | 0x6d3f5f | 1 | 0 |
| 2 | 0x6d3f54 | 0x6d3f59 | 1 | 0 |
| 3 | 0x6d3f60 | 0x6d3f62 | 1 | 0 |
| 4 | 0x6d3f4e | 0x6d3f53 | 1 | 0 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3f30["FUN_006d3f30"]
    FUN_006c9160_caller["FUN_006c9160"]
    FUN_006c9160_caller --> FUN_006d3f30
    FUN_006c4340_caller["FUN_006c4340"]
    FUN_006c4340_caller --> FUN_006d3f30
    FUN_006d4ad0_caller["FUN_006d4ad0"]
    FUN_006d4ad0_caller --> FUN_006d3f30
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_006d3f30
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_006d3f30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c9160` | `—` | `0x6c9160` |
| `FUN_006c4340` | `—` | `0x6c4340` |
| `FUN_006d4ad0` | `—` | `0x6d4ad0` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |
| `FUN_006e3950` | `—` | `0x6e3950` |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4378` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43aa` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9198` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c91ca` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3aab` | FUN_006e3950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4d36` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b08` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b23` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4b40` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4bd0` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4beb` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4c10` | FUN_006d4ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
