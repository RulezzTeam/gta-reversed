# Function: `FUN_014ac1fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14ac1fc` |
| **Signature** | `undefined FUN_014ac1fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14ac1fc\n0x14ac306"]
    BB1["Block 1\n0x14ad9b8\n0x14af2b4"]
    BB2["Block 2\n0x14ac30c\n0x14ad9b3"]
    BB3["Block 3\n0x14af2b7\n0x14af3ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14ac1fc | 0x14ac306 | 0 | 2 |
| 1 | 0x14ad9b8 | 0x14af2b4 | 1 | 1 |
| 2 | 0x14ac30c | 0x14ad9b3 | 1 | 1 |
| 3 | 0x14af2b7 | 0x14af3ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 16 |
| `uVar2` | local | 42 |
| `uVar3` | local | 27 |
| `uVar4` | local | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014ac1fc["FUN_014ac1fc"]
    FUN_014abbbc_caller["FUN_014abbbc"]
    FUN_014abbbc_caller --> FUN_014ac1fc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014abbbc` | `—` | `0x14abbbc` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14abc9a` | FUN_014abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
