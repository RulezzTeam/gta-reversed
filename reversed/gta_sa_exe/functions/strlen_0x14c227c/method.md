# Function: `_strlen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c227c` |
| **Signature** | `size_t _strlen(char * _Str)` |
| **Return Type** | `typedef size_t uint` |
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
 _strlen

Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14c227c\n0x14c2286"]
    BB1["Block 1\n0x14c2286\n0x14c2286"]
    BB2["Block 2\n0x14c2288\n0x14c228d"]
    BB3["Block 3\n0x14c229c\n0x14c22b2"]
    BB4["Block 4\n0x14c22b4\n0x14c22b9"]
    BB5["Block 5\n0x14c22ed\n0x14c22f6"]
    BB6["Block 6\n0x14c22bb\n0x14c22bd"]
    BB7["Block 7\n0x14c22e3\n0x14c22ec"]
    BB8["Block 8\n0x14c22bf\n0x14c22c4"]
    BB9["Block 9\n0x14c22d9\n0x14c22e2"]
    BB10["Block 10\n0x14c22c6\n0x14c22cb"]
    BB11["Block 11\n0x14c22cf\n0x14c22d8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c227c | 0x14c2286 | 0 | 1 |
| 1 | 0x14c2286 | 0x14c2286 | 2 | 2 |
| 2 | 0x14c2288 | 0x14c228d | 1 | 2 |
| 3 | 0x14c229c | 0x14c22b2 | 3 | 2 |
| 4 | 0x14c22b4 | 0x14c22b9 | 1 | 2 |
| 5 | 0x14c22ed | 0x14c22f6 | 1 | 0 |
| 6 | 0x14c22bb | 0x14c22bd | 1 | 2 |
| 7 | 0x14c22e3 | 0x14c22ec | 1 | 0 |
| 8 | 0x14c22bf | 0x14c22c4 | 1 | 2 |
| 9 | 0x14c22d9 | 0x14c22e2 | 1 | 0 |
| 10 | 0x14c22c6 | 0x14c22cb | 1 | 2 |
| 11 | 0x14c22cf | 0x14c22d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | param | 1 |
| `puVar2` | local | 9 |
| `puVar3` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _strlen["_strlen"]
    FUN_014c14e3_caller["FUN_014c14e3"]
    FUN_014c14e3_caller --> _strlen
    FUN_014c1bce_caller["FUN_014c1bce"]
    FUN_014c1bce_caller --> _strlen
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c14e3` | `—` | `0x14c14e3` |
| `FUN_014c1bce` | `—` | `0x14c1bce` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1509` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1543` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1c66` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1c79` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1d06` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
