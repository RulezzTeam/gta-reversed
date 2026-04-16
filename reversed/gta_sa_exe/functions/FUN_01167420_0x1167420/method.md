# Function: `FUN_01167420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1167420` |
| **Signature** | `undefined FUN_01167420(void)` |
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
    BB0["Block 0\n0x1167420\n0x1168282"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1167420 | 0x1168282 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 64 |
| `uVar2` | local | 12 |
| `uVar3` | local | 12 |
| `uVar4` | local | 12 |
| `uVar5` | local | 11 |
| `uVar6` | local | 10 |
| `uVar7` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01167420["FUN_01167420"]
    FUN_01167200_caller["FUN_01167200"]
    FUN_01167200_caller --> FUN_01167420
    FUN_01167330_caller["FUN_01167330"]
    FUN_01167330_caller --> FUN_01167420
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01167200` | `—` | `0x1167200` |
| `FUN_01167330` | `—` | `0x1167330` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11672b0` | FUN_01167200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11672f0` | FUN_01167200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116738f` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11673e4` | FUN_01167330 | — | UNCONDITIONAL_CALL | Yes | Yes |
