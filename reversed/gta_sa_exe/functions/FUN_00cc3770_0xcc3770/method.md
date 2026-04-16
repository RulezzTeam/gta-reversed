# Function: `FUN_00cc3770`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3770` |
| **Signature** | `undefined FUN_00cc3770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3770\n0xcc378c"]
    BB1["Block 1\n0xcc3797\n0xcc379d"]
    BB2["Block 2\n0xcc3842\n0xcc3845"]
    BB3["Block 3\n0xcc37a3\n0xcc37af"]
    BB4["Block 4\n0xcc37b1\n0xcc37bd"]
    BB5["Block 5\n0xcc37bf\n0xcc37cb"]
    BB6["Block 6\n0xcc37cd\n0xcc37d9"]
    BB7["Block 7\n0xcc37f1\n0xcc37fd"]
    BB8["Block 8\n0xcc37ff\n0xcc380b"]
    BB9["Block 9\n0xcc380d\n0xcc3819"]
    BB10["Block 10\n0xcc381b\n0xcc3827"]
    BB11["Block 11\n0xcc3829\n0xcc383b"]
    BB12["Block 12\n0xcc37db\n0xcc37ef"]
    BB13["Block 13\n0xcc378e\n0xcc383d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3770 | 0xcc378c | 0 | 1 |
| 1 | 0xcc3797 | 0xcc379d | 2 | 2 |
| 2 | 0xcc3842 | 0xcc3845 | 1 | 0 |
| 3 | 0xcc37a3 | 0xcc37af | 1 | 2 |
| 4 | 0xcc37b1 | 0xcc37bd | 1 | 2 |
| 5 | 0xcc37bf | 0xcc37cb | 2 | 2 |
| 6 | 0xcc37cd | 0xcc37d9 | 1 | 2 |
| 7 | 0xcc37f1 | 0xcc37fd | 2 | 2 |
| 8 | 0xcc37ff | 0xcc380b | 1 | 2 |
| 9 | 0xcc380d | 0xcc3819 | 2 | 2 |
| 10 | 0xcc381b | 0xcc3827 | 1 | 2 |
| 11 | 0xcc3829 | 0xcc383b | 2 | 1 |
| 12 | 0xcc37db | 0xcc37ef | 2 | 1 |
| 13 | 0xcc378e | 0xcc383d | 4 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3770["FUN_00cc3770"]
    _strlen_callee["_strlen"]
    FUN_00cc3770 -->|"call"| _strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0xcc377a` | No | No |  |
