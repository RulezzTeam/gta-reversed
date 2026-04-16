# Function: `FUN_012aa8d6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa8d6` |
| **Signature** | `undefined FUN_012aa8d6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa8d6\n0x12aa8da"]
    BB1["Block 1\n0x12aa8de\n0x12aa8eb"]
    BB2["Block 2\n0x12aa8ed\n0x12aa8f1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa8d6 | 0x12aa8da | 0 | 1 |
| 1 | 0x12aa8de | 0x12aa8eb | 2 | 2 |
| 2 | 0x12aa8ed | 0x12aa8f1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `psVar2` | local | 3 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short * |
| parameter | param_1 | short * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012aa8d6["FUN_012aa8d6"]
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_012aa8d6
    FUN_0116a210_caller["FUN_0116a210"]
    FUN_0116a210_caller --> FUN_012aa8d6
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169f00` | `—` | `0x1169f00` |
| `FUN_0116a210` | `—` | `0x116a210` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116a0c1` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a242` | FUN_0116a210 | — | UNCONDITIONAL_CALL | Yes | Yes |
