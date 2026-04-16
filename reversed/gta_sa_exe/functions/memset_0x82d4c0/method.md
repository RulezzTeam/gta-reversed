# Function: `_memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82d4c0` |
| **Signature** | `void * _memset(void * _Dst, int _Val, size_t _Size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _memset

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release, Visual Studio 2019 Release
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
    BB0["Block 0\n0x82d4c0\n0x82d4ca"]
    BB1["Block 1\n0x82d51b\n0x82d51f"]
    BB2["Block 2\n0x82d4cc\n0x82d4d8"]
    BB3["Block 3\n0x82d4da\n0x82d4df"]
    BB4["Block 4\n0x82d4e1\n0x82d4e1"]
    BB5["Block 5\n0x82d4e3\n0x82d4eb"]
    BB6["Block 6\n0x82d4ed\n0x82d503"]
    BB7["Block 7\n0x82d505\n0x82d505"]
    BB8["Block 8\n0x82d505\n0x82d505"]
    BB9["Block 9\n0x82d507\n0x82d509"]
    BB10["Block 10\n0x82d515\n0x82d51a"]
    BB11["Block 11\n0x82d50b\n0x82d513"]
    BB12["Block 12\n0x82d515\n0x82d51a"]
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
| 0 | 0x82d4c0 | 0x82d4ca | 0 | 2 |
| 1 | 0x82d51b | 0x82d51f | 1 | 0 |
| 2 | 0x82d4cc | 0x82d4d8 | 1 | 2 |
| 3 | 0x82d4da | 0x82d4df | 1 | 2 |
| 4 | 0x82d4e1 | 0x82d4e1 | 1 | 1 |
| 5 | 0x82d4e3 | 0x82d4eb | 2 | 2 |
| 6 | 0x82d4ed | 0x82d503 | 2 | 2 |
| 7 | 0x82d505 | 0x82d505 | 2 | 2 |
| 8 | 0x82d505 | 0x82d505 | 1 | 1 |
| 9 | 0x82d507 | 0x82d509 | 1 | 2 |
| 10 | 0x82d515 | 0x82d51a | 1 | 0 |
| 11 | 0x82d50b | 0x82d513 | 4 | 2 |
| 12 | 0x82d515 | 0x82d51a | 1 | 0 |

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
    _calloc_caller["_calloc"]
    _calloc_caller --> _memset
    FUN_00834513_caller["FUN_00834513"]
    FUN_00834513_caller --> _memset
    FUN_00836201_caller["FUN_00836201"]
    FUN_00836201_caller --> _memset
    FUN_0082bb1e_caller["FUN_0082bb1e"]
    FUN_0082bb1e_caller --> _memset
    FUN_00826cbd_caller["FUN_00826cbd"]
    FUN_00826cbd_caller --> _memset
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> _memset
    FUN_00825336_caller["FUN_00825336"]
    FUN_00825336_caller --> _memset
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> _memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_calloc` | `—` | `0x824416` |
| `FUN_00834513` | `—` | `0x834513` |
| `FUN_00836201` | `—` | `0x836201` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `FUN_00826cbd` | `—` | `0x826cbd` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_00825336` | `—` | `0x825336` |
| `FUN_00830fb8` | `—` | `0x830fb8` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824483` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82be0d` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82be43` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831083` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8345da` | FUN_00834513 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8295e6` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836267` | FUN_00836201 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825346` | FUN_00825336 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826d49` | FUN_00826cbd | — | UNCONDITIONAL_CALL | Yes | Yes |
