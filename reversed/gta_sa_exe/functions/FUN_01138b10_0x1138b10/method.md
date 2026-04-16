# Function: `FUN_01138b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138b10` |
| **Signature** | `undefined FUN_01138b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1138b10\n0x1138b1d"]
    BB1["Block 1\n0x1138b1f\n0x1138b49"]
    BB2["Block 2\n0x1138b4b\n0x1138b6d"]
    BB3["Block 3\n0x1138b4f\n0x1138b56"]
    BB4["Block 4\n0x1138b58\n0x1138b5f"]
    BB5["Block 5\n0x1138b68\n0x1138b68"]
    BB6["Block 6\n0x1138b61\n0x1138b66"]
    BB7["Block 7\n0x1138b6a\n0x1138b6d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138b10 | 0x1138b1d | 0 | 2 |
| 1 | 0x1138b1f | 0x1138b49 | 1 | 2 |
| 2 | 0x1138b4b | 0x1138b6d | 1 | 0 |
| 3 | 0x1138b4f | 0x1138b56 | 2 | 2 |
| 4 | 0x1138b58 | 0x1138b5f | 1 | 2 |
| 5 | 0x1138b68 | 0x1138b68 | 2 | 1 |
| 6 | 0x1138b61 | 0x1138b66 | 1 | 1 |
| 7 | 0x1138b6a | 0x1138b6d | 2 | 0 |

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
    FUN_01138b10["FUN_01138b10"]
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138b10 -->|"call"| FUN_01137d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138b3f` | No | No |  |
