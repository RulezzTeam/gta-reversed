# Function: `FUN_00698eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698eb0` |
| **Signature** | `undefined FUN_00698eb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x698eb0\n0x698ebd"]
    BB1["Block 1\n0x698ec0\n0x698ec4"]
    BB2["Block 2\n0x698ed3\n0x698ed5"]
    BB3["Block 3\n0x698ec6\n0x698ec8"]
    BB4["Block 4\n0x698ed8\n0x698ee4"]
    BB5["Block 5\n0x698eca\n0x698ed1"]
    BB6["Block 6\n0x698ed3\n0x698ed5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698eb0 | 0x698ebd | 0 | 1 |
| 1 | 0x698ec0 | 0x698ec4 | 2 | 2 |
| 2 | 0x698ed3 | 0x698ed5 | 1 | 0 |
| 3 | 0x698ec6 | 0x698ec8 | 1 | 2 |
| 4 | 0x698ed8 | 0x698ee4 | 1 | 0 |
| 5 | 0x698eca | 0x698ed1 | 1 | 2 |
| 6 | 0x698ed3 | 0x698ed5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00698eb0["FUN_00698eb0"]
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00698eb0 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x698ee4` | No | No |  |
