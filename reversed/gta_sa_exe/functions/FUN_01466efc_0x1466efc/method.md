# Function: `FUN_01466efc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1466efc` |
| **Signature** | `undefined FUN_01466efc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1466efc\n0x1466f42"]
    BB1["Block 1\n0x1466f44\n0x146702c"]
    BB2["Block 2\n0x1466f4b\n0x1466f4b"]
    BB3["Block 3\n0x1466f52\n0x1466f8f"]
    BB4["Block 4\n0x1466f96\n0x1466fae"]
    BB5["Block 5\n0x1466fb0\n0x1466fd1"]
    BB6["Block 6\n0x1466fd3\n0x1466fd7"]
    BB7["Block 7\n0x1466fd9\n0x1466fe9"]
    BB8["Block 8\n0x1466fec\n0x1466ff0"]
    BB9["Block 9\n0x1466ff2\n0x1466ffb"]
    BB10["Block 10\n0x1467000\n0x1467000"]
    BB11["Block 11\n0x1467000\n0x1467000"]
    BB12["Block 12\n0x1467002\n0x1467002"]
    BB13["Block 13\n0x1467003\n0x146700a"]
    BB14["Block 14\n0x146701a\n0x146702c"]
    BB15["Block 15\n0x146700c\n0x1467015"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1466efc | 0x1466f42 | 0 | 2 |
| 1 | 0x1466f44 | 0x146702c | 1 | 0 |
| 2 | 0x1466f4b | 0x1466f4b | 1 | 1 |
| 3 | 0x1466f52 | 0x1466f8f | 2 | 2 |
| 4 | 0x1466f96 | 0x1466fae | 1 | 2 |
| 5 | 0x1466fb0 | 0x1466fd1 | 1 | 2 |
| 6 | 0x1466fd3 | 0x1466fd7 | 1 | 2 |
| 7 | 0x1466fd9 | 0x1466fe9 | 1 | 1 |
| 8 | 0x1466fec | 0x1466ff0 | 2 | 2 |
| 9 | 0x1466ff2 | 0x1466ffb | 1 | 1 |
| 10 | 0x1467000 | 0x1467000 | 2 | 2 |
| 11 | 0x1467000 | 0x1467000 | 1 | 1 |
| 12 | 0x1467002 | 0x1467002 | 1 | 1 |
| 13 | 0x1467003 | 0x146700a | 2 | 1 |
| 14 | 0x146701a | 0x146702c | 2 | 0 |
| 15 | 0x146700c | 0x1467015 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_137c` | local | 10 |
| `iStack_c` | local | 12 |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar4` | local | 5 |
| `uStack_10` | local | 14 |
| `uStack_118` | local | 9 |
| `uStack_14` | local | 14 |
| `uStack_8` | local | 14 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0xd8e0d902, 4) |
| call_arg | callee: (const, 0xf0b18904, 4) |
| call_arg | callee: (ram, 0x146691c, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000118, 4) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01466efc["FUN_01466efc"]
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> FUN_01466efc
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_01466efc -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_01466efc -->|"call"| allocator___callee
    None_callee[""]
    FUN_01466efc --->|"indirect"| None_callee
    None_callee[""]
    FUN_01466efc --->|"indirect"| None_callee
    FUN_0146691c_callee["FUN_0146691c"]
    FUN_01466efc -->|"call"| FUN_0146691c_callee
    _tolower_callee["_tolower"]
    FUN_01466efc -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    FUN_01466efc -->|"call"| _tolower_callee
    FUN_01467d9c_callee["FUN_01467d9c"]
    FUN_01466efc -->|"call"| FUN_01467d9c_callee
    None_callee[""]
    FUN_01466efc --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146798c` | `—` | `0x146798c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1466f28` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1466f2f` | No | No |  |
| `(const, 0xd8e0d902, 4)` | `—` | `(const, 0xd8e0d902, 4)` | `0x1466f3a` | Yes | No |  |
| `(const, 0xf0b18904, 4)` | `—` | `(const, 0xf0b18904, 4)` | `0x1466f87` | Yes | No |  |
| `FUN_0146691c` | `—` | `0x146691c` | `0x1466fa4` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x1466fb8` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x1466fc7` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1466fe4` | No | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x146701e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1467a44` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
