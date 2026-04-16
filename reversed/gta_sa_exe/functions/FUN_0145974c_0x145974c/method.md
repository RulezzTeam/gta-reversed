# Function: `FUN_0145974c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145974c` |
| **Signature** | `undefined FUN_0145974c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x145974c\n0x1459798"]
    BB1["Block 1\n0x1459818\n0x145983b"]
    BB2["Block 2\n0x145979a\n0x14597b4"]
    BB3["Block 3\n0x145980a\n0x145983d"]
    BB4["Block 4\n0x145983f\n0x1459842"]
    BB5["Block 5\n0x14597b6\n0x14597d0"]
    BB6["Block 6\n0x14597d2\n0x14597e1"]
    BB7["Block 7\n0x14597e9\n0x1459808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145974c | 0x1459798 | 0 | 2 |
| 1 | 0x1459818 | 0x145983b | 1 | 1 |
| 2 | 0x145979a | 0x14597b4 | 2 | 2 |
| 3 | 0x145980a | 0x145983d | 1 | 1 |
| 4 | 0x145983f | 0x1459842 | 2 | 0 |
| 5 | 0x14597b6 | 0x14597d0 | 1 | 2 |
| 6 | 0x14597d2 | 0x14597e1 | 1 | 1 |
| 7 | 0x14597e9 | 0x1459808 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pFStack_8` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 1 |
| `sVar3` | local | 2 |
| `uStack_210` | local | 10 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146382c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x14680bf, 8) |
| call_arg | callee: (ram, 0x1468d82, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x1467fdc, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145974c["FUN_0145974c"]
    FUN_014598ac_caller["FUN_014598ac"]
    FUN_014598ac_caller --> FUN_0145974c
    FUN_0145993c_caller["FUN_0145993c"]
    FUN_0145993c_caller --> FUN_0145974c
    FUN_0146382c_callee["FUN_0146382c"]
    FUN_0145974c -->|"call"| FUN_0146382c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145974c -->|"call"| FUN_0145849c_callee
    FUN_014680bf_callee["FUN_014680bf"]
    FUN_0145974c -->|"call"| FUN_014680bf_callee
    _fgets_callee["_fgets"]
    FUN_0145974c -->|"call"| _fgets_callee
    _strlen_callee["_strlen"]
    FUN_0145974c -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_0145974c -->|"call"| _strlen_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145974c -->|"call"| FUN_0145849c_callee
    _fclose_callee["_fclose"]
    FUN_0145974c -->|"call"| _fclose_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145974c -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145974c -->|"call"| FUN_0145849c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014598ac` | `—` | `0x14598ac` |
| `FUN_0145993c` | `—` | `0x145993c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146382c` | `—` | `0x146382c` | `0x145975f` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459778` | No | No |  |
| `FUN_014680bf` | `—` | `0x14680bf` | `0x1459789` | No | No |  |
| `_fgets` | `—` | `0x1468d82` | `0x14597aa` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14597bd` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x14597d9` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459800` | No | No |  |
| `_fclose` | `—` | `0x1467fdc` | `0x145980e` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145981d` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459831` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1459930` | FUN_014598ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14599c0` | FUN_0145993c | — | UNCONDITIONAL_CALL | Yes | Yes |
