# Function: `FUN_0077c7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77c7d8` |
| **Signature** | `undefined FUN_0077c7d8(void)` |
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
    BB0["Block 0\n0x77c7d8\n0x77c7e5"]
    BB1["Block 1\n0x77c7eb\n0x77c7ef"]
    BB2["Block 2\n0x77c8cb\n0x77c8cb"]
    BB3["Block 3\n0x77c7f5\n0x77c7fa"]
    BB4["Block 4\n0x77c806\n0x77c81a"]
    BB5["Block 5\n0x77c820\n0x77c823"]
    BB6["Block 6\n0x77c7fc\n0x77c801"]
    BB7["Block 7\n0x77c8cd\n0x77c8d1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77c7d8 | 0x77c7e5 | 0 | 2 |
| 1 | 0x77c7eb | 0x77c7ef | 1 | 2 |
| 2 | 0x77c8cb | 0x77c8cb | 2 | 1 |
| 3 | 0x77c7f5 | 0x77c7fa | 1 | 2 |
| 4 | 0x77c806 | 0x77c81a | 1 | 2 |
| 5 | 0x77c820 | 0x77c823 | 1 | 0 |
| 6 | 0x77c7fc | 0x77c801 | 1 | 1 |
| 7 | 0x77c8cd | 0x77c8d1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x789a92, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077c7d8["FUN_0077c7d8"]
    FUN_00789a92_callee["FUN_00789a92"]
    FUN_0077c7d8 -->|"call"| FUN_00789a92_callee
    _free_callee["_free"]
    FUN_0077c7d8 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00789a92` | `—` | `0x789a92` | `0x77c813` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77c823` | No | Yes | _free |
