# Function: `FUN_004ab340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab340` |
| **Signature** | `undefined FUN_004ab340(void)` |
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
    BB0["Block 0\n0x4ab340\n0x4ab35a"]
    BB1["Block 1\n0x4ab361\n0x4ab361"]
    BB2["Block 2\n0x4ab363\n0x4ab366"]
    BB3["Block 3\n0x4ab361\n0x4ab361"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab340 | 0x4ab35a | 0 | 1 |
| 1 | 0x4ab361 | 0x4ab361 | 2 | 2 |
| 2 | 0x4ab363 | 0x4ab366 | 1 | 0 |
| 3 | 0x4ab361 | 0x4ab361 | 1 | 1 |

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
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab340["FUN_004ab340"]
    FUN_00607140_caller["FUN_00607140"]
    FUN_00607140_caller --> FUN_004ab340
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
| `0x607187` | FUN_00607140 | — | UNCONDITIONAL_CALL | Yes | Yes |
