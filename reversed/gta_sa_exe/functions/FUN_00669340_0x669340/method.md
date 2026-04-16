# Function: `FUN_00669340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669340` |
| **Signature** | `undefined FUN_00669340(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x669340\n0x669349"]
    BB1["Block 1\n0x669368\n0x66936d"]
    BB2["Block 2\n0x669373\n0x669376"]
    BB3["Block 3\n0x6693f5\n0x66940e"]
    BB4["Block 4\n0x669378\n0x66937d"]
    BB5["Block 5\n0x6693d4\n0x6693f2"]
    BB6["Block 6\n0x66937f\n0x669384"]
    BB7["Block 7\n0x6693a7\n0x6693b0"]
    BB8["Block 8\n0x6693b7\n0x6693b7"]
    BB9["Block 9\n0x6693b2\n0x6693b5"]
    BB10["Block 10\n0x6693ba\n0x6693d1"]
    BB11["Block 11\n0x669386\n0x6693a4"]
    BB12["Block 12\n0x66934b\n0x669365"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669340 | 0x669349 | 0 | 2 |
| 1 | 0x669368 | 0x66936d | 1 | 2 |
| 2 | 0x669373 | 0x669376 | 1 | 2 |
| 3 | 0x6693f5 | 0x66940e | 2 | 0 |
| 4 | 0x669378 | 0x66937d | 1 | 2 |
| 5 | 0x6693d4 | 0x6693f2 | 1 | 0 |
| 6 | 0x66937f | 0x669384 | 1 | 2 |
| 7 | 0x6693a7 | 0x6693b0 | 1 | 2 |
| 8 | 0x6693b7 | 0x6693b7 | 1 | 1 |
| 9 | 0x6693b2 | 0x6693b5 | 1 | 1 |
| 10 | 0x6693ba | 0x6693d1 | 2 | 0 |
| 11 | 0x669386 | 0x6693a4 | 1 | 0 |
| 12 | 0x66934b | 0x669365 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00669340["FUN_00669340"]
    FUN_0066e710_caller["FUN_0066e710"]
    FUN_0066e710_caller --> FUN_00669340
    FUN_0066e150_caller["FUN_0066e150"]
    FUN_0066e150_caller --> FUN_00669340
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066e710` | `—` | `0x66e710` |
| `FUN_0066e150` | `—` | `0x66e150` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66e786` | FUN_0066e710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66e1a5` | FUN_0066e150 | — | UNCONDITIONAL_CALL | Yes | Yes |
