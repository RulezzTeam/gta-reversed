# Function: `FUN_005eaac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eaac0` |
| **Signature** | `undefined FUN_005eaac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5eaac0\n0x5eaaca"]
    BB1["Block 1\n0x5eaaca\n0x5eaaca"]
    BB2["Block 2\n0x5eaad3\n0x5eaadf"]
    BB3["Block 3\n0x5eaae1\n0x5eaae1"]
    BB4["Block 4\n0x5eaae1\n0x5eaae1"]
    BB5["Block 5\n0x5eaae8\n0x5eaae8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eaac0 | 0x5eaaca | 0 | 1 |
| 1 | 0x5eaaca | 0x5eaaca | 2 | 2 |
| 2 | 0x5eaad3 | 0x5eaadf | 1 | 1 |
| 3 | 0x5eaae1 | 0x5eaae1 | 2 | 2 |
| 4 | 0x5eaae1 | 0x5eaae1 | 1 | 1 |
| 5 | 0x5eaae8 | 0x5eaae8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005eaac0["FUN_005eaac0"]
    FUN_005ed1b0_caller["FUN_005ed1b0"]
    FUN_005ed1b0_caller --> FUN_005eaac0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ed1b0` | `—` | `0x5ed1b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ed490` | FUN_005ed1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
