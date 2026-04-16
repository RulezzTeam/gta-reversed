# Function: `FUN_005ec3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ec3b0` |
| **Signature** | `undefined FUN_005ec3b0(void)` |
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
    BB0["Block 0\n0x5ec3b0\n0x5ec3b8"]
    BB1["Block 1\n0x5ec3c3\n0x5ec3d9"]
    BB2["Block 2\n0x5ec3ba\n0x5ec3bb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ec3b0 | 0x5ec3b8 | 0 | 2 |
| 1 | 0x5ec3c3 | 0x5ec3d9 | 1 | 0 |
| 2 | 0x5ec3ba | 0x5ec3bb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ec3b0["FUN_005ec3b0"]
    _free_callee["_free"]
    FUN_005ec3b0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5ec3bb` | No | Yes | _free |
