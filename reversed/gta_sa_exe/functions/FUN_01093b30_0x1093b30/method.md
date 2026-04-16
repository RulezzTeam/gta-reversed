# Function: `FUN_01093b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093b30` |
| **Signature** | `undefined FUN_01093b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x1093b30\n0x1093b4a"]
    BB1["Block 1\n0x1093b56\n0x1093b7f"]
    BB2["Block 2\n0x1093b8c\n0x1093b9f"]
    BB3["Block 3\n0x1093bb0\n0x1093bb9"]
    BB4["Block 4\n0x1093bbb\n0x1093bd4"]
    BB5["Block 5\n0x1093bd6\n0x1093bea"]
    BB6["Block 6\n0x1093bec\n0x1093c24"]
    BB7["Block 7\n0x1093c26\n0x1093c2f"]
    BB8["Block 8\n0x1093ba1\n0x1093c31"]
    BB9["Block 9\n0x1093c36\n0x1093c36"]
    BB10["Block 10\n0x1093b4c\n0x1093b51"]
    BB11["Block 11\n0x1093c38\n0x1093c3b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB3
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093b30 | 0x1093b4a | 0 | 2 |
| 1 | 0x1093b56 | 0x1093b7f | 1 | 2 |
| 2 | 0x1093b8c | 0x1093b9f | 1 | 1 |
| 3 | 0x1093bb0 | 0x1093bb9 | 2 | 2 |
| 4 | 0x1093bbb | 0x1093bd4 | 1 | 2 |
| 5 | 0x1093bd6 | 0x1093bea | 1 | 2 |
| 6 | 0x1093bec | 0x1093c24 | 1 | 2 |
| 7 | 0x1093c26 | 0x1093c2f | 1 | 1 |
| 8 | 0x1093ba1 | 0x1093c31 | 4 | 1 |
| 9 | 0x1093c36 | 0x1093c36 | 1 | 1 |
| 10 | 0x1093b4c | 0x1093b51 | 1 | 1 |
| 11 | 0x1093c38 | 0x1093c3b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_32c` | local | 3 |
| `iStack_8` | local | 2 |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093b30["FUN_01093b30"]
    None_callee[""]
    FUN_01093b30 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1093b6f` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cea4` | — | — | DATA | No | Yes |
| `0x153fae0` | — | — | DATA | No | Yes |
| `0x153fb60` | — | — | DATA | No | Yes |
| `0x153fbc8` | — | — | DATA | No | Yes |
