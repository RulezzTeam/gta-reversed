# Function: `FUN_006a2f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a2f80` |
| **Signature** | `undefined FUN_006a2f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6a2f80\n0x6a2fa2"]
    BB1["Block 1\n0x6a2fa4\n0x6a2fb5"]
    BB2["Block 2\n0x6a2fb7\n0x6a2fc6"]
    BB3["Block 3\n0x6a2fc8\n0x6a3001"]
    BB4["Block 4\n0x6a301b\n0x6a301e"]
    BB5["Block 5\n0x6a3024\n0x6a3026"]
    BB6["Block 6\n0x6a3003\n0x6a301a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a2f80 | 0x6a2fa2 | 0 | 2 |
| 1 | 0x6a2fa4 | 0x6a2fb5 | 1 | 2 |
| 2 | 0x6a2fb7 | 0x6a2fc6 | 2 | 2 |
| 3 | 0x6a2fc8 | 0x6a3001 | 2 | 2 |
| 4 | 0x6a301b | 0x6a301e | 1 | 1 |
| 5 | 0x6a3024 | 0x6a3026 | 2 | 0 |
| 6 | 0x6a3003 | 0x6a301a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a2f80["FUN_006a2f80"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006a2f80 -->|"call"| FUN_0056e0d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6a2f93` | No | No |  |
