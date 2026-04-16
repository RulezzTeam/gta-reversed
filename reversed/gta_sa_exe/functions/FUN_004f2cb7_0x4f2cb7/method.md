# Function: `FUN_004f2cb7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2cb7` |
| **Signature** | `undefined FUN_004f2cb7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2cb7\n0x4f2ce3"]
    BB1["Block 1\n0x4f2ce5\n0x4f2ce5"]
    BB2["Block 2\n0x4f2cea\n0x4f2cf2"]
    BB3["Block 3\n0x4f2cf4\n0x4f2cf4"]
    BB4["Block 4\n0x4f2cf9\n0x4f2d06"]
    BB5["Block 5\n0x4f2d08\n0x4f2d10"]
    BB6["Block 6\n0x4f2d13\n0x4f2dab"]
    BB7["Block 7\n0x4f2dad\n0x4f2db6"]
    BB8["Block 8\n0x4f2db9\n0x4f2e88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2cb7 | 0x4f2ce3 | 0 | 2 |
| 1 | 0x4f2ce5 | 0x4f2ce5 | 1 | 1 |
| 2 | 0x4f2cea | 0x4f2cf2 | 2 | 2 |
| 3 | 0x4f2cf4 | 0x4f2cf4 | 1 | 1 |
| 4 | 0x4f2cf9 | 0x4f2d06 | 2 | 2 |
| 5 | 0x4f2d08 | 0x4f2d10 | 1 | 1 |
| 6 | 0x4f2d13 | 0x4f2dab | 2 | 2 |
| 7 | 0x4f2dad | 0x4f2db6 | 1 | 1 |
| 8 | 0x4f2db9 | 0x4f2e88 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 15 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pvStack_4` | local | 16 |
| `pvStack_c` | local | 15 |
| `sStack_20` | local | 4 |
| `sVar2` | local | 3 |
| `uStack_1c` | local | 8 |
| `uStack_70` | local | 15 |
| `uStack_7c` | local | 11 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | uint |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef850, 8) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2cb7["FUN_004f2cb7"]
    FUN_0040a47d_caller["FUN_0040a47d"]
    FUN_0040a47d_caller --> FUN_004f2cb7
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f2cb7 -->|"call"| FUN_004ef850_callee
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_004f2cb7 -->|"call"| FUN_004ef850_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f2cb7 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f2cb7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f2cb7 -->|"call"| FUN_004efb10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f2cb7 -->|"call"| FUN_004d9c10_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f2cb7 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f2cb7 -->|"call"| FUN_004efb10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004f2cb7 -->|"call"| FUN_004d9c10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f2cb7 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a47d` | `—` | `0x40a47d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f2ce5` | No | No |  |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4f2cf4` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f2d0b` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f2d7a` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f2d93` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f2db1` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f2e0b` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f2e24` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4f2e45` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f2e6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a493` | FUN_0040a47d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004f2cb7 | — | READ | Yes | Yes |
