# Function: `__unlock_fhandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833de0` |
| **Signature** | `void __unlock_fhandle(int _Filehandle)` |
| **Return Type** | `void` |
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
 __unlock_fhandle

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filehandle | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x833de0\n0x833e01"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833de0 | 0x833e01 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Filehandle` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filehandle | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8580e8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __unlock_fhandle["__unlock_fhandle"]
    FUN_0082b8ee_caller["FUN_0082b8ee"]
    FUN_0082b8ee_caller --> __unlock_fhandle
    FUN_0082ba0d_caller["FUN_0082ba0d"]
    FUN_0082ba0d_caller --> __unlock_fhandle
    FUN_0082b69e_caller["FUN_0082b69e"]
    FUN_0082b69e_caller --> __unlock_fhandle
    FUN_00834379_caller["FUN_00834379"]
    FUN_00834379_caller --> __unlock_fhandle
    FUN_0082c09d_caller["FUN_0082c09d"]
    FUN_0082c09d_caller --> __unlock_fhandle
    FUN_00833f4f_caller["FUN_00833f4f"]
    FUN_00833f4f_caller --> __unlock_fhandle
    FUN_0082aee9_caller["FUN_0082aee9"]
    FUN_0082aee9_caller --> __unlock_fhandle
    None_callee[""]
    __unlock_fhandle -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082b8ee` | `—` | `0x82b8ee` |
| `FUN_0082ba0d` | `—` | `0x82ba0d` |
| `FUN_0082b69e` | `—` | `0x82b69e` |
| `FUN_00834379` | `—` | `0x834379` |
| `FUN_0082c09d` | `—` | `0x82c09d` |
| `FUN_00833f4f` | `—` | `0x833f4f` |
| `FUN_0082aee9` | `—` | `0x82aee9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580e8` | `—` | `0x8580e8` | `0x833dfb` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b8ef` | FUN_0082b8ee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ba0e` | FUN_0082ba0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82aeea` | FUN_0082aee9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b69f` | FUN_0082b69e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834382` | FUN_00834379 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c09e` | FUN_0082c09d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833fea` | FUN_00833f4f | — | UNCONDITIONAL_CALL | Yes | Yes |
