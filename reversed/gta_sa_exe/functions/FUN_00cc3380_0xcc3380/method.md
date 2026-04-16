# Function: `FUN_00cc3380`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3380` |
| **Signature** | `undefined FUN_00cc3380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcc3380\n0xcc338a"]
    BB1["Block 1\n0xcc338c\n0xcc338f"]
    BB2["Block 2\n0xcc3395\n0xcc33ad"]
    BB3["Block 3\n0xcc33b6\n0xcc33d9"]
    BB4["Block 4\n0xcc33db\n0xcc33e1"]
    BB5["Block 5\n0xcc33e3\n0xcc3406"]
    BB6["Block 6\n0xcc340c\n0xcc3425"]
    BB7["Block 7\n0xcc3437\n0xcc3443"]
    BB8["Block 8\n0xcc3427\n0xcc3435"]
    BB9["Block 9\n0xcc3408\n0xcc340a"]
    BB10["Block 10\n0xcc33af\n0xcc33b1"]
    BB11["Block 11\n0xcc3446\n0xcc3449"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc3380 | 0xcc338a | 0 | 2 |
| 1 | 0xcc338c | 0xcc338f | 1 | 1 |
| 2 | 0xcc3395 | 0xcc33ad | 2 | 2 |
| 3 | 0xcc33b6 | 0xcc33d9 | 1 | 2 |
| 4 | 0xcc33db | 0xcc33e1 | 1 | 1 |
| 5 | 0xcc33e3 | 0xcc3406 | 2 | 2 |
| 6 | 0xcc340c | 0xcc3425 | 1 | 2 |
| 7 | 0xcc3437 | 0xcc3443 | 1 | 1 |
| 8 | 0xcc3427 | 0xcc3435 | 1 | 1 |
| 9 | 0xcc3408 | 0xcc340a | 1 | 1 |
| 10 | 0xcc33af | 0xcc33b1 | 1 | 1 |
| 11 | 0xcc3446 | 0xcc3449 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Memory` | local | 5 |
| `_Size` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | size_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x115c9b8, 8) |
| call_arg | callee: (ram, 0x115c900, 8) |
| call_arg | callee: (ram, 0x115c7a7, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x115c900, 8) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x115c6be, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| call_arg | callee: (ram, 0x115c668, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc3380["FUN_00cc3380"]
    FUN_0115c9b8_callee["FUN_0115c9b8"]
    FUN_00cc3380 -->|"call"| FUN_0115c9b8_callee
    _fseek_callee["_fseek"]
    FUN_00cc3380 -->|"call"| _fseek_callee
    _ftell_callee["_ftell"]
    FUN_00cc3380 -->|"call"| _ftell_callee
    _fseek_callee["_fseek"]
    FUN_00cc3380 -->|"call"| _fseek_callee
    _malloc_callee["_malloc"]
    FUN_00cc3380 -->|"call"| _malloc_callee
    FUN_0115c6be_callee["FUN_0115c6be"]
    FUN_00cc3380 -->|"call"| FUN_0115c6be_callee
    _free_callee["_free"]
    FUN_00cc3380 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_00cc3380 -->|"call"| _fclose_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0115c9b8` | `—` | `0x115c9b8` | `0xcc339e` | No | No |  |
| `_fseek` | `—` | `0x115c900` | `0xcc33be` | No | No |  |
| `_ftell` | `—` | `0x115c7a7` | `0xcc33ca` | No | No |  |
| `_fseek` | `—` | `0x115c900` | `0xcc33eb` | No | No |  |
| `_malloc` | `—` | `0x115b447` | `0xcc33f7` | No | No |  |
| `FUN_0115c6be` | `—` | `0x115c6be` | `0xcc341a` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0xcc342b` | No | No |  |
| `_fclose` | `—` | `0x115c668` | `0xcc343b` | No | No |  |
