# Function: `FUN_005eaf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eaf10` |
| **Signature** | `undefined FUN_005eaf10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5eaf10\n0x5eaf15"]
    BB1["Block 1\n0x5eaf1b\n0x5eaf20"]
    BB2["Block 2\n0x5eaf17\n0x5eaf19"]
    BB3["Block 3\n0x5eaf23\n0x5eaf29"]
    BB4["Block 4\n0x5eaf3d\n0x5eaf54"]
    BB5["Block 5\n0x5eaf2b\n0x5eaf3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eaf10 | 0x5eaf15 | 0 | 2 |
| 1 | 0x5eaf1b | 0x5eaf20 | 1 | 1 |
| 2 | 0x5eaf17 | 0x5eaf19 | 1 | 1 |
| 3 | 0x5eaf23 | 0x5eaf29 | 2 | 2 |
| 4 | 0x5eaf3d | 0x5eaf54 | 1 | 0 |
| 5 | 0x5eaf2b | 0x5eaf3c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005eaf10["FUN_005eaf10"]
    FUN_005ebb00_caller["FUN_005ebb00"]
    FUN_005ebb00_caller --> FUN_005eaf10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ebb00` | `—` | `0x5ebb00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ebb6e` | FUN_005ebb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
