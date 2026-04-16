# Function: `FUN_014898cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14898cc` |
| **Signature** | `undefined FUN_014898cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14898cc\n0x14898d6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14898cc | 0x14898d6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014898cc["FUN_014898cc"]
    FUN_0148a36c_caller["FUN_0148a36c"]
    FUN_0148a36c_caller --> FUN_014898cc
    FUN_0148abbc_caller["FUN_0148abbc"]
    FUN_0148abbc_caller --> FUN_014898cc
    FUN_0148976c_caller["FUN_0148976c"]
    FUN_0148976c_caller --> FUN_014898cc
    FUN_0148ad0c_caller["FUN_0148ad0c"]
    FUN_0148ad0c_caller --> FUN_014898cc
    FUN_0148a4fc_caller["FUN_0148a4fc"]
    FUN_0148a4fc_caller --> FUN_014898cc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a36c` | `—` | `0x148a36c` |
| `FUN_0148abbc` | `—` | `0x148abbc` |
| `FUN_0148976c` | `—` | `0x148976c` |
| `FUN_0148ad0c` | `—` | `0x148ad0c` |
| `FUN_0148a4fc` | `—` | `0x148a4fc` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489832` | FUN_0148976c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148985f` | FUN_0148976c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a435` | FUN_0148a36c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a45f` | FUN_0148a36c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a538` | FUN_0148a4fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148abe6` | FUN_0148abbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ad19` | FUN_0148ad0c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ad24` | FUN_0148ad0c | — | UNCONDITIONAL_CALL | Yes | Yes |
