# Function: `_strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148eeec` |
| **Signature** | `char * _strncpy(char * _Dest, char * _Source, size_t _Count)` |
| **Return Type** | `char *` |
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
 _strncpy

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dest | char * | stack[4] |
| 1 | _Source | char * | stack[8] |
| 2 | _Count | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x148eeec\n0x148eef3"]
    BB1["Block 1\n0x148ef8b\n0x148ef90"]
    BB2["Block 2\n0x148eef9\n0x148ef0b"]
    BB3["Block 3\n0x148ef18\n0x148ef25"]
    BB4["Block 4\n0x148ef52\n0x148ef59"]
    BB5["Block 5\n0x148ef27\n0x148ef29"]
    BB6["Block 6\n0x148ef60\n0x148ef60"]
    BB7["Block 7\n0x148ef78\n0x148ef7d"]
    BB8["Block 8\n0x148ef62\n0x148ef6a"]
    BB9["Block 9\n0x148f008\n0x148f00f"]
    BB10["Block 10\n0x148ef2b\n0x148ef31"]
    BB11["Block 11\n0x148ef33\n0x148ef38"]
    BB12["Block 12\n0x148ef0d\n0x148ef10"]
    BB13["Block 13\n0x148ef9b\n0x148efb3"]
    BB14["Block 14\n0x148efb5\n0x148efb7"]
    BB15["Block 15\n0x148efe5\n0x148efe7"]
    BB16["Block 16\n0x148efb9\n0x148efbb"]
    BB17["Block 17\n0x148efdb\n0x148efe3"]
    BB18["Block 18\n0x148efbd\n0x148efc3"]
    BB19["Block 19\n0x148efd1\n0x148efd9"]
    BB20["Block 20\n0x148efc5\n0x148efcb"]
    BB21["Block 21\n0x148efcd\n0x148efcf"]
    BB22["Block 22\n0x148eff1\n0x148eff1"]
    BB23["Block 23\n0x148efff\n0x148f002"]
    BB24["Block 24\n0x148f008\n0x148f00f"]
    BB25["Block 25\n0x148eff5\n0x148effd"]
    BB26["Block 26\n0x148ef91\n0x148ef99"]
    BB27["Block 27\n0x148ef38\n0x148ef38"]
    BB28["Block 28\n0x148ef3a\n0x148ef3d"]
    BB29["Block 29\n0x148ef52\n0x148ef59"]
    BB30["Block 30\n0x148ef3f\n0x148ef4b"]
    BB31["Block 31\n0x148ef84\n0x148ef87"]
    BB32["Block 32\n0x148ef7f\n0x148ef81"]
    BB33["Block 33\n0x148ef8b\n0x148ef90"]
    BB34["Block 34\n0x148ef4d\n0x148ef50"]
    BB35["Block 35\n0x148ef52\n0x148ef59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB35
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB25
    BB7 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB3
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB27
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB22
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB13
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148eeec | 0x148eef3 | 0 | 2 |
| 1 | 0x148ef8b | 0x148ef90 | 1 | 0 |
| 2 | 0x148eef9 | 0x148ef0b | 1 | 2 |
| 3 | 0x148ef18 | 0x148ef25 | 2 | 2 |
| 4 | 0x148ef52 | 0x148ef59 | 1 | 0 |
| 5 | 0x148ef27 | 0x148ef29 | 1 | 2 |
| 6 | 0x148ef60 | 0x148ef60 | 2 | 2 |
| 7 | 0x148ef78 | 0x148ef7d | 1 | 2 |
| 8 | 0x148ef62 | 0x148ef6a | 1 | 2 |
| 9 | 0x148f008 | 0x148f00f | 1 | 0 |
| 10 | 0x148ef2b | 0x148ef31 | 1 | 2 |
| 11 | 0x148ef33 | 0x148ef38 | 1 | 1 |
| 12 | 0x148ef0d | 0x148ef10 | 1 | 2 |
| 13 | 0x148ef9b | 0x148efb3 | 2 | 2 |
| 14 | 0x148efb5 | 0x148efb7 | 1 | 2 |
| 15 | 0x148efe5 | 0x148efe7 | 1 | 1 |
| 16 | 0x148efb9 | 0x148efbb | 1 | 2 |
| 17 | 0x148efdb | 0x148efe3 | 1 | 1 |
| 18 | 0x148efbd | 0x148efc3 | 1 | 2 |
| 19 | 0x148efd1 | 0x148efd9 | 1 | 1 |
| 20 | 0x148efc5 | 0x148efcb | 1 | 2 |
| 21 | 0x148efcd | 0x148efcf | 1 | 1 |
| 22 | 0x148eff1 | 0x148eff1 | 5 | 2 |
| 23 | 0x148efff | 0x148f002 | 1 | 2 |
| 24 | 0x148f008 | 0x148f00f | 1 | 0 |
| 25 | 0x148eff5 | 0x148effd | 2 | 1 |
| 26 | 0x148ef91 | 0x148ef99 | 2 | 1 |
| 27 | 0x148ef38 | 0x148ef38 | 2 | 2 |
| 28 | 0x148ef3a | 0x148ef3d | 1 | 2 |
| 29 | 0x148ef52 | 0x148ef59 | 1 | 0 |
| 30 | 0x148ef3f | 0x148ef4b | 3 | 2 |
| 31 | 0x148ef84 | 0x148ef87 | 2 | 2 |
| 32 | 0x148ef7f | 0x148ef81 | 3 | 1 |
| 33 | 0x148ef8b | 0x148ef90 | 1 | 0 |
| 34 | 0x148ef4d | 0x148ef50 | 1 | 2 |
| 35 | 0x148ef52 | 0x148ef59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Count` | param | 16 |
| `_Dest` | param | 1 |
| `_Source` | param | 8 |
| `cVar3` | local | 5 |
| `puVar5` | local | 18 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dest | char * |
| parameter | _Source | char * |
| parameter | _Count | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x100000f4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x100000c8, 4) |
| global_write | addr: (unique, 0x10000100, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strncpy["_strncpy"]
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> _strncpy
    FUN_0148bd3c_caller["FUN_0148bd3c"]
    FUN_0148bd3c_caller --> _strncpy
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `FUN_0148bd3c` | `—` | `0x148bd3c` |
| `___security_error_handler` | `—` | `0x1492771` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492843` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148bdad` | FUN_0148bd3c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491bbb` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
