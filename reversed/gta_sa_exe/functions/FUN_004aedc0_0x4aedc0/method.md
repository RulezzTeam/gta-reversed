# Function: `FUN_004aedc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aedc0` |
| **Signature** | `undefined FUN_004aedc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4aedc0\n0x4aedce"]
    BB1["Block 1\n0x4aedd0\n0x4aedd5"]
    BB2["Block 2\n0x4aeddd\n0x4aede0"]
    BB3["Block 3\n0x4aedd7\n0x4aedda"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aedc0 | 0x4aedce | 0 | 2 |
| 1 | 0x4aedd0 | 0x4aedd5 | 1 | 2 |
| 2 | 0x4aeddd | 0x4aede0 | 2 | 0 |
| 3 | 0x4aedd7 | 0x4aedda | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004aedc0["FUN_004aedc0"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004aedc0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4aedc7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b084` | — | — | DATA | No | Yes |
