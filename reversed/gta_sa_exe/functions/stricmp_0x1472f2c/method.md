# Function: `__stricmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1472f2c` |
| **Signature** | `int __stricmp(char * _Str1, char * _Str2)` |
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
 __stricmp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str1 | char * | stack[4] |
| 1 | _Str2 | char * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1472f2c\n0x1472f41"]
    BB1["Block 1\n0x1472f45\n0x1472f61"]
    BB2["Block 2\n0x1472f63\n0x1472f65"]
    BB3["Block 3\n0x1472f67\n0x1472f6e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1472f2c | 0x1472f41 | 0 | 1 |
| 1 | 0x1472f45 | 0x1472f61 | 2 | 2 |
| 2 | 0x1472f63 | 0x1472f65 | 1 | 2 |
| 3 | 0x1472f67 | 0x1472f6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str1` | param | 3 |
| `_Str2` | param | 3 |
| `iVar1` | local | 1 |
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
| call_arg | callee: (ram, 0x146972e, 8) |
| call_arg | callee: (ram, 0x146972e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __stricmp["__stricmp"]
    FUN_01457ddc_caller["FUN_01457ddc"]
    FUN_01457ddc_caller --> __stricmp
    FUN_0146703c_caller["FUN_0146703c"]
    FUN_0146703c_caller --> __stricmp
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> __stricmp
    _tolower_callee["_tolower"]
    __stricmp -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    __stricmp -->|"call"| _tolower_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01457ddc` | `—` | `0x1457ddc` |
| `FUN_0146703c` | `—` | `0x146703c` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tolower` | `—` | `0x146972e` | `0x1472f49` | No | No |  |
| `_tolower` | `—` | `0x146972e` | `0x1472f55` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1457deb` | FUN_01457ddc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14671a1` | FUN_0146703c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f33b` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f4ac` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f54d` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f579` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427714` | — | __stricmp | — | READ | Yes | Yes |
