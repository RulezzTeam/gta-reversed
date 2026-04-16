# Function: `FUN_004036c1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4036c1` |
| **Signature** | `undefined FUN_004036c1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4036c1\n0x4036d0"]
    BB1["Block 1\n0x4036d8\n0x40372f"]
    BB2["Block 2\n0x403731\n0x40374b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4036c1 | 0x4036d0 | 0 | 1 |
| 1 | 0x4036d8 | 0x40372f | 2 | 2 |
| 2 | 0x403731 | 0x40374b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `piVar5` | local | 3 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000054, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004036c1["FUN_004036c1"]
    FUN_0156fca2_caller["FUN_0156fca2"]
    FUN_0156fca2_caller --> FUN_004036c1
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156fca2` | `—` | `0x156fca2` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156fd7b` | FUN_0156fca2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fe29` | FUN_0156fca2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156fea3` | FUN_0156fca2 | — | DATA | No | Yes |
