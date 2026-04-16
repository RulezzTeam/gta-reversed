# Function: `__abnormal_termination`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82193e` |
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

Library: Visual Studio
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x82193e\n0x82194e"]
    BB1["Block 1\n0x821950\n0x821959"]
    BB2["Block 2\n0x82195b\n0x82195b"]
    BB3["Block 3\n0x821960\n0x821960"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82193e | 0x82194e | 0 | 2 |
| 1 | 0x821950 | 0x821959 | 1 | 2 |
| 2 | 0x82195b | 0x82195b | 1 | 1 |
| 3 | 0x821960 | 0x821960 | 3 | 0 |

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
    FUN_008273fb_caller["FUN_008273fb"]
    FUN_008273fb_caller --> __abnormal_termination
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008273fb` | `—` | `0x8273fb` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827450` | FUN_008273fb | — | UNCONDITIONAL_CALL | Yes | Yes |
