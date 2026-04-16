# Function: `FUN_00cc2a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2a80` |
| **Signature** | `undefined FUN_00cc2a80(void)` |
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
    BB0["Block 0\n0xcc2a80\n0xcc2aa1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2a80 | 0xcc2aa1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2a80["FUN_00cc2a80"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00cc2a80
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_00cc2a80
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_00cc2a80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc19d9` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245049` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b09` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
