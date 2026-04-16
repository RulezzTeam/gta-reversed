# Function: `FUN_005cf6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cf6d0` |
| **Signature** | `undefined FUN_005cf6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5cf6d0\n0x5cf6f6"]
    BB1["Block 1\n0x5cf6f8\n0x5cf711"]
    BB2["Block 2\n0x5cf714\n0x5cf771"]
    BB3["Block 3\n0x5cf776\n0x5cf77f"]
    BB4["Block 4\n0x5cf781\n0x5cf7a0"]
    BB5["Block 5\n0x5cf7a2\n0x5cf7c1"]
    BB6["Block 6\n0x5cf7c3\n0x5cf7c9"]
    BB7["Block 7\n0x5cf7cb\n0x5cf7cd"]
    BB8["Block 8\n0x5cf7e7\n0x5cf7f1"]
    BB9["Block 9\n0x5cf7f4\n0x5cf7f8"]
    BB10["Block 10\n0x5cf7cf\n0x5cf7e6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cf6d0 | 0x5cf6f6 | 0 | 2 |
| 1 | 0x5cf6f8 | 0x5cf711 | 1 | 1 |
| 2 | 0x5cf714 | 0x5cf771 | 2 | 1 |
| 3 | 0x5cf776 | 0x5cf77f | 2 | 2 |
| 4 | 0x5cf781 | 0x5cf7a0 | 1 | 2 |
| 5 | 0x5cf7a2 | 0x5cf7c1 | 1 | 2 |
| 6 | 0x5cf7c3 | 0x5cf7c9 | 1 | 2 |
| 7 | 0x5cf7cb | 0x5cf7cd | 1 | 2 |
| 8 | 0x5cf7e7 | 0x5cf7f1 | 1 | 1 |
| 9 | 0x5cf7f4 | 0x5cf7f8 | 3 | 0 |
| 10 | 0x5cf7cf | 0x5cf7e6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Src` | local | 1 |
| `iStack_4` | local | 7 |
| `iVar4` | local | 4 |
| `param_1` | param | 9 |
| `piVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf870, 8) |
| call_arg | callee: (ram, 0x5cf800, 8) |
| call_arg | callee: (ram, 0x5cf880, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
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
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8240c7, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cf6d0["FUN_005cf6d0"]
    FUN_005cfd20_caller["FUN_005cfd20"]
    FUN_005cfd20_caller --> FUN_005cf6d0
    FUN_005cf960_caller["FUN_005cf960"]
    FUN_005cf960_caller --> FUN_005cf6d0
    FUN_005cf870_callee["FUN_005cf870"]
    FUN_005cf6d0 -->|"call"| FUN_005cf870_callee
    FUN_005cf800_callee["FUN_005cf800"]
    FUN_005cf6d0 -->|"call"| FUN_005cf800_callee
    FUN_005cf880_callee["FUN_005cf880"]
    FUN_005cf6d0 -->|"call"| FUN_005cf880_callee
    None_callee[""]
    FUN_005cf6d0 --->|"indirect"| None_callee
    _getenv_callee["_getenv"]
    FUN_005cf6d0 -->|"call"| _getenv_callee
    _sscanf_callee["_sscanf"]
    FUN_005cf6d0 -->|"call"| _sscanf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cfd20` | `—` | `0x5cfd20` |
| `FUN_005cf960` | `—` | `0x5cf960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005cf870` | `—` | `0x5cf870` | `0x5cf6de` | No | No |  |
| `FUN_005cf800` | `—` | `0x5cf800` | `0x5cf6ea` | No | No |  |
| `FUN_005cf880` | `—` | `0x5cf880` | `0x5cf6f9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cf70f` | Yes | No |  |
| `_getenv` | `—` | `0x8240c7` | `0x5cf796` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5cf7b7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cfd99` | FUN_005cfd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cf9d8` | FUN_005cf960 | — | UNCONDITIONAL_CALL | Yes | Yes |
