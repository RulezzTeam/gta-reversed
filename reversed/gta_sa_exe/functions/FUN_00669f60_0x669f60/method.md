# Function: `FUN_00669f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669f60` |
| **Signature** | `undefined FUN_00669f60(void)` |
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
    BB0["Block 0\n0x669f60\n0x669fab"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669f60 | 0x669fab | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4509a0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00669f60["FUN_00669f60"]
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_00669f60
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> FUN_00669f60
    FUN_00670100_caller["FUN_00670100"]
    FUN_00670100_caller --> FUN_00669f60
    FUN_00674c30_caller["FUN_00674c30"]
    FUN_00674c30_caller --> FUN_00669f60
    FUN_004509a0_callee["FUN_004509a0"]
    FUN_00669f60 -->|"call"| FUN_004509a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00671cb0` | `—` | `0x671cb0` |
| `FUN_00670100` | `—` | `0x670100` |
| `FUN_00674c30` | `—` | `0x674c30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004509a0` | `—` | `0x4509a0` | `0x669f80` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670154` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674ccd` | FUN_00674c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671e5b` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6743c8` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
