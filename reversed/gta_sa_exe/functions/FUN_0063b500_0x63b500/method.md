# Function: `FUN_0063b500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63b500` |
| **Signature** | `undefined FUN_0063b500(void)` |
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
    BB0["Block 0\n0x63b500\n0x63b512"]
    BB1["Block 1\n0x63b514\n0x63b51a"]
    BB2["Block 2\n0x63b520\n0x63b523"]
    BB3["Block 3\n0x63b530\n0x63b530"]
    BB4["Block 4\n0x63b537\n0x63b539"]
    BB5["Block 5\n0x63b525\n0x63b52b"]
    BB6["Block 6\n0x63b52d\n0x63b52f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63b500 | 0x63b512 | 0 | 2 |
| 1 | 0x63b514 | 0x63b51a | 1 | 1 |
| 2 | 0x63b520 | 0x63b523 | 2 | 2 |
| 3 | 0x63b530 | 0x63b530 | 1 | 1 |
| 4 | 0x63b537 | 0x63b539 | 2 | 0 |
| 5 | 0x63b525 | 0x63b52b | 1 | 2 |
| 6 | 0x63b52d | 0x63b52f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063b500["FUN_0063b500"]
    FUN_00644010_caller["FUN_00644010"]
    FUN_00644010_caller --> FUN_0063b500
    FUN_00644050_caller["FUN_00644050"]
    FUN_00644050_caller --> FUN_0063b500
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00644010` | `—` | `0x644010` |
| `FUN_00644050` | `—` | `0x644050` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x644022` | FUN_00644010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644068` | FUN_00644050 | — | UNCONDITIONAL_CALL | Yes | Yes |
