# Function: `FUN_0055ff20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ff20` |
| **Signature** | `undefined FUN_0055ff20(void)` |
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
    BB0["Block 0\n0x55ff20\n0x55ff30"]
    BB1["Block 1\n0x55ff32\n0x55ff32"]
    BB2["Block 2\n0x55ff3c\n0x55ff3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ff20 | 0x55ff30 | 0 | 2 |
| 1 | 0x55ff32 | 0x55ff32 | 1 | 1 |
| 2 | 0x55ff3c | 0x55ff3c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055ff20["FUN_0055ff20"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0055ff20
    FUN_005afd60_caller["FUN_005afd60"]
    FUN_005afd60_caller --> FUN_0055ff20
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_0055ff20
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_0055ff20
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0055ff20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005afd60` | `—` | `0x5afd60` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00468560` | `—` | `0x468560` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5afda9` | FUN_005afd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440882` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c6b1` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c6c2` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46870d` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4714f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47514d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44233a` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
