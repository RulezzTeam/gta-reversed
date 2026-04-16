# Function: `FUN_0082fe68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82fe68` |
| **Signature** | `undefined FUN_0082fe68(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x82fe68\n0x82fe78"]
    BB1["Block 1\n0x82fe7a\n0x82fe80"]
    BB2["Block 2\n0x82fec9\n0x82fed8"]
    BB3["Block 3\n0x82feff\n0x830034"]
    BB4["Block 4\n0x82feda\n0x82fee5"]
    BB5["Block 5\n0x82fee7\n0x82fee7"]
    BB6["Block 6\n0x82fee7\n0x82fee7"]
    BB7["Block 7\n0x82fee9\n0x82fef6"]
    BB8["Block 8\n0x82fef8\n0x82fef9"]
    BB9["Block 9\n0x82ff07\n0x82ff0f"]
    BB10["Block 10\n0x82ffbe\n0x82ffd8"]
    BB11["Block 11\n0x82ff15\n0x82ff24"]
    BB12["Block 12\n0x82ff2b\n0x82ff67"]
    BB13["Block 13\n0x82ff69\n0x82ff70"]
    BB14["Block 14\n0x82ff73\n0x82ff74"]
    BB15["Block 15\n0x82ff8a\n0x82ff8c"]
    BB16["Block 16\n0x82ffa0\n0x82ffa3"]
    BB17["Block 17\n0x82ff8e\n0x82ff93"]
    BB18["Block 18\n0x82ff95\n0x82ff98"]
    BB19["Block 19\n0x82ffa7\n0x82ffaa"]
    BB20["Block 20\n0x82ffae\n0x82ffba"]
    BB21["Block 21\n0x82ff9a\n0x82ff9d"]
    BB22["Block 22\n0x82ff9f\n0x82ff9f"]
    BB23["Block 23\n0x82ffdb\n0x82ffe2"]
    BB24["Block 24\n0x82ffe4\n0x82ffe7"]
    BB25["Block 25\n0x82ffe9\n0x82fff2"]
    BB26["Block 26\n0x82fff4\n0x82fff5"]
    BB27["Block 27\n0x82fe82\n0x82fe89"]
    BB28["Block 28\n0x82fe8b\n0x82fe8d"]
    BB29["Block 29\n0x82fe8f\n0x82fe98"]
    BB30["Block 30\n0x82fe9a\n0x82fe9b"]
    BB31["Block 31\n0x82fead\n0x82fec4"]
    BB32["Block 32\n0x830015\n0x830034"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB16
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82fe68 | 0x82fe78 | 0 | 2 |
| 1 | 0x82fe7a | 0x82fe80 | 1 | 2 |
| 2 | 0x82fec9 | 0x82fed8 | 2 | 2 |
| 3 | 0x82feff | 0x830034 | 1 | 0 |
| 4 | 0x82feda | 0x82fee5 | 1 | 1 |
| 5 | 0x82fee7 | 0x82fee7 | 2 | 2 |
| 6 | 0x82fee7 | 0x82fee7 | 1 | 1 |
| 7 | 0x82fee9 | 0x82fef6 | 1 | 2 |
| 8 | 0x82fef8 | 0x82fef9 | 1 | 0 |
| 9 | 0x82ff07 | 0x82ff0f | 1 | 2 |
| 10 | 0x82ffbe | 0x82ffd8 | 1 | 1 |
| 11 | 0x82ff15 | 0x82ff24 | 1 | 2 |
| 12 | 0x82ff2b | 0x82ff67 | 1 | 2 |
| 13 | 0x82ff69 | 0x82ff70 | 1 | 1 |
| 14 | 0x82ff73 | 0x82ff74 | 2 | 0 |
| 15 | 0x82ff8a | 0x82ff8c | 1 | 1 |
| 16 | 0x82ffa0 | 0x82ffa3 | 3 | 2 |
| 17 | 0x82ff8e | 0x82ff93 | 1 | 2 |
| 18 | 0x82ff95 | 0x82ff98 | 1 | 2 |
| 19 | 0x82ffa7 | 0x82ffaa | 2 | 2 |
| 20 | 0x82ffae | 0x82ffba | 2 | 2 |
| 21 | 0x82ff9a | 0x82ff9d | 1 | 1 |
| 22 | 0x82ff9f | 0x82ff9f | 2 | 1 |
| 23 | 0x82ffdb | 0x82ffe2 | 2 | 2 |
| 24 | 0x82ffe4 | 0x82ffe7 | 1 | 2 |
| 25 | 0x82ffe9 | 0x82fff2 | 1 | 2 |
| 26 | 0x82fff4 | 0x82fff5 | 1 | 0 |
| 27 | 0x82fe82 | 0x82fe89 | 1 | 2 |
| 28 | 0x82fe8b | 0x82fe8d | 1 | 2 |
| 29 | 0x82fe8f | 0x82fe98 | 1 | 2 |
| 30 | 0x82fe9a | 0x82fe9b | 1 | 0 |
| 31 | 0x82fead | 0x82fec4 | 3 | 1 |
| 32 | 0x830015 | 0x830034 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 3 |
| `cVar2` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `iVar8` | local | 4 |
| `pcVar1` | local | 1 |
| `pcVar7` | local | 3 |
| `pcVar9` | local | 3 |
| `ppuVar10` | local | 6 |
| `puVar4` | local | 9 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x824416, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x835996, 8) |
| call_arg | callee: (ram, 0x82fe09, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082fe68["FUN_0082fe68"]
    _free_callee["_free"]
    FUN_0082fe68 -->|"call"| _free_callee
    _calloc_callee["_calloc"]
    FUN_0082fe68 -->|"call"| _calloc_callee
    _malloc_callee["_malloc"]
    FUN_0082fe68 -->|"call"| _malloc_callee
    _free_callee["_free"]
    FUN_0082fe68 -->|"call"| _free_callee
    _malloc_callee["_malloc"]
    FUN_0082fe68 -->|"call"| _malloc_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_0082fe68 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_0082fe68 -->|"call"| FUN_00835996_callee
    FUN_00835996_callee["FUN_00835996"]
    FUN_0082fe68 -->|"call"| FUN_00835996_callee
    FUN_0082fe09_callee["FUN_0082fe09"]
    FUN_0082fe68 -->|"call"| FUN_0082fe09_callee
    _free_callee["_free"]
    FUN_0082fe68 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082fe68 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x82fe9b` | No | No |  |
| `_calloc` | `—` | `0x824416` | `0x82fecd` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82fee9` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82fef9` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82ff17` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82ff3a` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82ff4b` | No | No |  |
| `FUN_00835996` | `—` | `0x835996` | `0x82ff5c` | No | No |  |
| `FUN_0082fe09` | `—` | `0x82fe09` | `0x82ff6a` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82ff74` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82fff5` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9c2cc` | `0xc9c2cc` | .data | 6 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8e3088` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
