# Function: `FUN_00dafcc6`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdafcc6` |
| **Signature** | `undefined FUN_00dafcc6(void)` |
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
    BB0["Block 0\n0xdafcc6\n0xdafd3a"]
    BB1["Block 1\n0xdafd4e\n0xdafd5c"]
    BB2["Block 2\n0xdafd3c\n0xdafd4a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xdafcc6 | 0xdafd3a | 0 | 2 |
| 1 | 0xdafd4e | 0xdafd5c | 1 | 0 |
| 2 | 0xdafd3c | 0xdafd4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a540, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00dafcc6["FUN_00dafcc6"]
    FUN_0108a540_callee["FUN_0108a540"]
    FUN_00dafcc6 -->|"call"| FUN_0108a540_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a540` | `—` | `0x108a540` | `0xdafd02` | No | No |  |
