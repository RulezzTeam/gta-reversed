# Function: `_strrchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469abc` |
| **Signature** | `char * _strrchr(char * _Str, int _Ch)` |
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
    BB0["Block 0\n0x1469abc\n0x1469ac5"]
    BB1["Block 1\n0x1469ac8\n0x1469ac8"]
    BB2["Block 2\n0x1469ac8\n0x1469ac8"]
    BB3["Block 3\n0x1469aca\n0x1469ad5"]
    BB4["Block 4\n0x1469ad6\n0x1469ad6"]
    BB5["Block 5\n0x1469ad6\n0x1469ad6"]
    BB6["Block 6\n0x1469ad8\n0x1469add"]
    BB7["Block 7\n0x1469adf\n0x1469ae1"]
    BB8["Block 8\n0x1469ae5\n0x1469ae8"]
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
| 0 | 0x1469abc | 0x1469ac5 | 0 | 1 |
| 1 | 0x1469ac8 | 0x1469ac8 | 2 | 2 |
| 2 | 0x1469ac8 | 0x1469ac8 | 1 | 2 |
| 3 | 0x1469aca | 0x1469ad5 | 2 | 1 |
| 4 | 0x1469ad6 | 0x1469ad6 | 2 | 2 |
| 5 | 0x1469ad6 | 0x1469ad6 | 1 | 2 |
| 6 | 0x1469ad8 | 0x1469add | 2 | 2 |
| 7 | 0x1469adf | 0x1469ae1 | 1 | 1 |
| 8 | 0x1469ae5 | 0x1469ae8 | 2 | 0 |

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
    FUN_0146681c_caller["FUN_0146681c"]
    FUN_0146681c_caller --> _strrchr
    FUN_0146382c_caller["FUN_0146382c"]
    FUN_0146382c_caller --> _strrchr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146681c` | `—` | `0x146681c` |
| `FUN_0146382c` | `—` | `0x146382c` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463836` | FUN_0146382c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466841` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466883` | FUN_0146681c | — | UNCONDITIONAL_CALL | Yes | Yes |
