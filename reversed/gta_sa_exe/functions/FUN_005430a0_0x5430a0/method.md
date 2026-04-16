# Function: `FUN_005430a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5430a0` |
| **Signature** | `undefined FUN_005430a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5430a0\n0x5430a5"]
    BB1["Block 1\n0x5430a7\n0x5430a9"]
    BB2["Block 2\n0x5430ab\n0x5430b1"]
    BB3["Block 3\n0x5430b7\n0x5430f4"]
    BB4["Block 4\n0x5430f7\n0x5430f7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5430a0 | 0x5430a5 | 0 | 2 |
| 1 | 0x5430a7 | 0x5430a9 | 1 | 2 |
| 2 | 0x5430ab | 0x5430b1 | 1 | 1 |
| 3 | 0x5430b7 | 0x5430f4 | 2 | 1 |
| 4 | 0x5430f7 | 0x5430f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005430a0["FUN_005430a0"]
    FUN_00545999_caller["FUN_00545999"]
    FUN_00545999_caller --> FUN_005430a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00545999` | `—` | `0x545999` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x545b88` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545ba8` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x545e90` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x546206` | FUN_00545999 | — | UNCONDITIONAL_CALL | Yes | Yes |
