# Function: `FUN_00407be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407be0` |
| **Signature** | `undefined FUN_00407be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x407be0\n0x407be0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407be0 | 0x407be0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407be0["FUN_00407be0"]
    FUN_005afbc0_caller["FUN_005afbc0"]
    FUN_005afbc0_caller --> FUN_00407be0
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00407be0
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00407be0
    FUN_005b02a0_caller["FUN_005b02a0"]
    FUN_005b02a0_caller --> FUN_00407be0
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_00407be0
    FUN_005b0390_caller["FUN_005b0390"]
    FUN_005b0390_caller --> FUN_00407be0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005afbc0` | `—` | `0x5afbc0` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_005b02a0` | `—` | `0x5b02a0` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005b0390` | `—` | `0x5b0390` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57310f` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5731ce` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd92b` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572ee2` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f79` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57300d` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afc38` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afcd9` | FUN_005afbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b02b7` | FUN_005b02a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b03ba` | FUN_005b0390 | — | UNCONDITIONAL_CALL | Yes | Yes |
