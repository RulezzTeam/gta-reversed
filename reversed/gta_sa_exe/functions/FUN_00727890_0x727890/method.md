# Function: `FUN_00727890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727890` |
| **Signature** | `undefined FUN_00727890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x727890\n0x72789f"]
    BB1["Block 1\n0x7278a1\n0x7278be"]
    BB2["Block 2\n0x7278c0\n0x727910"]
    BB3["Block 3\n0x727915\n0x727918"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727890 | 0x72789f | 0 | 2 |
| 1 | 0x7278a1 | 0x7278be | 1 | 1 |
| 2 | 0x7278c0 | 0x727910 | 2 | 2 |
| 3 | 0x727915 | 0x727918 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00727890["FUN_00727890"]
    FUN_005853d0_caller["FUN_005853d0"]
    FUN_005853d0_caller --> FUN_00727890
    FUN_00586110_caller["FUN_00586110"]
    FUN_00586110_caller --> FUN_00727890
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005853d0` | `—` | `0x5853d0` |
| `FUN_00586110` | `—` | `0x586110` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5856ce` | FUN_005853d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5864eb` | FUN_00586110 | — | UNCONDITIONAL_CALL | Yes | Yes |
