# Function: `_strtod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826071` |
| **Signature** | `double _strtod(char * _Str, char * * _EndPtr)` |
| **Return Type** | `double` |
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
 _strtod

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Str | char * | stack[4] |
| 1 | _EndPtr | char * * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x826071\n0x826081"]
    BB1["Block 1\n0x826087\n0x826090"]
    BB2["Block 2\n0x826092\n0x8260ae"]
    BB3["Block 3\n0x8260b0\n0x8260b5"]
    BB4["Block 4\n0x8260b7\n0x8260be"]
    BB5["Block 5\n0x8260ca\n0x8260cd"]
    BB6["Block 6\n0x8260ef\n0x8260f2"]
    BB7["Block 7\n0x8260f8\n0x8260fe"]
    BB8["Block 8\n0x8260f4\n0x8260f6"]
    BB9["Block 9\n0x8260cf\n0x8260d8"]
    BB10["Block 10\n0x8260da\n0x8260da"]
    BB11["Block 11\n0x8260dc\n0x8260ed"]
    BB12["Block 12\n0x8260c0\n0x8260c4"]
    BB13["Block 13\n0x8260c6\n0x8260c8"]
    BB14["Block 14\n0x8260fb\n0x8260fe"]
    BB15["Block 15\n0x826083\n0x826084"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826071 | 0x826081 | 0 | 1 |
| 1 | 0x826087 | 0x826090 | 2 | 2 |
| 2 | 0x826092 | 0x8260ae | 1 | 2 |
| 3 | 0x8260b0 | 0x8260b5 | 1 | 1 |
| 4 | 0x8260b7 | 0x8260be | 2 | 2 |
| 5 | 0x8260ca | 0x8260cd | 1 | 2 |
| 6 | 0x8260ef | 0x8260f2 | 1 | 2 |
| 7 | 0x8260f8 | 0x8260fe | 1 | 0 |
| 8 | 0x8260f4 | 0x8260f6 | 1 | 1 |
| 9 | 0x8260cf | 0x8260d8 | 1 | 2 |
| 10 | 0x8260da | 0x8260da | 1 | 1 |
| 11 | 0x8260dc | 0x8260ed | 3 | 1 |
| 12 | 0x8260c0 | 0x8260c4 | 1 | 2 |
| 13 | 0x8260c6 | 0x8260c8 | 1 | 1 |
| 14 | 0x8260fb | 0x8260fe | 3 | 0 |
| 15 | 0x826083 | 0x826084 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_EndPtr` | param | 1 |
| `_Str` | param | 1 |
| `_Str_00` | local | 3 |
| `bVar1` | local | 3 |
| `dStack_c` | local | 7 |
| `iVar3` | local | 2 |
| `iVar7` | local | 2 |
| `puVar5` | local | 1 |
| `puVar6` | local | 1 |
| `sVar4` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Str | char * |
| parameter | _EndPtr | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822802, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x82bf62, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    _strtod["_strtod"]
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> _strtod
    _isspace_callee["_isspace"]
    _strtod -->|"call"| _isspace_callee
    _strlen_callee["_strlen"]
    _strtod -->|"call"| _strlen_callee
    FUN_0082bf62_callee["FUN_0082bf62"]
    _strtod -->|"call"| FUN_0082bf62_callee
    FUN_0082b181_callee["FUN_0082b181"]
    _strtod -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5a10` | `—` | `0x7e5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_isspace` | `—` | `0x822802` | `0x826088` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x826095` | No | No |  |
| `FUN_0082bf62` | `—` | `0x82bf62` | `0x8260a1` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x8260df` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e5da6` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5de8` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
