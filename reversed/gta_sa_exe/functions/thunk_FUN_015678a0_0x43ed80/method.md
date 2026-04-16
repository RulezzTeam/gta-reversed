# Function: `thunk_FUN_015678a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43ed80` |
| **Signature** | `undefined thunk_FUN_015678a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015678a0` @ `0x15678a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43ed80\n0x15678a7"]
    BB1["Block 1\n0x15678a7\n0x15678a7"]
    BB2["Block 2\n0x15678ac\n0x15678c7"]
    BB3["Block 3\n0x15678c9\n0x15678cf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43ed80 | 0x15678a7 | 0 | 1 |
| 1 | 0x15678a7 | 0x15678a7 | 2 | 2 |
| 2 | 0x15678ac | 0x15678c7 | 1 | 1 |
| 3 | 0x15678c9 | 0x15678cf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015678a0["thunk_FUN_015678a0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> thunk_FUN_015678a0
    FUN_01567550_caller["FUN_01567550"]
    FUN_01567550_caller --> thunk_FUN_015678a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_01567550` | `—` | `0x1567550` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15675fc` | FUN_01567550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4407a7` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15678a0` | FUN_015678a0 | thunk_FUN_015678a0 | — | UNCONDITIONAL_JUMP | No | Yes |
