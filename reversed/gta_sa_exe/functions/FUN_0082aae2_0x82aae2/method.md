# Function: `FUN_0082aae2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82aae2` |
| **Signature** | `undefined FUN_0082aae2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x82aae2\n0x82aaf5"]
    BB1["Block 1\n0x82ab00\n0x82ab14"]
    BB2["Block 2\n0x82ab25\n0x82ab2e"]
    BB3["Block 3\n0x82ab16\n0x82ab23"]
    BB4["Block 4\n0x82ab2f\n0x82ab4c"]
    BB5["Block 5\n0x82ab50\n0x82ab50"]
    BB6["Block 6\n0x82ab4e\n0x82ab4f"]
    BB7["Block 7\n0x82aaf7\n0x82aafe"]
    BB8["Block 8\n0x82ab54\n0x82ab58"]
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
| 0 | 0x82aae2 | 0x82aaf5 | 0 | 2 |
| 1 | 0x82ab00 | 0x82ab14 | 1 | 2 |
| 2 | 0x82ab25 | 0x82ab2e | 1 | 1 |
| 3 | 0x82ab16 | 0x82ab23 | 1 | 1 |
| 4 | 0x82ab2f | 0x82ab4c | 2 | 2 |
| 5 | 0x82ab50 | 0x82ab50 | 1 | 1 |
| 6 | 0x82ab4e | 0x82ab4f | 1 | 0 |
| 7 | 0x82aaf7 | 0x82aafe | 1 | 1 |
| 8 | 0x82ab54 | 0x82ab58 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 3 |
| `uStack_8` | local | 4 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x830fb8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082aae2["FUN_0082aae2"]
    _isprint_caller["_isprint"]
    _isprint_caller --> FUN_0082aae2
    _atol_caller["_atol"]
    _atol_caller --> FUN_0082aae2
    _isalpha_caller["_isalpha"]
    _isalpha_caller --> FUN_0082aae2
    _isspace_caller["_isspace"]
    _isspace_caller --> FUN_0082aae2
    _isdigit_caller["_isdigit"]
    _isdigit_caller --> FUN_0082aae2
    FUN_00825c88_caller["FUN_00825c88"]
    FUN_00825c88_caller --> FUN_0082aae2
    FUN_00823945_caller["FUN_00823945"]
    FUN_00823945_caller --> FUN_0082aae2
    _isalnum_caller["_isalnum"]
    _isalnum_caller --> FUN_0082aae2
    _isxdigit_caller["_isxdigit"]
    _isxdigit_caller --> FUN_0082aae2
    FUN_00830fb8_callee["FUN_00830fb8"]
    FUN_0082aae2 -->|"call"| FUN_00830fb8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_isprint` | `—` | `0x8228b5` |
| `_atol` | `—` | `0x822506` |
| `_isalpha` | `—` | `0x8226d6` |
| `_isspace` | `—` | `0x822802` |
| `_isdigit` | `—` | `0x822789` |
| `FUN_00825c88` | `—` | `0x825c88` |
| `FUN_00823945` | `—` | `0x823945` |
| `_isalnum` | `—` | `0x822876` |
| `_isxdigit` | `—` | `0x8227c3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00830fb8` | `—` | `0x830fb8` | `0x82ab42` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825cc1` | FUN_00825c88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822530` | _atol | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82397c` | FUN_00823945 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8227ab` | _isdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8227e8` | _isxdigit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x822824` | _isspace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8228da` | _isprint | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8226fb` | _isalpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82289b` | _isalnum | — | UNCONDITIONAL_CALL | Yes | Yes |
