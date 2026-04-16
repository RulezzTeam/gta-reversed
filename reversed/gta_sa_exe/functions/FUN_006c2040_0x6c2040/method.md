# Function: `FUN_006c2040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2040` |
| **Signature** | `undefined FUN_006c2040(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2040\n0x6c204f"]
    BB1["Block 1\n0x6c206d\n0x6c2070"]
    BB2["Block 2\n0x6c20a4\n0x6c20a7"]
    BB3["Block 3\n0x6c20bd\n0x6c20bf"]
    BB4["Block 4\n0x6c20d4\n0x6c20d7"]
    BB5["Block 5\n0x6c20c1\n0x6c20d1"]
    BB6["Block 6\n0x6c20a9\n0x6c20ba"]
    BB7["Block 7\n0x6c2072\n0x6c2072"]
    BB8["Block 8\n0x6c2088\n0x6c20a1"]
    BB9["Block 9\n0x6c2074\n0x6c2085"]
    BB10["Block 10\n0x6c2051\n0x6c206a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2040 | 0x6c204f | 0 | 2 |
| 1 | 0x6c206d | 0x6c2070 | 1 | 2 |
| 2 | 0x6c20a4 | 0x6c20a7 | 1 | 2 |
| 3 | 0x6c20bd | 0x6c20bf | 1 | 2 |
| 4 | 0x6c20d4 | 0x6c20d7 | 1 | 0 |
| 5 | 0x6c20c1 | 0x6c20d1 | 1 | 0 |
| 6 | 0x6c20a9 | 0x6c20ba | 1 | 0 |
| 7 | 0x6c2072 | 0x6c2072 | 1 | 2 |
| 8 | 0x6c2088 | 0x6c20a1 | 1 | 0 |
| 9 | 0x6c2074 | 0x6c2085 | 1 | 0 |
| 10 | 0x6c2051 | 0x6c206a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2040["FUN_006c2040"]
    FUN_006c24b0_caller["FUN_006c24b0"]
    FUN_006c24b0_caller --> FUN_006c2040
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c24b0` | `—` | `0x6c24b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c24db` | FUN_006c24b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
