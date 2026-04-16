# Function: `FUN_00403638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403638` |
| **Signature** | `undefined FUN_00403638(void)` |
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
    BB0["Block 0\n0x403638\n0x403660"]
    BB1["Block 1\n0x403662\n0x4036ba"]
    BB2["Block 2\n0x4036bc\n0x4036c0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403638 | 0x403660 | 0 | 1 |
| 1 | 0x403662 | 0x4036ba | 2 | 2 |
| 2 | 0x4036bc | 0x4036c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403638["FUN_00403638"]
    FUN_0156c7ac_caller["FUN_0156c7ac"]
    FUN_0156c7ac_caller --> FUN_00403638
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156c7ac` | `—` | `0x156c7ac` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156c885` | FUN_0156c7ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c8e8` | FUN_0156c7ac | — | UNCONDITIONAL_CALL | Yes | Yes |
