# Function: `FUN_004d6910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6910` |
| **Signature** | `undefined FUN_004d6910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6910\n0x4d6935"]
    BB1["Block 1\n0x4d6935\n0x4d6935"]
    BB2["Block 2\n0x4d6937\n0x4d693f"]
    BB3["Block 3\n0x4d6941\n0x4d694d"]
    BB4["Block 4\n0x4d6963\n0x4d696b"]
    BB5["Block 5\n0x4d696d\n0x4d6972"]
    BB6["Block 6\n0x4d694f\n0x4d6961"]
    BB7["Block 7\n0x4d6975\n0x4d6979"]
    BB8["Block 8\n0x4d697b\n0x4d6981"]
    BB9["Block 9\n0x4d6983\n0x4d6983"]
    BB10["Block 10\n0x4d6985\n0x4d698b"]
    BB11["Block 11\n0x4d698d\n0x4d6993"]
    BB12["Block 12\n0x4d6994\n0x4d699a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6910 | 0x4d6935 | 0 | 1 |
| 1 | 0x4d6935 | 0x4d6935 | 2 | 2 |
| 2 | 0x4d6937 | 0x4d693f | 1 | 2 |
| 3 | 0x4d6941 | 0x4d694d | 1 | 2 |
| 4 | 0x4d6963 | 0x4d696b | 1 | 2 |
| 5 | 0x4d696d | 0x4d6972 | 1 | 1 |
| 6 | 0x4d694f | 0x4d6961 | 1 | 1 |
| 7 | 0x4d6975 | 0x4d6979 | 4 | 1 |
| 8 | 0x4d697b | 0x4d6981 | 1 | 2 |
| 9 | 0x4d6983 | 0x4d6983 | 1 | 1 |
| 10 | 0x4d6985 | 0x4d698b | 2 | 2 |
| 11 | 0x4d698d | 0x4d6993 | 1 | 0 |
| 12 | 0x4d6994 | 0x4d699a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 5 |
| `fVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 6 |
| `puVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6910["FUN_004d6910"]
    FUN_0045b170_caller["FUN_0045b170"]
    FUN_0045b170_caller --> FUN_004d6910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045b170` | `—` | `0x45b170` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45b187` | FUN_0045b170 | — | UNCONDITIONAL_CALL | Yes | Yes |
