# Function: `FUN_00785847`

| Property | Value |
| -------- | ----- |
| **Address** | `0x785847` |
| **Signature** | `undefined FUN_00785847(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x785847\n0x785863"]
    BB1["Block 1\n0x78586a\n0x78586a"]
    BB2["Block 2\n0x78586c\n0x785898"]
    BB3["Block 3\n0x785871\n0x785879"]
    BB4["Block 4\n0x78587b\n0x78587b"]
    BB5["Block 5\n0x78586c\n0x785898"]
    BB6["Block 6\n0x78587d\n0x785885"]
    BB7["Block 7\n0x785887\n0x785887"]
    BB8["Block 8\n0x78586c\n0x785898"]
    BB9["Block 9\n0x785889\n0x785891"]
    BB10["Block 10\n0x785893\n0x785898"]
    BB11["Block 11\n0x785865\n0x785898"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x785847 | 0x785863 | 0 | 2 |
| 1 | 0x78586a | 0x78586a | 1 | 2 |
| 2 | 0x78586c | 0x785898 | 1 | 0 |
| 3 | 0x785871 | 0x785879 | 1 | 2 |
| 4 | 0x78587b | 0x78587b | 1 | 2 |
| 5 | 0x78586c | 0x785898 | 1 | 0 |
| 6 | 0x78587d | 0x785885 | 1 | 2 |
| 7 | 0x785887 | 0x785887 | 1 | 2 |
| 8 | 0x78586c | 0x785898 | 1 | 0 |
| 9 | 0x785889 | 0x785891 | 1 | 2 |
| 10 | 0x785893 | 0x785898 | 1 | 0 |
| 11 | 0x785865 | 0x785898 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00785847["FUN_00785847"]
    FUN_0078a332_caller["FUN_0078a332"]
    FUN_0078a332_caller --> FUN_00785847
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078a332` | `—` | `0x78a332` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78a4a3` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a184` | FUN_0078a0c2 | — | DATA | No | Yes |
| `0x78a46e` | FUN_0078a332 | — | DATA | No | Yes |
