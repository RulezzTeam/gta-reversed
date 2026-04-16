# Function: `FUN_00730200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x730200` |
| **Signature** | `undefined FUN_00730200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x730200\n0x73020b"]
    BB1["Block 1\n0x730210\n0x730222"]
    BB2["Block 2\n0x730224\n0x730237"]
    BB3["Block 3\n0x730239\n0x73023a"]
    BB4["Block 4\n0x730249\n0x73024b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x730200 | 0x73020b | 0 | 2 |
| 1 | 0x730210 | 0x730222 | 2 | 2 |
| 2 | 0x730224 | 0x730237 | 2 | 2 |
| 3 | 0x730239 | 0x73023a | 1 | 0 |
| 4 | 0x730249 | 0x73024b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00730200["FUN_00730200"]
    None_callee[""]
    FUN_00730200 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00730200 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730219` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x73023a` | No | Yes | _free |
