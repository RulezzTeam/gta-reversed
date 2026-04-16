# Function: `_memset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b025c` |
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
    BB0["Block 0\n0x14b025c\n0x14b0266"]
    BB1["Block 1\n0x14b02b7\n0x14b02bb"]
    BB2["Block 2\n0x14b0268\n0x14b0274"]
    BB3["Block 3\n0x14b0276\n0x14b027b"]
    BB4["Block 4\n0x14b027d\n0x14b027d"]
    BB5["Block 5\n0x14b027f\n0x14b0287"]
    BB6["Block 6\n0x14b0289\n0x14b029f"]
    BB7["Block 7\n0x14b02a1\n0x14b02a1"]
    BB8["Block 8\n0x14b02a1\n0x14b02a1"]
    BB9["Block 9\n0x14b02a3\n0x14b02a5"]
    BB10["Block 10\n0x14b02b1\n0x14b02b6"]
    BB11["Block 11\n0x14b02a7\n0x14b02af"]
    BB12["Block 12\n0x14b02b1\n0x14b02b6"]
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
| 0 | 0x14b025c | 0x14b0266 | 0 | 2 |
| 1 | 0x14b02b7 | 0x14b02bb | 1 | 0 |
| 2 | 0x14b0268 | 0x14b0274 | 1 | 2 |
| 3 | 0x14b0276 | 0x14b027b | 1 | 2 |
| 4 | 0x14b027d | 0x14b027d | 1 | 1 |
| 5 | 0x14b027f | 0x14b0287 | 2 | 2 |
| 6 | 0x14b0289 | 0x14b029f | 2 | 2 |
| 7 | 0x14b02a1 | 0x14b02a1 | 2 | 2 |
| 8 | 0x14b02a1 | 0x14b02a1 | 1 | 1 |
| 9 | 0x14b02a3 | 0x14b02a5 | 1 | 2 |
| 10 | 0x14b02b1 | 0x14b02b6 | 1 | 0 |
| 11 | 0x14b02a7 | 0x14b02af | 4 | 2 |
| 12 | 0x14b02b1 | 0x14b02b6 | 1 | 0 |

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
| parameter | _Val | int |
| parameter | _Size | typedef size_t uint |
| parameter | _Dst | void * |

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
    FUN_014af53c_caller["FUN_014af53c"]
    FUN_014af53c_caller --> _memset
    ___convertcp_caller["___convertcp"]
    ___convertcp_caller --> _memset
    FUN_014aba5c_caller["FUN_014aba5c"]
    FUN_014aba5c_caller --> _memset
    FUN_014a9dbc_caller["FUN_014a9dbc"]
    FUN_014a9dbc_caller --> _memset
    _calloc_caller["_calloc"]
    _calloc_caller --> _memset
    FUN_014af8bc_caller["FUN_014af8bc"]
    FUN_014af8bc_caller --> _memset
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> _memset
    FUN_014a229c_caller["FUN_014a229c"]
    FUN_014a229c_caller --> _memset
    FUN_014a206c_caller["FUN_014a206c"]
    FUN_014a206c_caller --> _memset
    FUN_014afbec_caller["FUN_014afbec"]
    FUN_014afbec_caller --> _memset
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> _memset
    FUN_014afc9c_caller["FUN_014afc9c"]
    FUN_014afc9c_caller --> _memset
    FUN_014a9e4c_caller["FUN_014a9e4c"]
    FUN_014a9e4c_caller --> _memset
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> _memset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014af53c` | `—` | `0x14af53c` |
| `___convertcp` | `—` | `0x14b58a0` |
| `FUN_014aba5c` | `—` | `0x14aba5c` |
| `FUN_014a9dbc` | `—` | `0x14a9dbc` |
| `_calloc` | `—` | `0x14b4591` |
| `FUN_014af8bc` | `—` | `0x14af8bc` |
| `___crtLCMapStringA` | `—` | `0x14b4664` |
| `FUN_014a229c` | `—` | `0x14a229c` |
| `FUN_014a206c` | `—` | `0x14a206c` |
| `FUN_014afbec` | `—` | `0x14afbec` |
| `FUN_014a86ac` | `—` | `0x14a86ac` |
| `FUN_014afc9c` | `—` | `0x14afc9c` |
| `FUN_014a9e4c` | `—` | `0x14a9e4c` |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a2194` | FUN_014a206c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a2306` | FUN_014a229c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a24ce` | FUN_014a229c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a87b3` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a87c9` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a880d` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a89b4` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a89ca` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a8a0e` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14abab6` | FUN_014aba5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14abac6` | FUN_014aba5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14af550` | FUN_014af53c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14af8da` | FUN_014af8bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afc2e` | FUN_014afbec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afd5c` | FUN_014afc9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14afd6f` | FUN_014afc9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9df0` | FUN_014a9dbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9ee3` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4953` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b4989` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5964` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b45fe` | _calloc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14b5c17` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
