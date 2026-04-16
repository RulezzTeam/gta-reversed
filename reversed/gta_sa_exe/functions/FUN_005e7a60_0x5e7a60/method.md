# Function: `FUN_005e7a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7a60` |
| **Signature** | `undefined FUN_005e7a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7a60\n0x5e7a6c"]
    BB1["Block 1\n0x5e7a72\n0x5e7a7b"]
    BB2["Block 2\n0x5e7a81\n0x5e7a84"]
    BB3["Block 3\n0x5e7a8a\n0x5e7a8d"]
    BB4["Block 4\n0x5e7a8f\n0x5e7aa5"]
    BB5["Block 5\n0x5e7aa7\n0x5e7ac2"]
    BB6["Block 6\n0x5e7ac4\n0x5e7ac5"]
    BB7["Block 7\n0x5e7aca\n0x5e7af4"]
    BB8["Block 8\n0x5e7af6\n0x5e7af9"]
    BB9["Block 9\n0x5e7afb\n0x5e7b05"]
    BB10["Block 10\n0x5e7b07\n0x5e7b07"]
    BB11["Block 11\n0x5e7b0e\n0x5e7b0f"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7a60 | 0x5e7a6c | 0 | 2 |
| 1 | 0x5e7a72 | 0x5e7a7b | 1 | 2 |
| 2 | 0x5e7a81 | 0x5e7a84 | 1 | 2 |
| 3 | 0x5e7a8a | 0x5e7a8d | 1 | 2 |
| 4 | 0x5e7a8f | 0x5e7aa5 | 1 | 2 |
| 5 | 0x5e7aa7 | 0x5e7ac2 | 1 | 2 |
| 6 | 0x5e7ac4 | 0x5e7ac5 | 1 | 1 |
| 7 | 0x5e7aca | 0x5e7af4 | 2 | 2 |
| 8 | 0x5e7af6 | 0x5e7af9 | 1 | 2 |
| 9 | 0x5e7afb | 0x5e7b05 | 1 | 2 |
| 10 | 0x5e7b07 | 0x5e7b07 | 1 | 1 |
| 11 | 0x5e7b0e | 0x5e7b0f | 9 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e7a60["FUN_005e7a60"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e7a60 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005e7a60 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e7ac5` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5e7ad1` | No | No |  |
