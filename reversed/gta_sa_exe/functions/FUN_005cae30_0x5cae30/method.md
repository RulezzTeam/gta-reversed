# Function: `FUN_005cae30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cae30` |
| **Signature** | `undefined FUN_005cae30(void)` |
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
    BB0["Block 0\n0x5cae30\n0x5cae58"]
    BB1["Block 1\n0x5cae5a\n0x5cae68"]
    BB2["Block 2\n0x5cae6b\n0x5cae76"]
    BB3["Block 3\n0x5caea2\n0x5caea2"]
    BB4["Block 4\n0x5cae78\n0x5cae7f"]
    BB5["Block 5\n0x5cae81\n0x5cae8f"]
    BB6["Block 6\n0x5cae92\n0x5caea0"]
    BB7["Block 7\n0x5caea8\n0x5caeb9"]
    BB8["Block 8\n0x5caebb\n0x5caebf"]
    BB9["Block 9\n0x5caec2\n0x5caef8"]
    BB10["Block 10\n0x5caefb\n0x5caefe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cae30 | 0x5cae58 | 0 | 2 |
| 1 | 0x5cae5a | 0x5cae68 | 1 | 1 |
| 2 | 0x5cae6b | 0x5cae76 | 2 | 2 |
| 3 | 0x5caea2 | 0x5caea2 | 1 | 1 |
| 4 | 0x5cae78 | 0x5cae7f | 1 | 2 |
| 5 | 0x5cae81 | 0x5cae8f | 1 | 1 |
| 6 | 0x5cae92 | 0x5caea0 | 2 | 1 |
| 7 | 0x5caea8 | 0x5caeb9 | 2 | 2 |
| 8 | 0x5caebb | 0x5caebf | 1 | 1 |
| 9 | 0x5caec2 | 0x5caef8 | 2 | 2 |
| 10 | 0x5caefb | 0x5caefe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar5` | local | 3 |
| `puVar1` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5ca890, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cae30["FUN_005cae30"]
    FUN_005cc9d0_caller["FUN_005cc9d0"]
    FUN_005cc9d0_caller --> FUN_005cae30
    None_callee[""]
    FUN_005cae30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cae30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cae30 --->|"indirect"| None_callee
    FUN_005ca890_callee["FUN_005ca890"]
    FUN_005cae30 -->|"call"| FUN_005ca890_callee
    None_callee[""]
    FUN_005cae30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cc9d0` | `—` | `0x5cc9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cae3f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cae66` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cae8d` | Yes | No |  |
| `FUN_005ca890` | `—` | `0x5ca890` | `0x5cae92` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5caee4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccb25` | FUN_005cc9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
