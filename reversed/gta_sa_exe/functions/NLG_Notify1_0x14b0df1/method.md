# Function: `__NLG_Notify1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0df1` |
| **Signature** | `undefined __NLG_Notify1(void)` |
| **Return Type** | `undefined` |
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
 __NLG_Notify1

Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual Studio 2019 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14b0df1\n0x14b0e0f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b0df1 | 0x14b0e0f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __NLG_Notify1["__NLG_Notify1"]
    __CallSettingFrame_12_caller["__CallSettingFrame@12"]
    __CallSettingFrame_12_caller --> __NLG_Notify1
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CallSettingFrame@12` | `—` | `0x14b40cc` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b40ea` | __CallSettingFrame@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b410c` | __CallSettingFrame@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
