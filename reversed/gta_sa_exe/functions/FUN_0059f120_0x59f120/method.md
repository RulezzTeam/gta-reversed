# Function: `FUN_0059f120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f120` |
| **Signature** | `undefined FUN_0059f120(void)` |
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
    BB0["Block 0\n0x59f120\n0x59f12d"]
    BB1["Block 1\n0x59f134\n0x59f136"]
    BB2["Block 2\n0x59f137\n0x59f139"]
    BB0 -->|"branch"| BB2
    BB0 -->|"branch"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f120 | 0x59f12d | 0 | 2 |
| 1 | 0x59f134 | 0x59f136 | 1 | 0 |
| 2 | 0x59f137 | 0x59f139 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f120["FUN_0059f120"]
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_0059f120
    FUN_00461020_caller["FUN_00461020"]
    FUN_00461020_caller --> FUN_0059f120
    FUN_00615dc0_caller["FUN_00615dc0"]
    FUN_00615dc0_caller --> FUN_0059f120
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_00461020` | `—` | `0x461020` |
| `FUN_00615dc0` | `—` | `0x615dc0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x615dc8` | FUN_00615dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4610c2` | FUN_00461020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409e39` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
