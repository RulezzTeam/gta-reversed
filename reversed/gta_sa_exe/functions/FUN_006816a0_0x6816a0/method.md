# Function: `FUN_006816a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6816a0` |
| **Signature** | `undefined FUN_006816a0(void)` |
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
    BB0["Block 0\n0x6816a0\n0x6816c1"]
    BB1["Block 1\n0x6816c6\n0x6816c6"]
    BB2["Block 2\n0x6816c8\n0x6816cb"]
    BB3["Block 3\n0x6816c6\n0x6816c6"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6816a0 | 0x6816c1 | 0 | 1 |
| 1 | 0x6816c6 | 0x6816c6 | 2 | 2 |
| 2 | 0x6816c8 | 0x6816cb | 1 | 0 |
| 3 | 0x6816c6 | 0x6816c6 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006816a0["FUN_006816a0"]
    FUN_00607140_caller["FUN_00607140"]
    FUN_00607140_caller --> FUN_006816a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607140` | `—` | `0x607140` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60716a` | FUN_00607140 | — | UNCONDITIONAL_CALL | Yes | Yes |
