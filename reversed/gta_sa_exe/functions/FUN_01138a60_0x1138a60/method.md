# Function: `FUN_01138a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138a60` |
| **Signature** | `undefined FUN_01138a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x1138a60\n0x1138a6d"]
    BB1["Block 1\n0x1138a6f\n0x1138a99"]
    BB2["Block 2\n0x1138a9b\n0x1138b05"]
    BB3["Block 3\n0x1138a9f\n0x1138aa6"]
    BB4["Block 4\n0x1138aa8\n0x1138aaf"]
    BB5["Block 5\n0x1138b00\n0x1138b00"]
    BB6["Block 6\n0x1138ab1\n0x1138ab8"]
    BB7["Block 7\n0x1138af9\n0x1138afe"]
    BB8["Block 8\n0x1138aba\n0x1138ac1"]
    BB9["Block 9\n0x1138af5\n0x1138af7"]
    BB10["Block 10\n0x1138ac3\n0x1138aca"]
    BB11["Block 11\n0x1138aee\n0x1138af3"]
    BB12["Block 12\n0x1138acc\n0x1138ae1"]
    BB13["Block 13\n0x1138aea\n0x1138aec"]
    BB14["Block 14\n0x1138ae3\n0x1138ae8"]
    BB15["Block 15\n0x1138b02\n0x1138b05"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138a60 | 0x1138a6d | 0 | 2 |
| 1 | 0x1138a6f | 0x1138a99 | 1 | 2 |
| 2 | 0x1138a9b | 0x1138b05 | 1 | 0 |
| 3 | 0x1138a9f | 0x1138aa6 | 2 | 2 |
| 4 | 0x1138aa8 | 0x1138aaf | 1 | 2 |
| 5 | 0x1138b00 | 0x1138b00 | 2 | 1 |
| 6 | 0x1138ab1 | 0x1138ab8 | 1 | 2 |
| 7 | 0x1138af9 | 0x1138afe | 1 | 1 |
| 8 | 0x1138aba | 0x1138ac1 | 1 | 2 |
| 9 | 0x1138af5 | 0x1138af7 | 1 | 1 |
| 10 | 0x1138ac3 | 0x1138aca | 1 | 2 |
| 11 | 0x1138aee | 0x1138af3 | 1 | 1 |
| 12 | 0x1138acc | 0x1138ae1 | 1 | 2 |
| 13 | 0x1138aea | 0x1138aec | 1 | 1 |
| 14 | 0x1138ae3 | 0x1138ae8 | 1 | 1 |
| 15 | 0x1138b02 | 0x1138b05 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 7 |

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
    FUN_01138a60["FUN_01138a60"]
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138a60 -->|"call"| FUN_01137d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138a8f` | No | No |  |
