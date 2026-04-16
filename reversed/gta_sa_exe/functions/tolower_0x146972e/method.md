# Function: `_tolower`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146972e` |
| **Signature** | `int _tolower(int _C)` |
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
 _tolower

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x146972e\n0x1469752"]
    BB1["Block 1\n0x14697ef\n0x14697f2"]
    BB2["Block 2\n0x14697f4\n0x14697fa"]
    BB3["Block 3\n0x14697fe\n0x1469802"]
    BB4["Block 4\n0x1469758\n0x1469762"]
    BB5["Block 5\n0x1469764\n0x1469784"]
    BB6["Block 6\n0x1469786\n0x1469799"]
    BB7["Block 7\n0x14697aa\n0x14697b1"]
    BB8["Block 8\n0x146979b\n0x14697a8"]
    BB9["Block 9\n0x14697b3\n0x14697d6"]
    BB10["Block 10\n0x14697d8\n0x14697da"]
    BB11["Block 11\n0x14697e2\n0x1469802"]
    BB12["Block 12\n0x14697dc\n0x1469802"]
    BB13["Block 13\n0x14697fc\n0x1469802"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146972e | 0x1469752 | 0 | 2 |
| 1 | 0x14697ef | 0x14697f2 | 1 | 2 |
| 2 | 0x14697f4 | 0x14697fa | 1 | 2 |
| 3 | 0x14697fe | 0x1469802 | 1 | 0 |
| 4 | 0x1469758 | 0x1469762 | 1 | 2 |
| 5 | 0x1469764 | 0x1469784 | 1 | 2 |
| 6 | 0x1469786 | 0x1469799 | 2 | 2 |
| 7 | 0x14697aa | 0x14697b1 | 1 | 1 |
| 8 | 0x146979b | 0x14697a8 | 1 | 1 |
| 9 | 0x14697b3 | 0x14697d6 | 2 | 2 |
| 10 | 0x14697d8 | 0x14697da | 1 | 2 |
| 11 | 0x14697e2 | 0x1469802 | 1 | 0 |
| 12 | 0x14697dc | 0x1469802 | 1 | 0 |
| 13 | 0x14697fc | 0x1469802 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `_LpSrcStr` | local | 3 |
| `auStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_6` | local | 1 |
| `uStack_c` | local | 2 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146b15b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _tolower["_tolower"]
    FUN_0145effc_caller["FUN_0145effc"]
    FUN_0145effc_caller --> _tolower
    FUN_0146188c_caller["FUN_0146188c"]
    FUN_0146188c_caller --> _tolower
    __strnicmp_caller["__strnicmp"]
    __strnicmp_caller --> _tolower
    FUN_01466efc_caller["FUN_01466efc"]
    FUN_01466efc_caller --> _tolower
    __stricmp_caller["__stricmp"]
    __stricmp_caller --> _tolower
    FUN_014621bc_caller["FUN_014621bc"]
    FUN_014621bc_caller --> _tolower
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    _tolower -->|"call"| ___crtLCMapStringA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145effc` | `—` | `0x145effc` |
| `FUN_0146188c` | `—` | `0x146188c` |
| `__strnicmp` | `—` | `0x14680d7` |
| `FUN_01466efc` | `—` | `0x1466efc` |
| `__stricmp` | `—` | `0x1472f2c` |
| `FUN_014621bc` | `—` | `0x14621bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtLCMapStringA` | `—` | `0x146b15b` | `0x14697cc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14680fc` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468108` | __strnicmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466fb8` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1466fc7` | FUN_01466efc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472f49` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472f55` | __stricmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f0a1` | FUN_0145effc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14618b9` | FUN_0146188c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14618c8` | FUN_0146188c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146221a` | FUN_014621bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1462229` | FUN_014621bc | — | UNCONDITIONAL_CALL | Yes | Yes |
