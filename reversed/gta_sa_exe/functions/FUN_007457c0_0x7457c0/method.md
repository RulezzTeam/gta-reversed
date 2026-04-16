# Function: `FUN_007457c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7457c0` |
| **Signature** | `undefined FUN_007457c0(void)` |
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
    BB0["Block 0\n0x7457c0\n0x7457d1"]
    BB1["Block 1\n0x7457df\n0x7457e1"]
    BB2["Block 2\n0x7457d3\n0x7457dd"]
    BB3["Block 3\n0x7457e4\n0x7457eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7457c0 | 0x7457d1 | 0 | 2 |
| 1 | 0x7457df | 0x7457e1 | 1 | 1 |
| 2 | 0x7457d3 | 0x7457dd | 1 | 1 |
| 3 | 0x7457e4 | 0x7457eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x2c, 4) |
| call_arg | callee: (const, 0x2c, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007457c0["FUN_007457c0"]
    None_callee[""]
    FUN_007457c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007457c0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x7457ca` | No | No |  |
| `(const, 0x2c, 4)` | `—` | `(const, 0x2c, 4)` | `0x7457d8` | No | No |  |
