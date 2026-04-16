# Function: `FUN_00423ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423ea0` |
| **Signature** | `undefined FUN_00423ea0(void)` |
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
    BB0["Block 0\n0x423ea0\n0x423ea6"]
    BB1["Block 1\n0x423eb0\n0x423eba"]
    BB2["Block 2\n0x423ec6\n0x423ec8"]
    BB3["Block 3\n0x423ebc\n0x423ec1"]
    BB4["Block 4\n0x423ec3\n0x423ec5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423ea0 | 0x423ea6 | 0 | 1 |
| 1 | 0x423eb0 | 0x423eba | 2 | 2 |
| 2 | 0x423ec6 | 0x423ec8 | 1 | 0 |
| 3 | 0x423ebc | 0x423ec1 | 1 | 2 |
| 4 | 0x423ec3 | 0x423ec5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00423ea0["FUN_00423ea0"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_00423ea0
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_00423ea0
    FUN_00566610_caller["FUN_00566610"]
    FUN_00566610_caller --> FUN_00423ea0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_00566610` | `—` | `0x566610` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x425186` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425305` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a378` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566794` | FUN_00566610 | — | UNCONDITIONAL_CALL | Yes | Yes |
