# Function: `__local_unwind2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468cd6` |
| **Signature** | `undefined __local_unwind2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __local_unwind2

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1468cd6\n0x1468cec"]
    BB1["Block 1\n0x1468cf3\n0x1468d00"]
    BB2["Block 2\n0x1468d02\n0x1468d06"]
    BB3["Block 3\n0x1468d30\n0x1468d3d"]
    BB4["Block 4\n0x1468d08\n0x1468d1a"]
    BB5["Block 5\n0x1468d1c\n0x1468d2a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468cd6 | 0x1468cec | 0 | 1 |
| 1 | 0x1468cf3 | 0x1468d00 | 3 | 2 |
| 2 | 0x1468d02 | 0x1468d06 | 1 | 2 |
| 3 | 0x1468d30 | 0x1468d3d | 2 | 0 |
| 4 | 0x1468d08 | 0x1468d1a | 1 | 2 |
| 5 | 0x1468d1c | 0x1468d2a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvStack_1c` | local | 4 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1468d6a, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __local_unwind2["__local_unwind2"]
    FUN_01468d6a_callee["FUN_01468d6a"]
    __local_unwind2 -->|"call"| FUN_01468d6a_callee
    None_callee[""]
    __local_unwind2 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01468d6a` | `—` | `0x1468d6a` | `0x1468d25` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1468d2a` | Yes | No |  |
