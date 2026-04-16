# Function: `FUN_01481613`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1481613` |
| **Signature** | `undefined FUN_01481613(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1481613\n0x1481629"]
    BB1["Block 1\n0x148162b\n0x1481646"]
    BB2["Block 2\n0x1481648\n0x1481652"]
    BB3["Block 3\n0x1481654\n0x148165b"]
    BB4["Block 4\n0x148165d\n0x1481664"]
    BB5["Block 5\n0x148166c\n0x148167d"]
    BB6["Block 6\n0x14816aa\n0x14816c0"]
    BB7["Block 7\n0x148167f\n0x148168d"]
    BB8["Block 8\n0x148168f\n0x14816a8"]
    BB9["Block 9\n0x14816c2\n0x14816c5"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1481613 | 0x1481629 | 0 | 2 |
| 1 | 0x148162b | 0x1481646 | 1 | 2 |
| 2 | 0x1481648 | 0x1481652 | 1 | 2 |
| 3 | 0x1481654 | 0x148165b | 1 | 2 |
| 4 | 0x148165d | 0x1481664 | 1 | 2 |
| 5 | 0x148166c | 0x148167d | 1 | 1 |
| 6 | 0x14816aa | 0x14816c0 | 2 | 1 |
| 7 | 0x148167f | 0x148168d | 3 | 1 |
| 8 | 0x148168f | 0x14816a8 | 2 | 1 |
| 9 | 0x14816c2 | 0x14816c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x14816c8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01481613["FUN_01481613"]
    None_callee[""]
    FUN_01481613 --->|"indirect"| None_callee
    FUN_014816c8_callee["FUN_014816c8"]
    FUN_01481613 -->|"call"| FUN_014816c8_callee
    None_callee[""]
    FUN_01481613 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01481613 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x1481640` | Yes | No |  |
| `FUN_014816c8` | `—` | `0x14816c8` | `0x148166c` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x14816a3` | Yes | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x14816be` | Yes | No |  |
