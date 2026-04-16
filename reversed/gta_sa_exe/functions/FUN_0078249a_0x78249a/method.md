# Function: `FUN_0078249a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78249a` |
| **Signature** | `undefined FUN_0078249a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x78249a\n0x7824da"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78249a | 0x7824da | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078249a["FUN_0078249a"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_0078249a
    FUN_0079897f_caller["FUN_0079897f"]
    FUN_0079897f_caller --> FUN_0078249a
    FUN_007999f2_caller["FUN_007999f2"]
    FUN_007999f2_caller --> FUN_0078249a
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0078249a
    FUN_00798ec7_caller["FUN_00798ec7"]
    FUN_00798ec7_caller --> FUN_0078249a
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_0079897f` | `—` | `0x79897f` |
| `FUN_007999f2` | `—` | `0x7999f2` |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |
| `FUN_00798ec7` | `—` | `0x798ec7` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x798f2f` | FUN_00798ec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x799ab3` | FUN_007999f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793a6c` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x798abb` | FUN_0079897f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b3b0` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79b433` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
