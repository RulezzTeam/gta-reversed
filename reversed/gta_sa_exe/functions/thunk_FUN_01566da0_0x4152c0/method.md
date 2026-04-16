# Function: `thunk_FUN_01566da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4152c0` |
| **Signature** | `undefined thunk_FUN_01566da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566da0` @ `0x1566da0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4152c0\n0x1566da6"]
    BB1["Block 1\n0x1566da8\n0x1566dae"]
    BB2["Block 2\n0x1566db0\n0x1566db8"]
    BB3["Block 3\n0x1566dd0\n0x1566dd3"]
    BB4["Block 4\n0x1566dd5\n0x1566ddd"]
    BB5["Block 5\n0x1566ddf\n0x1566de1"]
    BB6["Block 6\n0x1566de3\n0x1566dea"]
    BB7["Block 7\n0x1566dec\n0x1566dee"]
    BB8["Block 8\n0x1566dba\n0x1566dba"]
    BB9["Block 9\n0x1566dc0\n0x1566dc2"]
    BB10["Block 10\n0x1566def\n0x1566df1"]
    BB11["Block 11\n0x1566dc4\n0x1566dcb"]
    BB12["Block 12\n0x1566dcd\n0x1566dcf"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4152c0 | 0x1566da6 | 0 | 2 |
| 1 | 0x1566da8 | 0x1566dae | 1 | 2 |
| 2 | 0x1566db0 | 0x1566db8 | 1 | 2 |
| 3 | 0x1566dd0 | 0x1566dd3 | 1 | 2 |
| 4 | 0x1566dd5 | 0x1566ddd | 1 | 1 |
| 5 | 0x1566ddf | 0x1566de1 | 2 | 2 |
| 6 | 0x1566de3 | 0x1566dea | 1 | 2 |
| 7 | 0x1566dec | 0x1566dee | 1 | 0 |
| 8 | 0x1566dba | 0x1566dba | 1 | 1 |
| 9 | 0x1566dc0 | 0x1566dc2 | 2 | 2 |
| 10 | 0x1566def | 0x1566df1 | 2 | 0 |
| 11 | 0x1566dc4 | 0x1566dcb | 1 | 2 |
| 12 | 0x1566dcd | 0x1566dcf | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566da0["thunk_FUN_01566da0"]
    FUN_0041a990_caller["FUN_0041a990"]
    FUN_0041a990_caller --> thunk_FUN_01566da0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041a990` | `—` | `0x41a990` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41a9e9` | FUN_0041a990 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566da0` | FUN_01566da0 | thunk_FUN_01566da0 | — | UNCONDITIONAL_JUMP | No | Yes |
