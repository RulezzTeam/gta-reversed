# Function: `FUN_004dc670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc670` |
| **Signature** | `undefined FUN_004dc670(void)` |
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
    BB0["Block 0\n0x4dc670\n0x4dc681"]
    BB1["Block 1\n0x4dc683\n0x4dc68e"]
    BB2["Block 2\n0x4dc690\n0x4dc69b"]
    BB3["Block 3\n0x4dc6a3\n0x4dc6a5"]
    BB4["Block 4\n0x4dc69d\n0x4dc6a2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc670 | 0x4dc681 | 0 | 2 |
| 1 | 0x4dc683 | 0x4dc68e | 1 | 2 |
| 2 | 0x4dc690 | 0x4dc69b | 1 | 2 |
| 3 | 0x4dc6a3 | 0x4dc6a5 | 3 | 0 |
| 4 | 0x4dc69d | 0x4dc6a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc670["FUN_004dc670"]
    FUN_004ec270_caller["FUN_004ec270"]
    FUN_004ec270_caller --> FUN_004dc670
    FUN_004ec550_caller["FUN_004ec550"]
    FUN_004ec550_caller --> FUN_004dc670
    FUN_004ec6d0_caller["FUN_004ec6d0"]
    FUN_004ec6d0_caller --> FUN_004dc670
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec270` | `—` | `0x4ec270` |
| `FUN_004ec550` | `—` | `0x4ec550` |
| `FUN_004ec6d0` | `—` | `0x4ec6d0` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec5ef` | FUN_004ec550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec7a9` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec7d7` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec801` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec82b` | FUN_004ec6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec383` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec3ad` | FUN_004ec270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505cb1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
