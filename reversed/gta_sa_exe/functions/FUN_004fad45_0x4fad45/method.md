# Function: `FUN_004fad45`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fad45` |
| **Signature** | `undefined FUN_004fad45(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4fad45\n0x4fad64"]
    BB1["Block 1\n0x4fae09\n0x4fae16"]
    BB2["Block 2\n0x4fad6a\n0x4fad80"]
    BB3["Block 3\n0x4fae19\n0x4fae1d"]
    BB4["Block 4\n0x4fad86\n0x4fad8e"]
    BB5["Block 5\n0x4fad95\n0x4fad95"]
    BB6["Block 6\n0x4fad90\n0x4fad93"]
    BB7["Block 7\n0x4fad98\n0x4fae06"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fad45 | 0x4fad64 | 0 | 2 |
| 1 | 0x4fae09 | 0x4fae16 | 1 | 1 |
| 2 | 0x4fad6a | 0x4fad80 | 1 | 2 |
| 3 | 0x4fae19 | 0x4fae1d | 2 | 0 |
| 4 | 0x4fad86 | 0x4fad8e | 1 | 2 |
| 5 | 0x4fad95 | 0x4fad95 | 1 | 1 |
| 6 | 0x4fad90 | 0x4fad93 | 1 | 1 |
| 7 | 0x4fad98 | 0x4fae06 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `piVar1` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | float |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fad45["FUN_004fad45"]
    FUN_00401f7e_caller["FUN_00401f7e"]
    FUN_00401f7e_caller --> FUN_004fad45
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fad45 -->|"call"| FUN_004d88c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004fad45 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004fad45 -->|"call"| FUN_004efb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401f7e` | `—` | `0x401f7e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fad79` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4fadd5` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4fadfb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f83` | FUN_00401f7e | — | UNCONDITIONAL_CALL | Yes | Yes |
