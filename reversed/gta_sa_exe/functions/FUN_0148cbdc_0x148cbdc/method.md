# Function: `FUN_0148cbdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148cbdc` |
| **Signature** | `undefined FUN_0148cbdc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148cbdc\n0x148da3e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148cbdc | 0x148da3e | 0 | 0 |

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
| parameter | param_1 | int * |
| parameter | param_2 | int * |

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
    FUN_0148cbdc["FUN_0148cbdc"]
    FUN_0148c9bc_caller["FUN_0148c9bc"]
    FUN_0148c9bc_caller --> FUN_0148cbdc
    FUN_0148caec_caller["FUN_0148caec"]
    FUN_0148caec_caller --> FUN_0148cbdc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c9bc` | `—` | `0x148c9bc` |
| `FUN_0148caec` | `—` | `0x148caec` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148ca6c` | FUN_0148c9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148caac` | FUN_0148c9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cb4b` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148cba0` | FUN_0148caec | — | UNCONDITIONAL_CALL | Yes | Yes |
