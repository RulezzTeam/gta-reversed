# Function: `FUN_011561b2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11561b2` |
| **Signature** | `undefined FUN_011561b2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x11561b2\n0x11561bc"]
    BB1["Block 1\n0x11561be\n0x11561c0"]
    BB2["Block 2\n0x11561c2\n0x11561c2"]
    BB3["Block 3\n0x11561c4\n0x11561c7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11561b2 | 0x11561bc | 0 | 2 |
| 1 | 0x11561be | 0x11561c0 | 1 | 2 |
| 2 | 0x11561c2 | 0x11561c2 | 1 | 1 |
| 3 | 0x11561c4 | 0x11561c7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `uVar2` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011561b2["FUN_011561b2"]
    FUN_01155dd1_caller["FUN_01155dd1"]
    FUN_01155dd1_caller --> FUN_011561b2
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01155dd1` | `—` | `0x1155dd1` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155df3` | FUN_01155dd1 | — | UNCONDITIONAL_CALL | Yes | Yes |
