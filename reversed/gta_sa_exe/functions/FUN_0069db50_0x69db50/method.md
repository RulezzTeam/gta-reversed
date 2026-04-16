# Function: `FUN_0069db50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69db50` |
| **Signature** | `undefined FUN_0069db50(void)` |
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
    BB0["Block 0\n0x69db50\n0x69db5a"]
    BB1["Block 1\n0x69db5a\n0x69db5a"]
    BB2["Block 2\n0x69db60\n0x69db67"]
    BB3["Block 3\n0x69db69\n0x69db69"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69db50 | 0x69db5a | 0 | 1 |
| 1 | 0x69db5a | 0x69db5a | 2 | 2 |
| 2 | 0x69db60 | 0x69db67 | 1 | 1 |
| 3 | 0x69db69 | 0x69db69 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 3 |
| `param_1` | param | 3 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0069db50["FUN_0069db50"]
    FUN_00588e30_caller["FUN_00588e30"]
    FUN_00588e30_caller --> FUN_0069db50
    FUN_005303d0_caller["FUN_005303d0"]
    FUN_005303d0_caller --> FUN_0069db50
    FUN_0071a0e6_caller["FUN_0071a0e6"]
    FUN_0071a0e6_caller --> FUN_0069db50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00588e30` | `—` | `0x588e30` |
| `FUN_005303d0` | `—` | `0x5303d0` |
| `FUN_0071a0e6` | `—` | `0x71a0e6` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53046b` | FUN_005303d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a0ff` | FUN_0071a0e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588e95` | FUN_00588e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479ec1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
