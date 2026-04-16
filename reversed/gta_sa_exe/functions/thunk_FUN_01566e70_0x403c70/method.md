# Function: `thunk_FUN_01566e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c70` |
| **Signature** | `undefined thunk_FUN_01566e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566e70` @ `0x1566e70` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x403c70\n0x1566e73"]
    BB1["Block 1\n0x1566e75\n0x1566e78"]
    BB2["Block 2\n0x1566e7a\n0x1566e7d"]
    BB3["Block 3\n0x1566e7f\n0x1566e82"]
    BB4["Block 4\n0x1566e86\n0x1566e87"]
    BB5["Block 5\n0x1566e84\n0x1566e85"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c70 | 0x1566e73 | 0 | 2 |
| 1 | 0x1566e75 | 0x1566e78 | 1 | 2 |
| 2 | 0x1566e7a | 0x1566e7d | 1 | 2 |
| 3 | 0x1566e7f | 0x1566e82 | 1 | 2 |
| 4 | 0x1566e86 | 0x1566e87 | 4 | 0 |
| 5 | 0x1566e84 | 0x1566e85 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_BH` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566e70["thunk_FUN_01566e70"]
    FUN_00403b03_caller["FUN_00403b03"]
    FUN_00403b03_caller --> thunk_FUN_01566e70
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403b03` | `—` | `0x403b03` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403b0a` | FUN_00403b03 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566e70` | FUN_01566e70 | thunk_FUN_01566e70 | — | UNCONDITIONAL_JUMP | No | Yes |
