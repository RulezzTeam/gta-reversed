# Function: `FUN_004f7f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f7f20` |
| **Signature** | `undefined FUN_004f7f20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7f20\n0x4f7f68"]
    BB1["Block 1\n0x4f7f7c\n0x4f7f86"]
    BB2["Block 2\n0x4f7f9f\n0x4f7fa7"]
    BB3["Block 3\n0x4f7f88\n0x4f7f89"]
    BB4["Block 4\n0x4f7f8f\n0x4f7f9d"]
    BB5["Block 5\n0x4f7fab\n0x4f7fb3"]
    BB6["Block 6\n0x4f7fba\n0x4f7fba"]
    BB7["Block 7\n0x4f7fb5\n0x4f7fb8"]
    BB8["Block 8\n0x4f7fbd\n0x4f802f"]
    BB9["Block 9\n0x4f7f6a\n0x4f7f77"]
    BB10["Block 10\n0x4f8036\n0x4f8061"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f7f20 | 0x4f7f68 | 0 | 2 |
| 1 | 0x4f7f7c | 0x4f7f86 | 1 | 2 |
| 2 | 0x4f7f9f | 0x4f7fa7 | 1 | 1 |
| 3 | 0x4f7f88 | 0x4f7f89 | 1 | 2 |
| 4 | 0x4f7f8f | 0x4f7f9d | 1 | 1 |
| 5 | 0x4f7fab | 0x4f7fb3 | 2 | 2 |
| 6 | 0x4f7fba | 0x4f7fba | 1 | 1 |
| 7 | 0x4f7fb5 | 0x4f7fb8 | 1 | 1 |
| 8 | 0x4f7fbd | 0x4f802f | 2 | 1 |
| 9 | 0x4f7f6a | 0x4f7f77 | 1 | 1 |
| 10 | 0x4f8036 | 0x4f8061 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_6c` | local | 5 |
| `iVar1` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `puStack_8` | local | 5 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_2a` | local | 5 |
| `uStack_4` | local | 5 |
| `uStack_64` | local | 5 |
| `uStack_68` | local | 5 |
| `uStack_78` | local | 5 |
| `uStack_84` | local | 3 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f7f20["FUN_004f7f20"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004f7f20
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7f20 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f7f20 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f7f20 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7ff6` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f802a` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f8045` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fcbd4` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fccd4` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcebd` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fcf20` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
