# Function: `FUN_00718710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x718710` |
| **Signature** | `undefined FUN_00718710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x718710\n0x718717"]
    BB1["Block 1\n0x718717\n0x718717"]
    BB2["Block 2\n0x718720\n0x718724"]
    BB3["Block 3\n0x718726\n0x718728"]
    BB4["Block 4\n0x71872a\n0x71872c"]
    BB5["Block 5\n0x71872e\n0x718734"]
    BB6["Block 6\n0x718736\n0x718736"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x718710 | 0x718717 | 0 | 1 |
| 1 | 0x718717 | 0x718717 | 2 | 2 |
| 2 | 0x718720 | 0x718724 | 1 | 2 |
| 3 | 0x718726 | 0x718728 | 1 | 2 |
| 4 | 0x71872a | 0x71872c | 1 | 1 |
| 5 | 0x71872e | 0x718734 | 3 | 1 |
| 6 | 0x718736 | 0x718736 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `param_1` | param | 3 |
| `pbVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000007, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00718710["FUN_00718710"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00718710
    FUN_0156c500_caller["FUN_0156c500"]
    FUN_0156c500_caller --> FUN_00718710
    FUN_0156a7c0_caller["FUN_0156a7c0"]
    FUN_0156a7c0_caller --> FUN_00718710
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_0156c500` | `—` | `0x156c500` |
| `FUN_0156a7c0` | `—` | `0x156a7c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c37a` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c544` | FUN_0156c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a7ec` | FUN_0156a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a840` | FUN_0156a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a88c` | FUN_0156a7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
