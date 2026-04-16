# Function: `FUN_004634d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4634d0` |
| **Signature** | `undefined FUN_004634d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4634d0\n0x4634d9"]
    BB1["Block 1\n0x4634e0\n0x4634eb"]
    BB2["Block 2\n0x4634ed\n0x4634ef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4634d0 | 0x4634d9 | 0 | 1 |
| 1 | 0x4634e0 | 0x4634eb | 2 | 2 |
| 2 | 0x4634ed | 0x4634ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600530, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004634d0["FUN_004634d0"]
    FUN_00600530_callee["FUN_00600530"]
    FUN_004634d0 -->|"call"| FUN_00600530_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600530` | `—` | `0x600530` | `0x4634e2` | No | No |  |
