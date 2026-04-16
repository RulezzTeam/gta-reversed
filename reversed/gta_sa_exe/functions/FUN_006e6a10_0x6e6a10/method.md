# Function: `FUN_006e6a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e6a10` |
| **Signature** | `undefined FUN_006e6a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6e6a10\n0x6e6a36"]
    BB1["Block 1\n0x6e6a38\n0x6e6a38"]
    BB2["Block 2\n0x6e6a3c\n0x6e6a55"]
    BB3["Block 3\n0x6e6a57\n0x6e6a57"]
    BB4["Block 4\n0x6e6a59\n0x6e6a69"]
    BB5["Block 5\n0x6e6a88\n0x6e6a90"]
    BB6["Block 6\n0x6e6a96\n0x6e6b19"]
    BB7["Block 7\n0x6e6b20\n0x6e6c5f"]
    BB8["Block 8\n0x6e6c71\n0x6e6c7c"]
    BB9["Block 9\n0x6e6c91\n0x6e6c95"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e6a10 | 0x6e6a36 | 0 | 2 |
| 1 | 0x6e6a38 | 0x6e6a38 | 1 | 1 |
| 2 | 0x6e6a3c | 0x6e6a55 | 2 | 2 |
| 3 | 0x6e6a57 | 0x6e6a57 | 1 | 1 |
| 4 | 0x6e6a59 | 0x6e6a69 | 2 | 2 |
| 5 | 0x6e6a88 | 0x6e6a90 | 2 | 2 |
| 6 | 0x6e6a96 | 0x6e6b19 | 1 | 1 |
| 7 | 0x6e6b20 | 0x6e6c5f | 2 | 2 |
| 8 | 0x6e6c71 | 0x6e6c7c | 2 | 2 |
| 9 | 0x6e6c91 | 0x6e6c95 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 3 |
| `fVar7` | local | 2 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_18` | local | 3 |
| `iStack_4` | local | 3 |
| `iVar10` | local | 4 |
| `iVar11` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 5 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pfVar12` | local | 3 |
| `sVar13` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_6 | float |
| parameter | param_1 | int |
| parameter | param_3 | float |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100004a2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006e6a10["FUN_006e6a10"]
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> FUN_006e6a10
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6a10 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e6a10 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef673` | `—` | `0x6ef673` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e6a26` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e6a4e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef80f` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef848` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
