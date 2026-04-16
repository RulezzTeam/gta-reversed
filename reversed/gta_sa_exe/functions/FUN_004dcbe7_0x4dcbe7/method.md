# Function: `FUN_004dcbe7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dcbe7` |
| **Signature** | `undefined FUN_004dcbe7(void)` |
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
    BB0["Block 0\n0x4dcbe7\n0x4dcc49"]
    BB1["Block 1\n0x4dcc4f\n0x4dcc5f"]
    BB2["Block 2\n0x4dcc74\n0x4dce00"]
    BB3["Block 3\n0x4dce02\n0x4dce13"]
    BB4["Block 4\n0x4dce26\n0x4dced9"]
    BB5["Block 5\n0x4dcc61\n0x4dcc6f"]
    BB6["Block 6\n0x4dcede\n0x4dcf0a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dcbe7 | 0x4dcc49 | 0 | 2 |
| 1 | 0x4dcc4f | 0x4dcc5f | 1 | 2 |
| 2 | 0x4dcc74 | 0x4dce00 | 1 | 2 |
| 3 | 0x4dce02 | 0x4dce13 | 1 | 1 |
| 4 | 0x4dce26 | 0x4dced9 | 2 | 1 |
| 5 | 0x4dcc61 | 0x4dcc6f | 1 | 1 |
| 6 | 0x4dcede | 0x4dcf0a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fStack_a0` | local | 13 |
| `fStack_a4` | local | 19 |
| `fStack_a8` | local | 19 |
| `fVar1` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 18 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 2 |
| `pvStack_4` | local | 18 |
| `uStack_70` | local | 18 |
| `uStack_7c` | local | 18 |
| `uStack_80` | local | 18 |
| `uStack_84` | local | 18 |
| `uStack_88` | local | 18 |
| `uStack_8c` | local | 18 |
| `uStack_90` | local | 18 |
| `uStack_98` | local | 13 |
| `uStack_9c` | local | 13 |
| `unaff_EBP` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | float |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| call_arg | callee: (ram, 0x4d7f20, 8) |
| call_arg | callee: (ram, 0x4d9c80, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004dcbe7["FUN_004dcbe7"]
    FUN_0040a265_caller["FUN_0040a265"]
    FUN_0040a265_caller --> FUN_004dcbe7
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004dcbe7 -->|"call"| FUN_004d88c0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_004dcbe7 -->|"call"| FUN_004d88a0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dcbe7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dcbe7 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dcbe7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dcbe7 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dcbe7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dcbe7 -->|"call"| FUN_004efb10_callee
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004dcbe7 -->|"call"| FUN_004d80b0_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_004dcbe7 -->|"call"| FUN_004d7f20_callee
    FUN_004d9c80_callee["FUN_004d9c80"]
    FUN_004dcbe7 -->|"call"| FUN_004d9c80_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dcbe7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dcbe7 -->|"call"| FUN_004efb10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004dcbe7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004dcbe7 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004dcbe7 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a265` | `—` | `0x40a265` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4dcc58` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x4dcc6a` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dcced` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dccfc` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dcd3f` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dcd4e` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dcd91` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dcda0` | No | No |  |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4dcdab` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x4dcddd` | No | No |  |
| `FUN_004d9c80` | `—` | `0x4d9c80` | `0x4dcdef` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dce79` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dce88` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4dceca` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4dced9` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4dceed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a277` | FUN_0040a265 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004dcbe7 | — | READ | Yes | Yes |
