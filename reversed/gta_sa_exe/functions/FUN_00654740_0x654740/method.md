# Function: `FUN_00654740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654740` |
| **Signature** | `undefined FUN_00654740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x654740\n0x6547e9"]
    BB1["Block 1\n0x6547ef\n0x6547ef"]
    BB2["Block 2\n0x6547eb\n0x6547ed"]
    BB3["Block 3\n0x6547f1\n0x654800"]
    BB4["Block 4\n0x654809\n0x654809"]
    BB5["Block 5\n0x654802\n0x654807"]
    BB6["Block 6\n0x65480c\n0x65481f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654740 | 0x6547e9 | 0 | 2 |
| 1 | 0x6547ef | 0x6547ef | 1 | 1 |
| 2 | 0x6547eb | 0x6547ed | 1 | 1 |
| 3 | 0x6547f1 | 0x654800 | 2 | 2 |
| 4 | 0x654809 | 0x654809 | 1 | 1 |
| 5 | 0x654802 | 0x654807 | 1 | 1 |
| 6 | 0x65480c | 0x65481f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar1` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined4 * |
| parameter | param_5 | byte |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00654740["FUN_00654740"]
    FUN_00655b90_caller["FUN_00655b90"]
    FUN_00655b90_caller --> FUN_00654740
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00654740
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00654740 -->|"call"| FUN_0061a3b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00654740 -->|"call"| FUN_0059c910_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00654740 -->|"call"| thunk_FUN_00409aed_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00654740 -->|"call"| thunk_FUN_00409aed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655b90` | `—` | `0x655b90` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65475f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6547d8` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x6547df` | No | Yes | FUN_00409aed |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x6547f6` | No | Yes | FUN_00409aed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf514` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf8b3` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf955` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf98e` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655be2` | FUN_00655b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
