# Function: `FUN_0050aed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50aed0` |
| **Signature** | `undefined FUN_0050aed0(void)` |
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
    BB0["Block 0\n0x50aed0\n0x50aee4"]
    BB1["Block 1\n0x50aee6\n0x50aeed"]
    BB2["Block 2\n0x50aef2\n0x50aef4"]
    BB3["Block 3\n0x50aeef\n0x50aef1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50aed0 | 0x50aee4 | 0 | 2 |
| 1 | 0x50aee6 | 0x50aeed | 1 | 2 |
| 2 | 0x50aef2 | 0x50aef4 | 2 | 0 |
| 3 | 0x50aeef | 0x50aef1 | 1 | 0 |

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
    FUN_0050aed0["FUN_0050aed0"]
    FUN_006dd130_caller["FUN_006dd130"]
    FUN_006dd130_caller --> FUN_0050aed0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0050aed0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dd130` | `—` | `0x6dd130` |
| `FUN_006aab58` | `—` | `0x6aab58` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dd189` | FUN_006dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abcd4` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
