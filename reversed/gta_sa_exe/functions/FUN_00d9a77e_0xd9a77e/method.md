# Function: `FUN_00d9a77e`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9a77e` |
| **Signature** | `undefined FUN_00d9a77e(void)` |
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
    BB0["Block 0\n0xd9a77e\n0xd9a7dd"]
    BB1["Block 1\n0xd9a7ef\n0xd9a7fd"]
    BB2["Block 2\n0xd9a7df\n0xd9a7ed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd9a77e | 0xd9a7dd | 0 | 2 |
| 1 | 0xd9a7ef | 0xd9a7fd | 1 | 0 |
| 2 | 0xd9a7df | 0xd9a7ed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd583a8, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d9a77e["FUN_00d9a77e"]
    FUN_00d583a8_callee["FUN_00d583a8"]
    FUN_00d9a77e -->|"call"| FUN_00d583a8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d583a8` | `—` | `0xd583a8` | `0xd9a7ac` | No | No |  |
