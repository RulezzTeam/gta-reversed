# Function: `FUN_005c7590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7590` |
| **Signature** | `undefined FUN_005c7590(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7590\n0x5c759a"]
    BB1["Block 1\n0x5c759c\n0x5c75b2"]
    BB2["Block 2\n0x5c75b5\n0x5c75bc"]
    BB3["Block 3\n0x5c75be\n0x5c75cd"]
    BB4["Block 4\n0x5c75d0\n0x5c760d"]
    BB5["Block 5\n0x5c7610\n0x5c761b"]
    BB6["Block 6\n0x5c761d\n0x5c763f"]
    BB7["Block 7\n0x5c7641\n0x5c7641"]
    BB8["Block 8\n0x5c7648\n0x5c7697"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7590 | 0x5c759a | 0 | 2 |
| 1 | 0x5c759c | 0x5c75b2 | 1 | 1 |
| 2 | 0x5c75b5 | 0x5c75bc | 2 | 2 |
| 3 | 0x5c75be | 0x5c75cd | 1 | 1 |
| 4 | 0x5c75d0 | 0x5c760d | 2 | 1 |
| 5 | 0x5c7610 | 0x5c761b | 2 | 2 |
| 6 | 0x5c761d | 0x5c763f | 1 | 2 |
| 7 | 0x5c7641 | 0x5c7641 | 1 | 1 |
| 8 | 0x5c7648 | 0x5c7697 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5c6bf0, 8) |
| call_arg | callee: (ram, 0x5c6bf0, 8) |
| call_arg | callee: (ram, 0x5c70d0, 8) |
| global_write | addr: (unique, 0x100000ed, 4) |
| global_write | addr: (unique, 0x100000f1, 4) |
| global_write | addr: (unique, 0x100000f5, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000101, 4) |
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
| global_write | addr: (unique, 0x1000013d, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5c7420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c7590["FUN_005c7590"]
    FUN_005d0470_caller["FUN_005d0470"]
    FUN_005d0470_caller --> FUN_005c7590
    None_callee[""]
    FUN_005c7590 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7590 --->|"indirect"| None_callee
    FUN_005c6bf0_callee["FUN_005c6bf0"]
    FUN_005c7590 -->|"call"| FUN_005c6bf0_callee
    FUN_005c6bf0_callee["FUN_005c6bf0"]
    FUN_005c7590 -->|"call"| FUN_005c6bf0_callee
    FUN_005c70d0_callee["FUN_005c70d0"]
    FUN_005c7590 -->|"call"| FUN_005c70d0_callee
    FUN_005c7420_callee["FUN_005c7420"]
    FUN_005c7590 -->|"call"| FUN_005c7420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0470` | `—` | `0x5d0470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c75b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c75c8` | Yes | No |  |
| `FUN_005c6bf0` | `—` | `0x5c6bf0` | `0x5c75e2` | No | No |  |
| `FUN_005c6bf0` | `—` | `0x5c6bf0` | `0x5c75f3` | No | No |  |
| `FUN_005c70d0` | `—` | `0x5c70d0` | `0x5c75fb` | No | No |  |
| `FUN_005c7420` | `—` | `0x5c7420` | `0x5c768d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d04b8` | FUN_005d0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
