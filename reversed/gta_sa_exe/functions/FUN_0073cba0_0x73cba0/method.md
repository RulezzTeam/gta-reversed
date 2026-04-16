# Function: `FUN_0073cba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73cba0` |
| **Signature** | `undefined FUN_0073cba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x73cba0\n0x73cbf4"]
    BB1["Block 1\n0x73cbf6\n0x73cbf9"]
    BB2["Block 2\n0x73cbff\n0x73cbff"]
    BB3["Block 3\n0x73cbfb\n0x73cbfd"]
    BB4["Block 4\n0x73cc01\n0x73cc13"]
    BB5["Block 5\n0x73cc15\n0x73cc15"]
    BB6["Block 6\n0x73cc17\n0x73cdbc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73cba0 | 0x73cbf4 | 0 | 2 |
| 1 | 0x73cbf6 | 0x73cbf9 | 1 | 2 |
| 2 | 0x73cbff | 0x73cbff | 2 | 1 |
| 3 | 0x73cbfb | 0x73cbfd | 1 | 1 |
| 4 | 0x73cc01 | 0x73cc13 | 2 | 2 |
| 5 | 0x73cc15 | 0x73cc15 | 1 | 1 |
| 6 | 0x73cc17 | 0x73cdbc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 16 |
| `param_3` | param | 16 |
| `param_4` | param | 16 |
| `param_5` | param | 16 |
| `param_6` | param | 16 |
| `param_7` | param | 16 |
| `param_8` | param | 16 |
| `puStack_8` | local | 16 |
| `puVar5` | local | 2 |
| `pvStack_2c` | local | 16 |
| `pvStack_c` | local | 16 |
| `uStack_24` | local | 2 |
| `uStack_4` | local | 17 |
| `uVar3` | local | 7 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | int |
| parameter | param_8 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x4ac610, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x602590, 8) |
| call_arg | callee: (ram, 0x7000e0, 8) |
| call_arg | callee: (ram, 0x712e40, 8) |
| call_arg | callee: (ram, 0x707550, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| call_arg | callee: (ram, 0x5631c0, 8) |
| call_arg | callee: (ram, 0x73b550, 8) |
| call_arg | callee: (ram, 0x4ac720, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073cba0["FUN_0073cba0"]
    FUN_0073ec40_caller["FUN_0073ec40"]
    FUN_0073ec40_caller --> FUN_0073cba0
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073cba0 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073cba0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0073cba0 -->|"call"| FUN_0056e210_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0073cba0 -->|"call"| FUN_00532010_callee
    FUN_004ac610_callee["FUN_004ac610"]
    FUN_0073cba0 -->|"call"| FUN_004ac610_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_0073cba0 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_0073cba0 -->|"call"| FUN_004ab420_callee
    FUN_00602590_callee["FUN_00602590"]
    FUN_0073cba0 -->|"call"| FUN_00602590_callee
    FUN_007000e0_callee["FUN_007000e0"]
    FUN_0073cba0 -->|"call"| FUN_007000e0_callee
    FUN_00712e40_callee["FUN_00712e40"]
    FUN_0073cba0 -->|"call"| FUN_00712e40_callee
    FUN_00707550_callee["FUN_00707550"]
    FUN_0073cba0 -->|"call"| FUN_00707550_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_0073cba0 -->|"call"| FUN_0056ba00_callee
    FUN_005631c0_callee["FUN_005631c0"]
    FUN_0073cba0 -->|"call"| FUN_005631c0_callee
    FUN_0073b550_callee["FUN_0073b550"]
    FUN_0073cba0 -->|"call"| FUN_0073b550_callee
    FUN_004ac720_callee["FUN_004ac720"]
    FUN_0073cba0 -->|"call"| FUN_004ac720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073ec40` | `—` | `0x73ec40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73cbc2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73cbd1` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x73cbdc` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x73cbe7` | No | No |  |
| `FUN_004ac610` | `—` | `0x4ac610` | `0x73cc61` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x73cc78` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x73cc7f` | No | No |  |
| `FUN_00602590` | `—` | `0x602590` | `0x73cc8c` | No | No |  |
| `FUN_007000e0` | `—` | `0x7000e0` | `0x73ccfd` | No | No |  |
| `FUN_00712e40` | `—` | `0x712e40` | `0x73cd1f` | No | No |  |
| `FUN_00707550` | `—` | `0x707550` | `0x73cd37` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x73cd66` | No | No |  |
| `FUN_005631c0` | `—` | `0x5631c0` | `0x73cd6e` | No | No |  |
| `FUN_0073b550` | `—` | `0x73b550` | `0x73cd92` | No | No |  |
| `FUN_004ac720` | `—` | `0x4ac720` | `0x73cda6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73f3e6` | FUN_0073ec40 | — | UNCONDITIONAL_CALL | Yes | Yes |
