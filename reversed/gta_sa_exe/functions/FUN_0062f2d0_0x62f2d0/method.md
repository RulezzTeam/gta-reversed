# Function: `FUN_0062f2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f2d0` |
| **Signature** | `undefined FUN_0062f2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x62f2d0\n0x62f2d8"]
    BB1["Block 1\n0x62f2da\n0x62f2de"]
    BB2["Block 2\n0x62f2e0\n0x62f2e4"]
    BB3["Block 3\n0x62f2e6\n0x62f2ea"]
    BB4["Block 4\n0x62f2ec\n0x62f2f0"]
    BB5["Block 5\n0x62f2f2\n0x62f2f6"]
    BB6["Block 6\n0x62f2fb\n0x62f300"]
    BB7["Block 7\n0x62f2f8\n0x62f2fa"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f2d0 | 0x62f2d8 | 0 | 2 |
| 1 | 0x62f2da | 0x62f2de | 1 | 2 |
| 2 | 0x62f2e0 | 0x62f2e4 | 1 | 2 |
| 3 | 0x62f2e6 | 0x62f2ea | 1 | 2 |
| 4 | 0x62f2ec | 0x62f2f0 | 1 | 2 |
| 5 | 0x62f2f2 | 0x62f2f6 | 1 | 2 |
| 6 | 0x62f2fb | 0x62f300 | 6 | 0 |
| 7 | 0x62f2f8 | 0x62f2fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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

## Call Graph

```mermaid
flowchart LR
    FUN_0062f2d0["FUN_0062f2d0"]
    FUN_00632140_caller["FUN_00632140"]
    FUN_00632140_caller --> FUN_0062f2d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00632140` | `—` | `0x632140` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x632178` | FUN_00632140 | — | UNCONDITIONAL_CALL | Yes | Yes |
