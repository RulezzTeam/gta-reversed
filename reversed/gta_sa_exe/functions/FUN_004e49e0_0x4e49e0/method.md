# Function: `FUN_004e49e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e49e0` |
| **Signature** | `undefined FUN_004e49e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e49e0\n0x4e49e7"]
    BB1["Block 1\n0x4e49e9\n0x4e49ed"]
    BB2["Block 2\n0x4e4a1a\n0x4e4a1c"]
    BB3["Block 3\n0x4e49ef\n0x4e49f3"]
    BB4["Block 4\n0x4e49f5\n0x4e49f9"]
    BB5["Block 5\n0x4e4a0d\n0x4e4a17"]
    BB6["Block 6\n0x4e49fb\n0x4e4a0a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e49e0 | 0x4e49e7 | 0 | 2 |
| 1 | 0x4e49e9 | 0x4e49ed | 1 | 2 |
| 2 | 0x4e4a1a | 0x4e4a1c | 2 | 0 |
| 3 | 0x4e49ef | 0x4e49f3 | 1 | 2 |
| 4 | 0x4e49f5 | 0x4e49f9 | 1 | 2 |
| 5 | 0x4e4a0d | 0x4e4a17 | 2 | 0 |
| 6 | 0x4e49fb | 0x4e4a0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e49e0["FUN_004e49e0"]
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e49e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e67a8` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
