# Function: `_memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c3e2c` |
| **Signature** | `void * _memset(void * _Dst, int _Val, size_t _Size)` |
| **Return Type** | `void *` |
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
 _memset

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Dst | void * | stack[4] |
| 1 | _Val | int | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x14c3e2c\n0x14c3e36"]
    BB1["Block 1\n0x14c3e7f\n0x14c3e83"]
    BB2["Block 2\n0x14c3e38\n0x14c3e44"]
    BB3["Block 3\n0x14c3e46\n0x14c3e4b"]
    BB4["Block 4\n0x14c3e4d\n0x14c3e4d"]
    BB5["Block 5\n0x14c3e4f\n0x14c3e53"]
    BB6["Block 6\n0x14c3e55\n0x14c3e6b"]
    BB7["Block 7\n0x14c3e6d\n0x14c3e6d"]
    BB8["Block 8\n0x14c3e6d\n0x14c3e6d"]
    BB9["Block 9\n0x14c3e6f\n0x14c3e71"]
    BB10["Block 10\n0x14c3e79\n0x14c3e7e"]
    BB11["Block 11\n0x14c3e73\n0x14c3e77"]
    BB12["Block 12\n0x14c3e79\n0x14c3e7e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c3e2c | 0x14c3e36 | 0 | 2 |
| 1 | 0x14c3e7f | 0x14c3e83 | 1 | 0 |
| 2 | 0x14c3e38 | 0x14c3e44 | 1 | 2 |
| 3 | 0x14c3e46 | 0x14c3e4b | 1 | 2 |
| 4 | 0x14c3e4d | 0x14c3e4d | 1 | 1 |
| 5 | 0x14c3e4f | 0x14c3e53 | 2 | 2 |
| 6 | 0x14c3e55 | 0x14c3e6b | 2 | 2 |
| 7 | 0x14c3e6d | 0x14c3e6d | 2 | 2 |
| 8 | 0x14c3e6d | 0x14c3e6d | 1 | 1 |
| 9 | 0x14c3e6f | 0x14c3e71 | 1 | 2 |
| 10 | 0x14c3e79 | 0x14c3e7e | 1 | 0 |
| 11 | 0x14c3e73 | 0x14c3e77 | 4 | 2 |
| 12 | 0x14c3e79 | 0x14c3e7e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | param | 1 |
| `_Size` | param | 4 |
| `_Val` | param | 1 |
| `puVar4` | local | 9 |
| `sVar3` | local | 3 |
| `uVar1` | local | 3 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Dst | void * |
| parameter | _Val | int |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000044, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000050, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _memset["_memset"]
    FUN_014c42a3_caller["FUN_014c42a3"]
    FUN_014c42a3_caller --> _memset
    FUN_014c1e2c_caller["FUN_014c1e2c"]
    FUN_014c1e2c_caller --> _memset
    FUN_014c3954_caller["FUN_014c3954"]
    FUN_014c3954_caller --> _memset
    FUN_014c365c_caller["FUN_014c365c"]
    FUN_014c365c_caller --> _memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c42a3` | `—` | `0x14c42a3` |
| `FUN_014c1e2c` | `—` | `0x14c1e2c` |
| `FUN_014c3954` | `—` | `0x14c3954` |
| `FUN_014c365c` | `—` | `0x14c365c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1f0c` | FUN_014c1e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c3744` | FUN_014c365c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c3aa3` | FUN_014c3954 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4392` | FUN_014c42a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
