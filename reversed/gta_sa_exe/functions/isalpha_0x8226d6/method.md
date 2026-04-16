# Function: `_isalpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8226d6` |
| **Signature** | `int _isalpha(int _C)` |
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
 _isalpha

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
    BB0["Block 0\n0x8226d6\n0x8226e4"]
    BB1["Block 1\n0x8226e6\n0x8226e6"]
    BB2["Block 2\n0x8226eb\n0x8226ef"]
    BB3["Block 3\n0x822704\n0x822714"]
    BB4["Block 4\n0x8226f1\n0x822703"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8226d6 | 0x8226e4 | 0 | 2 |
| 1 | 0x8226e6 | 0x8226e6 | 1 | 1 |
| 2 | 0x8226eb | 0x8226ef | 2 | 2 |
| 3 | 0x822704 | 0x822714 | 1 | 0 |
| 4 | 0x8226f1 | 0x822703 | 1 | 0 |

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
    _isalpha["_isalpha"]
    FUN_007a9d19_caller["FUN_007a9d19"]
    FUN_007a9d19_caller --> _isalpha
    FUN_007a3ea2_caller["FUN_007a3ea2"]
    FUN_007a3ea2_caller --> _isalpha
    FUN_0076f70a_caller["FUN_0076f70a"]
    FUN_0076f70a_caller --> _isalpha
    FUN_007abbbc_caller["FUN_007abbbc"]
    FUN_007abbbc_caller --> _isalpha
    FUN_0076e8c4_caller["FUN_0076e8c4"]
    FUN_0076e8c4_caller --> _isalpha
    FUN_0076f379_caller["FUN_0076f379"]
    FUN_0076f379_caller --> _isalpha
    FUN_007a698e_caller["FUN_007a698e"]
    FUN_007a698e_caller --> _isalpha
    FUN_0076fc66_caller["FUN_0076fc66"]
    FUN_0076fc66_caller --> _isalpha
    FUN_00771a47_caller["FUN_00771a47"]
    FUN_00771a47_caller --> _isalpha
    __getptd_callee["__getptd"]
    _isalpha -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _isalpha -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _isalpha -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_0076f70a` | `—` | `0x76f70a` |
| `FUN_007abbbc` | `—` | `0x7abbbc` |
| `FUN_0076e8c4` | `—` | `0x76e8c4` |
| `FUN_0076f379` | `—` | `0x76f379` |
| `FUN_007a698e` | `—` | `0x7a698e` |
| `FUN_0076fc66` | `—` | `0x76fc66` |
| `FUN_00771a47` | `—` | `0x771a47` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x8226d6` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x8226e6` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x8226fb` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76e8d6` | FUN_0076e8c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f3a4` | FUN_0076f379 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f3b6` | FUN_0076f379 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f720` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f7aa` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7700f0` | FUN_0076fc66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7702e5` | FUN_0076fc66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771b7e` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3ede` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a69cc` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9e11` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abc2d` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _isalpha | — | UNCONDITIONAL_CALL | No | Yes |
