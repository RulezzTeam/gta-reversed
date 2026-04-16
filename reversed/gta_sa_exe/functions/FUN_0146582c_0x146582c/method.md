# Function: `FUN_0146582c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146582c` |
| **Signature** | `undefined FUN_0146582c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x146582c\n0x1465834"]
    BB1["Block 1\n0x146583a\n0x146583e"]
    BB2["Block 2\n0x1465840\n0x1465843"]
    BB3["Block 3\n0x1465846\n0x146584d"]
    BB4["Block 4\n0x1465858\n0x146585e"]
    BB5["Block 5\n0x1465883\n0x1465883"]
    BB6["Block 6\n0x146584f\n0x1465881"]
    BB7["Block 7\n0x1465836\n0x1465838"]
    BB8["Block 8\n0x1465885\n0x1465888"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146582c | 0x1465834 | 0 | 2 |
| 1 | 0x146583a | 0x146583e | 1 | 2 |
| 2 | 0x1465840 | 0x1465843 | 1 | 1 |
| 3 | 0x1465846 | 0x146584d | 2 | 1 |
| 4 | 0x1465858 | 0x146585e | 2 | 2 |
| 5 | 0x1465883 | 0x1465883 | 1 | 1 |
| 6 | 0x146584f | 0x1465881 | 1 | 1 |
| 7 | 0x1465836 | 0x1465838 | 1 | 1 |
| 8 | 0x1465885 | 0x1465888 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146582c["FUN_0146582c"]
    FUN_0145849c_caller["FUN_0145849c"]
    FUN_0145849c_caller --> FUN_0146582c
    FUN_014583ac_caller["FUN_014583ac"]
    FUN_014583ac_caller --> FUN_0146582c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145849c` | `—` | `0x145849c` |
| `FUN_014583ac` | `—` | `0x14583ac` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145844d` | FUN_014583ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458535` | FUN_0145849c | — | UNCONDITIONAL_CALL | Yes | Yes |
