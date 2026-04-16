# Function: `FUN_00493160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493160` |
| **Signature** | `undefined FUN_00493160(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x493160\n0x493172"]
    BB1["Block 1\n0x493178\n0x493203"]
    BB2["Block 2\n0x493205\n0x493206"]
    BB3["Block 3\n0x49320b\n0x49321b"]
    BB4["Block 4\n0x49321d\n0x49321e"]
    BB5["Block 5\n0x493223\n0x493233"]
    BB6["Block 6\n0x493235\n0x493236"]
    BB7["Block 7\n0x49323b\n0x49324b"]
    BB8["Block 8\n0x49324d\n0x49324e"]
    BB9["Block 9\n0x493253\n0x493263"]
    BB10["Block 10\n0x493265\n0x493266"]
    BB11["Block 11\n0x49326b\n0x493276"]
    BB12["Block 12\n0x493277\n0x493277"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493160 | 0x493172 | 0 | 2 |
| 1 | 0x493178 | 0x493203 | 1 | 2 |
| 2 | 0x493205 | 0x493206 | 1 | 1 |
| 3 | 0x49320b | 0x49321b | 2 | 2 |
| 4 | 0x49321d | 0x49321e | 1 | 1 |
| 5 | 0x493223 | 0x493233 | 2 | 2 |
| 6 | 0x493235 | 0x493236 | 1 | 1 |
| 7 | 0x49323b | 0x49324b | 2 | 2 |
| 8 | 0x49324d | 0x49324e | 1 | 1 |
| 9 | 0x493253 | 0x493263 | 2 | 2 |
| 10 | 0x493265 | 0x493266 | 1 | 1 |
| 11 | 0x49326b | 0x493276 | 2 | 1 |
| 12 | 0x493277 | 0x493277 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4839a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00493160["FUN_00493160"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_00493160
    FUN_004839a0_callee["FUN_004839a0"]
    FUN_00493160 -->|"call"| FUN_004839a0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00493160 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00493160 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00493160 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00493160 -->|"call"| FUN_00571a00_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00493160 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004839a0` | `—` | `0x4839a0` | `0x493167` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x493206` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x49321e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x493236` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x49324e` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x493266` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49752e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468c69` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
