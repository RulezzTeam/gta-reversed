# Function: `__stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa551` |
| **Signature** | `int __stricmp(char * _Str1, char * _Str2)` |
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
 __stricmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12aa551\n0x12aa558"]
    BB1["Block 1\n0x12aa55a\n0x12aa55a"]
    BB2["Block 2\n0x12aa56a\n0x12aa586"]
    BB3["Block 3\n0x12aa588\n0x12aa58a"]
    BB4["Block 4\n0x12aa58c\n0x12aa593"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12aa551 | 0x12aa558 | 0 | 2 |
| 1 | 0x12aa55a | 0x12aa55a | 1 | 0 |
| 2 | 0x12aa56a | 0x12aa586 | 2 | 2 |
| 3 | 0x12aa588 | 0x12aa58a | 1 | 2 |
| 4 | 0x12aa58c | 0x12aa593 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str1 | char * |
| parameter | _Str2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12ab660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __stricmp["__stricmp"]
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> __stricmp
    FUN_00cbf050_caller["FUN_00cbf050"]
    FUN_00cbf050_caller --> __stricmp
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> __stricmp
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> __stricmp
    ___ascii_stricmp_callee["___ascii_stricmp"]
    __stricmp -->|"call"| ___ascii_stricmp_callee
    _tolower_callee["_tolower"]
    __stricmp -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    __stricmp -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_00cbf050` | `—` | `0xcbf050` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_0113eca0` | `—` | `0x113eca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___ascii_stricmp` | `—` | `0x12ab660` | `0x12aa55a` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x12aa56e` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x12aa57a` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf222` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcbf26a` | FUN_00cbf050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096c3f` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096db0` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096e51` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096e7d` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137315` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ef10` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422868` | — | __stricmp | — | READ | Yes | Yes |
