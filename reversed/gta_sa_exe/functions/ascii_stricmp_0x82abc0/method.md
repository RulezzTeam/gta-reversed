# Function: `___ascii_stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82abc0` |
| **Signature** | `int ___ascii_stricmp(char * _Str1, char * _Str2)` |
| **Return Type** | `int` |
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
 ___ascii_stricmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x82abc0\n0x82abce"]
    BB1["Block 1\n0x82abd0\n0x82abd2"]
    BB2["Block 2\n0x82abd4\n0x82abe0"]
    BB3["Block 3\n0x82abe2\n0x82ac00"]
    BB4["Block 4\n0x82ac02\n0x82ac04"]
    BB5["Block 5\n0x82ac06\n0x82ac0d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82abc0 | 0x82abce | 0 | 1 |
| 1 | 0x82abd0 | 0x82abd2 | 3 | 2 |
| 2 | 0x82abd4 | 0x82abe0 | 1 | 2 |
| 3 | 0x82abe2 | 0x82ac00 | 1 | 2 |
| 4 | 0x82ac02 | 0x82ac04 | 1 | 1 |
| 5 | 0x82ac06 | 0x82ac0d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `bVar1` | local | 1 |
| `bVar2` | local | 2 |
| `bVar3` | local | 4 |
| `cVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___ascii_stricmp["___ascii_stricmp"]
    FUN_0082f36b_caller["FUN_0082f36b"]
    FUN_0082f36b_caller --> ___ascii_stricmp
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> ___ascii_stricmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082f36b` | `—` | `0x82f36b` |
| `__stricmp` | `—` | `0x8229b6` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8229de` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f52a` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82f58f` | FUN_0082f36b | — | UNCONDITIONAL_CALL | Yes | Yes |
