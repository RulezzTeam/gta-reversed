# Function: `_isxdigit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8227c3` |
| **Signature** | `int _isxdigit(int _C)` |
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
 _isxdigit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x8227c3\n0x8227d1"]
    BB1["Block 1\n0x8227d3\n0x8227d3"]
    BB2["Block 2\n0x8227d8\n0x8227dc"]
    BB3["Block 3\n0x8227f1\n0x822801"]
    BB4["Block 4\n0x8227de\n0x8227f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8227c3 | 0x8227d1 | 0 | 2 |
| 1 | 0x8227d3 | 0x8227d3 | 1 | 1 |
| 2 | 0x8227d8 | 0x8227dc | 2 | 2 |
| 3 | 0x8227f1 | 0x822801 | 1 | 0 |
| 4 | 0x8227de | 0x8227f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `iVar3` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82aae2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _isxdigit["_isxdigit"]
    FUN_0076f021_caller["FUN_0076f021"]
    FUN_0076f021_caller --> _isxdigit
    FUN_0076f1e3_caller["FUN_0076f1e3"]
    FUN_0076f1e3_caller --> _isxdigit
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> _isxdigit
    __getptd_callee["__getptd"]
    _isxdigit -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _isxdigit -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _isxdigit -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076f021` | `—` | `0x76f021` |
| `FUN_0076f1e3` | `—` | `0x76f1e3` |
| `FUN_008290d4` | `—` | `0x8290d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x8227c3` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x8227d3` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x8227e8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829914` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8299f6` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f048` | FUN_0076f021 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f05b` | FUN_0076f021 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f2bc` | FUN_0076f1e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f2d0` | FUN_0076f1e3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _isxdigit | — | UNCONDITIONAL_CALL | No | Yes |
