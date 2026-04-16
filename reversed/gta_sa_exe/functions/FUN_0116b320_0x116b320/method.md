# Function: `FUN_0116b320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b320` |
| **Signature** | `undefined FUN_0116b320(void)` |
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
    BB0["Block 0\n0x116b320\n0x116b32e"]
    BB1["Block 1\n0x116b334\n0x116b33a"]
    BB2["Block 2\n0x116b330\n0x116b332"]
    BB3["Block 3\n0x116b33d\n0x116b340"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b320 | 0x116b32e | 0 | 2 |
| 1 | 0x116b334 | 0x116b33a | 1 | 1 |
| 2 | 0x116b330 | 0x116b332 | 1 | 1 |
| 3 | 0x116b33d | 0x116b340 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b320["FUN_0116b320"]
    FUN_0116b390_caller["FUN_0116b390"]
    FUN_0116b390_caller --> FUN_0116b320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b390` | `—` | `0x116b390` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b3ca` | FUN_0116b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
