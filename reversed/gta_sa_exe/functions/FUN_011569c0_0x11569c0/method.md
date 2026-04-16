# Function: `FUN_011569c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11569c0` |
| **Signature** | `undefined FUN_011569c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x11569c0\n0x1156a01"]
    BB1["Block 1\n0x1156a0e\n0x1156a15"]
    BB2["Block 2\n0x1156a3d\n0x1156a44"]
    BB3["Block 3\n0x1156a71\n0x1156a88"]
    BB4["Block 4\n0x1156a46\n0x1156a6f"]
    BB5["Block 5\n0x1156a17\n0x1156a3b"]
    BB6["Block 6\n0x1156a91\n0x1156a94"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11569c0 | 0x1156a01 | 0 | 2 |
| 1 | 0x1156a0e | 0x1156a15 | 1 | 2 |
| 2 | 0x1156a3d | 0x1156a44 | 1 | 2 |
| 3 | 0x1156a71 | 0x1156a88 | 1 | 1 |
| 4 | 0x1156a46 | 0x1156a6f | 1 | 1 |
| 5 | 0x1156a17 | 0x1156a3b | 1 | 1 |
| 6 | 0x1156a91 | 0x1156a94 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sStack_810` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | char * |
| parameter | param_4 | char |
| parameter | param_3 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c4d8, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1158380, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011569c0["FUN_011569c0"]
    _toupper_callee["_toupper"]
    FUN_011569c0 -->|"call"| _toupper_callee
    FUN_01158380_callee["FUN_01158380"]
    FUN_011569c0 -->|"call"| FUN_01158380_callee
    _memcpy_callee["_memcpy"]
    FUN_011569c0 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_011569c0 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_011569c0 -->|"call"| _memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_toupper` | `—` | `0x115c4d8` | `0x11569d0` | No | No |  |
| `FUN_01158380` | `—` | `0x1158380` | `0x11569ec` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1156a33` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1156a67` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1156a83` | No | No |  |
