# Function: `FUN_006d1dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1dd0` |
| **Signature** | `undefined FUN_006d1dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1dd0\n0x6d1df9"]
    BB1["Block 1\n0x6d1dfb\n0x6d1e0a"]
    BB2["Block 2\n0x6d1e12\n0x6d1e17"]
    BB3["Block 3\n0x6d1e0c\n0x6d1e11"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1dd0 | 0x6d1df9 | 0 | 2 |
| 1 | 0x6d1dfb | 0x6d1e0a | 1 | 2 |
| 2 | 0x6d1e12 | 0x6d1e17 | 2 | 0 |
| 3 | 0x6d1e0c | 0x6d1e11 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1dd0["FUN_006d1dd0"]
    FUN_006510d0_caller["FUN_006510d0"]
    FUN_006510d0_caller --> FUN_006d1dd0
    FUN_005e0820_caller["FUN_005e0820"]
    FUN_005e0820_caller --> FUN_006d1dd0
    FUN_00661bd9_caller["FUN_00661bd9"]
    FUN_00661bd9_caller --> FUN_006d1dd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006510d0` | `—` | `0x6510d0` |
| `FUN_005e0820` | `—` | `0x5e0820` |
| `FUN_00661bd9` | `—` | `0x661bd9` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0901` | FUN_005e0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6511e3` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661c40` | FUN_00661bd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d79f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6900d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690861` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
