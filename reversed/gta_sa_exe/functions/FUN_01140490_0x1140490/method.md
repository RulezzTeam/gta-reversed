# Function: `FUN_01140490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140490` |
| **Signature** | `undefined FUN_01140490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x1140490\n0x114049f"]
    BB1["Block 1\n0x11404a5\n0x11404b4"]
    BB2["Block 2\n0x11404b8\n0x11404ca"]
    BB3["Block 3\n0x11404a1\n0x11404a3"]
    BB4["Block 4\n0x11404cf\n0x11404d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140490 | 0x114049f | 0 | 2 |
| 1 | 0x11404a5 | 0x11404b4 | 2 | 2 |
| 2 | 0x11404b8 | 0x11404ca | 1 | 1 |
| 3 | 0x11404a1 | 0x11404a3 | 1 | 1 |
| 4 | 0x11404cf | 0x11404d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 5 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140490["FUN_01140490"]
    FUN_0113ff80_caller["FUN_0113ff80"]
    FUN_0113ff80_caller --> FUN_01140490
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113ff80` | `—` | `0x113ff80` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11400f5` | FUN_0113ff80 | — | UNCONDITIONAL_CALL | Yes | Yes |
