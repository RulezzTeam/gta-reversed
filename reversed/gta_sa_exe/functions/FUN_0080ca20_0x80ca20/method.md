# Function: `FUN_0080ca20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ca20` |
| **Signature** | `undefined FUN_0080ca20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x80ca20\n0x80ca69"]
    BB1["Block 1\n0x80caea\n0x80cb91"]
    BB2["Block 2\n0x80cb91\n0x80cb91"]
    BB3["Block 3\n0x80cb97\n0x80cc1e"]
    BB4["Block 4\n0x80cc24\n0x80ccd1"]
    BB5["Block 5\n0x80ca6b\n0x80cae5"]
    BB6["Block 6\n0x80ccd4\n0x80cd04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ca20 | 0x80ca69 | 0 | 2 |
| 1 | 0x80caea | 0x80cb91 | 1 | 1 |
| 2 | 0x80cb91 | 0x80cb91 | 2 | 2 |
| 3 | 0x80cb97 | 0x80cc1e | 1 | 1 |
| 4 | 0x80cc24 | 0x80ccd1 | 1 | 1 |
| 5 | 0x80ca6b | 0x80cae5 | 1 | 1 |
| 6 | 0x80ccd4 | 0x80cd04 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar2` | local | 2 |
| `bVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pbVar6` | local | 1 |
| `pbVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | uint |
| parameter | param_1 | int |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080ca20["FUN_0080ca20"]
    FUN_0080c600_caller["FUN_0080c600"]
    FUN_0080c600_caller --> FUN_0080ca20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080c600` | `—` | `0x80c600` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80c728` | FUN_0080c600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c76f` | FUN_0080c600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c7d0` | FUN_0080c600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80c82e` | FUN_0080c600 | — | UNCONDITIONAL_CALL | Yes | Yes |
