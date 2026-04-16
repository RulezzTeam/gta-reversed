# Function: `FUN_0145f18c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f18c` |
| **Signature** | `undefined FUN_0145f18c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145f18c\n0x145f196"]
    BB1["Block 1\n0x145f198\n0x145f19f"]
    BB2["Block 2\n0x145f1a1\n0x145f1a8"]
    BB3["Block 3\n0x145f1ae\n0x145f1ae"]
    BB4["Block 4\n0x145f1aa\n0x145f1ac"]
    BB5["Block 5\n0x145f1b1\n0x145f1b2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f18c | 0x145f196 | 0 | 2 |
| 1 | 0x145f198 | 0x145f19f | 1 | 2 |
| 2 | 0x145f1a1 | 0x145f1a8 | 1 | 2 |
| 3 | 0x145f1ae | 0x145f1ae | 1 | 1 |
| 4 | 0x145f1aa | 0x145f1ac | 3 | 1 |
| 5 | 0x145f1b1 | 0x145f1b2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f18c["FUN_0145f18c"]
    FUN_0145effc_caller["FUN_0145effc"]
    FUN_0145effc_caller --> FUN_0145f18c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145effc` | `—` | `0x145effc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f076` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
