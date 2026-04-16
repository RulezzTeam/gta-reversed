# Function: `FUN_005501e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5501e0` |
| **Signature** | `undefined FUN_005501e0(void)` |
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
    BB0["Block 0\n0x5501e0\n0x5501e8"]
    BB1["Block 1\n0x5501ea\n0x5501ef"]
    BB2["Block 2\n0x550205\n0x550219"]
    BB3["Block 3\n0x550220\n0x550221"]
    BB4["Block 4\n0x5501f1\n0x5501f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5501e0 | 0x5501e8 | 0 | 2 |
| 1 | 0x5501ea | 0x5501ef | 1 | 2 |
| 2 | 0x550205 | 0x550219 | 1 | 1 |
| 3 | 0x550220 | 0x550221 | 2 | 0 |
| 4 | 0x5501f1 | 0x5501f4 | 1 | 0 |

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
    FUN_005501e0["FUN_005501e0"]
    _free_callee["_free"]
    FUN_005501e0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x5501f4` | No | Yes | _free |
