# Function: `FUN_00405ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405ec0` |
| **Signature** | `undefined FUN_00405ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x405ec0\n0x405f08"]
    BB1["Block 1\n0x405f0a\n0x405f1e"]
    BB2["Block 2\n0x405f33\n0x405f33"]
    BB3["Block 3\n0x405f20\n0x405f31"]
    BB4["Block 4\n0x405f42\n0x405f64"]
    BB5["Block 5\n0x405f76\n0x405f76"]
    BB6["Block 6\n0x405f66\n0x405f74"]
    BB7["Block 7\n0x405f78\n0x405f98"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405ec0 | 0x405f08 | 0 | 2 |
| 1 | 0x405f0a | 0x405f1e | 1 | 2 |
| 2 | 0x405f33 | 0x405f33 | 1 | 1 |
| 3 | 0x405f20 | 0x405f31 | 1 | 1 |
| 4 | 0x405f42 | 0x405f64 | 3 | 2 |
| 5 | 0x405f76 | 0x405f76 | 1 | 1 |
| 6 | 0x405f66 | 0x405f74 | 1 | 1 |
| 7 | 0x405f78 | 0x405f98 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 8 |
| `pvVar1` | local | 1 |
| `uStack_10` | local | 7 |
| `uStack_14` | local | 7 |
| `uStack_18` | local | 7 |
| `uStack_1c` | local | 7 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x405900, 8) |
| call_arg | callee: (ram, 0x405ac0, 8) |
| call_arg | callee: (ram, 0x552c80, 8) |
| call_arg | callee: (ram, 0x552830, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00405ec0["FUN_00405ec0"]
    FUN_005631e0_caller["FUN_005631e0"]
    FUN_005631e0_caller --> FUN_00405ec0
    operator_new_callee["operator_new"]
    FUN_00405ec0 -->|"call"| operator_new_callee
    thunk_FUN_01561b20_callee["thunk_FUN_01561b20"]
    FUN_00405ec0 -->|"call"| thunk_FUN_01561b20_callee
    thunk_FUN_0156c470_callee["thunk_FUN_0156c470"]
    FUN_00405ec0 -->|"call"| thunk_FUN_0156c470_callee
    FUN_00552c80_callee["FUN_00552c80"]
    FUN_00405ec0 -->|"call"| FUN_00552c80_callee
    FUN_00552830_callee["FUN_00552830"]
    FUN_00405ec0 -->|"call"| FUN_00552830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005631e0` | `—` | `0x5631e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x405f0c` | No | No |  |
| `thunk_FUN_01561b20` | `—` | `0x405900` | `0x405f2c` | No | Yes | FUN_01561b20 |
| `thunk_FUN_0156c470` | `—` | `0x405ac0` | `0x405f47` | No | Yes | FUN_0156c470 |
| `FUN_00552c80` | `—` | `0x552c80` | `0x405f4e` | No | No |  |
| `FUN_00552830` | `—` | `0x552830` | `0x405f6f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x563214` | FUN_005631e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
