# Function: `FUN_006f5f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5f00` |
| **Signature** | `undefined FUN_006f5f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5f00\n0x6f5f00"]
    BB1["Block 1\n0x6f5f02\n0x6f5f12"]
    BB2["Block 2\n0x6f5f1c\n0x6f5f1f"]
    BB3["Block 3\n0x6f5f14\n0x6f5f18"]
    BB4["Block 4\n0x6f5f21\n0x6f5f21"]
    BB5["Block 5\n0x6f5f23\n0x6f5f29"]
    BB6["Block 6\n0x6f5f2b\n0x6f5f2c"]
    BB7["Block 7\n0x6f5f2e\n0x6f5f2e"]
    BB8["Block 8\n0x6f5f31\n0x6f5f49"]
    BB9["Block 9\n0x6f5f4b\n0x6f5f4d"]
    BB10["Block 10\n0x6f5f52\n0x6f5f52"]
    BB11["Block 11\n0x6f5f4f\n0x6f5f50"]
    BB12["Block 12\n0x6f5f53\n0x6f5f55"]
    BB13["Block 13\n0x6f5f57\n0x6f5f57"]
    BB14["Block 14\n0x6f5f5a\n0x6f5f5d"]
    BB15["Block 15\n0x6f5f5f\n0x6f5f5f"]
    BB16["Block 16\n0x6f5f61\n0x6f5f74"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5f00 | 0x6f5f00 | 0 | 1 |
| 1 | 0x6f5f02 | 0x6f5f12 | 2 | 2 |
| 2 | 0x6f5f1c | 0x6f5f1f | 1 | 2 |
| 3 | 0x6f5f14 | 0x6f5f18 | 1 | 2 |
| 4 | 0x6f5f21 | 0x6f5f21 | 2 | 1 |
| 5 | 0x6f5f23 | 0x6f5f29 | 2 | 2 |
| 6 | 0x6f5f2b | 0x6f5f2c | 1 | 2 |
| 7 | 0x6f5f2e | 0x6f5f2e | 1 | 1 |
| 8 | 0x6f5f31 | 0x6f5f49 | 3 | 2 |
| 9 | 0x6f5f4b | 0x6f5f4d | 1 | 2 |
| 10 | 0x6f5f52 | 0x6f5f52 | 1 | 1 |
| 11 | 0x6f5f4f | 0x6f5f50 | 1 | 1 |
| 12 | 0x6f5f53 | 0x6f5f55 | 2 | 2 |
| 13 | 0x6f5f57 | 0x6f5f57 | 1 | 1 |
| 14 | 0x6f5f5a | 0x6f5f5d | 2 | 2 |
| 15 | 0x6f5f5f | 0x6f5f5f | 1 | 1 |
| 16 | 0x6f5f61 | 0x6f5f74 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar2` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | int * |
| parameter | param_1 | char |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5f00["FUN_006f5f00"]
    FUN_006f72f0_caller["FUN_006f72f0"]
    FUN_006f72f0_caller --> FUN_006f5f00
    FUN_006f7260_caller["FUN_006f7260"]
    FUN_006f7260_caller --> FUN_006f5f00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f72f0` | `—` | `0x6f72f0` |
| `FUN_006f7260` | `—` | `0x6f7260` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f72a5` | FUN_006f7260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7351` | FUN_006f72f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
