# Function: `FUN_005f7760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7760` |
| **Signature** | `undefined FUN_005f7760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7760\n0x5f7767"]
    BB1["Block 1\n0x5f7768\n0x5f776d"]
    BB2["Block 2\n0x5f776f\n0x5f7772"]
    BB3["Block 3\n0x5f7774\n0x5f777c"]
    BB4["Block 4\n0x5f777e\n0x5f7786"]
    BB5["Block 5\n0x5f7793\n0x5f7796"]
    BB6["Block 6\n0x5f7788\n0x5f778f"]
    BB7["Block 7\n0x5f7791\n0x5f7792"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB1
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7760 | 0x5f7767 | 0 | 1 |
| 1 | 0x5f7768 | 0x5f776d | 2 | 2 |
| 2 | 0x5f776f | 0x5f7772 | 1 | 2 |
| 3 | 0x5f7774 | 0x5f777c | 2 | 2 |
| 4 | 0x5f777e | 0x5f7786 | 1 | 2 |
| 5 | 0x5f7793 | 0x5f7796 | 2 | 0 |
| 6 | 0x5f7788 | 0x5f778f | 2 | 2 |
| 7 | 0x5f7791 | 0x5f7792 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7760["FUN_005f7760"]
    FUN_005fc4c0_caller["FUN_005fc4c0"]
    FUN_005fc4c0_caller --> FUN_005f7760
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc4c4` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
