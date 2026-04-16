# Function: `FUN_0049c300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c300` |
| **Signature** | `undefined FUN_0049c300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x49c300\n0x49c30d"]
    BB1["Block 1\n0x49c30f\n0x49c31a"]
    BB2["Block 2\n0x49c31c\n0x49c327"]
    BB3["Block 3\n0x49c329\n0x49c333"]
    BB4["Block 4\n0x49c335\n0x49c340"]
    BB5["Block 5\n0x49c342\n0x49c34d"]
    BB6["Block 6\n0x49c354\n0x49c356"]
    BB7["Block 7\n0x49c34f\n0x49c351"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c300 | 0x49c30d | 0 | 2 |
| 1 | 0x49c30f | 0x49c31a | 1 | 2 |
| 2 | 0x49c31c | 0x49c327 | 1 | 2 |
| 3 | 0x49c329 | 0x49c333 | 1 | 2 |
| 4 | 0x49c335 | 0x49c340 | 1 | 2 |
| 5 | 0x49c342 | 0x49c34d | 1 | 2 |
| 6 | 0x49c354 | 0x49c356 | 6 | 0 |
| 7 | 0x49c34f | 0x49c351 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 6 |
| `fVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049c300["FUN_0049c300"]
    FUN_0049c490_caller["FUN_0049c490"]
    FUN_0049c490_caller --> FUN_0049c300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049c490` | `—` | `0x49c490` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c6bf` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c837` | FUN_0049c490 | — | UNCONDITIONAL_CALL | Yes | Yes |
