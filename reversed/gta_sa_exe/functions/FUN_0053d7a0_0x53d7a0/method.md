# Function: `FUN_0053d7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d7a0` |
| **Signature** | `undefined FUN_0053d7a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53d7a0\n0x53d807"]
    BB1["Block 1\n0x53d80d\n0x53d824"]
    BB2["Block 2\n0x53d809\n0x53d80c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d7a0 | 0x53d807 | 0 | 2 |
| 1 | 0x53d80d | 0x53d824 | 1 | 0 |
| 2 | 0x53d809 | 0x53d80c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 2 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ff420, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x72fc70, 8) |
| call_arg | callee: (ram, 0x7328c0, 8) |
| call_arg | callee: (ram, 0x7ee340, 8) |
| call_arg | callee: (ram, 0x619450, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x734650, 8) |
| call_arg | callee: (ram, 0x59bb60, 8) |
| call_arg | callee: (ram, 0x714650, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053d7a0["FUN_0053d7a0"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053d7a0
    FUN_006ff420_callee["FUN_006ff420"]
    FUN_0053d7a0 -->|"call"| FUN_006ff420_callee
    None_callee[""]
    FUN_0053d7a0 -->|"call"| None_callee
    FUN_0072fc70_callee["FUN_0072fc70"]
    FUN_0053d7a0 -->|"call"| FUN_0072fc70_callee
    FUN_007328c0_callee["FUN_007328c0"]
    FUN_0053d7a0 -->|"call"| FUN_007328c0_callee
    FUN_007ee340_callee["FUN_007ee340"]
    FUN_0053d7a0 -->|"call"| FUN_007ee340_callee
    thunk_FUN_00745210_callee["thunk_FUN_00745210"]
    FUN_0053d7a0 -->|"call"| thunk_FUN_00745210_callee
    FUN_00734650_callee["FUN_00734650"]
    FUN_0053d7a0 -->|"call"| FUN_00734650_callee
    FUN_0059bb60_callee["FUN_0059bb60"]
    FUN_0053d7a0 -->|"call"| FUN_0059bb60_callee
    FUN_00714650_callee["FUN_00714650"]
    FUN_0053d7a0 -->|"call"| FUN_00714650_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ff420` | `—` | `0x6ff420` | `0x53d7b1` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x53d7c1` | No | No |  |
| `FUN_0072fc70` | `—` | `0x72fc70` | `0x53d7d3` | No | No |  |
| `FUN_007328c0` | `—` | `0x7328c0` | `0x53d7df` | No | No |  |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x53d7f1` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x53d7fd` | No | Yes | FUN_00745210 |
| `FUN_00734650` | `—` | `0x734650` | `0x53d80d` | No | No |  |
| `FUN_0059bb60` | `—` | `0x59bb60` | `0x53d817` | No | No |  |
| `FUN_00714650` | `—` | `0x714650` | `0x53d81c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ea7e` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
