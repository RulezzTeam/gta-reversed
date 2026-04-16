# Function: `FUN_00d30a89`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd30a89` |
| **Signature** | `undefined FUN_00d30a89(void)` |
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
    BB0["Block 0\n0xd30a89\n0xd30ac0"]
    BB1["Block 1\n0xd30ad3\n0xd30ae1"]
    BB2["Block 2\n0xd30ac2\n0xd30ad0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd30a89 | 0xd30ac0 | 0 | 2 |
| 1 | 0xd30ad3 | 0xd30ae1 | 1 | 0 |
| 2 | 0xd30ac2 | 0xd30ad0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a3a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d30a89["FUN_00d30a89"]
    FUN_0108a3a0_callee["FUN_0108a3a0"]
    FUN_00d30a89 -->|"call"| FUN_0108a3a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a3a0` | `—` | `0x108a3a0` | `0xd30a8f` | No | No |  |
