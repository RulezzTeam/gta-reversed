# Function: `FUN_00448330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448330` |
| **Signature** | `undefined FUN_00448330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x448330\n0x4484d1"]
    BB1["Block 1\n0x4484d3\n0x4484d4"]
    BB2["Block 2\n0x4484d7\n0x4484da"]
    BB3["Block 3\n0x44853c\n0x448540"]
    BB4["Block 4\n0x4484dc\n0x448539"]
    BB5["Block 5\n0x44853c\n0x448540"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448330 | 0x4484d1 | 0 | 2 |
| 1 | 0x4484d3 | 0x4484d4 | 1 | 1 |
| 2 | 0x4484d7 | 0x4484da | 2 | 2 |
| 3 | 0x44853c | 0x448540 | 1 | 0 |
| 4 | 0x4484dc | 0x448539 | 1 | 2 |
| 5 | 0x44853c | 0x448540 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_28` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar15` | local | 3 |
| `psVar1` | local | 1 |
| `uVar14` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x100002a0, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00448330["FUN_00448330"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_00448330
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00448330 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00448330 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00448330 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x448464` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44850e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x448520` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c529` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
