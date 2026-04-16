# Function: `__setjmp3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825f7c` |
| **Signature** | `undefined __setjmp3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __setjmp3

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x825f7c\n0x825fae"]
    BB1["Block 1\n0x825fb9\n0x825fbf"]
    BB2["Block 2\n0x825fc1\n0x825fc9"]
    BB3["Block 3\n0x825fd3\n0x825fdb"]
    BB4["Block 4\n0x825fdd\n0x825fe9"]
    BB5["Block 5\n0x825feb\n0x825feb"]
    BB6["Block 6\n0x825ff0\n0x825ff0"]
    BB7["Block 7\n0x825ff0\n0x825ff0"]
    BB8["Block 8\n0x825fcb\n0x825fd1"]
    BB9["Block 9\n0x825fb0\n0x825fb7"]
    BB10["Block 10\n0x825ff4\n0x825ff6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825f7c | 0x825fae | 0 | 2 |
| 1 | 0x825fb9 | 0x825fbf | 1 | 2 |
| 2 | 0x825fc1 | 0x825fc9 | 1 | 2 |
| 3 | 0x825fd3 | 0x825fdb | 1 | 2 |
| 4 | 0x825fdd | 0x825fe9 | 1 | 2 |
| 5 | 0x825feb | 0x825feb | 1 | 1 |
| 6 | 0x825ff0 | 0x825ff0 | 3 | 2 |
| 7 | 0x825ff0 | 0x825ff0 | 1 | 1 |
| 8 | 0x825fcb | 0x825fd1 | 2 | 1 |
| 9 | 0x825fb0 | 0x825fb7 | 1 | 1 |
| 10 | 0x825ff4 | 0x825ff6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |
| `pvVar1` | local | 4 |
| `uVar2` | local | 4 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | void * |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setjmp3["__setjmp3"]
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> __setjmp3
    FUN_007d36d0_caller["FUN_007d36d0"]
    FUN_007d36d0_caller --> __setjmp3
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> __setjmp3
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> __setjmp3
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d03b0` | `—` | `0x7d03b0` |
| `FUN_007d36d0` | `—` | `0x7d36d0` |
| `FUN_007cf600` | `—` | `0x7cf600` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf6c2` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d03da` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfa62` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d36fa` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
