# Function: `_strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146980c` |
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
    BB0["Block 0\n0x146980c\n0x1469813"]
    BB1["Block 1\n0x14698ab\n0x14698b0"]
    BB2["Block 2\n0x1469819\n0x146982b"]
    BB3["Block 3\n0x1469838\n0x1469845"]
    BB4["Block 4\n0x1469872\n0x1469879"]
    BB5["Block 5\n0x1469847\n0x1469849"]
    BB6["Block 6\n0x1469880\n0x1469880"]
    BB7["Block 7\n0x1469898\n0x146989d"]
    BB8["Block 8\n0x1469882\n0x146988a"]
    BB9["Block 9\n0x1469928\n0x146992f"]
    BB10["Block 10\n0x146984b\n0x1469851"]
    BB11["Block 11\n0x1469853\n0x1469858"]
    BB12["Block 12\n0x146982d\n0x1469830"]
    BB13["Block 13\n0x14698bb\n0x14698d3"]
    BB14["Block 14\n0x14698d5\n0x14698d7"]
    BB15["Block 15\n0x1469905\n0x1469907"]
    BB16["Block 16\n0x14698d9\n0x14698db"]
    BB17["Block 17\n0x14698fb\n0x1469903"]
    BB18["Block 18\n0x14698dd\n0x14698e3"]
    BB19["Block 19\n0x14698f1\n0x14698f9"]
    BB20["Block 20\n0x14698e5\n0x14698eb"]
    BB21["Block 21\n0x14698ed\n0x14698ef"]
    BB22["Block 22\n0x1469911\n0x1469911"]
    BB23["Block 23\n0x146991f\n0x1469922"]
    BB24["Block 24\n0x1469928\n0x146992f"]
    BB25["Block 25\n0x1469915\n0x146991d"]
    BB26["Block 26\n0x14698b1\n0x14698b9"]
    BB27["Block 27\n0x1469858\n0x1469858"]
    BB28["Block 28\n0x146985a\n0x146985d"]
    BB29["Block 29\n0x1469872\n0x1469879"]
    BB30["Block 30\n0x146985f\n0x146986b"]
    BB31["Block 31\n0x14698a4\n0x14698a7"]
    BB32["Block 32\n0x146989f\n0x14698a1"]
    BB33["Block 33\n0x14698ab\n0x14698b0"]
    BB34["Block 34\n0x146986d\n0x1469870"]
    BB35["Block 35\n0x1469872\n0x1469879"]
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
| 0 | 0x146980c | 0x1469813 | 0 | 2 |
| 1 | 0x14698ab | 0x14698b0 | 1 | 0 |
| 2 | 0x1469819 | 0x146982b | 1 | 2 |
| 3 | 0x1469838 | 0x1469845 | 2 | 2 |
| 4 | 0x1469872 | 0x1469879 | 1 | 0 |
| 5 | 0x1469847 | 0x1469849 | 1 | 2 |
| 6 | 0x1469880 | 0x1469880 | 2 | 2 |
| 7 | 0x1469898 | 0x146989d | 1 | 2 |
| 8 | 0x1469882 | 0x146988a | 1 | 2 |
| 9 | 0x1469928 | 0x146992f | 1 | 0 |
| 10 | 0x146984b | 0x1469851 | 1 | 2 |
| 11 | 0x1469853 | 0x1469858 | 1 | 1 |
| 12 | 0x146982d | 0x1469830 | 1 | 2 |
| 13 | 0x14698bb | 0x14698d3 | 2 | 2 |
| 14 | 0x14698d5 | 0x14698d7 | 1 | 2 |
| 15 | 0x1469905 | 0x1469907 | 1 | 1 |
| 16 | 0x14698d9 | 0x14698db | 1 | 2 |
| 17 | 0x14698fb | 0x1469903 | 1 | 1 |
| 18 | 0x14698dd | 0x14698e3 | 1 | 2 |
| 19 | 0x14698f1 | 0x14698f9 | 1 | 1 |
| 20 | 0x14698e5 | 0x14698eb | 1 | 2 |
| 21 | 0x14698ed | 0x14698ef | 1 | 1 |
| 22 | 0x1469911 | 0x1469911 | 5 | 2 |
| 23 | 0x146991f | 0x1469922 | 1 | 2 |
| 24 | 0x1469928 | 0x146992f | 1 | 0 |
| 25 | 0x1469915 | 0x146991d | 2 | 1 |
| 26 | 0x14698b1 | 0x14698b9 | 2 | 1 |
| 27 | 0x1469858 | 0x1469858 | 2 | 2 |
| 28 | 0x146985a | 0x146985d | 1 | 2 |
| 29 | 0x1469872 | 0x1469879 | 1 | 0 |
| 30 | 0x146985f | 0x146986b | 3 | 2 |
| 31 | 0x14698a4 | 0x14698a7 | 2 | 2 |
| 32 | 0x146989f | 0x14698a1 | 3 | 1 |
| 33 | 0x14698ab | 0x14698b0 | 1 | 0 |
| 34 | 0x146986d | 0x1469870 | 1 | 2 |
| 35 | 0x1469872 | 0x1469879 | 1 | 0 |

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
    FUN_01461b9c_caller["FUN_01461b9c"]
    FUN_01461b9c_caller --> _strncpy
    FUN_01471d5c_caller["FUN_01471d5c"]
    FUN_01471d5c_caller --> _strncpy
    __tzset_caller["__tzset"]
    __tzset_caller --> _strncpy
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strncpy
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> _strncpy
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> _strncpy
    FUN_0146197c_caller["FUN_0146197c"]
    FUN_0146197c_caller --> _strncpy
    FUN_01460cec_caller["FUN_01460cec"]
    FUN_01460cec_caller --> _strncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01461b9c` | `—` | `0x1461b9c` |
| `FUN_01471d5c` | `—` | `0x1471d5c` |
| `__tzset` | `—` | `0x146f067` |
| `___security_error_handler` | `—` | `0x146f67a` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `__NMSG_WRITE` | `—` | `0x146c5b3` |
| `FUN_0146197c` | `—` | `0x146197c` |
| `FUN_01460cec` | `—` | `0x1460cec` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146f74c` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460d8d` | FUN_01460cec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14671de` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f101` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146f1ab` | __tzset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146c67a` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1471e02` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461a60` | FUN_0146197c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1461d43` | FUN_01461b9c | — | UNCONDITIONAL_CALL | Yes | Yes |
