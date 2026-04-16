# Function: `FUN_005b0390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b0390` |
| **Signature** | `undefined FUN_005b0390(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5b0390\n0x5b03aa"]
    BB1["Block 1\n0x5b03ac\n0x5b03b4"]
    BB2["Block 2\n0x5b03b6\n0x5b03b6"]
    BB3["Block 3\n0x5b03ba\n0x5b03fd"]
    BB4["Block 4\n0x5b03ff\n0x5b03ff"]
    BB5["Block 5\n0x5b0402\n0x5b0413"]
    BB6["Block 6\n0x5b0415\n0x5b0418"]
    BB7["Block 7\n0x5b041b\n0x5b041d"]
    BB0 -->|"branch false"| BB7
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b0390 | 0x5b03aa | 0 | 2 |
| 1 | 0x5b03ac | 0x5b03b4 | 1 | 2 |
| 2 | 0x5b03b6 | 0x5b03b6 | 1 | 1 |
| 3 | 0x5b03ba | 0x5b03fd | 2 | 2 |
| 4 | 0x5b03ff | 0x5b03ff | 1 | 1 |
| 5 | 0x5b0402 | 0x5b0413 | 2 | 2 |
| 6 | 0x5b0415 | 0x5b0418 | 1 | 1 |
| 7 | 0x5b041b | 0x5b041d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ce040, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x4ce0b0, 8) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| call_arg | callee: (ram, 0x4cea80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b0390["FUN_005b0390"]
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_005b0390
    FUN_004ce040_callee["FUN_004ce040"]
    FUN_005b0390 -->|"call"| FUN_004ce040_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_005b0390 -->|"call"| FUN_00407be0_callee
    FUN_004ce0b0_callee["FUN_004ce0b0"]
    FUN_005b0390 -->|"call"| FUN_004ce0b0_callee
    FUN_00407bf0_callee["FUN_00407bf0"]
    FUN_005b0390 -->|"call"| FUN_00407bf0_callee
    FUN_004cea80_callee["FUN_004cea80"]
    FUN_005b0390 -->|"call"| FUN_004cea80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b11c0` | `—` | `0x5b11c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ce040` | `—` | `0x4ce040` | `0x5b03a3` | No | No |  |
| `FUN_00407be0` | `—` | `0x407be0` | `0x5b03ba` | No | No |  |
| `FUN_004ce0b0` | `—` | `0x4ce0b0` | `0x5b03c5` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x5b03cc` | No | No |  |
| `FUN_004cea80` | `—` | `0x4cea80` | `0x5b03d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b1243` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
