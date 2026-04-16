# Function: `FUN_007857fd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7857fd` |
| **Signature** | `undefined FUN_007857fd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7857fd\n0x785819"]
    BB1["Block 1\n0x78581b\n0x78581b"]
    BB2["Block 2\n0x78581d\n0x785828"]
    BB3["Block 3\n0x78582a\n0x78582d"]
    BB4["Block 4\n0x78582f\n0x78583a"]
    BB5["Block 5\n0x785841\n0x785844"]
    BB6["Block 6\n0x78583c\n0x78583f"]
    BB7["Block 7\n0x785843\n0x785844"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7857fd | 0x785819 | 0 | 2 |
| 1 | 0x78581b | 0x78581b | 1 | 2 |
| 2 | 0x78581d | 0x785828 | 1 | 2 |
| 3 | 0x78582a | 0x78582d | 2 | 1 |
| 4 | 0x78582f | 0x78583a | 1 | 2 |
| 5 | 0x785841 | 0x785844 | 1 | 0 |
| 6 | 0x78583c | 0x78583f | 2 | 1 |
| 7 | 0x785843 | 0x785844 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar3` | local | 3 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_007857fd["FUN_007857fd"]
    FUN_0078a332_caller["FUN_0078a332"]
    FUN_0078a332_caller --> FUN_007857fd
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078a332` | `—` | `0x78a332` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78a3db` | FUN_0078a332 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78a3a5` | FUN_0078a332 | — | DATA | No | Yes |
