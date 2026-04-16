# Function: `FUN_00e3c870`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c870` |
| **Signature** | `undefined FUN_00e3c870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c870\n0xe3c885"]
    BB1["Block 1\n0xe3c88b\n0xe3c8a2"]
    BB2["Block 2\n0xe3c8a4\n0xe3c8a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c870 | 0xe3c885 | 0 | 2 |
| 1 | 0xe3c88b | 0xe3c8a2 | 1 | 1 |
| 2 | 0xe3c8a4 | 0xe3c8a7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef size_t uint |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c870["FUN_00e3c870"]
    None_callee[""]
    FUN_00e3c870 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00e3c870 -->|"call"| _memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3c87f` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xe3c89a` | No | No |  |
