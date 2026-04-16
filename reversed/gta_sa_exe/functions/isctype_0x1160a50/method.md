# Function: `__isctype`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160a50` |
| **Signature** | `int __isctype(int _C, int _Type)` |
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
 __isctype

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |
| 1 | _Type | int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1160a50\n0x1160a60"]
    BB1["Block 1\n0x1160a6e\n0x1160a83"]
    BB2["Block 2\n0x1160a94\n0x1160a9d"]
    BB3["Block 3\n0x1160a85\n0x1160a92"]
    BB4["Block 4\n0x1160a9e\n0x1160ac1"]
    BB5["Block 5\n0x1160ac5\n0x1160ac5"]
    BB6["Block 6\n0x1160ac3\n0x1160ac4"]
    BB7["Block 7\n0x1160a62\n0x1160a6c"]
    BB8["Block 8\n0x1160ac9\n0x1160acd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1160a50 | 0x1160a60 | 0 | 2 |
| 1 | 0x1160a6e | 0x1160a83 | 1 | 2 |
| 2 | 0x1160a94 | 0x1160a9d | 1 | 1 |
| 3 | 0x1160a85 | 0x1160a92 | 1 | 1 |
| 4 | 0x1160a9e | 0x1160ac1 | 2 | 2 |
| 5 | 0x1160ac5 | 0x1160ac5 | 1 | 1 |
| 6 | 0x1160ac3 | 0x1160ac4 | 1 | 0 |
| 7 | 0x1160a62 | 0x1160a6c | 1 | 1 |
| 8 | 0x1160ac9 | 0x1160acd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar2` | local | 1 |
| `_C` | param | 2 |
| `_LpSrcStr` | local | 3 |
| `_Type` | param | 3 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |
| parameter | _Type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11639a8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isctype["__isctype"]
    __forcdecpt_caller["__forcdecpt"]
    __forcdecpt_caller --> __isctype
    __input_caller["__input"]
    __input_caller --> __isctype
    _isdigit_caller["_isdigit"]
    _isdigit_caller --> __isctype
    _isspace_caller["_isspace"]
    _isspace_caller --> __isctype
    _toupper_caller["_toupper"]
    _toupper_caller --> __isctype
    __hextodec_caller["__hextodec"]
    __hextodec_caller --> __isctype
    __ismbcspace_caller["__ismbcspace"]
    __ismbcspace_caller --> __isctype
    _isupper_caller["_isupper"]
    _isupper_caller --> __isctype
    _tolower_caller["_tolower"]
    _tolower_caller --> __isctype
    _islower_caller["_islower"]
    _islower_caller --> __isctype
    ___crtGetStringTypeA_callee["___crtGetStringTypeA"]
    __isctype -->|"call"| ___crtGetStringTypeA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__forcdecpt` | `—` | `0x11614b8` |
| `__input` | `—` | `0x12ac1ed` |
| `_isdigit` | `—` | `0x115cdb9` |
| `_isspace` | `—` | `0x115cde2` |
| `_toupper` | `—` | `0x115c4d8` |
| `__hextodec` | `—` | `0x12ac1a5` |
| `__ismbcspace` | `—` | `0x11619f7` |
| `_isupper` | `—` | `0x115cd67` |
| `_tolower` | `—` | `0x115c403` |
| `_islower` | `—` | `0x115cd90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___crtGetStringTypeA` | `—` | `0x11639a8` | `0x1160ab7` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c443` | _tolower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1161a70` | __ismbcspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115c514` | _toupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cd76` | _isupper | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cd9f` | _islower | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cdc8` | _isdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac24c` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac324` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac5c4` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac64e` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac721` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12acc7d` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12accf7` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ace0c` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ace56` | __input | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115cdf1` | _isspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac1b4` | __hextodec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11614dc` | __forcdecpt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166120` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166052` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166204` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116624c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
