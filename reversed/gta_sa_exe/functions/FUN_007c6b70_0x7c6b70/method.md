# Function: `FUN_007c6b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c6b70` |
| **Signature** | `undefined FUN_007c6b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7c6b70\n0x7c6b7a"]
    BB1["Block 1\n0x7c6bcb\n0x7c6bd1"]
    BB2["Block 2\n0x7c6b7c\n0x7c6b86"]
    BB3["Block 3\n0x7c6bcb\n0x7c6bd1"]
    BB4["Block 4\n0x7c6b88\n0x7c6b9d"]
    BB5["Block 5\n0x7c6b9f\n0x7c6ba2"]
    BB6["Block 6\n0x7c6ba4\n0x7c6bb4"]
    BB7["Block 7\n0x7c6bb6\n0x7c6bb9"]
    BB8["Block 8\n0x7c6bbb\n0x7c6bbb"]
    BB9["Block 9\n0x7c6bc0\n0x7c6bd1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c6b70 | 0x7c6b7a | 0 | 2 |
| 1 | 0x7c6bcb | 0x7c6bd1 | 1 | 0 |
| 2 | 0x7c6b7c | 0x7c6b86 | 1 | 2 |
| 3 | 0x7c6bcb | 0x7c6bd1 | 1 | 0 |
| 4 | 0x7c6b88 | 0x7c6b9d | 1 | 2 |
| 5 | 0x7c6b9f | 0x7c6ba2 | 1 | 2 |
| 6 | 0x7c6ba4 | 0x7c6bb4 | 2 | 2 |
| 7 | 0x7c6bb6 | 0x7c6bb9 | 1 | 2 |
| 8 | 0x7c6bbb | 0x7c6bbb | 2 | 1 |
| 9 | 0x7c6bc0 | 0x7c6bd1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2be0, 8) |
| call_arg | callee: (ram, 0x7f2be0, 8) |
| call_arg | callee: (ram, 0x7c89b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c6b70["FUN_007c6b70"]
    FUN_007f2be0_callee["FUN_007f2be0"]
    FUN_007c6b70 -->|"call"| FUN_007f2be0_callee
    FUN_007f2be0_callee["FUN_007f2be0"]
    FUN_007c6b70 -->|"call"| FUN_007f2be0_callee
    FUN_007c89b0_callee["FUN_007c89b0"]
    FUN_007c6b70 -->|"call"| FUN_007c89b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2be0` | `—` | `0x7f2be0` | `0x7c6b92` | No | No |  |
| `FUN_007f2be0` | `—` | `0x7f2be0` | `0x7c6ba9` | No | No |  |
| `FUN_007c89b0` | `—` | `0x7c89b0` | `0x7c6bc2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6883` | FUN_007c6820 | — | DATA | No | Yes |
