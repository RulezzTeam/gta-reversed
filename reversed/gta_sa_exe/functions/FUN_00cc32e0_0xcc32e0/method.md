# Function: `FUN_00cc32e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc32e0` |
| **Signature** | `undefined FUN_00cc32e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0xcc32e0\n0xcc32f3"]
    BB1["Block 1\n0xcc32fe\n0xcc330a"]
    BB2["Block 2\n0xcc32f5\n0xcc32fc"]
    BB3["Block 3\n0xcc330d\n0xcc3324"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc32e0 | 0xcc32f3 | 0 | 2 |
| 1 | 0xcc32fe | 0xcc330a | 1 | 1 |
| 2 | 0xcc32f5 | 0xcc32fc | 1 | 1 |
| 3 | 0xcc330d | 0xcc3324 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc32e0["FUN_00cc32e0"]
    _strlen_callee["_strlen"]
    FUN_00cc32e0 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_00cc32e0 -->|"call"| _strlen_callee
    _memcmp_callee["_memcmp"]
    FUN_00cc32e0 -->|"call"| _memcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0xcc32e8` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0xcc3302` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xcc3319` | No | No |  |
