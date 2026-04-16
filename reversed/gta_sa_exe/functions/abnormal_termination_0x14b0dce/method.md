# Function: `__abnormal_termination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0dce` |
| **Signature** | `int __abnormal_termination(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x14b0dce\n0x14b0dde"]
    BB1["Block 1\n0x14b0de0\n0x14b0de9"]
    BB2["Block 2\n0x14b0deb\n0x14b0deb"]
    BB3["Block 3\n0x14b0df0\n0x14b0df0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0dce | 0x14b0dde | 0 | 2 |
| 1 | 0x14b0de0 | 0x14b0de9 | 1 | 2 |
| 2 | 0x14b0deb | 0x14b0deb | 1 | 1 |
| 3 | 0x14b0df0 | 0x14b0df0 | 3 | 0 |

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
    FUN_014b3ace_caller["FUN_014b3ace"]
    FUN_014b3ace_caller --> __abnormal_termination
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014b3ace` | `—` | `0x14b3ace` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b3b25` | FUN_014b3ace | — | UNCONDITIONAL_CALL | Yes | Yes |
