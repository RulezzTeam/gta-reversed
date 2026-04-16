# Function: `FUN_004bae30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bae30` |
| **Signature** | `undefined FUN_004bae30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4bae30\n0x4bae90"]
    BB1["Block 1\n0x4bae9e\n0x4bae9e"]
    BB2["Block 2\n0x4bae92\n0x4bae9c"]
    BB3["Block 3\n0x4baea0\n0x4baf37"]
    BB4["Block 4\n0x4baf63\n0x4baf76"]
    BB5["Block 5\n0x4baf39\n0x4baf60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bae30 | 0x4bae90 | 0 | 2 |
| 1 | 0x4bae9e | 0x4bae9e | 1 | 1 |
| 2 | 0x4bae92 | 0x4bae9c | 1 | 1 |
| 3 | 0x4baea0 | 0x4baf37 | 2 | 2 |
| 4 | 0x4baf63 | 0x4baf76 | 1 | 0 |
| 5 | 0x4baf39 | 0x4baf60 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5f1e70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x678700, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bae30["FUN_004bae30"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bae30
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_004bae30 -->|"call"| FUN_005effe0_callee
    FUN_005f1e70_callee["FUN_005f1e70"]
    FUN_004bae30 -->|"call"| FUN_005f1e70_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bae30 -->|"call"| FUN_0061a5a0_callee
    FUN_00678700_callee["FUN_00678700"]
    FUN_004bae30 -->|"call"| FUN_00678700_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_004bae30 -->|"call"| FUN_005429f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x4bae68` | No | No |  |
| `FUN_005f1e70` | `—` | `0x5f1e70` | `0x4bae71` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bae7a` | No | No |  |
| `FUN_00678700` | `—` | `0x678700` | `0x4bae97` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x4baee2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b92` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
