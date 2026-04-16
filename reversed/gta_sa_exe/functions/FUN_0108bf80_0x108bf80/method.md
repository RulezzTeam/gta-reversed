# Function: `FUN_0108bf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108bf80` |
| **Signature** | `undefined FUN_0108bf80(void)` |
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
    BB0["Block 0\n0x108bf80\n0x108c08a"]
    BB1["Block 1\n0x108d73c\n0x108f038"]
    BB2["Block 2\n0x108c090\n0x108d737"]
    BB3["Block 3\n0x108f03b\n0x108f173"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108bf80 | 0x108c08a | 0 | 2 |
| 1 | 0x108d73c | 0x108f038 | 1 | 1 |
| 2 | 0x108c090 | 0x108d737 | 1 | 1 |
| 3 | 0x108f03b | 0x108f173 | 2 | 0 |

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
    FUN_0108bf80["FUN_0108bf80"]
    FUN_0108b6f0_caller["FUN_0108b6f0"]
    FUN_0108b6f0_caller --> FUN_0108bf80
    FUN_0108aee0_caller["FUN_0108aee0"]
    FUN_0108aee0_caller --> FUN_0108bf80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108b6f0` | `—` | `0x108b6f0` |
| `FUN_0108aee0` | `—` | `0x108aee0` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108afbe` | FUN_0108aee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b864` | FUN_0108b6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108bb4f` | FUN_0108b6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
