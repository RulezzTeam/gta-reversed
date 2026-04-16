# Function: `_isspace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822802` |
| **Signature** | `int _isspace(int _C)` |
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
 _isspace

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
    BB0["Block 0\n0x822802\n0x822810"]
    BB1["Block 1\n0x822812\n0x822812"]
    BB2["Block 2\n0x822817\n0x82281b"]
    BB3["Block 3\n0x82282d\n0x82283b"]
    BB4["Block 4\n0x82281d\n0x82282c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822802 | 0x822810 | 0 | 2 |
| 1 | 0x822812 | 0x822812 | 1 | 1 |
| 2 | 0x822817 | 0x82281b | 2 | 2 |
| 3 | 0x82282d | 0x82283b | 1 | 0 |
| 4 | 0x82281d | 0x82282c | 1 | 0 |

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
    _isspace["_isspace"]
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> _isspace
    _atof_caller["_atof"]
    _atof_caller --> _isspace
    _strtod_caller["_strtod"]
    _strtod_caller --> _isspace
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> _isspace
    FUN_0076eef1_caller["FUN_0076eef1"]
    FUN_0076eef1_caller --> _isspace
    __getptd_callee["__getptd"]
    _isspace -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _isspace -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _isspace -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078028a` | `—` | `0x78028a` |
| `_atof` | `—` | `0x823cee` |
| `_strtod` | `—` | `0x826071` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_0076eef1` | `—` | `0x76eef1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x822802` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x822812` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x822824` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829113` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82912e` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829152` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8292cb` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x823cff` | _atof | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ef63` | FUN_0076eef1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7802a7` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7802b6` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7802e0` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7802ef` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780324` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780353` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826088` | _strtod | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _isspace | — | UNCONDITIONAL_CALL | No | Yes |
