# Function: `FUN_004ec4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec4d0` |
| **Signature** | `undefined FUN_004ec4d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec4d0\n0x4ec4e2"]
    BB1["Block 1\n0x4ec4f7\n0x4ec50a"]
    BB2["Block 2\n0x4ec50c\n0x4ec50f"]
    BB3["Block 3\n0x4ec511\n0x4ec514"]
    BB4["Block 4\n0x4ec516\n0x4ec523"]
    BB5["Block 5\n0x4ec525\n0x4ec533"]
    BB6["Block 6\n0x4ec535\n0x4ec543"]
    BB7["Block 7\n0x4ec54a\n0x4ec54c"]
    BB8["Block 8\n0x4ec545\n0x4ec547"]
    BB9["Block 9\n0x4ec4e4\n0x4ec4e9"]
    BB10["Block 10\n0x4ec4f1\n0x4ec4f4"]
    BB11["Block 11\n0x4ec4eb\n0x4ec4ee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec4d0 | 0x4ec4e2 | 0 | 2 |
| 1 | 0x4ec4f7 | 0x4ec50a | 1 | 2 |
| 2 | 0x4ec50c | 0x4ec50f | 1 | 2 |
| 3 | 0x4ec511 | 0x4ec514 | 1 | 2 |
| 4 | 0x4ec516 | 0x4ec523 | 3 | 2 |
| 5 | 0x4ec525 | 0x4ec533 | 1 | 2 |
| 6 | 0x4ec535 | 0x4ec543 | 1 | 2 |
| 7 | 0x4ec54a | 0x4ec54c | 2 | 0 |
| 8 | 0x4ec545 | 0x4ec547 | 3 | 0 |
| 9 | 0x4ec4e4 | 0x4ec4e9 | 1 | 2 |
| 10 | 0x4ec4f1 | 0x4ec4f4 | 1 | 0 |
| 11 | 0x4ec4eb | 0x4ec4ee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec4d0["FUN_004ec4d0"]
    FUN_005072e0_caller["FUN_005072e0"]
    FUN_005072e0_caller --> FUN_004ec4d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005072e0` | `—` | `0x5072e0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5072e6` | FUN_005072e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
