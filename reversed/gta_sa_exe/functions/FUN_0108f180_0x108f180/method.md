# Function: `FUN_0108f180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108f180` |
| **Signature** | `undefined FUN_0108f180(void)` |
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
    BB0["Block 0\n0x108f180\n0x108f1c9"]
    BB1["Block 1\n0x1090863\n0x109215f"]
    BB2["Block 2\n0x108f1cf\n0x109085e"]
    BB3["Block 3\n0x1092162\n0x10921a5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108f180 | 0x108f1c9 | 0 | 2 |
| 1 | 0x1090863 | 0x109215f | 1 | 1 |
| 2 | 0x108f1cf | 0x109085e | 1 | 1 |
| 3 | 0x1092162 | 0x10921a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 18 |
| `uVar2` | local | 16 |
| `uVar3` | local | 31 |
| `uVar4` | local | 29 |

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
    FUN_0108f180["FUN_0108f180"]
    FUN_010921b0_caller["FUN_010921b0"]
    FUN_010921b0_caller --> FUN_0108f180
    FUN_010923c0_caller["FUN_010923c0"]
    FUN_010923c0_caller --> FUN_0108f180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010921b0` | `—` | `0x10921b0` |
| `FUN_010923c0` | `—` | `0x10923c0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10922a3` | FUN_010921b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10922b5` | FUN_010921b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10922c7` | FUN_010921b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10924b3` | FUN_010923c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10924c5` | FUN_010923c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10924d7` | FUN_010923c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
