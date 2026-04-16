# Function: `FUN_012a5a40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5a40` |
| **Signature** | `undefined FUN_012a5a40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5a40\n0x12a5a69"]
    BB1["Block 1\n0x12a5a74\n0x12a5a7a"]
    BB2["Block 2\n0x12a5ae4\n0x12a5af3"]
    BB3["Block 3\n0x12a5a7c\n0x12a5a80"]
    BB4["Block 4\n0x12a5a82\n0x12a5a86"]
    BB5["Block 5\n0x12a5a88\n0x12a5a97"]
    BB6["Block 6\n0x12a5a99\n0x12a5aa6"]
    BB7["Block 7\n0x12a5aa8\n0x12a5aa8"]
    BB8["Block 8\n0x12a5aaf\n0x12a5ab3"]
    BB9["Block 9\n0x12a5ad9\n0x12a5adf"]
    BB10["Block 10\n0x12a5ab5\n0x12a5ad7"]
    BB11["Block 11\n0x12a5a6b\n0x12a5ae2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5a40 | 0x12a5a69 | 0 | 1 |
| 1 | 0x12a5a74 | 0x12a5a7a | 2 | 2 |
| 2 | 0x12a5ae4 | 0x12a5af3 | 1 | 0 |
| 3 | 0x12a5a7c | 0x12a5a80 | 1 | 2 |
| 4 | 0x12a5a82 | 0x12a5a86 | 1 | 2 |
| 5 | 0x12a5a88 | 0x12a5a97 | 1 | 2 |
| 6 | 0x12a5a99 | 0x12a5aa6 | 1 | 2 |
| 7 | 0x12a5aa8 | 0x12a5aa8 | 1 | 1 |
| 8 | 0x12a5aaf | 0x12a5ab3 | 5 | 2 |
| 9 | 0x12a5ad9 | 0x12a5adf | 1 | 1 |
| 10 | 0x12a5ab5 | 0x12a5ad7 | 1 | 1 |
| 11 | 0x12a5a6b | 0x12a5ae2 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 4 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5a40["FUN_012a5a40"]
    FUN_012a6f40_caller["FUN_012a6f40"]
    FUN_012a6f40_caller --> FUN_012a5a40
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_012a5a40
    FUN_012a69a0_caller["FUN_012a69a0"]
    FUN_012a69a0_caller --> FUN_012a5a40
    FUN_011d2bb0_caller["FUN_011d2bb0"]
    FUN_011d2bb0_caller --> FUN_012a5a40
    FUN_012a9f10_caller["FUN_012a9f10"]
    FUN_012a9f10_caller --> FUN_012a5a40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6f40` | `—` | `0x12a6f40` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_012a69a0` | `—` | `0x12a69a0` |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` |
| `FUN_012a9f10` | `—` | `0x12a9f10` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d2a6a` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2a80` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2bf1` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2c04` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6fbd` | FUN_012a6f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6a1b` | FUN_012a69a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a9fe5` | FUN_012a9f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
