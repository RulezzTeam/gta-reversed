# Function: `thunk_FUN_01565010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ab60` |
| **Signature** | `undefined thunk_FUN_01565010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565010` @ `0x1565010` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x46ab60\n0x156501a"]
    BB1["Block 1\n0x156501c\n0x1565028"]
    BB2["Block 2\n0x156502e\n0x1565030"]
    BB3["Block 3\n0x1565076\n0x1565077"]
    BB4["Block 4\n0x1565032\n0x1565037"]
    BB5["Block 5\n0x1565039\n0x156503c"]
    BB6["Block 6\n0x156503e\n0x1565069"]
    BB7["Block 7\n0x1565076\n0x1565077"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ab60 | 0x156501a | 0 | 1 |
| 1 | 0x156501c | 0x1565028 | 2 | 2 |
| 2 | 0x156502e | 0x1565030 | 1 | 2 |
| 3 | 0x1565076 | 0x1565077 | 1 | 0 |
| 4 | 0x1565032 | 0x1565037 | 2 | 2 |
| 5 | 0x1565039 | 0x156503c | 1 | 2 |
| 6 | 0x156503e | 0x1565069 | 1 | 0 |
| 7 | 0x1565076 | 0x1565077 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |
| `piVar2` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565010["thunk_FUN_01565010"]
    FUN_0046cd80_caller["FUN_0046cd80"]
    FUN_0046cd80_caller --> thunk_FUN_01565010
    None_callee[""]
    thunk_FUN_01565010 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01565010 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046cd80` | `—` | `0x46cd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156505e` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156505e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46ce16` | FUN_0046cd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cea7` | FUN_0046cd80 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565010` | FUN_01565010 | thunk_FUN_01565010 | — | UNCONDITIONAL_JUMP | No | Yes |
