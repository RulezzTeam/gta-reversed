# Function: `FUN_00793005`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793005` |
| **Signature** | `undefined FUN_00793005(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x793005\n0x793010"]
    BB1["Block 1\n0x793046\n0x79304a"]
    BB2["Block 2\n0x793050\n0x793050"]
    BB3["Block 3\n0x79304c\n0x79304e"]
    BB4["Block 4\n0x793052\n0x793059"]
    BB5["Block 5\n0x793012\n0x793013"]
    BB6["Block 6\n0x79303c\n0x79303c"]
    BB7["Block 7\n0x793015\n0x793016"]
    BB8["Block 8\n0x793027\n0x793032"]
    BB9["Block 9\n0x793034\n0x79303a"]
    BB10["Block 10\n0x793018\n0x793019"]
    BB11["Block 11\n0x79301b\n0x79305e"]
    BB12["Block 12\n0x793022\n0x793025"]
    BB13["Block 13\n0x79303f\n0x793044"]
    BB14["Block 14\n0x79305b\n0x79305e"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793005 | 0x793010 | 0 | 2 |
| 1 | 0x793046 | 0x79304a | 1 | 2 |
| 2 | 0x793050 | 0x793050 | 1 | 1 |
| 3 | 0x79304c | 0x79304e | 1 | 1 |
| 4 | 0x793052 | 0x793059 | 2 | 1 |
| 5 | 0x793012 | 0x793013 | 1 | 2 |
| 6 | 0x79303c | 0x79303c | 1 | 1 |
| 7 | 0x793015 | 0x793016 | 1 | 2 |
| 8 | 0x793027 | 0x793032 | 1 | 2 |
| 9 | 0x793034 | 0x79303a | 1 | 1 |
| 10 | 0x793018 | 0x793019 | 1 | 2 |
| 11 | 0x79301b | 0x79305e | 1 | 0 |
| 12 | 0x793022 | 0x793025 | 1 | 1 |
| 13 | 0x79303f | 0x793044 | 4 | 1 |
| 14 | 0x79305b | 0x79305e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 8 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00793005["FUN_00793005"]
    FUN_0079753c_caller["FUN_0079753c"]
    FUN_0079753c_caller --> FUN_00793005
    FUN_00797d66_caller["FUN_00797d66"]
    FUN_00797d66_caller --> FUN_00793005
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> FUN_00793005
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079753c` | `—` | `0x79753c` |
| `FUN_00797d66` | `—` | `0x797d66` |
| `FUN_00795267` | `—` | `0x795267` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795356` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797714` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797ac3` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797aff` | FUN_0079753c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x797dc5` | FUN_00797d66 | — | UNCONDITIONAL_CALL | Yes | Yes |
