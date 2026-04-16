# Function: `FUN_00517500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517500` |
| **Signature** | `undefined FUN_00517500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x517500\n0x51765b"]
    BB1["Block 1\n0x517661\n0x51766a"]
    BB2["Block 2\n0x517670\n0x517678"]
    BB3["Block 3\n0x51767e\n0x5176a2"]
    BB4["Block 4\n0x5176a4\n0x5176ac"]
    BB5["Block 5\n0x5176ae\n0x5176b8"]
    BB6["Block 6\n0x5176ba\n0x5176bd"]
    BB7["Block 7\n0x5176bf\n0x5176c7"]
    BB8["Block 8\n0x5176c9\n0x5176c9"]
    BB9["Block 9\n0x5176cc\n0x5176d7"]
    BB10["Block 10\n0x5176de\n0x5176de"]
    BB11["Block 11\n0x5176d9\n0x5176dc"]
    BB12["Block 12\n0x5176e1\n0x51771a"]
    BB13["Block 13\n0x51771f\n0x517726"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517500 | 0x51765b | 0 | 2 |
| 1 | 0x517661 | 0x51766a | 1 | 2 |
| 2 | 0x517670 | 0x517678 | 1 | 2 |
| 3 | 0x51767e | 0x5176a2 | 1 | 2 |
| 4 | 0x5176a4 | 0x5176ac | 1 | 2 |
| 5 | 0x5176ae | 0x5176b8 | 1 | 2 |
| 6 | 0x5176ba | 0x5176bd | 2 | 2 |
| 7 | 0x5176bf | 0x5176c7 | 1 | 2 |
| 8 | 0x5176c9 | 0x5176c9 | 1 | 1 |
| 9 | 0x5176cc | 0x5176d7 | 2 | 2 |
| 10 | 0x5176de | 0x5176de | 1 | 1 |
| 11 | 0x5176d9 | 0x5176dc | 1 | 1 |
| 12 | 0x5176e1 | 0x51771a | 2 | 1 |
| 13 | 0x51771f | 0x517726 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 13 |
| `fStack_18` | local | 13 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar10` | local | 3 |
| `iVar4` | local | 1 |
| `iVar9` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar6` | local | 3 |
| `piVar8` | local | 1 |
| `uStack_10` | local | 13 |
| `uVar5` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x514030, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x509ce0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00517500["FUN_00517500"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00517500
    FUN_00514030_callee["FUN_00514030"]
    FUN_00517500 -->|"call"| FUN_00514030_callee
    FUN_00509ce0_callee["FUN_00509ce0"]
    FUN_00517500 -->|"call"| FUN_00509ce0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00517500 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00517500 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00517500 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00517500 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00517500 -->|"call"| FUN_0059c910_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00517500 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00517500 -->|"call"| FUN_00743c60_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00517500 -->|"call"| FUN_0040fe60_callee
    None_callee[""]
    FUN_00517500 -->|"call"| None_callee
    FUN_0043e0c0_callee["FUN_0043e0c0"]
    FUN_00517500 -->|"call"| FUN_0043e0c0_callee
    thunk_FUN_01569bf0_callee["thunk_FUN_01569bf0"]
    FUN_00517500 -->|"call"| thunk_FUN_01569bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00514030` | `—` | `0x514030` | `0x5175b9` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x5175cf` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x517602` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51760e` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x51761a` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51762a` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x517644` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x517691` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x517698` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5176e8` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5176fa` | No | No |  |
| `FUN_0043e0c0` | `—` | `0x43e0c0` | `0x517713` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x51771a` | No | Yes | FUN_01569bf0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527afb` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
