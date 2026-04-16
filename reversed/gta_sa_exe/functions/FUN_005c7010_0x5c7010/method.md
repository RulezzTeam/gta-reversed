# Function: `FUN_005c7010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7010` |
| **Signature** | `undefined FUN_005c7010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7010\n0x5c701c"]
    BB1["Block 1\n0x5c701e\n0x5c7027"]
    BB2["Block 2\n0x5c7029\n0x5c704e"]
    BB3["Block 3\n0x5c7053\n0x5c7087"]
    BB4["Block 4\n0x5c7089\n0x5c708c"]
    BB5["Block 5\n0x5c708e\n0x5c7094"]
    BB6["Block 6\n0x5c7096\n0x5c70a6"]
    BB7["Block 7\n0x5c70a9\n0x5c70b6"]
    BB8["Block 8\n0x5c70b9\n0x5c70b9"]
    BB9["Block 9\n0x5c70bb\n0x5c70bd"]
    BB10["Block 10\n0x5c70c0\n0x5c70c0"]
    BB11["Block 11\n0x5c70c2\n0x5c70ce"]
    BB12["Block 12\n0x5c70c0\n0x5c70c0"]
    BB13["Block 13\n0x5c70b9\n0x5c70b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7010 | 0x5c701c | 0 | 2 |
| 1 | 0x5c701e | 0x5c7027 | 1 | 1 |
| 2 | 0x5c7029 | 0x5c704e | 2 | 1 |
| 3 | 0x5c7053 | 0x5c7087 | 2 | 2 |
| 4 | 0x5c7089 | 0x5c708c | 1 | 2 |
| 5 | 0x5c708e | 0x5c7094 | 1 | 2 |
| 6 | 0x5c7096 | 0x5c70a6 | 2 | 1 |
| 7 | 0x5c70a9 | 0x5c70b6 | 2 | 1 |
| 8 | 0x5c70b9 | 0x5c70b9 | 2 | 2 |
| 9 | 0x5c70bb | 0x5c70bd | 1 | 1 |
| 10 | 0x5c70c0 | 0x5c70c0 | 2 | 2 |
| 11 | 0x5c70c2 | 0x5c70ce | 1 | 0 |
| 12 | 0x5c70c0 | 0x5c70c0 | 1 | 1 |
| 13 | 0x5c70b9 | 0x5c70b9 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 1 |
| `iVar9` | local | 4 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `pbVar1` | local | 1 |
| `pbVar10` | local | 3 |
| `pbVar2` | local | 1 |
| `pbVar3` | local | 1 |
| `pbVar4` | local | 1 |
| `pbVar5` | local | 1 |
| `pbVar6` | local | 1 |
| `pbVar7` | local | 1 |
| `puVar13` | local | 7 |
| `uVar11` | local | 3 |
| `uVar12` | local | 6 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c6bd0, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c7010["FUN_005c7010"]
    FUN_005c70d0_caller["FUN_005c70d0"]
    FUN_005c70d0_caller --> FUN_005c7010
    FUN_005c6bd0_callee["FUN_005c6bd0"]
    FUN_005c7010 -->|"call"| FUN_005c6bd0_callee
    None_callee[""]
    FUN_005c7010 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c70d0` | `—` | `0x5c70d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c6bd0` | `—` | `0x5c6bd0` | `0x5c701f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c70a4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c70df` | FUN_005c70d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c70f2` | FUN_005c70d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7105` | FUN_005c70d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c7118` | FUN_005c70d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
