# Function: `FUN_011402e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11402e0` |
| **Signature** | `undefined FUN_011402e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x11402e0\n0x11402ea"]
    BB1["Block 1\n0x11402ec\n0x11402f0"]
    BB2["Block 2\n0x11402f9\n0x1140300"]
    BB3["Block 3\n0x114030b\n0x1140311"]
    BB4["Block 4\n0x1140313\n0x114031a"]
    BB5["Block 5\n0x1140325\n0x1140334"]
    BB6["Block 6\n0x1140336\n0x114034e"]
    BB7["Block 7\n0x1140350\n0x1140354"]
    BB8["Block 8\n0x1140356\n0x114035c"]
    BB9["Block 9\n0x114035e\n0x1140362"]
    BB10["Block 10\n0x1140364\n0x114036a"]
    BB11["Block 11\n0x114036c\n0x114037c"]
    BB12["Block 12\n0x114031c\n0x1140373"]
    BB13["Block 13\n0x1140302\n0x1140375"]
    BB14["Block 14\n0x1140379\n0x114037c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11402e0 | 0x11402ea | 0 | 2 |
| 1 | 0x11402ec | 0x11402f0 | 1 | 2 |
| 2 | 0x11402f9 | 0x1140300 | 1 | 1 |
| 3 | 0x114030b | 0x1140311 | 2 | 2 |
| 4 | 0x1140313 | 0x114031a | 1 | 1 |
| 5 | 0x1140325 | 0x1140334 | 2 | 2 |
| 6 | 0x1140336 | 0x114034e | 1 | 2 |
| 7 | 0x1140350 | 0x1140354 | 1 | 2 |
| 8 | 0x1140356 | 0x114035c | 1 | 1 |
| 9 | 0x114035e | 0x1140362 | 2 | 2 |
| 10 | 0x1140364 | 0x114036a | 1 | 1 |
| 11 | 0x114036c | 0x114037c | 2 | 0 |
| 12 | 0x114031c | 0x1140373 | 1 | 1 |
| 13 | 0x1140302 | 0x1140375 | 1 | 1 |
| 14 | 0x1140379 | 0x114037c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | int * |
| parameter | param_5 | int * |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011402e0["FUN_011402e0"]
    FUN_012a69a0_caller["FUN_012a69a0"]
    FUN_012a69a0_caller --> FUN_011402e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a69a0` | `—` | `0x12a69a0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a69db` | FUN_012a69a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
