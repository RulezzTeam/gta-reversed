# Function: `FUN_0079df56`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79df56` |
| **Signature** | `undefined FUN_0079df56(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x79df56\n0x79df65"]
    BB1["Block 1\n0x79df67\n0x79df6d"]
    BB2["Block 2\n0x79df72\n0x79df7a"]
    BB3["Block 3\n0x79df7b\n0x79df80"]
    BB4["Block 4\n0x79df82\n0x79df85"]
    BB5["Block 5\n0x79df87\n0x79df87"]
    BB6["Block 6\n0x79df89\n0x79df90"]
    BB7["Block 7\n0x79df92\n0x79df94"]
    BB8["Block 8\n0x79dfa3\n0x79dfad"]
    BB9["Block 9\n0x79df96\n0x79df9f"]
    BB10["Block 10\n0x79dfa1\n0x79dfa7"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79df56 | 0x79df65 | 0 | 2 |
| 1 | 0x79df67 | 0x79df6d | 1 | 1 |
| 2 | 0x79df72 | 0x79df7a | 2 | 1 |
| 3 | 0x79df7b | 0x79df80 | 2 | 2 |
| 4 | 0x79df82 | 0x79df85 | 1 | 2 |
| 5 | 0x79df87 | 0x79df87 | 1 | 1 |
| 6 | 0x79df89 | 0x79df90 | 3 | 2 |
| 7 | 0x79df92 | 0x79df94 | 1 | 2 |
| 8 | 0x79dfa3 | 0x79dfad | 1 | 0 |
| 9 | 0x79df96 | 0x79df9f | 1 | 2 |
| 10 | 0x79dfa1 | 0x79dfa7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 4 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079df56["FUN_0079df56"]
    FUN_0079e025_caller["FUN_0079e025"]
    FUN_0079e025_caller --> FUN_0079df56
    FUN_0079e3be_caller["FUN_0079e3be"]
    FUN_0079e3be_caller --> FUN_0079df56
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079e025` | `—` | `0x79e025` |
| `FUN_0079e3be` | `—` | `0x79e3be` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79e18e` | FUN_0079e025 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e510` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e59d` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e5ad` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e681` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e690` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79e84b` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
