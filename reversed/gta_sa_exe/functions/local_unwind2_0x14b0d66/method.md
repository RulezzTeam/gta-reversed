# Function: `__local_unwind2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b0d66` |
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
    BB0["Block 0\n0x14b0d66\n0x14b0d7c"]
    BB1["Block 1\n0x14b0d83\n0x14b0d90"]
    BB2["Block 2\n0x14b0d92\n0x14b0d96"]
    BB3["Block 3\n0x14b0dc0\n0x14b0dcd"]
    BB4["Block 4\n0x14b0d98\n0x14b0daa"]
    BB5["Block 5\n0x14b0dac\n0x14b0dba"]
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
| 0 | 0x14b0d66 | 0x14b0d7c | 0 | 1 |
| 1 | 0x14b0d83 | 0x14b0d90 | 3 | 2 |
| 2 | 0x14b0d92 | 0x14b0d96 | 1 | 2 |
| 3 | 0x14b0dc0 | 0x14b0dcd | 2 | 0 |
| 4 | 0x14b0d98 | 0x14b0daa | 1 | 2 |
| 5 | 0x14b0dac | 0x14b0dba | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_18` | local | 4 |
| `pvStack_1c` | local | 4 |
| `uStack_14` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14b0dfa, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __local_unwind2["__local_unwind2"]
    FUN_014b0dfa_callee["FUN_014b0dfa"]
    __local_unwind2 -->|"call"| FUN_014b0dfa_callee
    None_callee[""]
    __local_unwind2 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014b0dfa` | `—` | `0x14b0dfa` | `0x14b0db5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14b0dba` | Yes | No |  |
