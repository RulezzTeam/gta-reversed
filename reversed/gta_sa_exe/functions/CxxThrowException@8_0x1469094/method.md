# Function: `__CxxThrowException@8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1469094` |
| **Signature** | `undefined __CxxThrowException@8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __CxxThrowException@8

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1469094\n0x14690a7"]
    BB1["Block 1\n0x14690aa\n0x14690aa"]
    BB2["Block 2\n0x14690ac\n0x14690cb"]
    BB3["Block 3\n0x14690aa\n0x14690aa"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1469094 | 0x14690a7 | 0 | 1 |
| 1 | 0x14690aa | 0x14690aa | 2 | 2 |
| 2 | 0x14690ac | 0x14690cb | 1 | 0 |
| 3 | 0x14690aa | 0x14690aa | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_24` | local | 3 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (const, 0x8a000003, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CxxThrowException_8["__CxxThrowException@8"]
    FUN_01467ca3_caller["FUN_01467ca3"]
    FUN_01467ca3_caller --> __CxxThrowException_8
    FUN_01467c24_caller["FUN_01467c24"]
    FUN_01467c24_caller --> __CxxThrowException_8
    FUN_01467bcc_caller["FUN_01467bcc"]
    FUN_01467bcc_caller --> __CxxThrowException_8
    FUN_0147271c_caller["FUN_0147271c"]
    FUN_0147271c_caller --> __CxxThrowException_8
    FUN_0146037c_caller["FUN_0146037c"]
    FUN_0146037c_caller --> __CxxThrowException_8
    FUN_0145cffc_caller["FUN_0145cffc"]
    FUN_0145cffc_caller --> __CxxThrowException_8
    FUN_0145ae1c_caller["FUN_0145ae1c"]
    FUN_0145ae1c_caller --> __CxxThrowException_8
    None_callee[""]
    __CxxThrowException_8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01467ca3` | `—` | `0x1467ca3` |
| `FUN_01467c24` | `—` | `0x1467c24` |
| `FUN_01467bcc` | `—` | `0x1467bcc` |
| `FUN_0147271c` | `—` | `0x147271c` |
| `FUN_0146037c` | `—` | `0x146037c` |
| `FUN_0145cffc` | `—` | `0x145cffc` |
| `FUN_0145ae1c` | `—` | `0x145ae1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x8a000003, 4)` | `—` | `(const, 0x8a000003, 4)` | `0x14690c2` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145ae63` | FUN_0145ae1c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145d043` | FUN_0145cffc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c06` | FUN_01467bcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467c5e` | FUN_01467c24 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1467cfe` | FUN_01467ca3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472763` | FUN_0147271c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14603c3` | FUN_0146037c | — | UNCONDITIONAL_CALL | Yes | Yes |
