# Function: `__itoa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12aa729` |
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
    BB0["Block 0\n0x12aa729\n0x12aa733"]
    BB1["Block 1\n0x12aa735\n0x12aa737"]
    BB2["Block 2\n0x12aa73f\n0x12aa741"]
    BB3["Block 3\n0x12aa739\n0x12aa73d"]
    BB4["Block 4\n0x12aa744\n0x12aa752"]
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
| 0 | 0x12aa729 | 0x12aa733 | 0 | 2 |
| 1 | 0x12aa735 | 0x12aa737 | 1 | 2 |
| 2 | 0x12aa73f | 0x12aa741 | 2 | 1 |
| 3 | 0x12aa739 | 0x12aa73d | 1 | 1 |
| 4 | 0x12aa744 | 0x12aa752 | 2 | 0 |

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
| call_arg | callee: (ram, 0x12aa6eb, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __itoa["__itoa"]
    __assert_caller["__assert"]
    __assert_caller --> __itoa
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> __itoa
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> __itoa
    xtoa_callee["xtoa"]
    __itoa -->|"call"| xtoa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__assert` | `—` | `0x12aa950` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_01137d70` | `—` | `0x1137d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `xtoa` | `—` | `0x12aa6eb` | `0x12aa747` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113842f` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137289` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aabc5` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
