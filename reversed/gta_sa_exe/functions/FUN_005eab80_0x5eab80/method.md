# Function: `FUN_005eab80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eab80` |
| **Signature** | `undefined FUN_005eab80(void)` |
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
    BB0["Block 0\n0x5eab80\n0x5eab8b"]
    BB1["Block 1\n0x5eab93\n0x5eaba2"]
    BB2["Block 2\n0x5eaba4\n0x5eaba4"]
    BB3["Block 3\n0x5eaba4\n0x5eaba4"]
    BB4["Block 4\n0x5eaba6\n0x5eaba6"]
    BB5["Block 5\n0x5eaba8\n0x5eabb1"]
    BB6["Block 6\n0x5eabb2\n0x5eabbd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eab80 | 0x5eab8b | 0 | 2 |
| 1 | 0x5eab93 | 0x5eaba2 | 2 | 1 |
| 2 | 0x5eaba4 | 0x5eaba4 | 2 | 2 |
| 3 | 0x5eaba4 | 0x5eaba4 | 1 | 1 |
| 4 | 0x5eaba6 | 0x5eaba6 | 1 | 2 |
| 5 | 0x5eaba8 | 0x5eabb1 | 1 | 0 |
| 6 | 0x5eabb2 | 0x5eabbd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 1 |
| `param_4` | param | 6 |
| `puVar1` | local | 1 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eab80["FUN_005eab80"]
    FUN_005ec5b0_caller["FUN_005ec5b0"]
    FUN_005ec5b0_caller --> FUN_005eab80
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ec5b0` | `—` | `0x5ec5b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ec5ef` | FUN_005ec5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
