# Function: `FUN_00810140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810140` |
| **Signature** | `undefined FUN_00810140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x810140\n0x810153"]
    BB1["Block 1\n0x810155\n0x81015d"]
    BB2["Block 2\n0x810174\n0x81017c"]
    BB3["Block 3\n0x81015f\n0x810172"]
    BB4["Block 4\n0x81017f\n0x810194"]
    BB5["Block 5\n0x810196\n0x810196"]
    BB6["Block 6\n0x810199\n0x8101a2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x810140 | 0x810153 | 0 | 2 |
| 1 | 0x810155 | 0x81015d | 1 | 2 |
| 2 | 0x810174 | 0x81017c | 2 | 1 |
| 3 | 0x81015f | 0x810172 | 1 | 1 |
| 4 | 0x81017f | 0x810194 | 2 | 2 |
| 5 | 0x810196 | 0x810196 | 1 | 1 |
| 6 | 0x810199 | 0x8101a2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00810140["FUN_00810140"]
    FUN_008100c0_caller["FUN_008100c0"]
    FUN_008100c0_caller --> FUN_00810140
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008100c0` | `—` | `0x8100c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x810217` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81010a` | FUN_008100c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
