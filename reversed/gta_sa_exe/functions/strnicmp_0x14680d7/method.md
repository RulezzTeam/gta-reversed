# Function: `__strnicmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14680d7` |
| **Signature** | `int __strnicmp(char * _Str1, char * _Str2, size_t _MaxCount)` |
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
 __strnicmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |
| 2 | _MaxCount | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x14680d7\n0x14680de"]
    BB1["Block 1\n0x1468128\n0x146812b"]
    BB2["Block 2\n0x14680f8\n0x1468115"]
    BB3["Block 3\n0x1468117\n0x1468119"]
    BB4["Block 4\n0x146811b\n0x146811d"]
    BB5["Block 5\n0x146811f\n0x1468127"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14680d7 | 0x14680de | 0 | 2 |
| 1 | 0x1468128 | 0x146812b | 1 | 0 |
| 2 | 0x14680f8 | 0x1468115 | 2 | 2 |
| 3 | 0x1468117 | 0x1468119 | 1 | 2 |
| 4 | 0x146811b | 0x146811d | 1 | 2 |
| 5 | 0x146811f | 0x1468127 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | param | 3 |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str2 | char * |
| parameter | _MaxCount | typedef size_t uint |
| parameter | _Str1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146972e, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __strnicmp["__strnicmp"]
    FUN_0145e64c_caller["FUN_0145e64c"]
    FUN_0145e64c_caller --> __strnicmp
    FUN_014578fc_caller["FUN_014578fc"]
    FUN_014578fc_caller --> __strnicmp
    FUN_0145820c_caller["FUN_0145820c"]
    FUN_0145820c_caller --> __strnicmp
    FUN_014587cc_caller["FUN_014587cc"]
    FUN_014587cc_caller --> __strnicmp
    FUN_0145d83c_caller["FUN_0145d83c"]
    FUN_0145d83c_caller --> __strnicmp
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> __strnicmp
    _tolower_callee["_tolower"]
    __strnicmp -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    __strnicmp -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e64c` | `—` | `0x145e64c` |
| `FUN_014578fc` | `—` | `0x14578fc` |
| `FUN_0145820c` | `—` | `0x145820c` |
| `FUN_014587cc` | `—` | `0x14587cc` |
| `FUN_0145d83c` | `—` | `0x145d83c` |
| `FUN_0146703c` | `—` | `0x146703c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tolower` | `—` | `0x146972e` | `0x14680fc` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x1468108` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457947` | FUN_014578fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458322` | FUN_0145820c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d858` | FUN_0145d83c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145e730` | FUN_0145e64c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146714c` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145887e` | FUN_014587cc | — | UNCONDITIONAL_CALL | Yes | Yes |
