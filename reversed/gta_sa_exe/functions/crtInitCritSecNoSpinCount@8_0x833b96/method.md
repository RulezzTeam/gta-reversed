# Function: `___crtInitCritSecNoSpinCount@8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833b96` |
| **Signature** | `undefined ___crtInitCritSecNoSpinCount@8(void)` |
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
 ___crtInitCritSecNoSpinCount@8

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x833b96\n0x833ba3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833b96 | 0x833ba3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LPCRITICAL_SECTION PRTL_CRITI... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___crtInitCritSecNoSpinCount_8["___crtInitCritSecNoSpinCount@8"]
    ___crtInitCritSecAndSpinCount_caller["___crtInitCritSecAndSpinCount"]
    ___crtInitCritSecAndSpinCount_caller --> ___crtInitCritSecNoSpinCount_8
    None_callee[""]
    ___crtInitCritSecNoSpinCount_8 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580f0` | `—` | `0x8580f0` | `0x833b9a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x833bfc` | ___crtInitCritSecAndSpinCount | — | COMPUTED_CALL | Yes | Yes |
| `0x833be8` | ___crtInitCritSecAndSpinCount | — | DATA | No | Yes |
