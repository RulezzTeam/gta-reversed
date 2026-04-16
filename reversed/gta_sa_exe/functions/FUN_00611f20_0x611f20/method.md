# Function: `FUN_00611f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611f20` |
| **Signature** | `undefined FUN_00611f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x611f20\n0x611f29"]
    BB1["Block 1\n0x611f5b\n0x611f5d"]
    BB2["Block 2\n0x611f80\n0x611f83"]
    BB3["Block 3\n0x611f85\n0x611f8c"]
    BB4["Block 4\n0x611f99\n0x611f9b"]
    BB5["Block 5\n0x611fa8\n0x611fab"]
    BB6["Block 6\n0x611fad\n0x611fad"]
    BB7["Block 7\n0x611f9d\n0x611fa5"]
    BB8["Block 8\n0x611f8e\n0x611f96"]
    BB9["Block 9\n0x611f5f\n0x611f66"]
    BB10["Block 10\n0x611f73\n0x611f76"]
    BB11["Block 11\n0x611f78\n0x611f7d"]
    BB12["Block 12\n0x611f68\n0x611f70"]
    BB13["Block 13\n0x611f2b\n0x611f32"]
    BB14["Block 14\n0x611f3f\n0x611f41"]
    BB15["Block 15\n0x611f4e\n0x611f51"]
    BB16["Block 16\n0x611fb2\n0x611fb5"]
    BB17["Block 17\n0x611f53\n0x611f58"]
    BB18["Block 18\n0x611f43\n0x611f4b"]
    BB19["Block 19\n0x611f34\n0x611f3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611f20 | 0x611f29 | 0 | 2 |
| 1 | 0x611f5b | 0x611f5d | 1 | 2 |
| 2 | 0x611f80 | 0x611f83 | 1 | 2 |
| 3 | 0x611f85 | 0x611f8c | 1 | 2 |
| 4 | 0x611f99 | 0x611f9b | 1 | 2 |
| 5 | 0x611fa8 | 0x611fab | 1 | 2 |
| 6 | 0x611fad | 0x611fad | 1 | 1 |
| 7 | 0x611f9d | 0x611fa5 | 1 | 0 |
| 8 | 0x611f8e | 0x611f96 | 1 | 0 |
| 9 | 0x611f5f | 0x611f66 | 1 | 2 |
| 10 | 0x611f73 | 0x611f76 | 1 | 2 |
| 11 | 0x611f78 | 0x611f7d | 1 | 0 |
| 12 | 0x611f68 | 0x611f70 | 1 | 0 |
| 13 | 0x611f2b | 0x611f32 | 1 | 2 |
| 14 | 0x611f3f | 0x611f41 | 1 | 2 |
| 15 | 0x611f4e | 0x611f51 | 1 | 2 |
| 16 | 0x611fb2 | 0x611fb5 | 5 | 0 |
| 17 | 0x611f53 | 0x611f58 | 1 | 0 |
| 18 | 0x611f43 | 0x611f4b | 1 | 0 |
| 19 | 0x611f34 | 0x611f3c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00611f20["FUN_00611f20"]
    FUN_00695b20_caller["FUN_00695b20"]
    FUN_00695b20_caller --> FUN_00611f20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00695b20` | `—` | `0x695b20` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695b7f` | FUN_00695b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
