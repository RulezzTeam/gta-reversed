# Function: `FUN_00424013`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424013` |
| **Signature** | `undefined FUN_00424013(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x424013\n0x424013"]
    BB1["Block 1\n0x424069\n0x42406f"]
    BB2["Block 2\n0x4240ba\n0x4240c0"]
    BB3["Block 3\n0x4240c2\n0x4240c2"]
    BB4["Block 4\n0x4240ab\n0x4240b1"]
    BB5["Block 5\n0x4240b3\n0x4240b9"]
    BB6["Block 6\n0x42409c\n0x4240a2"]
    BB7["Block 7\n0x4240a4\n0x4240aa"]
    BB8["Block 8\n0x424076\n0x42407d"]
    BB9["Block 9\n0x42407f\n0x424085"]
    BB10["Block 10\n0x424087\n0x424087"]
    BB11["Block 11\n0x42408d\n0x424093"]
    BB12["Block 12\n0x424095\n0x42409b"]
    BB13["Block 13\n0x424015\n0x42401f"]
    BB14["Block 14\n0x4240c8\n0x4240c8"]
    BB15["Block 15\n0x424062\n0x424068"]
    BB16["Block 16\n0x42405b\n0x424061"]
    BB17["Block 17\n0x42403c\n0x424044"]
    BB18["Block 18\n0x424046\n0x42404e"]
    BB19["Block 19\n0x424054\n0x42405a"]
    BB20["Block 20\n0x424026\n0x42402d"]
    BB21["Block 21\n0x42402f\n0x42402f"]
    BB22["Block 22\n0x424035\n0x42403b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB14
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB13 -->|"switch case"| BB20
    BB13 -->|"switch case"| BB17
    BB13 -->|"switch case"| BB16
    BB13 -->|"switch case"| BB15
    BB13 -->|"switch case"| BB14
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424013 | 0x424013 | 0 | 2 |
| 1 | 0x424069 | 0x42406f | 1 | 5 |
| 2 | 0x4240ba | 0x4240c0 | 1 | 2 |
| 3 | 0x4240c2 | 0x4240c2 | 1 | 1 |
| 4 | 0x4240ab | 0x4240b1 | 1 | 2 |
| 5 | 0x4240b3 | 0x4240b9 | 1 | 0 |
| 6 | 0x42409c | 0x4240a2 | 1 | 2 |
| 7 | 0x4240a4 | 0x4240aa | 1 | 0 |
| 8 | 0x424076 | 0x42407d | 1 | 2 |
| 9 | 0x42407f | 0x424085 | 1 | 2 |
| 10 | 0x424087 | 0x424087 | 1 | 1 |
| 11 | 0x42408d | 0x424093 | 3 | 2 |
| 12 | 0x424095 | 0x42409b | 1 | 0 |
| 13 | 0x424015 | 0x42401f | 1 | 5 |
| 14 | 0x4240c8 | 0x4240c8 | 7 | 0 |
| 15 | 0x424062 | 0x424068 | 1 | 0 |
| 16 | 0x42405b | 0x424061 | 1 | 0 |
| 17 | 0x42403c | 0x424044 | 1 | 2 |
| 18 | 0x424046 | 0x42404e | 1 | 1 |
| 19 | 0x424054 | 0x42405a | 2 | 0 |
| 20 | 0x424026 | 0x42402d | 1 | 2 |
| 21 | 0x42402f | 0x42402f | 1 | 1 |
| 22 | 0x424035 | 0x42403b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ZF` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00424013["FUN_00424013"]
    FUN_004076a5_caller["FUN_004076a5"]
    FUN_004076a5_caller --> FUN_00424013
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004076a5` | `—` | `0x4076a5` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4076ac` | FUN_004076a5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x424069` | FUN_00424013 | FUN_00424013 | — | CONDITIONAL_JUMP | No | Yes |
