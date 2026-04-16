# Function: `FUN_00459f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459f00` |
| **Signature** | `undefined FUN_00459f00(int * param_1)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x459f00\n0x459f0a"]
    BB1["Block 1\n0x459f0c\n0x459f11"]
    BB2["Block 2\n0x459f13\n0x459f2c"]
    BB3["Block 3\n0x459f2e\n0x459f44"]
    BB4["Block 4\n0x459f46\n0x459f5c"]
    BB5["Block 5\n0x459f61\n0x459f68"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459f00 | 0x459f0a | 0 | 2 |
| 1 | 0x459f0c | 0x459f11 | 1 | 2 |
| 2 | 0x459f13 | 0x459f2c | 2 | 2 |
| 3 | 0x459f2e | 0x459f44 | 2 | 2 |
| 4 | 0x459f46 | 0x459f5c | 1 | 1 |
| 5 | 0x459f61 | 0x459f68 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00459f00["FUN_00459f00"]
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00459f00 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00459f00 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00459f00 -->|"call"| FUN_007ef520_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x459f3a` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x459f54` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x459f5c` | No | No |  |
