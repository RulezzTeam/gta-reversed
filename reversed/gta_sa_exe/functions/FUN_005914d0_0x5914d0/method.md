# Function: `FUN_005914d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5914d0` |
| **Signature** | `undefined FUN_005914d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5914d0\n0x591559"]
    BB1["Block 1\n0x591575\n0x591588"]
    BB2["Block 2\n0x59155b\n0x591572"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5914d0 | 0x591559 | 0 | 2 |
| 1 | 0x591575 | 0x591588 | 1 | 0 |
| 2 | 0x59155b | 0x591572 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 6 |
| `uStack_8` | local | 6 |
| `uStack_c` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f1fd0, 8) |
| call_arg | callee: (ram, 0x7f2450, 8) |
| call_arg | callee: (ram, 0x594bd0, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005914d0["FUN_005914d0"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_005914d0
    FUN_007f1fd0_callee["FUN_007f1fd0"]
    FUN_005914d0 -->|"call"| FUN_007f1fd0_callee
    FUN_007f2450_callee["FUN_007f2450"]
    FUN_005914d0 -->|"call"| FUN_007f2450_callee
    FUN_00594bd0_callee["FUN_00594bd0"]
    FUN_005914d0 -->|"call"| FUN_00594bd0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_005914d0 -->|"call"| FUN_007f18b0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_005914d0 -->|"call"| FUN_007f18b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1fd0` | `—` | `0x7f1fd0` | `0x591537` | No | No |  |
| `FUN_007f2450` | `—` | `0x7f2450` | `0x591544` | No | No |  |
| `FUN_00594bd0` | `—` | `0x594bd0` | `0x59154f` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x591564` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x59157a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593c11` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
