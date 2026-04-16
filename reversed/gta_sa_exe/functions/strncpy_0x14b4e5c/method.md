# Function: `_strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4e5c` |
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
    BB0["Block 0\n0x14b4e5c\n0x14b4e63"]
    BB1["Block 1\n0x14b4efb\n0x14b4f00"]
    BB2["Block 2\n0x14b4e69\n0x14b4e7b"]
    BB3["Block 3\n0x14b4e88\n0x14b4e95"]
    BB4["Block 4\n0x14b4ec2\n0x14b4ec9"]
    BB5["Block 5\n0x14b4e97\n0x14b4e99"]
    BB6["Block 6\n0x14b4ed0\n0x14b4ed0"]
    BB7["Block 7\n0x14b4ee8\n0x14b4eed"]
    BB8["Block 8\n0x14b4ed2\n0x14b4eda"]
    BB9["Block 9\n0x14b4f78\n0x14b4f7f"]
    BB10["Block 10\n0x14b4e9b\n0x14b4ea1"]
    BB11["Block 11\n0x14b4ea3\n0x14b4ea8"]
    BB12["Block 12\n0x14b4e7d\n0x14b4e80"]
    BB13["Block 13\n0x14b4f0b\n0x14b4f23"]
    BB14["Block 14\n0x14b4f25\n0x14b4f27"]
    BB15["Block 15\n0x14b4f55\n0x14b4f57"]
    BB16["Block 16\n0x14b4f29\n0x14b4f2b"]
    BB17["Block 17\n0x14b4f4b\n0x14b4f53"]
    BB18["Block 18\n0x14b4f2d\n0x14b4f33"]
    BB19["Block 19\n0x14b4f41\n0x14b4f49"]
    BB20["Block 20\n0x14b4f35\n0x14b4f3b"]
    BB21["Block 21\n0x14b4f3d\n0x14b4f3f"]
    BB22["Block 22\n0x14b4f61\n0x14b4f61"]
    BB23["Block 23\n0x14b4f6f\n0x14b4f72"]
    BB24["Block 24\n0x14b4f78\n0x14b4f7f"]
    BB25["Block 25\n0x14b4f65\n0x14b4f6d"]
    BB26["Block 26\n0x14b4f01\n0x14b4f09"]
    BB27["Block 27\n0x14b4ea8\n0x14b4ea8"]
    BB28["Block 28\n0x14b4eaa\n0x14b4ead"]
    BB29["Block 29\n0x14b4ec2\n0x14b4ec9"]
    BB30["Block 30\n0x14b4eaf\n0x14b4ebb"]
    BB31["Block 31\n0x14b4ef4\n0x14b4ef7"]
    BB32["Block 32\n0x14b4eef\n0x14b4ef1"]
    BB33["Block 33\n0x14b4efb\n0x14b4f00"]
    BB34["Block 34\n0x14b4ebd\n0x14b4ec0"]
    BB35["Block 35\n0x14b4ec2\n0x14b4ec9"]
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
| 0 | 0x14b4e5c | 0x14b4e63 | 0 | 2 |
| 1 | 0x14b4efb | 0x14b4f00 | 1 | 0 |
| 2 | 0x14b4e69 | 0x14b4e7b | 1 | 2 |
| 3 | 0x14b4e88 | 0x14b4e95 | 2 | 2 |
| 4 | 0x14b4ec2 | 0x14b4ec9 | 1 | 0 |
| 5 | 0x14b4e97 | 0x14b4e99 | 1 | 2 |
| 6 | 0x14b4ed0 | 0x14b4ed0 | 2 | 2 |
| 7 | 0x14b4ee8 | 0x14b4eed | 1 | 2 |
| 8 | 0x14b4ed2 | 0x14b4eda | 1 | 2 |
| 9 | 0x14b4f78 | 0x14b4f7f | 1 | 0 |
| 10 | 0x14b4e9b | 0x14b4ea1 | 1 | 2 |
| 11 | 0x14b4ea3 | 0x14b4ea8 | 1 | 1 |
| 12 | 0x14b4e7d | 0x14b4e80 | 1 | 2 |
| 13 | 0x14b4f0b | 0x14b4f23 | 2 | 2 |
| 14 | 0x14b4f25 | 0x14b4f27 | 1 | 2 |
| 15 | 0x14b4f55 | 0x14b4f57 | 1 | 1 |
| 16 | 0x14b4f29 | 0x14b4f2b | 1 | 2 |
| 17 | 0x14b4f4b | 0x14b4f53 | 1 | 1 |
| 18 | 0x14b4f2d | 0x14b4f33 | 1 | 2 |
| 19 | 0x14b4f41 | 0x14b4f49 | 1 | 1 |
| 20 | 0x14b4f35 | 0x14b4f3b | 1 | 2 |
| 21 | 0x14b4f3d | 0x14b4f3f | 1 | 1 |
| 22 | 0x14b4f61 | 0x14b4f61 | 5 | 2 |
| 23 | 0x14b4f6f | 0x14b4f72 | 1 | 2 |
| 24 | 0x14b4f78 | 0x14b4f7f | 1 | 0 |
| 25 | 0x14b4f65 | 0x14b4f6d | 2 | 1 |
| 26 | 0x14b4f01 | 0x14b4f09 | 2 | 1 |
| 27 | 0x14b4ea8 | 0x14b4ea8 | 2 | 2 |
| 28 | 0x14b4eaa | 0x14b4ead | 1 | 2 |
| 29 | 0x14b4ec2 | 0x14b4ec9 | 1 | 0 |
| 30 | 0x14b4eaf | 0x14b4ebb | 3 | 2 |
| 31 | 0x14b4ef4 | 0x14b4ef7 | 2 | 2 |
| 32 | 0x14b4eef | 0x14b4ef1 | 3 | 1 |
| 33 | 0x14b4efb | 0x14b4f00 | 1 | 0 |
| 34 | 0x14b4ebd | 0x14b4ec0 | 1 | 2 |
| 35 | 0x14b4ec2 | 0x14b4ec9 | 1 | 0 |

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
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> _strncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x14b2de9` |
| `___security_error_handler` | `—` | `0x14b56bf` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5791` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b2eb0` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
