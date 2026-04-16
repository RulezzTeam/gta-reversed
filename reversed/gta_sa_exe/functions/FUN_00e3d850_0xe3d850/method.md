# Function: `FUN_00e3d850`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d850` |
| **Signature** | `undefined FUN_00e3d850(void)` |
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
    BB0["Block 0\n0xe3d850\n0xe3d851"]
    BB1["Block 1\n0xe3d853\n0xe3d859"]
    BB2["Block 2\n0xe3d885\n0xe3d889"]
    BB3["Block 3\n0xe3d85b\n0xe3d883"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d850 | 0xe3d851 | 0 | 1 |
| 1 | 0xe3d853 | 0xe3d859 | 2 | 2 |
| 2 | 0xe3d885 | 0xe3d889 | 1 | 0 |
| 3 | 0xe3d85b | 0xe3d883 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d850["FUN_00e3d850"]
    FUN_00e3d6e0_caller["FUN_00e3d6e0"]
    FUN_00e3d6e0_caller --> FUN_00e3d850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d6e0` | `—` | `0xe3d6e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d707` | FUN_00e3d6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
