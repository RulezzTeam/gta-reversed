# Function: `FUN_005f7200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7200` |
| **Signature** | `undefined FUN_005f7200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7200\n0x5f720b"]
    BB1["Block 1\n0x5f722a\n0x5f722f"]
    BB2["Block 2\n0x5f7230\n0x5f7230"]
    BB3["Block 3\n0x5f7235\n0x5f7235"]
    BB4["Block 4\n0x5f7224\n0x5f7229"]
    BB5["Block 5\n0x5f721e\n0x5f7223"]
    BB6["Block 6\n0x5f7218\n0x5f721d"]
    BB7["Block 7\n0x5f7212\n0x5f7217"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7200 | 0x5f720b | 0 | 7 |
| 1 | 0x5f722a | 0x5f722f | 1 | 0 |
| 2 | 0x5f7230 | 0x5f7230 | 1 | 1 |
| 3 | 0x5f7235 | 0x5f7235 | 2 | 0 |
| 4 | 0x5f7224 | 0x5f7229 | 1 | 0 |
| 5 | 0x5f721e | 0x5f7223 | 1 | 0 |
| 6 | 0x5f7218 | 0x5f721d | 1 | 0 |
| 7 | 0x5f7212 | 0x5f7217 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7200["FUN_005f7200"]
    FUN_005fbb70_caller["FUN_005fbb70"]
    FUN_005fbb70_caller --> FUN_005f7200
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbb70` | `—` | `0x5fbb70` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbb77` | FUN_005fbb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
