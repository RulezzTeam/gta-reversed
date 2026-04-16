# Function: `FUN_01138980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138980` |
| **Signature** | `undefined FUN_01138980(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1138980\n0x113898d"]
    BB1["Block 1\n0x113898f\n0x11389b9"]
    BB2["Block 2\n0x11389bb\n0x11389fc"]
    BB3["Block 3\n0x11389bf\n0x11389c6"]
    BB4["Block 4\n0x11389c8\n0x11389cf"]
    BB5["Block 5\n0x11389d1\n0x11389d8"]
    BB6["Block 6\n0x11389da\n0x11389ee"]
    BB7["Block 7\n0x11389f7\n0x11389f7"]
    BB8["Block 8\n0x11389f0\n0x11389f5"]
    BB9["Block 9\n0x11389f9\n0x11389fc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138980 | 0x113898d | 0 | 2 |
| 1 | 0x113898f | 0x11389b9 | 1 | 2 |
| 2 | 0x11389bb | 0x11389fc | 1 | 0 |
| 3 | 0x11389bf | 0x11389c6 | 2 | 2 |
| 4 | 0x11389c8 | 0x11389cf | 1 | 2 |
| 5 | 0x11389d1 | 0x11389d8 | 1 | 2 |
| 6 | 0x11389da | 0x11389ee | 1 | 2 |
| 7 | 0x11389f7 | 0x11389f7 | 4 | 1 |
| 8 | 0x11389f0 | 0x11389f5 | 1 | 1 |
| 9 | 0x11389f9 | 0x11389fc | 2 | 0 |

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
    FUN_01138980["FUN_01138980"]
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138980 -->|"call"| FUN_01137d70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x11389af` | No | No |  |
