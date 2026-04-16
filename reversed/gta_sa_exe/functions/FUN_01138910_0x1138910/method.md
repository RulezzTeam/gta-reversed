# Function: `FUN_01138910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138910` |
| **Signature** | `undefined FUN_01138910(void)` |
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
    BB0["Block 0\n0x1138910\n0x113891d"]
    BB1["Block 1\n0x113891f\n0x1138949"]
    BB2["Block 2\n0x113894b\n0x1138976"]
    BB3["Block 3\n0x113894f\n0x1138956"]
    BB4["Block 4\n0x1138958\n0x113895f"]
    BB5["Block 5\n0x1138961\n0x1138968"]
    BB6["Block 6\n0x1138971\n0x1138971"]
    BB7["Block 7\n0x113896a\n0x113896f"]
    BB8["Block 8\n0x1138973\n0x1138976"]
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
| 0 | 0x1138910 | 0x113891d | 0 | 2 |
| 1 | 0x113891f | 0x1138949 | 1 | 2 |
| 2 | 0x113894b | 0x1138976 | 1 | 0 |
| 3 | 0x113894f | 0x1138956 | 2 | 2 |
| 4 | 0x1138958 | 0x113895f | 1 | 2 |
| 5 | 0x1138961 | 0x1138968 | 1 | 2 |
| 6 | 0x1138971 | 0x1138971 | 3 | 1 |
| 7 | 0x113896a | 0x113896f | 1 | 1 |
| 8 | 0x1138973 | 0x1138976 | 2 | 0 |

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
    FUN_01138910["FUN_01138910"]
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138910 -->|"call"| FUN_01137d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x113893f` | No | No |  |
