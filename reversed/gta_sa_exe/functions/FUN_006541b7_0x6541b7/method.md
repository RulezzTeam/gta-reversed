# Function: `FUN_006541b7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6541b7` |
| **Signature** | `undefined FUN_006541b7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6541b7\n0x654241"]
    BB1["Block 1\n0x654243\n0x654244"]
    BB2["Block 2\n0x654249\n0x654255"]
    BB3["Block 3\n0x65425e\n0x65425e"]
    BB4["Block 4\n0x654257\n0x65425c"]
    BB5["Block 5\n0x654261\n0x654273"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6541b7 | 0x654241 | 0 | 2 |
| 1 | 0x654243 | 0x654244 | 1 | 1 |
| 2 | 0x654249 | 0x654255 | 2 | 2 |
| 3 | 0x65425e | 0x65425e | 1 | 1 |
| 4 | 0x654257 | 0x65425c | 1 | 1 |
| 5 | 0x654261 | 0x654273 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puVar1` | local | 1 |
| `pvStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | undefined1 |
| parameter | param_6 | byte |
| parameter | param_5 | undefined4 |
| parameter | param_7 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x10000088, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ac, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006541b7["FUN_006541b7"]
    FUN_004010a8_caller["FUN_004010a8"]
    FUN_004010a8_caller --> FUN_006541b7
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006541b7 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006541b7 -->|"call"| FUN_00571b70_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_006541b7 -->|"call"| thunk_FUN_00409aed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004010a8` | `—` | `0x4010a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6541ce` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x654244` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x65424b` | No | Yes | FUN_00409aed |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4010ba` | FUN_004010a8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006541b7 | — | READ | Yes | Yes |
