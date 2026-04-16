# Function: `__CxxThrowException@8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822d5d` |
| **Signature** | `undefined __CxxThrowException@8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x822d5d\n0x822d70"]
    BB1["Block 1\n0x822d73\n0x822d73"]
    BB2["Block 2\n0x822d75\n0x822d94"]
    BB3["Block 3\n0x822d73\n0x822d73"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822d5d | 0x822d70 | 0 | 1 |
| 1 | 0x822d73 | 0x822d73 | 2 | 2 |
| 2 | 0x822d75 | 0x822d94 | 1 | 0 |
| 3 | 0x822d73 | 0x822d73 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DStack_14` | local | 3 |
| `aDStack_24` | local | 3 |
| `iVar1` | local | 3 |
| `pDVar2` | local | 3 |
| `pDVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x858214, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CxxThrowException_8["__CxxThrowException@8"]
    FUN_004f41b0_caller["FUN_004f41b0"]
    FUN_004f41b0_caller --> __CxxThrowException_8
    FUN_005ecbb0_caller["FUN_005ecbb0"]
    FUN_005ecbb0_caller --> __CxxThrowException_8
    FUN_005eccb0_caller["FUN_005eccb0"]
    FUN_005eccb0_caller --> __CxxThrowException_8
    FUN_005ecab0_caller["FUN_005ecab0"]
    FUN_005ecab0_caller --> __CxxThrowException_8
    FUN_008212ed_caller["FUN_008212ed"]
    FUN_008212ed_caller --> __CxxThrowException_8
    FUN_008211fd_caller["FUN_008211fd"]
    FUN_008211fd_caller --> __CxxThrowException_8
    FUN_00821255_caller["FUN_00821255"]
    FUN_00821255_caller --> __CxxThrowException_8
    Catch_004f3aad_caller["Catch@004f3aad"]
    Catch_004f3aad_caller --> __CxxThrowException_8
    FUN_005ecb30_caller["FUN_005ecb30"]
    FUN_005ecb30_caller --> __CxxThrowException_8
    FUN_005ecc30_caller["FUN_005ecc30"]
    FUN_005ecc30_caller --> __CxxThrowException_8
    None_callee[""]
    __CxxThrowException_8 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f41b0` | `—` | `0x4f41b0` |
| `FUN_005ecbb0` | `—` | `0x5ecbb0` |
| `FUN_005eccb0` | `—` | `0x5eccb0` |
| `FUN_005ecab0` | `—` | `0x5ecab0` |
| `FUN_008212ed` | `—` | `0x8212ed` |
| `FUN_008211fd` | `—` | `0x8211fd` |
| `FUN_00821255` | `—` | `0x821255` |
| `Catch@004f3aad` | `—` | `0x4f3aad` |
| `FUN_005ecb30` | `—` | `0x5ecb30` |
| `FUN_005ecc30` | `—` | `0x5ecc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858214` | `—` | `0x858214` | `0x822d8b` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3ad8` | Catch@004f3aad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821348` | FUN_008212ed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x821237` | FUN_008211fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82128f` | FUN_00821255 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4225` | FUN_004f41b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecba5` | FUN_005ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecc25` | FUN_005ecbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecca5` | FUN_005ecc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecd25` | FUN_005eccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecb25` | FUN_005ecab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
