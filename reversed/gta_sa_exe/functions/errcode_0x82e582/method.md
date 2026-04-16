# Function: `__errcode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e582` |
| **Signature** | `undefined __errcode(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __errcode

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x82e582\n0x82e588"]
    BB1["Block 1\n0x82e58e\n0x82e590"]
    BB2["Block 2\n0x82e596\n0x82e598"]
    BB3["Block 3\n0x82e59e\n0x82e5a0"]
    BB4["Block 4\n0x82e5a6\n0x82e5ae"]
    BB5["Block 5\n0x82e5a2\n0x82e5a2"]
    BB6["Block 6\n0x82e59a\n0x82e59c"]
    BB7["Block 7\n0x82e592\n0x82e595"]
    BB8["Block 8\n0x82e58a\n0x82e58c"]
    BB9["Block 9\n0x82e5a4\n0x82e5a5"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e582 | 0x82e588 | 0 | 2 |
| 1 | 0x82e58e | 0x82e590 | 1 | 2 |
| 2 | 0x82e596 | 0x82e598 | 1 | 2 |
| 3 | 0x82e59e | 0x82e5a0 | 1 | 2 |
| 4 | 0x82e5a6 | 0x82e5ae | 1 | 0 |
| 5 | 0x82e5a2 | 0x82e5a2 | 1 | 1 |
| 6 | 0x82e59a | 0x82e59c | 1 | 1 |
| 7 | 0x82e592 | 0x82e595 | 1 | 0 |
| 8 | 0x82e58a | 0x82e58c | 1 | 1 |
| 9 | 0x82e5a4 | 0x82e5a5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 4 |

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

## Call Graph

```mermaid
flowchart LR
    __errcode["__errcode"]
    FUN_0082e7bd_caller["FUN_0082e7bd"]
    FUN_0082e7bd_caller --> __errcode
    FUN_0082e6ff_caller["FUN_0082e6ff"]
    FUN_0082e6ff_caller --> __errcode
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e757` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e825` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
