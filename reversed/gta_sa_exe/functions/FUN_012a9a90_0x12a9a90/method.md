# Function: `FUN_012a9a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9a90` |
| **Signature** | `undefined FUN_012a9a90(void)` |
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
    BB0["Block 0\n0x12a9a90\n0x12a9a94"]
    BB1["Block 1\n0x12a9a95\n0x12a9a9b"]
    BB2["Block 2\n0x12a9a9d\n0x12a9abd"]
    BB3["Block 3\n0x12a9ac0\n0x12a9ac0"]
    BB4["Block 4\n0x12a9ac0\n0x12a9ac0"]
    BB5["Block 5\n0x12a9ac4\n0x12a9aca"]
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
| 0 | 0x12a9a90 | 0x12a9a94 | 0 | 1 |
| 1 | 0x12a9a95 | 0x12a9a9b | 2 | 2 |
| 2 | 0x12a9a9d | 0x12a9abd | 1 | 1 |
| 3 | 0x12a9ac0 | 0x12a9ac0 | 2 | 2 |
| 4 | 0x12a9ac0 | 0x12a9ac0 | 1 | 1 |
| 5 | 0x12a9ac4 | 0x12a9aca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9a90["FUN_012a9a90"]
    FUN_012a9520_caller["FUN_012a9520"]
    FUN_012a9520_caller --> FUN_012a9a90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9520` | `—` | `0x12a9520` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9547` | FUN_012a9520 | — | UNCONDITIONAL_CALL | Yes | Yes |
