# Function: `FUN_0045c850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45c850` |
| **Signature** | `undefined FUN_0045c850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x45c850\n0x45c85a"]
    BB1["Block 1\n0x45c8a3\n0x45c8a5"]
    BB2["Block 2\n0x45c89d\n0x45c8a2"]
    BB3["Block 3\n0x45c873\n0x45c878"]
    BB4["Block 4\n0x45c86d\n0x45c872"]
    BB5["Block 5\n0x45c891\n0x45c896"]
    BB6["Block 6\n0x45c897\n0x45c89c"]
    BB7["Block 7\n0x45c88b\n0x45c890"]
    BB8["Block 8\n0x45c87f\n0x45c884"]
    BB9["Block 9\n0x45c885\n0x45c88a"]
    BB10["Block 10\n0x45c867\n0x45c86c"]
    BB11["Block 11\n0x45c879\n0x45c87e"]
    BB12["Block 12\n0x45c861\n0x45c866"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45c850 | 0x45c85a | 0 | 12 |
| 1 | 0x45c8a3 | 0x45c8a5 | 1 | 0 |
| 2 | 0x45c89d | 0x45c8a2 | 1 | 0 |
| 3 | 0x45c873 | 0x45c878 | 1 | 0 |
| 4 | 0x45c86d | 0x45c872 | 1 | 0 |
| 5 | 0x45c891 | 0x45c896 | 1 | 0 |
| 6 | 0x45c897 | 0x45c89c | 1 | 0 |
| 7 | 0x45c88b | 0x45c890 | 1 | 0 |
| 8 | 0x45c87f | 0x45c884 | 1 | 0 |
| 9 | 0x45c885 | 0x45c88a | 1 | 0 |
| 10 | 0x45c867 | 0x45c86c | 1 | 0 |
| 11 | 0x45c879 | 0x45c87e | 1 | 0 |
| 12 | 0x45c861 | 0x45c866 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0045c850["FUN_0045c850"]
    FUN_0045d540_caller["FUN_0045d540"]
    FUN_0045d540_caller --> FUN_0045c850
    FUN_0045de40_caller["FUN_0045de40"]
    FUN_0045de40_caller --> FUN_0045c850
    FUN_0156f180_caller["FUN_0156f180"]
    FUN_0156f180_caller --> FUN_0045c850
    FUN_01565580_caller["FUN_01565580"]
    FUN_01565580_caller --> FUN_0045c850
    FUN_0156a8c0_caller["FUN_0156a8c0"]
    FUN_0156a8c0_caller --> FUN_0045c850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045d540` | `—` | `0x45d540` |
| `FUN_0045de40` | `—` | `0x45de40` |
| `FUN_0156f180` | `—` | `0x156f180` |
| `FUN_01565580` | `—` | `0x1565580` |
| `FUN_0156a8c0` | `—` | `0x156a8c0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45de92` | FUN_0045de40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a919` | FUN_0156a8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d60c` | FUN_0045d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156f1d9` | FUN_0156f180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15655b2` | FUN_01565580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d69a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
