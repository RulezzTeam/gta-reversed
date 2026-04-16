# Function: `FUN_00cbf9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbf9d0` |
| **Signature** | `undefined FUN_00cbf9d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0xcbf9d0\n0xcbf9e1"]
    BB1["Block 1\n0xcbf9ed\n0xcbf9ed"]
    BB2["Block 2\n0xcbf9e3\n0xcbf9eb"]
    BB3["Block 3\n0xcbf9f4\n0xcbfa14"]
    BB4["Block 4\n0xcbfa16\n0xcbfa16"]
    BB5["Block 5\n0xcbfa18\n0xcbfa1e"]
    BB6["Block 6\n0xcbfa20\n0xcbfa47"]
    BB7["Block 7\n0xcbfa4a\n0xcbfa4e"]
    BB8["Block 8\n0xcbfa50\n0xcbfa56"]
    BB9["Block 9\n0xcbfa58\n0xcbfa5f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcbf9d0 | 0xcbf9e1 | 0 | 2 |
| 1 | 0xcbf9ed | 0xcbf9ed | 1 | 1 |
| 2 | 0xcbf9e3 | 0xcbf9eb | 1 | 1 |
| 3 | 0xcbf9f4 | 0xcbfa14 | 2 | 2 |
| 4 | 0xcbfa16 | 0xcbfa16 | 1 | 2 |
| 5 | 0xcbfa18 | 0xcbfa1e | 1 | 2 |
| 6 | 0xcbfa20 | 0xcbfa47 | 2 | 1 |
| 7 | 0xcbfa4a | 0xcbfa4e | 3 | 2 |
| 8 | 0xcbfa50 | 0xcbfa56 | 1 | 1 |
| 9 | 0xcbfa58 | 0xcbfa5f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cbf9d0["FUN_00cbf9d0"]
    FUN_00cbf860_caller["FUN_00cbf860"]
    FUN_00cbf860_caller --> FUN_00cbf9d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf860` | `—` | `0xcbf860` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf8f9` | FUN_00cbf860 | — | UNCONDITIONAL_CALL | Yes | Yes |
