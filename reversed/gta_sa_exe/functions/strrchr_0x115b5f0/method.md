# Function: `_strrchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b5f0` |
| **Signature** | `char * _strrchr(char * _Str, int _Ch)` |
| **Return Type** | `char *` |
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
 _strrchr

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _Ch | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x115b5f0\n0x115b5f9"]
    BB1["Block 1\n0x115b5fc\n0x115b5fc"]
    BB2["Block 2\n0x115b5fc\n0x115b5fc"]
    BB3["Block 3\n0x115b5fe\n0x115b609"]
    BB4["Block 4\n0x115b60a\n0x115b60a"]
    BB5["Block 5\n0x115b60a\n0x115b60a"]
    BB6["Block 6\n0x115b60c\n0x115b611"]
    BB7["Block 7\n0x115b613\n0x115b615"]
    BB8["Block 8\n0x115b619\n0x115b61c"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b5f0 | 0x115b5f9 | 0 | 1 |
| 1 | 0x115b5fc | 0x115b5fc | 2 | 2 |
| 2 | 0x115b5fc | 0x115b5fc | 1 | 2 |
| 3 | 0x115b5fe | 0x115b609 | 2 | 1 |
| 4 | 0x115b60a | 0x115b60a | 2 | 2 |
| 5 | 0x115b60a | 0x115b60a | 1 | 2 |
| 6 | 0x115b60c | 0x115b611 | 2 | 2 |
| 7 | 0x115b613 | 0x115b615 | 1 | 1 |
| 8 | 0x115b619 | 0x115b61c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Ch` | param | 1 |
| `_Str` | param | 4 |
| `cVar1` | local | 2 |
| `iVar2` | local | 7 |
| `pcVar3` | local | 6 |
| `pcVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _Ch | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strrchr["_strrchr"]
    FUN_00cbf050_caller["FUN_00cbf050"]
    FUN_00cbf050_caller --> _strrchr
    FUN_012a46b0_caller["FUN_012a46b0"]
    FUN_012a46b0_caller --> _strrchr
    FUN_01136990_caller["FUN_01136990"]
    FUN_01136990_caller --> _strrchr
    FUN_011567f0_caller["FUN_011567f0"]
    FUN_011567f0_caller --> _strrchr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_012a46b0` | `—` | `0x12a46b0` |
| `FUN_01136990` | `—` | `0x1136990` |
| `FUN_011567f0` | `—` | `0x11567f0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf23a` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf24b` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11369b5` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11369f7` | FUN_01136990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a46ba` | FUN_012a46b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11568e2` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
