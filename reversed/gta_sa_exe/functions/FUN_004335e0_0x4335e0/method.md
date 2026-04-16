# Function: `FUN_004335e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4335e0` |
| **Signature** | `undefined FUN_004335e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4335e0\n0x4335ff"]
    BB1["Block 1\n0x433601\n0x43360d"]
    BB2["Block 2\n0x433611\n0x43366b"]
    BB3["Block 3\n0x4336c6\n0x4336ce"]
    BB4["Block 4\n0x43366d\n0x43367d"]
    BB5["Block 5\n0x433680\n0x4336ab"]
    BB6["Block 6\n0x4336ad\n0x4336bd"]
    BB7["Block 7\n0x4336c3\n0x4336c5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4335e0 | 0x4335ff | 0 | 2 |
| 1 | 0x433601 | 0x43360d | 1 | 1 |
| 2 | 0x433611 | 0x43366b | 2 | 2 |
| 3 | 0x4336c6 | 0x4336ce | 1 | 1 |
| 4 | 0x43366d | 0x43367d | 1 | 1 |
| 5 | 0x433680 | 0x4336ab | 2 | 2 |
| 6 | 0x4336ad | 0x4336bd | 1 | 1 |
| 7 | 0x4336c3 | 0x4336c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 2 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | float |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x433280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004335e0["FUN_004335e0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_004335e0
    FUN_00433280_callee["FUN_00433280"]
    FUN_004335e0 -->|"call"| FUN_00433280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00433280` | `—` | `0x433280` | `0x43365b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4372a2` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437308` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
