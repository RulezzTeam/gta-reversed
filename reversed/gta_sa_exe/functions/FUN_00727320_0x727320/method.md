# Function: `FUN_00727320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x727320` |
| **Signature** | `undefined FUN_00727320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x727320\n0x727324"]
    BB1["Block 1\n0x72734b\n0x72734d"]
    BB2["Block 2\n0x727326\n0x727348"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x727320 | 0x727324 | 0 | 2 |
| 1 | 0x72734b | 0x72734d | 1 | 0 |
| 2 | 0x727326 | 0x727348 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00727320["FUN_00727320"]
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00727320
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00727320
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005730a0` | `—` | `0x5730a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573173` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573232` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f52` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fe6` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573072` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
