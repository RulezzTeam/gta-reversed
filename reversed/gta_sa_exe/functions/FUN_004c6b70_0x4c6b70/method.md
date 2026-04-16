# Function: `FUN_004c6b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6b70` |
| **Signature** | `undefined FUN_004c6b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6b70\n0x4c6ba0"]
    BB1["Block 1\n0x4c6ba2\n0x4c6ba2"]
    BB2["Block 2\n0x4c6ba4\n0x4c6bac"]
    BB3["Block 3\n0x4c6bae\n0x4c6bc2"]
    BB4["Block 4\n0x4c6bc5\n0x4c6bcb"]
    BB5["Block 5\n0x4c6ba2\n0x4c6ba2"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6b70 | 0x4c6ba0 | 0 | 1 |
| 1 | 0x4c6ba2 | 0x4c6ba2 | 2 | 2 |
| 2 | 0x4c6ba4 | 0x4c6bac | 1 | 2 |
| 3 | 0x4c6bae | 0x4c6bc2 | 1 | 1 |
| 4 | 0x4c6bc5 | 0x4c6bcb | 2 | 0 |
| 5 | 0x4c6ba2 | 0x4c6ba2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| global_write | addr: (unique, 0x1000007c, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c6b70["FUN_004c6b70"]
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_004c6b70 -->|"call"| thunk_FUN_008232d8_callee
    operator_new_callee["operator_new"]
    FUN_004c6b70 -->|"call"| operator_new_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_004c6b70 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_004c6b70 -->|"call"| _fclose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x4c6b7e` | No | Yes | FUN_008232d8 |
| `operator_new` | `—` | `0x82119a` | `0x4c6b92` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x4c6bb7` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x4c6bbd` | No | Yes | _fclose |
