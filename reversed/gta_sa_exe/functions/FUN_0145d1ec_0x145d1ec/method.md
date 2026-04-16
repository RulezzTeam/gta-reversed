# Function: `FUN_0145d1ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d1ec` |
| **Signature** | `undefined FUN_0145d1ec(void)` |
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
    BB0["Block 0\n0x145d1ec\n0x145d1f1"]
    BB1["Block 1\n0x145d1fe\n0x145d204"]
    BB2["Block 2\n0x145d215\n0x145d218"]
    BB3["Block 3\n0x145d206\n0x145d20e"]
    BB4["Block 4\n0x145d211\n0x145d211"]
    BB5["Block 5\n0x145d1f3\n0x145d213"]
    BB6["Block 6\n0x145d211\n0x145d211"]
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
| 0 | 0x145d1ec | 0x145d1f1 | 0 | 1 |
| 1 | 0x145d1fe | 0x145d204 | 2 | 2 |
| 2 | 0x145d215 | 0x145d218 | 1 | 0 |
| 3 | 0x145d206 | 0x145d20e | 1 | 1 |
| 4 | 0x145d211 | 0x145d211 | 2 | 2 |
| 5 | 0x145d1f3 | 0x145d213 | 1 | 1 |
| 6 | 0x145d211 | 0x145d211 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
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
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d1ec["FUN_0145d1ec"]
    FUN_0145cbcc_caller["FUN_0145cbcc"]
    FUN_0145cbcc_caller --> FUN_0145d1ec
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145cbcc` | `—` | `0x145cbcc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145cf56` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145cfdd` | FUN_0145cbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
