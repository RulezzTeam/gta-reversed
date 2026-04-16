# Function: `FUN_00781efd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781efd` |
| **Signature** | `undefined FUN_00781efd(void)` |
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
    BB0["Block 0\n0x781efd\n0x781f03"]
    BB1["Block 1\n0x781f05\n0x781f0f"]
    BB2["Block 2\n0x781f10\n0x781f10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781efd | 0x781f03 | 0 | 2 |
| 1 | 0x781f05 | 0x781f0f | 1 | 1 |
| 2 | 0x781f10 | 0x781f10 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781efd["FUN_00781efd"]
    FUN_00781fdd_caller["FUN_00781fdd"]
    FUN_00781fdd_caller --> FUN_00781efd
    FUN_007833be_caller["FUN_007833be"]
    FUN_007833be_caller --> FUN_00781efd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00781fdd` | `—` | `0x781fdd` |
| `FUN_007833be` | `—` | `0x7833be` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae74` | — | — | DATA | No | Yes |
| `0x87b0d4` | — | — | DATA | No | Yes |
| `0x87b0e4` | — | — | DATA | No | Yes |
| `0x781fe3` | FUN_00781fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7821d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7822a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7823c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78251e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78279c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782888` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782c96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ee4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7830b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7833c6` | FUN_007833be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783515` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783648` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78373b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
