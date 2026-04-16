# Function: `FUN_00654840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654840` |
| **Signature** | `undefined FUN_00654840(void)` |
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
    BB0["Block 0\n0x654840\n0x6548f9"]
    BB1["Block 1\n0x654903\n0x654903"]
    BB2["Block 2\n0x6548fb\n0x654901"]
    BB3["Block 3\n0x654905\n0x654914"]
    BB4["Block 4\n0x65491e\n0x65491e"]
    BB5["Block 5\n0x654916\n0x65491c"]
    BB6["Block 6\n0x654920\n0x65493e"]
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
| 0 | 0x654840 | 0x6548f9 | 0 | 2 |
| 1 | 0x654903 | 0x654903 | 1 | 1 |
| 2 | 0x6548fb | 0x654901 | 1 | 1 |
| 3 | 0x654905 | 0x654914 | 2 | 2 |
| 4 | 0x65491e | 0x65491e | 1 | 1 |
| 5 | 0x654916 | 0x65491c | 1 | 1 |
| 6 | 0x654920 | 0x65493e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 6 |
| `puVar1` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |
| parameter | param_6 | byte |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | undefined4 * |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bd, 4) |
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
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00654840["FUN_00654840"]
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00654840
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00654840 -->|"call"| FUN_0061a3b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00654840 -->|"call"| FUN_0059c910_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00654840 -->|"call"| thunk_FUN_00409aed_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00654840 -->|"call"| thunk_FUN_00409aed_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00654840 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65485f` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6548e8` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x6548ef` | No | Yes | FUN_00409aed |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x65490a` | No | Yes | FUN_00409aed |
| `FUN_00571b70` | `—` | `0x571b70` | `0x654926` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf647` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf814` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf87a` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf918` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
