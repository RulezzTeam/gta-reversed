# Function: `FUN_00562300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562300` |
| **Signature** | `undefined FUN_00562300(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x562300\n0x56230a"]
    BB1["Block 1\n0x562310\n0x562313"]
    BB2["Block 2\n0x56231c\n0x562329"]
    BB3["Block 3\n0x562315\n0x562319"]
    BB4["Block 4\n0x56231b\n0x56231b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562300 | 0x56230a | 0 | 1 |
| 1 | 0x562310 | 0x562313 | 2 | 2 |
| 2 | 0x56231c | 0x562329 | 1 | 0 |
| 3 | 0x562315 | 0x562319 | 1 | 2 |
| 4 | 0x56231b | 0x56231b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562300["FUN_00562300"]
    FUN_00562f60_caller["FUN_00562f60"]
    FUN_00562f60_caller --> FUN_00562300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562f60` | `—` | `0x562f60` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562f8d` | FUN_00562f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
