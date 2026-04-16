# Function: `FUN_0145bc9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145bc9c` |
| **Signature** | `undefined FUN_0145bc9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145bc9c\n0x145bca0"]
    BB1["Block 1\n0x145bca1\n0x145bca7"]
    BB2["Block 2\n0x145bcd2\n0x145bcd8"]
    BB3["Block 3\n0x145bca9\n0x145bcc9"]
    BB4["Block 4\n0x145bccc\n0x145bccc"]
    BB5["Block 5\n0x145bcce\n0x145bcd0"]
    BB6["Block 6\n0x145bccc\n0x145bccc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145bc9c | 0x145bca0 | 0 | 1 |
| 1 | 0x145bca1 | 0x145bca7 | 2 | 2 |
| 2 | 0x145bcd2 | 0x145bcd8 | 1 | 0 |
| 3 | 0x145bca9 | 0x145bcc9 | 1 | 1 |
| 4 | 0x145bccc | 0x145bccc | 2 | 2 |
| 5 | 0x145bcce | 0x145bcd0 | 1 | 1 |
| 6 | 0x145bccc | 0x145bccc | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145bc9c["FUN_0145bc9c"]
    FUN_0145babc_caller["FUN_0145babc"]
    FUN_0145babc_caller --> FUN_0145bc9c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145babc` | `—` | `0x145babc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145bae3` | FUN_0145babc | — | UNCONDITIONAL_CALL | Yes | Yes |
