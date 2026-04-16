# Function: `FUN_004da190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da190` |
| **Signature** | `undefined FUN_004da190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4da190\n0x4da1a7"]
    BB1["Block 1\n0x4da1d1\n0x4da293"]
    BB2["Block 2\n0x4da295\n0x4da295"]
    BB3["Block 3\n0x4da29b\n0x4da2a4"]
    BB4["Block 4\n0x4da1a9\n0x4da1b5"]
    BB5["Block 5\n0x4da2a9\n0x4da2ae"]
    BB6["Block 6\n0x4da1bb\n0x4da1ce"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da190 | 0x4da1a7 | 0 | 2 |
| 1 | 0x4da1d1 | 0x4da293 | 1 | 2 |
| 2 | 0x4da295 | 0x4da295 | 1 | 1 |
| 3 | 0x4da29b | 0x4da2a4 | 2 | 1 |
| 4 | 0x4da1a9 | 0x4da1b5 | 1 | 2 |
| 5 | 0x4da2a9 | 0x4da2ae | 2 | 0 |
| 6 | 0x4da1bb | 0x4da1ce | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `fVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x506d90, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004da190["FUN_004da190"]
    FUN_00506f10_caller["FUN_00506f10"]
    FUN_00506f10_caller --> FUN_004da190
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004da190 -->|"call"| FUN_004d88c0_callee
    FUN_00506d90_callee["FUN_00506d90"]
    FUN_004da190 -->|"call"| FUN_00506d90_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004da190 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004da190 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004da190 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004da190 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004da190 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00506f10` | `—` | `0x506f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4da1a0` | No | No |  |
| `FUN_00506d90` | `—` | `0x506d90` | `0x4da1ae` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4da1c4` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4da229` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4da23b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4da271` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4da2a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x506f34` | FUN_00506f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
