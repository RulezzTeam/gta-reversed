# Function: `FUN_01207840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1207840` |
| **Signature** | `undefined FUN_01207840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1207840\n0x1207863"]
    BB1["Block 1\n0x1207865\n0x1207873"]
    BB2["Block 2\n0x1207875\n0x12078c7"]
    BB3["Block 3\n0x12078cd\n0x12078df"]
    BB4["Block 4\n0x12078e2\n0x1207910"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1207840 | 0x1207863 | 0 | 2 |
| 1 | 0x1207865 | 0x1207873 | 1 | 0 |
| 2 | 0x1207875 | 0x12078c7 | 1 | 1 |
| 3 | 0x12078cd | 0x12078df | 2 | 2 |
| 4 | 0x12078e2 | 0x1207910 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x1770d12c, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01207840["FUN_01207840"]
    None_callee[""]
    FUN_01207840 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1770d12c` | `—` | `0x1770d12c` | `0x120788a` | No | No |  |
