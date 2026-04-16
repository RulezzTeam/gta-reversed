# Function: `FUN_01155d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1155d20` |
| **Signature** | `undefined FUN_01155d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1155d20\n0x1155d30"]
    BB1["Block 1\n0x1155d36\n0x1155d3a"]
    BB2["Block 2\n0x1155d3c\n0x1155d48"]
    BB3["Block 3\n0x1155d4a\n0x1155d53"]
    BB4["Block 4\n0x1155d55\n0x1155d6c"]
    BB5["Block 5\n0x1155d5c\n0x1155d65"]
    BB6["Block 6\n0x1155d67\n0x1155d67"]
    BB7["Block 7\n0x1155d32\n0x1155d34"]
    BB8["Block 8\n0x1155d69\n0x1155d6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1155d20 | 0x1155d30 | 0 | 2 |
| 1 | 0x1155d36 | 0x1155d3a | 2 | 2 |
| 2 | 0x1155d3c | 0x1155d48 | 1 | 2 |
| 3 | 0x1155d4a | 0x1155d53 | 1 | 2 |
| 4 | 0x1155d55 | 0x1155d6c | 1 | 0 |
| 5 | 0x1155d5c | 0x1155d65 | 2 | 1 |
| 6 | 0x1155d67 | 0x1155d67 | 1 | 1 |
| 7 | 0x1155d32 | 0x1155d34 | 1 | 1 |
| 8 | 0x1155d69 | 0x1155d6c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pbVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1154381, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01155d20["FUN_01155d20"]
    FUN_01154381_callee["FUN_01154381"]
    FUN_01155d20 -->|"call"| FUN_01154381_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` | `0x1155d24` | No | No |  |
