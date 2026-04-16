# Function: `FUN_005526a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5526a0` |
| **Signature** | `undefined FUN_005526a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5526a0\n0x5526c5"]
    BB1["Block 1\n0x55278e\n0x552793"]
    BB2["Block 2\n0x5526cb\n0x5526d4"]
    BB3["Block 3\n0x552729\n0x552731"]
    BB4["Block 4\n0x552713\n0x552727"]
    BB5["Block 5\n0x552737\n0x552749"]
    BB6["Block 6\n0x5526f1\n0x5526f9"]
    BB7["Block 7\n0x5526db\n0x5526ef"]
    BB8["Block 8\n0x5526ff\n0x552711"]
    BB9["Block 9\n0x55274f\n0x55275b"]
    BB10["Block 10\n0x55275d\n0x552768"]
    BB11["Block 11\n0x55276a\n0x552776"]
    BB12["Block 12\n0x552778\n0x552784"]
    BB13["Block 13\n0x552786\n0x55278b"]
    BB14["Block 14\n0x55278e\n0x552793"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB9
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5526a0 | 0x5526c5 | 0 | 2 |
| 1 | 0x55278e | 0x552793 | 1 | 0 |
| 2 | 0x5526cb | 0x5526d4 | 1 | 5 |
| 3 | 0x552729 | 0x552731 | 1 | 1 |
| 4 | 0x552713 | 0x552727 | 1 | 1 |
| 5 | 0x552737 | 0x552749 | 2 | 1 |
| 6 | 0x5526f1 | 0x5526f9 | 1 | 1 |
| 7 | 0x5526db | 0x5526ef | 1 | 1 |
| 8 | 0x5526ff | 0x552711 | 2 | 1 |
| 9 | 0x55274f | 0x55275b | 3 | 2 |
| 10 | 0x55275d | 0x552768 | 1 | 2 |
| 11 | 0x55276a | 0x552776 | 1 | 2 |
| 12 | 0x552778 | 0x552784 | 1 | 2 |
| 13 | 0x552786 | 0x55278b | 1 | 0 |
| 14 | 0x55278e | 0x552793 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 5 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005526a0["FUN_005526a0"]
    FUN_00552cd0_caller["FUN_00552cd0"]
    FUN_00552cd0_caller --> FUN_005526a0
    FUN_005528c0_caller["FUN_005528c0"]
    FUN_005528c0_caller --> FUN_005526a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552cd0` | `—` | `0x552cd0` |
| `FUN_005528c0` | `—` | `0x5528c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5528fc` | FUN_005528c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552d24` | FUN_00552cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
