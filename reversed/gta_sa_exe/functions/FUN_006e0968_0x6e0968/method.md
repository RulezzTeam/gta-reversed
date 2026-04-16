# Function: `FUN_006e0968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0968` |
| **Signature** | `undefined FUN_006e0968(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0968\n0x6e0979"]
    BB1["Block 1\n0x6e09c7\n0x6e09d1"]
    BB2["Block 2\n0x6e09d3\n0x6e09e6"]
    BB3["Block 3\n0x6e09e8\n0x6e09f4"]
    BB4["Block 4\n0x6e097b\n0x6e0985"]
    BB5["Block 5\n0x6e0987\n0x6e0997"]
    BB6["Block 6\n0x6e09f7\n0x6e0a03"]
    BB7["Block 7\n0x6e0999\n0x6e09ab"]
    BB8["Block 8\n0x6e09ba\n0x6e09c4"]
    BB9["Block 9\n0x6e09ad\n0x6e09b7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0968 | 0x6e0979 | 0 | 2 |
| 1 | 0x6e09c7 | 0x6e09d1 | 1 | 2 |
| 2 | 0x6e09d3 | 0x6e09e6 | 1 | 2 |
| 3 | 0x6e09e8 | 0x6e09f4 | 1 | 0 |
| 4 | 0x6e097b | 0x6e0985 | 1 | 2 |
| 5 | 0x6e0987 | 0x6e0997 | 1 | 2 |
| 6 | 0x6e09f7 | 0x6e0a03 | 4 | 0 |
| 7 | 0x6e0999 | 0x6e09ab | 1 | 2 |
| 8 | 0x6e09ba | 0x6e09c4 | 1 | 0 |
| 9 | 0x6e09ad | 0x6e09b7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e0968["FUN_006e0968"]
    FUN_00403940_caller["FUN_00403940"]
    FUN_00403940_caller --> FUN_006e0968
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403940` | `—` | `0x403940` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403947` | FUN_00403940 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb73569` | — | FUN_006e0968 | — | DATA | Yes | Yes |
