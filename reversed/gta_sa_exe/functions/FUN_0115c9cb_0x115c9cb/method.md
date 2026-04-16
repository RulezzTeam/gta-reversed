# Function: `FUN_0115c9cb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c9cb` |
| **Signature** | `undefined FUN_0115c9cb(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 __fwrite_lk
 _fwrite

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x115c9cb\n0x115c9e6"]
    BB1["Block 1\n0x115c9ef\n0x115c9f9"]
    BB2["Block 2\n0x115ca03\n0x115ca03"]
    BB3["Block 3\n0x115c9fb\n0x115ca01"]
    BB4["Block 4\n0x115ca0a\n0x115ca13"]
    BB5["Block 5\n0x115ca15\n0x115ca1a"]
    BB6["Block 6\n0x115ca3e\n0x115ca41"]
    BB7["Block 7\n0x115ca85\n0x115ca97"]
    BB8["Block 8\n0x115ca99\n0x115caa5"]
    BB9["Block 9\n0x115caa7\n0x115caa7"]
    BB10["Block 10\n0x115ca43\n0x115ca45"]
    BB11["Block 11\n0x115ca47\n0x115ca50"]
    BB12["Block 12\n0x115ca52\n0x115ca58"]
    BB13["Block 13\n0x115ca5a\n0x115ca61"]
    BB14["Block 14\n0x115ca63\n0x115ca75"]
    BB15["Block 15\n0x115ca77\n0x115ca7e"]
    BB16["Block 16\n0x115cac9\n0x115cad0"]
    BB17["Block 17\n0x115caba\n0x115cac7"]
    BB18["Block 18\n0x115ca1c\n0x115ca20"]
    BB19["Block 19\n0x115ca22\n0x115ca22"]
    BB20["Block 20\n0x115ca24\n0x115ca3c"]
    BB21["Block 21\n0x115ca80\n0x115ca83"]
    BB22["Block 22\n0x115caae\n0x115cab0"]
    BB23["Block 23\n0x115c9e8\n0x115c9ea"]
    BB24["Block 24\n0x115caba\n0x115cabd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB4
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c9cb | 0x115c9e6 | 0 | 2 |
| 1 | 0x115c9ef | 0x115c9f9 | 1 | 2 |
| 2 | 0x115ca03 | 0x115ca03 | 1 | 1 |
| 3 | 0x115c9fb | 0x115ca01 | 1 | 1 |
| 4 | 0x115ca0a | 0x115ca13 | 3 | 2 |
| 5 | 0x115ca15 | 0x115ca1a | 1 | 2 |
| 6 | 0x115ca3e | 0x115ca41 | 2 | 2 |
| 7 | 0x115ca85 | 0x115ca97 | 1 | 2 |
| 8 | 0x115ca99 | 0x115caa5 | 1 | 2 |
| 9 | 0x115caa7 | 0x115caa7 | 1 | 1 |
| 10 | 0x115ca43 | 0x115ca45 | 1 | 2 |
| 11 | 0x115ca47 | 0x115ca50 | 1 | 2 |
| 12 | 0x115ca52 | 0x115ca58 | 2 | 2 |
| 13 | 0x115ca5a | 0x115ca61 | 1 | 1 |
| 14 | 0x115ca63 | 0x115ca75 | 2 | 2 |
| 15 | 0x115ca77 | 0x115ca7e | 1 | 2 |
| 16 | 0x115cac9 | 0x115cad0 | 2 | 1 |
| 17 | 0x115caba | 0x115cac7 | 3 | 0 |
| 18 | 0x115ca1c | 0x115ca20 | 1 | 2 |
| 19 | 0x115ca22 | 0x115ca22 | 1 | 1 |
| 20 | 0x115ca24 | 0x115ca3c | 2 | 1 |
| 21 | 0x115ca80 | 0x115ca83 | 2 | 1 |
| 22 | 0x115caae | 0x115cab0 | 3 | 2 |
| 23 | 0x115c9e8 | 0x115c9ea | 1 | 1 |
| 24 | 0x115caba | 0x115cabd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 5 |
| `iVar2` | local | 2 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `uStack_8` | local | 6 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 10 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | FILE * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f7, 4) |
| call_arg | callee: (ram, 0x115cc27, 8) |
| call_arg | callee: (ram, 0x11610de, 8) |
| call_arg | callee: (ram, 0x115dcd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0115c9cb["FUN_0115c9cb"]
    FUN_01168fb0_caller["FUN_01168fb0"]
    FUN_01168fb0_caller --> FUN_0115c9cb
    _memcpy_callee["_memcpy"]
    FUN_0115c9cb -->|"call"| _memcpy_callee
    __flush_callee["__flush"]
    FUN_0115c9cb -->|"call"| __flush_callee
    __write_callee["__write"]
    FUN_0115c9cb -->|"call"| __write_callee
    __flsbuf_callee["__flsbuf"]
    FUN_0115c9cb -->|"call"| __flsbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01168fb0` | `—` | `0x1168fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x115ca2a` | No | No |  |
| `__flush` | `—` | `0x115cc27` | `0x115ca48` | No | No |  |
| `__write` | `—` | `0x11610de` | `0x115ca6a` | No | No |  |
| `__flsbuf` | `—` | `0x115dcd1` | `0x115ca8d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169062` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116920c` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169296` | FUN_01168fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
