# Function: `_isalnum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822876` |
| **Signature** | `int _isalnum(int _C)` |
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
 _isalnum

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
    BB0["Block 0\n0x822876\n0x822884"]
    BB1["Block 1\n0x822886\n0x822886"]
    BB2["Block 2\n0x82288b\n0x82288f"]
    BB3["Block 3\n0x8228a4\n0x8228b4"]
    BB4["Block 4\n0x822891\n0x8228a3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822876 | 0x822884 | 0 | 2 |
| 1 | 0x822886 | 0x822886 | 1 | 1 |
| 2 | 0x82288b | 0x82288f | 2 | 2 |
| 3 | 0x8228a4 | 0x8228b4 | 1 | 0 |
| 4 | 0x822891 | 0x8228a3 | 1 | 0 |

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
    _isalnum["_isalnum"]
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> _isalnum
    FUN_0076e8c4_caller["FUN_0076e8c4"]
    FUN_0076e8c4_caller --> _isalnum
    __getptd_callee["__getptd"]
    _isalnum -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _isalnum -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _isalnum -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078028a` | `—` | `0x78028a` |
| `FUN_0076e8c4` | `—` | `0x76e8c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x822876` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x822886` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x82289b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e8ee` | FUN_0076e8c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78038f` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7803b8` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _isalnum | — | UNCONDITIONAL_CALL | No | Yes |
