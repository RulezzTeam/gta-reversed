# Function: `___ascii_stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472fdc` |
| **Signature** | `int ___ascii_stricmp(char * _Str1, char * _Str2)` |
| **Return Type** | `int` |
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
    BB0["Block 0\n0x1472fdc\n0x1472fea"]
    BB1["Block 1\n0x1472fec\n0x1472fee"]
    BB2["Block 2\n0x1472ff0\n0x1472ffc"]
    BB3["Block 3\n0x1472ffe\n0x147301c"]
    BB4["Block 4\n0x147301e\n0x1473020"]
    BB5["Block 5\n0x1473022\n0x1473029"]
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
| 0 | 0x1472fdc | 0x1472fea | 0 | 1 |
| 1 | 0x1472fec | 0x1472fee | 3 | 2 |
| 2 | 0x1472ff0 | 0x1472ffc | 1 | 2 |
| 3 | 0x1472ffe | 0x147301c | 1 | 2 |
| 4 | 0x147301e | 0x1473020 | 1 | 1 |
| 5 | 0x1473022 | 0x1473029 | 2 | 0 |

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
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> ___ascii_stricmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__stricmp` | `—` | `0x1472f2c` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472f35` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
