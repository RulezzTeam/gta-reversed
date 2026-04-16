# Function: `FUN_006d55c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d55c0` |
| **Signature** | `undefined FUN_006d55c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x6d55c0\n0x6d55ce"]
    BB1["Block 1\n0x6d55d0\n0x6d55d8"]
    BB2["Block 2\n0x6d55da\n0x6d55eb"]
    BB3["Block 3\n0x6d55ed\n0x6d55ef"]
    BB4["Block 4\n0x6d55f1\n0x6d55f3"]
    BB5["Block 5\n0x6d55f5\n0x6d5604"]
    BB6["Block 6\n0x6d5606\n0x6d5625"]
    BB7["Block 7\n0x6d5627\n0x6d5636"]
    BB8["Block 8\n0x6d563c\n0x6d563c"]
    BB9["Block 9\n0x6d563e\n0x6d564f"]
    BB10["Block 10\n0x6d5651\n0x6d5658"]
    BB11["Block 11\n0x6d565e\n0x6d5660"]
    BB12["Block 12\n0x6d5691\n0x6d5696"]
    BB13["Block 13\n0x6d565a\n0x6d565c"]
    BB14["Block 14\n0x6d5662\n0x6d566a"]
    BB15["Block 15\n0x6d566c\n0x6d5675"]
    BB16["Block 16\n0x6d5677\n0x6d567a"]
    BB17["Block 17\n0x6d567c\n0x6d5680"]
    BB18["Block 18\n0x6d5682\n0x6d5689"]
    BB19["Block 19\n0x6d568b\n0x6d5690"]
    BB20["Block 20\n0x6d5691\n0x6d5696"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB20
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d55c0 | 0x6d55ce | 0 | 2 |
| 1 | 0x6d55d0 | 0x6d55d8 | 1 | 2 |
| 2 | 0x6d55da | 0x6d55eb | 1 | 2 |
| 3 | 0x6d55ed | 0x6d55ef | 2 | 2 |
| 4 | 0x6d55f1 | 0x6d55f3 | 1 | 2 |
| 5 | 0x6d55f5 | 0x6d5604 | 1 | 2 |
| 6 | 0x6d5606 | 0x6d5625 | 2 | 2 |
| 7 | 0x6d5627 | 0x6d5636 | 1 | 2 |
| 8 | 0x6d563c | 0x6d563c | 6 | 1 |
| 9 | 0x6d563e | 0x6d564f | 2 | 2 |
| 10 | 0x6d5651 | 0x6d5658 | 1 | 2 |
| 11 | 0x6d565e | 0x6d5660 | 2 | 2 |
| 12 | 0x6d5691 | 0x6d5696 | 1 | 0 |
| 13 | 0x6d565a | 0x6d565c | 1 | 1 |
| 14 | 0x6d5662 | 0x6d566a | 2 | 2 |
| 15 | 0x6d566c | 0x6d5675 | 1 | 2 |
| 16 | 0x6d5677 | 0x6d567a | 1 | 2 |
| 17 | 0x6d567c | 0x6d5680 | 1 | 2 |
| 18 | 0x6d5682 | 0x6d5689 | 1 | 2 |
| 19 | 0x6d568b | 0x6d5690 | 1 | 0 |
| 20 | 0x6d5691 | 0x6d5696 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `cVar4` | local | 5 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72ddb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d55c0["FUN_006d55c0"]
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_006d55c0
    FUN_0072ddb0_callee["FUN_0072ddb0"]
    FUN_006d55c0 -->|"call"| FUN_0072ddb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e1a60` | `—` | `0x6e1a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072ddb0` | `—` | `0x72ddb0` | `0x6d5651` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6e1a76` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
