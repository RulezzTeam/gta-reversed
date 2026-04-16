# Function: `_strncpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3d0c` |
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

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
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
    BB0["Block 0\n0x14c3d0c\n0x14c3d13"]
    BB1["Block 1\n0x14c3d8f\n0x14c3d94"]
    BB2["Block 2\n0x14c3d15\n0x14c3d27"]
    BB3["Block 3\n0x14c3d30\n0x14c3d37"]
    BB4["Block 4\n0x14c3d5e\n0x14c3d65"]
    BB5["Block 5\n0x14c3d39\n0x14c3d3b"]
    BB6["Block 6\n0x14c3d6c\n0x14c3d6c"]
    BB7["Block 7\n0x14c3d80\n0x14c3d85"]
    BB8["Block 8\n0x14c3d6e\n0x14c3d72"]
    BB9["Block 9\n0x14c3e02\n0x14c3e09"]
    BB10["Block 10\n0x14c3d3d\n0x14c3d43"]
    BB11["Block 11\n0x14c3d45\n0x14c3d4a"]
    BB12["Block 12\n0x14c3d29\n0x14c3d2c"]
    BB13["Block 13\n0x14c3d9d\n0x14c3db5"]
    BB14["Block 14\n0x14c3db7\n0x14c3db9"]
    BB15["Block 15\n0x14c3de7\n0x14c3de9"]
    BB16["Block 16\n0x14c3dbb\n0x14c3dbd"]
    BB17["Block 17\n0x14c3ddd\n0x14c3de5"]
    BB18["Block 18\n0x14c3dbf\n0x14c3dc5"]
    BB19["Block 19\n0x14c3dd3\n0x14c3ddb"]
    BB20["Block 20\n0x14c3dc7\n0x14c3dcd"]
    BB21["Block 21\n0x14c3dcf\n0x14c3dd1"]
    BB22["Block 22\n0x14c3df1\n0x14c3df1"]
    BB23["Block 23\n0x14c3dfd\n0x14c3e00"]
    BB24["Block 24\n0x14c3e02\n0x14c3e09"]
    BB25["Block 25\n0x14c3df5\n0x14c3dfb"]
    BB26["Block 26\n0x14c3d95\n0x14c3d9b"]
    BB27["Block 27\n0x14c3d4a\n0x14c3d4a"]
    BB28["Block 28\n0x14c3d4c\n0x14c3d4f"]
    BB29["Block 29\n0x14c3d5e\n0x14c3d65"]
    BB30["Block 30\n0x14c3d51\n0x14c3d59"]
    BB31["Block 31\n0x14c3d8a\n0x14c3d8b"]
    BB32["Block 32\n0x14c3d87\n0x14c3d89"]
    BB33["Block 33\n0x14c3d8f\n0x14c3d94"]
    BB34["Block 34\n0x14c3d5b\n0x14c3d5c"]
    BB35["Block 35\n0x14c3d5e\n0x14c3d65"]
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
| 0 | 0x14c3d0c | 0x14c3d13 | 0 | 2 |
| 1 | 0x14c3d8f | 0x14c3d94 | 1 | 0 |
| 2 | 0x14c3d15 | 0x14c3d27 | 1 | 2 |
| 3 | 0x14c3d30 | 0x14c3d37 | 2 | 2 |
| 4 | 0x14c3d5e | 0x14c3d65 | 1 | 0 |
| 5 | 0x14c3d39 | 0x14c3d3b | 1 | 2 |
| 6 | 0x14c3d6c | 0x14c3d6c | 2 | 2 |
| 7 | 0x14c3d80 | 0x14c3d85 | 1 | 2 |
| 8 | 0x14c3d6e | 0x14c3d72 | 1 | 2 |
| 9 | 0x14c3e02 | 0x14c3e09 | 1 | 0 |
| 10 | 0x14c3d3d | 0x14c3d43 | 1 | 2 |
| 11 | 0x14c3d45 | 0x14c3d4a | 1 | 1 |
| 12 | 0x14c3d29 | 0x14c3d2c | 1 | 2 |
| 13 | 0x14c3d9d | 0x14c3db5 | 2 | 2 |
| 14 | 0x14c3db7 | 0x14c3db9 | 1 | 2 |
| 15 | 0x14c3de7 | 0x14c3de9 | 1 | 1 |
| 16 | 0x14c3dbb | 0x14c3dbd | 1 | 2 |
| 17 | 0x14c3ddd | 0x14c3de5 | 1 | 1 |
| 18 | 0x14c3dbf | 0x14c3dc5 | 1 | 2 |
| 19 | 0x14c3dd3 | 0x14c3ddb | 1 | 1 |
| 20 | 0x14c3dc7 | 0x14c3dcd | 1 | 2 |
| 21 | 0x14c3dcf | 0x14c3dd1 | 1 | 1 |
| 22 | 0x14c3df1 | 0x14c3df1 | 5 | 2 |
| 23 | 0x14c3dfd | 0x14c3e00 | 1 | 2 |
| 24 | 0x14c3e02 | 0x14c3e09 | 1 | 0 |
| 25 | 0x14c3df5 | 0x14c3dfb | 2 | 1 |
| 26 | 0x14c3d95 | 0x14c3d9b | 2 | 1 |
| 27 | 0x14c3d4a | 0x14c3d4a | 2 | 2 |
| 28 | 0x14c3d4c | 0x14c3d4f | 1 | 2 |
| 29 | 0x14c3d5e | 0x14c3d65 | 1 | 0 |
| 30 | 0x14c3d51 | 0x14c3d59 | 3 | 2 |
| 31 | 0x14c3d8a | 0x14c3d8b | 2 | 2 |
| 32 | 0x14c3d87 | 0x14c3d89 | 3 | 1 |
| 33 | 0x14c3d8f | 0x14c3d94 | 1 | 0 |
| 34 | 0x14c3d5b | 0x14c3d5c | 1 | 2 |
| 35 | 0x14c3d5e | 0x14c3d65 | 1 | 0 |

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
| parameter | _Source | char * |
| parameter | _Count | typedef size_t uint |
| parameter | _Dest | char * |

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
    FUN_014c1bce_caller["FUN_014c1bce"]
    FUN_014c1bce_caller --> _strncpy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1bce` | `—` | `0x14c1bce` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1c93` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
