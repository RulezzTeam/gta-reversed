# Function: `FUN_01168480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168480` |
| **Signature** | `undefined FUN_01168480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1168480\n0x1168496"]
    BB1["Block 1\n0x1168498\n0x116849b"]
    BB2["Block 2\n0x11684a0\n0x11684a7"]
    BB3["Block 3\n0x11684b2\n0x11684bf"]
    BB4["Block 4\n0x1168513\n0x1168519"]
    BB5["Block 5\n0x11684c1\n0x11684d5"]
    BB6["Block 6\n0x11684d7\n0x11684db"]
    BB7["Block 7\n0x11684dd\n0x1168519"]
    BB8["Block 8\n0x1168516\n0x1168519"]
    BB9["Block 9\n0x11684a9\n0x1168511"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168480 | 0x1168496 | 0 | 2 |
| 1 | 0x1168498 | 0x116849b | 1 | 1 |
| 2 | 0x11684a0 | 0x11684a7 | 2 | 1 |
| 3 | 0x11684b2 | 0x11684bf | 2 | 2 |
| 4 | 0x1168513 | 0x1168519 | 1 | 0 |
| 5 | 0x11684c1 | 0x11684d5 | 1 | 2 |
| 6 | 0x11684d7 | 0x11684db | 1 | 2 |
| 7 | 0x11684dd | 0x1168519 | 1 | 0 |
| 8 | 0x1168516 | 0x1168519 | 1 | 0 |
| 9 | 0x11684a9 | 0x1168511 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | short * |
| parameter | param_3 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168480["FUN_01168480"]
    FUN_01168520_caller["FUN_01168520"]
    FUN_01168520_caller --> FUN_01168480
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168520` | `—` | `0x1168520` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1168531` | FUN_01168520 | — | UNCONDITIONAL_CALL | Yes | Yes |
