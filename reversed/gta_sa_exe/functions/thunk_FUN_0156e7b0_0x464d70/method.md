# Function: `thunk_FUN_0156e7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464d70` |
| **Signature** | `undefined thunk_FUN_0156e7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156e7b0` @ `0x156e7b0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x464d70\n0x156e7bd"]
    BB1["Block 1\n0x156e7bf\n0x156e7c2"]
    BB2["Block 2\n0x156e7c4\n0x156e7c7"]
    BB3["Block 3\n0x156e7ce\n0x156e7d0"]
    BB4["Block 4\n0x156e7c9\n0x156e7cb"]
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
| 0 | 0x464d70 | 0x156e7bd | 0 | 2 |
| 1 | 0x156e7bf | 0x156e7c2 | 1 | 2 |
| 2 | 0x156e7c4 | 0x156e7c7 | 1 | 2 |
| 3 | 0x156e7ce | 0x156e7d0 | 3 | 0 |
| 4 | 0x156e7c9 | 0x156e7cb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46e1ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469b34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a3c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4803ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474a9c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475a63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156e7b0` | FUN_0156e7b0 | thunk_FUN_0156e7b0 | — | UNCONDITIONAL_JUMP | No | Yes |
