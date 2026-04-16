# Function: `FUN_00410fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410fe0` |
| **Signature** | `undefined FUN_00410fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x410fe0\n0x410fe8"]
    BB1["Block 1\n0x410fea\n0x410fef"]
    BB2["Block 2\n0x411005\n0x411019"]
    BB3["Block 3\n0x411020\n0x411021"]
    BB4["Block 4\n0x410ff1\n0x410ff4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410fe0 | 0x410fe8 | 0 | 2 |
| 1 | 0x410fea | 0x410fef | 1 | 2 |
| 2 | 0x411005 | 0x411019 | 1 | 1 |
| 3 | 0x411020 | 0x411021 | 2 | 0 |
| 4 | 0x410ff1 | 0x410ff4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00410fe0["FUN_00410fe0"]
    _free_callee["_free"]
    FUN_00410fe0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x410ff4` | No | Yes | _free |
