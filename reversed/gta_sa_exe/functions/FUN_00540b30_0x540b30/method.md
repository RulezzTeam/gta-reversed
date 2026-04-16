# Function: `FUN_00540b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540b30` |
| **Signature** | `undefined FUN_00540b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x540b30\n0x540b38"]
    BB1["Block 1\n0x540b3a\n0x540b46"]
    BB2["Block 2\n0x540b64\n0x540b6c"]
    BB3["Block 3\n0x540b4d\n0x540b52"]
    BB4["Block 4\n0x540b54\n0x540b59"]
    BB5["Block 5\n0x540b5b\n0x540b5d"]
    BB6["Block 6\n0x540b5e\n0x540b63"]
    BB7["Block 7\n0x540b6d\n0x540b6f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540b30 | 0x540b38 | 0 | 2 |
| 1 | 0x540b3a | 0x540b46 | 1 | 3 |
| 2 | 0x540b64 | 0x540b6c | 1 | 0 |
| 3 | 0x540b4d | 0x540b52 | 1 | 2 |
| 4 | 0x540b54 | 0x540b59 | 1 | 2 |
| 5 | 0x540b5b | 0x540b5d | 1 | 0 |
| 6 | 0x540b5e | 0x540b63 | 2 | 0 |
| 7 | 0x540b6d | 0x540b6f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00540b30["FUN_00540b30"]
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_00540b30
    FUN_0050eb70_caller["FUN_0050eb70"]
    FUN_0050eb70_caller --> FUN_00540b30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_0050eb70` | `—` | `0x50eb70` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5108e2` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f2e1` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f329` | FUN_0050eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
