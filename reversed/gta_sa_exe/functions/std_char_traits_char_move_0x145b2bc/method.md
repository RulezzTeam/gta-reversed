# Function: `move`

> **Qualified Name:** `std::char_traits<char>::move`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b2bc` |
| **Signature** | `char * move(char * param_1, char * param_2, uint param_3)` |
| **Return Type** | `char *` |
| **Namespace** | `std::char_traits<char>` |
| **Class** | `char_traits<char>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: static char * __cdecl std::char_traits<char>::move(char *,char const *,unsigned int)

Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Debug, Visual Studio 2010 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | char * | stack[4] |
| 1 | param_2 | char * | stack[8] |
| 2 | param_3 | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145b2bc\n0x145b2d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b2bc | 0x145b2d4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14691dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    move["move"]
    erase_caller["erase"]
    erase_caller --> move
    FUN_014691dc_callee["FUN_014691dc"]
    move -->|"call"| FUN_014691dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `erase` | `std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>` | `0x145b22c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014691dc` | `—` | `0x14691dc` | `0x145b2cb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145b290` | std::basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_>::erase | basic_string<char,struct_std::char_traits<char>,class_std::_DebugHeapAllocator<char>_> | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `char_traits<char>`

```mermaid
classDiagram
    class char_traits_char_ {
        copy()
        move()
        copy()
        move()
        copy()
    }
    note "No inheritance relations found"
```

