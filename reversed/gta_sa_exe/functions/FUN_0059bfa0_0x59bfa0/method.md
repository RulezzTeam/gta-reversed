# Function: `FUN_0059bfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59bfa0` |
| **Signature** | `undefined FUN_0059bfa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59bfa0\n0x59c037"]
    BB1["Block 1\n0x59c03b\n0x59c03b"]
    BB2["Block 2\n0x59c03d\n0x59c045"]
    BB3["Block 3\n0x59c03b\n0x59c03b"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59bfa0 | 0x59c037 | 0 | 1 |
| 1 | 0x59c03b | 0x59c03b | 2 | 2 |
| 2 | 0x59c03d | 0x59c045 | 1 | 0 |
| 3 | 0x59c03b | 0x59c03b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_48` | local | 1 |
| `fStack_10` | local | 1 |
| `fStack_14` | local | 1 |
| `fStack_18` | local | 1 |
| `fStack_20` | local | 1 |
| `fStack_24` | local | 1 |
| `fStack_28` | local | 1 |
| `fStack_30` | local | 1 |
| `fStack_34` | local | 1 |
| `fStack_38` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059bfa0["FUN_0059bfa0"]
    FUN_00459b30_caller["FUN_00459b30"]
    FUN_00459b30_caller --> FUN_0059bfa0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00459b30` | `—` | `0x459b30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459c35` | FUN_00459b30 | — | UNCONDITIONAL_CALL | Yes | Yes |
