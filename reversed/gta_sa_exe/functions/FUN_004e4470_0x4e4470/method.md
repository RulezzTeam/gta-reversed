# Function: `FUN_004e4470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4470` |
| **Signature** | `undefined FUN_004e4470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4470\n0x4e4479"]
    BB1["Block 1\n0x4e447b\n0x4e4480"]
    BB2["Block 2\n0x4e4482\n0x4e448a"]
    BB3["Block 3\n0x4e448c\n0x4e4490"]
    BB4["Block 4\n0x4e4492\n0x4e449d"]
    BB5["Block 5\n0x4e449d\n0x4e449d"]
    BB6["Block 6\n0x4e44a0\n0x4e44a3"]
    BB7["Block 7\n0x4e44a5\n0x4e44b7"]
    BB8["Block 8\n0x4e44b9\n0x4e44c9"]
    BB9["Block 9\n0x4e44cb\n0x4e44da"]
    BB10["Block 10\n0x4e44dd\n0x4e44e2"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4470 | 0x4e4479 | 0 | 2 |
| 1 | 0x4e447b | 0x4e4480 | 1 | 2 |
| 2 | 0x4e4482 | 0x4e448a | 1 | 2 |
| 3 | 0x4e448c | 0x4e4490 | 1 | 2 |
| 4 | 0x4e4492 | 0x4e449d | 1 | 1 |
| 5 | 0x4e449d | 0x4e449d | 2 | 2 |
| 6 | 0x4e44a0 | 0x4e44a3 | 1 | 2 |
| 7 | 0x4e44a5 | 0x4e44b7 | 1 | 1 |
| 8 | 0x4e44b9 | 0x4e44c9 | 2 | 2 |
| 9 | 0x4e44cb | 0x4e44da | 1 | 0 |
| 10 | 0x4e44dd | 0x4e44e2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4470["FUN_004e4470"]
    FUN_004e5920_caller["FUN_004e5920"]
    FUN_004e5920_caller --> FUN_004e4470
    FUN_004e5739_caller["FUN_004e5739"]
    FUN_004e5739_caller --> FUN_004e4470
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5920` | `—` | `0x4e5920` |
| `FUN_004e5739` | `—` | `0x4e5739` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5957` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5755` | FUN_004e5739 | — | UNCONDITIONAL_CALL | Yes | Yes |
