# Function: `FUN_00537510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537510` |
| **Signature** | `undefined FUN_00537510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x537510\n0x537517"]
    BB1["Block 1\n0x537519\n0x537519"]
    BB2["Block 2\n0x53751b\n0x53751f"]
    BB3["Block 3\n0x537521\n0x537526"]
    BB4["Block 4\n0x537528\n0x537528"]
    BB5["Block 5\n0x53752a\n0x537530"]
    BB6["Block 6\n0x537532\n0x537532"]
    BB7["Block 7\n0x537534\n0x53753a"]
    BB8["Block 8\n0x53753c\n0x53753c"]
    BB9["Block 9\n0x53753e\n0x537542"]
    BB10["Block 10\n0x537545\n0x537545"]
    BB11["Block 11\n0x537546\n0x537546"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537510 | 0x537517 | 0 | 2 |
| 1 | 0x537519 | 0x537519 | 1 | 2 |
| 2 | 0x53751b | 0x53751f | 1 | 1 |
| 3 | 0x537521 | 0x537526 | 2 | 2 |
| 4 | 0x537528 | 0x537528 | 1 | 1 |
| 5 | 0x53752a | 0x537530 | 2 | 2 |
| 6 | 0x537532 | 0x537532 | 1 | 1 |
| 7 | 0x537534 | 0x53753a | 2 | 2 |
| 8 | 0x53753c | 0x53753c | 1 | 1 |
| 9 | 0x53753e | 0x537542 | 2 | 2 |
| 10 | 0x537545 | 0x537545 | 2 | 1 |
| 11 | 0x537546 | 0x537546 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 3 |
| `uVar1` | local | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00537510["FUN_00537510"]
    FUN_00537ae0_caller["FUN_00537ae0"]
    FUN_00537ae0_caller --> FUN_00537510
    FUN_00537ce0_caller["FUN_00537ce0"]
    FUN_00537ce0_caller --> FUN_00537510
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537ae0` | `—` | `0x537ae0` |
| `FUN_00537ce0` | `—` | `0x537ce0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537ebb` | FUN_00537ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537cbb` | FUN_00537ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
