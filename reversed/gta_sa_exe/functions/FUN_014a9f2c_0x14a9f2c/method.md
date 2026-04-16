# Function: `FUN_014a9f2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a9f2c` |
| **Signature** | `undefined FUN_014a9f2c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x14a9f2c\n0x14a9f36"]
    BB1["Block 1\n0x14a9f38\n0x14a9f3c"]
    BB2["Block 2\n0x14a9f3e\n0x14a9f43"]
    BB3["Block 3\n0x14a9f48\n0x14a9f5d"]
    BB4["Block 4\n0x14a9ff3\n0x14a9ff3"]
    BB5["Block 5\n0x14a9f63\n0x14a9f6a"]
    BB6["Block 6\n0x14a9f75\n0x14a9f79"]
    BB7["Block 7\n0x14a9f7b\n0x14a9f86"]
    BB8["Block 8\n0x14a9f91\n0x14a9f95"]
    BB9["Block 9\n0x14a9f88\n0x14a9fb5"]
    BB10["Block 10\n0x14a9f6c\n0x14a9fcb"]
    BB11["Block 11\n0x14a9fcd\n0x14a9ff1"]
    BB12["Block 12\n0x14a9ff8\n0x14a9ffb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"fallthrough"| BB6
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a9f2c | 0x14a9f36 | 0 | 2 |
| 1 | 0x14a9f38 | 0x14a9f3c | 1 | 2 |
| 2 | 0x14a9f3e | 0x14a9f43 | 2 | 1 |
| 3 | 0x14a9f48 | 0x14a9f5d | 1 | 2 |
| 4 | 0x14a9ff3 | 0x14a9ff3 | 1 | 1 |
| 5 | 0x14a9f63 | 0x14a9f6a | 1 | 1 |
| 6 | 0x14a9f75 | 0x14a9f79 | 2 | 2 |
| 7 | 0x14a9f7b | 0x14a9f86 | 1 | 1 |
| 8 | 0x14a9f91 | 0x14a9f95 | 2 | 2 |
| 9 | 0x14a9f88 | 0x14a9fb5 | 1 | 1 |
| 10 | 0x14a9f6c | 0x14a9fcb | 1 | 1 |
| 11 | 0x14a9fcd | 0x14a9ff1 | 1 | 1 |
| 12 | 0x14a9ff8 | 0x14a9ffb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 5 |
| `bStack_11` | local | 8 |
| `iStack_10` | local | 6 |
| `iStack_18` | local | 8 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 2 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9b9c, 8) |
| call_arg | callee: (const, 0x20244c8d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a9f2c["FUN_014a9f2c"]
    FUN_014a9b9c_callee["FUN_014a9b9c"]
    FUN_014a9f2c -->|"call"| FUN_014a9b9c_callee
    None_callee[""]
    FUN_014a9f2c --->|"indirect"| None_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014a9f2c -->|"call"| FUN_014b03bc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9b9c` | `—` | `0x14a9b9c` | `0x14a9f51` | No | No |  |
| `(const, 0x20244c8d, 4)` | `—` | `(const, 0x20244c8d, 4)` | `0x14a9f9b` | Yes | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14a9fe7` | No | No |  |
