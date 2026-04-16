# Function: `FUN_007b0021`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0021` |
| **Signature** | `undefined FUN_007b0021(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0021\n0x7b0031"]
    BB1["Block 1\n0x7b0033\n0x7b003b"]
    BB2["Block 2\n0x7b003d\n0x7b0042"]
    BB3["Block 3\n0x7b0044\n0x7b0048"]
    BB4["Block 4\n0x7b004a\n0x7b0056"]
    BB5["Block 5\n0x7b0058\n0x7b0058"]
    BB6["Block 6\n0x7b005a\n0x7b006d"]
    BB7["Block 7\n0x7b006f\n0x7b0072"]
    BB8["Block 8\n0x7b0074\n0x7b0094"]
    BB9["Block 9\n0x7b009b\n0x7b009f"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0021 | 0x7b0031 | 0 | 2 |
| 1 | 0x7b0033 | 0x7b003b | 1 | 2 |
| 2 | 0x7b003d | 0x7b0042 | 1 | 2 |
| 3 | 0x7b0044 | 0x7b0048 | 1 | 2 |
| 4 | 0x7b004a | 0x7b0056 | 1 | 2 |
| 5 | 0x7b0058 | 0x7b0058 | 4 | 1 |
| 6 | 0x7b005a | 0x7b006d | 3 | 2 |
| 7 | 0x7b006f | 0x7b0072 | 1 | 2 |
| 8 | 0x7b0074 | 0x7b0094 | 2 | 1 |
| 9 | 0x7b009b | 0x7b009f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_14` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_3 | short |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b0021["FUN_007b0021"]
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007b0021 -->|"call"| FUN_0076eb84_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x7b008c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b33c3` | FUN_007b32c6 | — | DATA | No | Yes |
