# Function: `FUN_004f5f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5f30` |
| **Signature** | `undefined FUN_004f5f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5f30\n0x4f5f3d"]
    BB1["Block 1\n0x4f5f4a\n0x4f5f4f"]
    BB2["Block 2\n0x4f5fcc\n0x4f5fdb"]
    BB3["Block 3\n0x4f5fdd\n0x4f5fef"]
    BB4["Block 4\n0x4f5ff5\n0x4f5ff5"]
    BB5["Block 5\n0x4f5f51\n0x4f5f52"]
    BB6["Block 6\n0x4f5f9e\n0x4f5fb3"]
    BB7["Block 7\n0x4f5fb5\n0x4f5fb7"]
    BB8["Block 8\n0x4f5fbd\n0x4f5fc9"]
    BB9["Block 9\n0x4f5f54\n0x4f5f55"]
    BB10["Block 10\n0x4f5ffb\n0x4f5ffb"]
    BB11["Block 11\n0x4f5f5b\n0x4f5f70"]
    BB12["Block 12\n0x4f5f72\n0x4f5f8b"]
    BB13["Block 13\n0x4f5f8d\n0x4f5f8f"]
    BB14["Block 14\n0x4f5f95\n0x4f5f9b"]
    BB15["Block 15\n0x4f5f3f\n0x4f5f47"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5f30 | 0x4f5f3d | 0 | 2 |
| 1 | 0x4f5f4a | 0x4f5f4f | 1 | 2 |
| 2 | 0x4f5fcc | 0x4f5fdb | 1 | 2 |
| 3 | 0x4f5fdd | 0x4f5fef | 1 | 1 |
| 4 | 0x4f5ff5 | 0x4f5ff5 | 2 | 1 |
| 5 | 0x4f5f51 | 0x4f5f52 | 1 | 2 |
| 6 | 0x4f5f9e | 0x4f5fb3 | 1 | 2 |
| 7 | 0x4f5fb5 | 0x4f5fb7 | 1 | 1 |
| 8 | 0x4f5fbd | 0x4f5fc9 | 2 | 0 |
| 9 | 0x4f5f54 | 0x4f5f55 | 1 | 2 |
| 10 | 0x4f5ffb | 0x4f5ffb | 2 | 0 |
| 11 | 0x4f5f5b | 0x4f5f70 | 1 | 2 |
| 12 | 0x4f5f72 | 0x4f5f8b | 1 | 2 |
| 13 | 0x4f5f8d | 0x4f5f8f | 1 | 1 |
| 14 | 0x4f5f95 | 0x4f5f9b | 3 | 0 |
| 15 | 0x4f5f3f | 0x4f5f47 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 11 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_3 | float |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5f30["FUN_004f5f30"]
    FUN_004f8f10_caller["FUN_004f8f10"]
    FUN_004f8f10_caller --> FUN_004f5f30
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8f10` | `—` | `0x4f8f10` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f9094` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cbd80` | — | FUN_004f5f30 | — | READ | Yes | Yes |
