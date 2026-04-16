# Function: `FUN_0077f0bb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f0bb` |
| **Signature** | `undefined FUN_0077f0bb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x77f0bb\n0x77f0c3"]
    BB1["Block 1\n0x77f0c5\n0x77f0c7"]
    BB2["Block 2\n0x77f0c9\n0x77f0d0"]
    BB3["Block 3\n0x77f0ed\n0x77f0f6"]
    BB4["Block 4\n0x77f0d2\n0x77f0d2"]
    BB5["Block 5\n0x77f0d4\n0x77f0da"]
    BB6["Block 6\n0x77f0dc\n0x77f0dc"]
    BB7["Block 7\n0x77f0e0\n0x77f0e0"]
    BB8["Block 8\n0x77f0e2\n0x77f0e6"]
    BB9["Block 9\n0x77f0f2\n0x77f0f2"]
    BB10["Block 10\n0x77f0e8\n0x77f0eb"]
    BB11["Block 11\n0x77f0f4\n0x77f0f6"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f0bb | 0x77f0c3 | 0 | 2 |
| 1 | 0x77f0c5 | 0x77f0c7 | 1 | 1 |
| 2 | 0x77f0c9 | 0x77f0d0 | 2 | 2 |
| 3 | 0x77f0ed | 0x77f0f6 | 1 | 0 |
| 4 | 0x77f0d2 | 0x77f0d2 | 1 | 2 |
| 5 | 0x77f0d4 | 0x77f0da | 1 | 2 |
| 6 | 0x77f0dc | 0x77f0dc | 1 | 1 |
| 7 | 0x77f0e0 | 0x77f0e0 | 2 | 2 |
| 8 | 0x77f0e2 | 0x77f0e6 | 1 | 2 |
| 9 | 0x77f0f2 | 0x77f0f2 | 2 | 1 |
| 10 | 0x77f0e8 | 0x77f0eb | 2 | 1 |
| 11 | 0x77f0f4 | 0x77f0f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 4 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f0bb["FUN_0077f0bb"]
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> FUN_0077f0bb
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078028a` | `—` | `0x78028a` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x780449` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7805ac` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
