# Function: `FUN_006202c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6202c0` |
| **Signature** | `undefined FUN_006202c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6202c0\n0x620307"]
    BB1["Block 1\n0x620309\n0x62030a"]
    BB2["Block 2\n0x62030f\n0x620357"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6202c0 | 0x620307 | 0 | 2 |
| 1 | 0x620309 | 0x62030a | 1 | 1 |
| 2 | 0x62030f | 0x620357 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006202c0["FUN_006202c0"]
    FUN_00623220_caller["FUN_00623220"]
    FUN_00623220_caller --> FUN_006202c0
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_006202c0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_006202c0 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006202c0 -->|"call"| FUN_00571b70_callee
    _rand_callee["_rand"]
    FUN_006202c0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006202c0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00623220` | `—` | `0x623220` |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6202de` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x62030a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x62030f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62032d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0619` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62325f` | FUN_00623220 | — | UNCONDITIONAL_CALL | Yes | Yes |
