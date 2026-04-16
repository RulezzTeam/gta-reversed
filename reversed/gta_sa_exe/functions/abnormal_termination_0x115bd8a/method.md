# Function: `__abnormal_termination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115bd8a` |
| **Signature** | `int __abnormal_termination(void)` |
| **Return Type** | `int` |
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
 __abnormal_termination

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x115bd8a\n0x115bd9a"]
    BB1["Block 1\n0x115bd9c\n0x115bda5"]
    BB2["Block 2\n0x115bda7\n0x115bda7"]
    BB3["Block 3\n0x115bdac\n0x115bdac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115bd8a | 0x115bd9a | 0 | 2 |
| 1 | 0x115bd9c | 0x115bda5 | 1 | 2 |
| 2 | 0x115bda7 | 0x115bda7 | 1 | 1 |
| 3 | 0x115bdac | 0x115bdac | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __abnormal_termination["__abnormal_termination"]
    FUN_0115f53a_caller["FUN_0115f53a"]
    FUN_0115f53a_caller --> __abnormal_termination
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0115f53a` | `—` | `0x115f53a` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f591` | FUN_0115f53a | — | UNCONDITIONAL_CALL | Yes | Yes |
