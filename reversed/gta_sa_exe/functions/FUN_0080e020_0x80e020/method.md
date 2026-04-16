# Function: `FUN_0080e020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80e020` |
| **Signature** | `undefined FUN_0080e020(void)` |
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
    BB0["Block 0\n0x80e020\n0x80e05d"]
    BB1["Block 1\n0x80e1fd\n0x80e204"]
    BB2["Block 2\n0x80e206\n0x80e20c"]
    BB3["Block 3\n0x80e212\n0x80e219"]
    BB4["Block 4\n0x80e21b\n0x80e224"]
    BB5["Block 5\n0x80e22a\n0x80e231"]
    BB6["Block 6\n0x80e233\n0x80e23c"]
    BB7["Block 7\n0x80e242\n0x80e249"]
    BB8["Block 8\n0x80e24b\n0x80e254"]
    BB9["Block 9\n0x80e25a\n0x80e261"]
    BB10["Block 10\n0x80e063\n0x80e1fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80e020 | 0x80e05d | 0 | 2 |
| 1 | 0x80e1fd | 0x80e204 | 1 | 2 |
| 2 | 0x80e206 | 0x80e20c | 1 | 1 |
| 3 | 0x80e212 | 0x80e219 | 2 | 2 |
| 4 | 0x80e21b | 0x80e224 | 1 | 1 |
| 5 | 0x80e22a | 0x80e231 | 2 | 2 |
| 6 | 0x80e233 | 0x80e23c | 1 | 1 |
| 7 | 0x80e242 | 0x80e249 | 2 | 2 |
| 8 | 0x80e24b | 0x80e254 | 1 | 1 |
| 9 | 0x80e25a | 0x80e261 | 2 | 0 |
| 10 | 0x80e063 | 0x80e1fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puStack_38` | local | 15 |
| `uStack_34` | local | 15 |
| `uStack_3c` | local | 15 |
| `uStack_40` | local | 15 |
| `uStack_44` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7faa30, 8) |
| call_arg | callee: (ram, 0x7faa30, 8) |
| call_arg | callee: (ram, 0x7faa30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080e020["FUN_0080e020"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_0080e020
    FUN_0080a1a0_caller["FUN_0080a1a0"]
    FUN_0080a1a0_caller --> FUN_0080e020
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_0080e020
    FUN_007f8300_caller["FUN_007f8300"]
    FUN_007f8300_caller --> FUN_0080e020
    None_callee[""]
    FUN_0080e020 --->|"indirect"| None_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_0080e020 -->|"call"| FUN_007faa30_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_0080e020 -->|"call"| FUN_007faa30_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_0080e020 -->|"call"| FUN_007faa30_callee
    None_callee[""]
    FUN_0080e020 --->|"indirect"| None_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_0080e020 -->|"call"| FUN_007fac10_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_0080e020 -->|"call"| FUN_007fac10_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_0080e020 -->|"call"| FUN_007fac10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_0080a1a0` | `—` | `0x80a1a0` |
| `FUN_007f8640` | `—` | `0x7f8640` |
| `FUN_007f8300` | `—` | `0x7f8300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80e058` | Yes | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x80e108` | No | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x80e189` | No | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x80e1ec` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80e209` | Yes | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x80e21c` | No | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x80e234` | No | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x80e24c` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 7 |
| `DAT_00c9ab40` | `0xc9ab40` | .data | 98 |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8785` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f888c` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c3b` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8d4e` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a225` | FUN_0080a1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8466` | FUN_007f8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7c1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f930a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f94d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f984c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9ad0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9bfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f82c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x142c37c` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bf1c` | — | FUN_0080e020 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
