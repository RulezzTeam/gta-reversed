# Function: `FUN_01094fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094fc0` |
| **Signature** | `undefined FUN_01094fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1094fc0\n0x1094fcb"]
    BB1["Block 1\n0x1094fd1\n0x1094fde"]
    BB2["Block 2\n0x1094fe7\n0x1094fe7"]
    BB3["Block 3\n0x1094fe0\n0x1094fe5"]
    BB4["Block 4\n0x1094fcd\n0x1094fcf"]
    BB5["Block 5\n0x1094fe9\n0x1094fec"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094fc0 | 0x1094fcb | 0 | 2 |
| 1 | 0x1094fd1 | 0x1094fde | 1 | 2 |
| 2 | 0x1094fe7 | 0x1094fe7 | 1 | 1 |
| 3 | 0x1094fe0 | 0x1094fe5 | 1 | 1 |
| 4 | 0x1094fcd | 0x1094fcf | 1 | 1 |
| 5 | 0x1094fe9 | 0x1094fec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094fc0["FUN_01094fc0"]
    FUN_01094fa0_caller["FUN_01094fa0"]
    FUN_01094fa0_caller --> FUN_01094fc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094fa0` | `—` | `0x1094fa0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1094fb7` | FUN_01094fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
