# Function: `FUN_007857c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7857c5` |
| **Signature** | `undefined FUN_007857c5(void)` |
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
    BB0["Block 0\n0x7857c5\n0x7857cb"]
    BB1["Block 1\n0x7857d4\n0x7857f8"]
    BB2["Block 2\n0x7857cd\n0x7857d2"]
    BB3["Block 3\n0x7857fa\n0x7857fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7857c5 | 0x7857cb | 0 | 2 |
| 1 | 0x7857d4 | 0x7857f8 | 1 | 1 |
| 2 | 0x7857cd | 0x7857d2 | 1 | 1 |
| 3 | 0x7857fa | 0x7857fa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007857c5["FUN_007857c5"]
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_007857c5
    FUN_0078d961_caller["FUN_0078d961"]
    FUN_0078d961_caller --> FUN_007857c5
    FUN_00787995_caller["FUN_00787995"]
    FUN_00787995_caller --> FUN_007857c5
    FUN_007b0d9c_caller["FUN_007b0d9c"]
    FUN_007b0d9c_caller --> FUN_007857c5
    FUN_00788a64_caller["FUN_00788a64"]
    FUN_00788a64_caller --> FUN_007857c5
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `FUN_00787995` | `—` | `0x787995` |
| `FUN_007b0d9c` | `—` | `0x7b0d9c` |
| `FUN_00788a64` | `—` | `0x788a64` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77641b` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7882ad` | FUN_00787995 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7890d1` | FUN_00788a64 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e94f` | FUN_0078d961 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1225` | FUN_007b0d9c | — | UNCONDITIONAL_CALL | Yes | Yes |
