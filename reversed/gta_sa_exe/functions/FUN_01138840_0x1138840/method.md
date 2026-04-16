# Function: `FUN_01138840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138840` |
| **Signature** | `undefined FUN_01138840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1138840\n0x113884d"]
    BB1["Block 1\n0x113884f\n0x1138879"]
    BB2["Block 2\n0x113887b\n0x11388a6"]
    BB3["Block 3\n0x113887f\n0x1138886"]
    BB4["Block 4\n0x1138888\n0x113888f"]
    BB5["Block 5\n0x1138891\n0x1138898"]
    BB6["Block 6\n0x11388a1\n0x11388a1"]
    BB7["Block 7\n0x113889a\n0x113889f"]
    BB8["Block 8\n0x11388a3\n0x11388a6"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138840 | 0x113884d | 0 | 2 |
| 1 | 0x113884f | 0x1138879 | 1 | 2 |
| 2 | 0x113887b | 0x11388a6 | 1 | 0 |
| 3 | 0x113887f | 0x1138886 | 2 | 2 |
| 4 | 0x1138888 | 0x113888f | 1 | 2 |
| 5 | 0x1138891 | 0x1138898 | 1 | 2 |
| 6 | 0x11388a1 | 0x11388a1 | 3 | 1 |
| 7 | 0x113889a | 0x113889f | 1 | 1 |
| 8 | 0x11388a3 | 0x11388a6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138840["FUN_01138840"]
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138840 -->|"call"| FUN_01137d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x113886f` | No | No |  |
