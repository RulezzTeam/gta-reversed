# Function: `FUN_007d3480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3480` |
| **Signature** | `undefined FUN_007d3480(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3480\n0x7d348c"]
    BB1["Block 1\n0x7d348e\n0x7d3490"]
    BB2["Block 2\n0x7d3492\n0x7d349a"]
    BB3["Block 3\n0x7d349c\n0x7d34a5"]
    BB4["Block 4\n0x7d34a9\n0x7d34af"]
    BB5["Block 5\n0x7d34be\n0x7d34c5"]
    BB6["Block 6\n0x7d34b1\n0x7d34b7"]
    BB7["Block 7\n0x7d34b9\n0x7d34bd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3480 | 0x7d348c | 0 | 2 |
| 1 | 0x7d348e | 0x7d3490 | 1 | 2 |
| 2 | 0x7d3492 | 0x7d349a | 2 | 2 |
| 3 | 0x7d349c | 0x7d34a5 | 1 | 1 |
| 4 | 0x7d34a9 | 0x7d34af | 2 | 2 |
| 5 | 0x7d34be | 0x7d34c5 | 1 | 0 |
| 6 | 0x7d34b1 | 0x7d34b7 | 1 | 2 |
| 7 | 0x7d34b9 | 0x7d34bd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3480["FUN_007d3480"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007d3480
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007d3480
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007d3480
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007d3480
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007d3480
    FUN_007cfe00_caller["FUN_007cfe00"]
    FUN_007cfe00_caller --> FUN_007d3480
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007d0250` | `—` | `0x7d0250` |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |
| `FUN_007cfe00` | `—` | `0x7cfe00` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d01e7` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cff39` | FUN_007cfe00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d030e` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3b99` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d445a` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e65f9` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6690` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
