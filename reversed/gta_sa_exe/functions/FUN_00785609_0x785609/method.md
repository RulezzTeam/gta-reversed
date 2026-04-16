# Function: `FUN_00785609`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785609` |
| **Signature** | `undefined FUN_00785609(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x785609\n0x785615"]
    BB1["Block 1\n0x785617\n0x78561c"]
    BB2["Block 2\n0x78561e\n0x785623"]
    BB3["Block 3\n0x785625\n0x78562a"]
    BB4["Block 4\n0x78562c\n0x785631"]
    BB5["Block 5\n0x785636\n0x785639"]
    BB6["Block 6\n0x785633\n0x785635"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785609 | 0x785615 | 0 | 2 |
| 1 | 0x785617 | 0x78561c | 1 | 2 |
| 2 | 0x78561e | 0x785623 | 1 | 2 |
| 3 | 0x785625 | 0x78562a | 1 | 2 |
| 4 | 0x78562c | 0x785631 | 1 | 2 |
| 5 | 0x785636 | 0x785639 | 5 | 0 |
| 6 | 0x785633 | 0x785635 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785609["FUN_00785609"]
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_00785609
    FUN_0078ed33_caller["FUN_0078ed33"]
    FUN_0078ed33_caller --> FUN_00785609
    FUN_0078a7ca_caller["FUN_0078a7ca"]
    FUN_0078a7ca_caller --> FUN_00785609
    FUN_0078fc58_caller["FUN_0078fc58"]
    FUN_0078fc58_caller --> FUN_00785609
    FUN_0078a54c_caller["FUN_0078a54c"]
    FUN_0078a54c_caller --> FUN_00785609
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_0078fc58` | `—` | `0x78fc58` |
| `FUN_0078a54c` | `—` | `0x78a54c` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x787a41` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a5b3` | FUN_0078a54c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a9b9` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ad2b` | FUN_0078a7ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78fdc1` | FUN_0078fc58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78f534` | FUN_0078ed33 | — | UNCONDITIONAL_CALL | Yes | Yes |
