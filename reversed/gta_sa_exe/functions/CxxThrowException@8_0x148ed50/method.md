# Function: `__CxxThrowException@8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ed50` |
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
    BB0["Block 0\n0x148ed50\n0x148ed63"]
    BB1["Block 1\n0x148ed66\n0x148ed66"]
    BB2["Block 2\n0x148ed68\n0x148ed87"]
    BB3["Block 3\n0x148ed66\n0x148ed66"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ed50 | 0x148ed63 | 0 | 1 |
| 1 | 0x148ed66 | 0x148ed66 | 2 | 2 |
| 2 | 0x148ed68 | 0x148ed87 | 1 | 0 |
| 3 | 0x148ed66 | 0x148ed66 | 1 | 1 |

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
| call_arg | callee: (ram, 0x1001107c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __CxxThrowException_8["__CxxThrowException@8"]
    FUN_0148dd96_caller["FUN_0148dd96"]
    FUN_0148dd96_caller --> __CxxThrowException_8
    FUN_01489bec_caller["FUN_01489bec"]
    FUN_01489bec_caller --> __CxxThrowException_8
    FUN_0148de2d_caller["FUN_0148de2d"]
    FUN_0148de2d_caller --> __CxxThrowException_8
    FUN_0148dcd9_caller["FUN_0148dcd9"]
    FUN_0148dcd9_caller --> __CxxThrowException_8
    None_callee[""]
    __CxxThrowException_8 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148dd96` | `—` | `0x148dd96` |
| `FUN_01489bec` | `—` | `0x1489bec` |
| `FUN_0148de2d` | `—` | `0x148de2d` |
| `FUN_0148dcd9` | `—` | `0x148dcd9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001107c, 4)` | `—` | `(ram, 0x1001107c, 4)` | `0x148ed7e` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489c0c` | FUN_01489bec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148de88` | FUN_0148de2d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dd13` | FUN_0148dcd9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ddd0` | FUN_0148dd96 | — | UNCONDITIONAL_CALL | Yes | Yes |
