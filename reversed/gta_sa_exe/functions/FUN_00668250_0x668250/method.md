# Function: `FUN_00668250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x668250` |
| **Signature** | `undefined FUN_00668250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x668250\n0x668259"]
    BB1["Block 1\n0x668260\n0x668260"]
    BB2["Block 2\n0x66825b\n0x66825e"]
    BB3["Block 3\n0x668263\n0x66828f"]
    BB4["Block 4\n0x66829d\n0x6682ae"]
    BB5["Block 5\n0x6682ba\n0x6682c1"]
    BB6["Block 6\n0x6682b0\n0x6682b7"]
    BB7["Block 7\n0x668291\n0x66829a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x668250 | 0x668259 | 0 | 2 |
| 1 | 0x668260 | 0x668260 | 1 | 1 |
| 2 | 0x66825b | 0x66825e | 1 | 1 |
| 3 | 0x668263 | 0x66828f | 2 | 2 |
| 4 | 0x66829d | 0x6682ae | 1 | 2 |
| 5 | 0x6682ba | 0x6682c1 | 1 | 0 |
| 6 | 0x6682b0 | 0x6682b7 | 1 | 0 |
| 7 | 0x668291 | 0x66829a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00668250["FUN_00668250"]
    FUN_00668570_caller["FUN_00668570"]
    FUN_00668570_caller --> FUN_00668250
    FUN_006682d0_caller["FUN_006682d0"]
    FUN_006682d0_caller --> FUN_00668250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00668570` | `—` | `0x668570` |
| `FUN_006682d0` | `—` | `0x6682d0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6685cf` | FUN_00668570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66854c` | FUN_006682d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
