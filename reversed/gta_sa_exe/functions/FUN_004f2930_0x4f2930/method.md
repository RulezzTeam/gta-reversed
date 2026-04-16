# Function: `FUN_004f2930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2930` |
| **Signature** | `undefined FUN_004f2930(void)` |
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
    BB0["Block 0\n0x4f2930\n0x4f293b"]
    BB1["Block 1\n0x4f293d\n0x4f293d"]
    BB2["Block 2\n0x4f2942\n0x4f294b"]
    BB3["Block 3\n0x4f2952\n0x4f2952"]
    BB4["Block 4\n0x4f294d\n0x4f294d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2930 | 0x4f293b | 0 | 2 |
| 1 | 0x4f293d | 0x4f293d | 1 | 1 |
| 2 | 0x4f2942 | 0x4f294b | 2 | 2 |
| 3 | 0x4f2952 | 0x4f2952 | 1 | 0 |
| 4 | 0x4f294d | 0x4f294d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2930["FUN_004f2930"]
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004f2930 -->|"call"| FUN_004ef1c0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004f2930 -->|"call"| FUN_004ef1c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4f293d` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4f294d` | No | No |  |
