# Function: `FUN_0054fb00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54fb00` |
| **Signature** | `undefined FUN_0054fb00(void)` |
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
    BB0["Block 0\n0x54fb00\n0x54fb08"]
    BB1["Block 1\n0x54fb0a\n0x54fb0f"]
    BB2["Block 2\n0x54fb25\n0x54fb39"]
    BB3["Block 3\n0x54fb40\n0x54fb41"]
    BB4["Block 4\n0x54fb11\n0x54fb14"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54fb00 | 0x54fb08 | 0 | 2 |
| 1 | 0x54fb0a | 0x54fb0f | 1 | 2 |
| 2 | 0x54fb25 | 0x54fb39 | 1 | 1 |
| 3 | 0x54fb40 | 0x54fb41 | 2 | 0 |
| 4 | 0x54fb11 | 0x54fb14 | 1 | 0 |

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
    FUN_0054fb00["FUN_0054fb00"]
    _free_callee["_free"]
    FUN_0054fb00 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8213ae` | `0x54fb14` | No | Yes | _free |
