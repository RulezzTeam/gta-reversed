# Function: `__itoa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835b84` |
| **Signature** | `char * __itoa(int _Value, char * _Dest, int _Radix)` |
| **Return Type** | `char *` |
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
 __itoa

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Value | int | stack[4] |
| 1 | _Dest | char * | stack[8] |
| 2 | _Radix | int | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x835b84\n0x835b8e"]
    BB1["Block 1\n0x835b90\n0x835b92"]
    BB2["Block 2\n0x835b9a\n0x835b9c"]
    BB3["Block 3\n0x835b94\n0x835b98"]
    BB4["Block 4\n0x835b9f\n0x835bad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835b84 | 0x835b8e | 0 | 2 |
| 1 | 0x835b90 | 0x835b92 | 1 | 2 |
| 2 | 0x835b9a | 0x835b9c | 2 | 1 |
| 3 | 0x835b94 | 0x835b98 | 1 | 1 |
| 4 | 0x835b9f | 0x835bad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dest` | param | 1 |
| `_Radix` | param | 3 |
| `_Value` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Value | int |
| parameter | _Dest | char * |
| parameter | _Radix | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x835b46, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __itoa["__itoa"]
    ___get_qualified_locale_caller["___get_qualified_locale"]
    ___get_qualified_locale_caller --> __itoa
    FUN_00835b46_callee["FUN_00835b46"]
    __itoa -->|"call"| FUN_00835b46_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___get_qualified_locale` | `—` | `0x830d43` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00835b46` | `—` | `0x835b46` | `0x835ba2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830ee5` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
