# Function: `FUN_006c22a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c22a0` |
| **Signature** | `undefined FUN_006c22a0(void)` |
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
    BB0["Block 0\n0x6c22a0\n0x6c22a9"]
    BB1["Block 1\n0x6c22b2\n0x6c22b5"]
    BB2["Block 2\n0x6c22ab\n0x6c22af"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c22a0 | 0x6c22a9 | 0 | 2 |
| 1 | 0x6c22b2 | 0x6c22b5 | 1 | 0 |
| 2 | 0x6c22ab | 0x6c22af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c22a0["FUN_006c22a0"]
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_006c22a0
    FUN_0053a270_caller["FUN_0053a270"]
    FUN_0053a270_caller --> FUN_006c22a0
    FUN_006d7c97_caller["FUN_006d7c97"]
    FUN_006d7c97_caller --> FUN_006c22a0
    FUN_00570aab_caller["FUN_00570aab"]
    FUN_00570aab_caller --> FUN_006c22a0
    FUN_006d2460_caller["FUN_006d2460"]
    FUN_006d2460_caller --> FUN_006c22a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_0053a270` | `—` | `0x53a270` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_00570aab` | `—` | `0x570aab` |
| `FUN_006d2460` | `—` | `0x6d2460` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d24db` | FUN_006d2460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d81cf` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8411` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a849b` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a2e8` | FUN_0053a270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x570ee5` | FUN_00570aab | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4488f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
