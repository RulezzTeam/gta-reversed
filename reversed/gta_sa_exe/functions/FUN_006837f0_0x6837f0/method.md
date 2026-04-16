# Function: `FUN_006837f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6837f0` |
| **Signature** | `undefined FUN_006837f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6837f0\n0x683804"]
    BB1["Block 1\n0x683806\n0x683813"]
    BB2["Block 2\n0x683818\n0x683827"]
    BB3["Block 3\n0x683829\n0x683836"]
    BB4["Block 4\n0x68383b\n0x68383c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6837f0 | 0x683804 | 0 | 2 |
| 1 | 0x683806 | 0x683813 | 1 | 1 |
| 2 | 0x683818 | 0x683827 | 2 | 2 |
| 3 | 0x683829 | 0x683836 | 1 | 1 |
| 4 | 0x68383b | 0x68383c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006837f0["FUN_006837f0"]
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_006837f0 -->|"call"| FUN_006182b0_callee
    FUN_006182f0_callee["FUN_006182f0"]
    FUN_006837f0 -->|"call"| FUN_006182f0_callee
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_006837f0 -->|"call"| FUN_006182b0_callee
    FUN_006182f0_callee["FUN_006182f0"]
    FUN_006837f0 -->|"call"| FUN_006182f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x6837fd` | No | No |  |
| `FUN_006182f0` | `—` | `0x6182f0` | `0x683813` | No | No |  |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x683820` | No | No |  |
| `FUN_006182f0` | `—` | `0x6182f0` | `0x683836` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68482a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684864` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68488b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6848dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ae5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ba9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684ced` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
