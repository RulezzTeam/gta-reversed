# Function: `FUN_006d3ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3ae0` |
| **Signature** | `undefined FUN_006d3ae0(void)` |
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
    BB0["Block 0\n0x6d3ae0\n0x6d3aec"]
    BB1["Block 1\n0x6d3af5\n0x6d3af8"]
    BB2["Block 2\n0x6d3afa\n0x6d3afd"]
    BB3["Block 3\n0x6d3aff\n0x6d3b02"]
    BB4["Block 4\n0x6d3b04\n0x6d3b04"]
    BB5["Block 5\n0x6d3aee\n0x6d3af3"]
    BB6["Block 6\n0x6d3b09\n0x6d3b0d"]
    BB7["Block 7\n0x6d3b0f\n0x6d3b0f"]
    BB8["Block 8\n0x6d3b15\n0x6d3b1d"]
    BB9["Block 9\n0x6d3b27\n0x6d3b29"]
    BB10["Block 10\n0x6d3b1f\n0x6d3b22"]
    BB11["Block 11\n0x6d3b24\n0x6d3b29"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3ae0 | 0x6d3aec | 0 | 2 |
| 1 | 0x6d3af5 | 0x6d3af8 | 1 | 2 |
| 2 | 0x6d3afa | 0x6d3afd | 1 | 2 |
| 3 | 0x6d3aff | 0x6d3b02 | 1 | 2 |
| 4 | 0x6d3b04 | 0x6d3b04 | 3 | 1 |
| 5 | 0x6d3aee | 0x6d3af3 | 1 | 1 |
| 6 | 0x6d3b09 | 0x6d3b0d | 3 | 2 |
| 7 | 0x6d3b0f | 0x6d3b0f | 1 | 1 |
| 8 | 0x6d3b15 | 0x6d3b1d | 2 | 2 |
| 9 | 0x6d3b27 | 0x6d3b29 | 1 | 0 |
| 10 | 0x6d3b1f | 0x6d3b22 | 1 | 2 |
| 11 | 0x6d3b24 | 0x6d3b29 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 4 |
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
    FUN_006d3ae0["FUN_006d3ae0"]
    FUN_005f9d50_caller["FUN_005f9d50"]
    FUN_005f9d50_caller --> FUN_006d3ae0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f9d50` | `—` | `0x5f9d50` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f9e46` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664c5c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
