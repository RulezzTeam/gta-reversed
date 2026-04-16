# Function: `FUN_00d52ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd52ca0` |
| **Signature** | `undefined FUN_00d52ca0(void)` |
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
    BB0["Block 0\n0xd52ca0\n0xd52ca0"]
    BB1["Block 1\n0xd52ca6\n0xd52d6d"]
    BB2["Block 2\n0xd52e31\n0xd52ec7"]
    BB3["Block 3\n0xd52ec9\n0xd52f3b"]
    BB4["Block 4\n0xd52f3d\n0xd52f53"]
    BB5["Block 5\n0xd52f55\n0xd52f6f"]
    BB6["Block 6\n0xd52e59\n0xd52e62"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd52ca0 | 0xd52ca0 | 0 | 2 |
| 1 | 0xd52ca6 | 0xd52d6d | 1 | 0 |
| 2 | 0xd52e31 | 0xd52ec7 | 2 | 2 |
| 3 | 0xd52ec9 | 0xd52f3b | 1 | 1 |
| 4 | 0xd52f3d | 0xd52f53 | 2 | 2 |
| 5 | 0xd52f55 | 0xd52f6f | 1 | 0 |
| 6 | 0xd52e59 | 0xd52e62 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `extraout_EDX` | local | 1 |
| `iStack_8` | local | 12 |
| `in_AC` | local | 5 |
| `in_ID` | local | 5 |
| `in_SF` | local | 1 |
| `in_SS` | local | 5 |
| `in_VIF` | local | 5 |
| `in_VIP` | local | 5 |
| `in_stack_00000018` | local | 1 |
| `pcStack_5c` | local | 6 |
| `pcStack_c` | local | 10 |
| `piVar3` | local | 2 |
| `puStack_60` | local | 6 |
| `sVar1` | local | 3 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_64` | local | 2 |
| `uVar2` | local | 1 |
| `uVar5` | local | 1 |
| `unaff_EDI` | local | 4 |
| `unaff_ESI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc0f70, 8) |
| call_arg | callee: (ram, 0xd52d43, 8) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (register, 0x10, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000466, 4) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc0f70, 8) |
| call_arg | callee: (ram, 0xd52ece, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x1725879e, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d52ca0["FUN_00d52ca0"]
    FUN_0114c3c0_caller["FUN_0114c3c0"]
    FUN_0114c3c0_caller --> FUN_00d52ca0
    basic_string___callee["basic_string<>"]
    FUN_00d52ca0 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_00d52ca0 -->|"call"| FID_conflict_length_error_callee
    FUN_00d52d43_callee["FUN_00d52d43"]
    FUN_00d52ca0 -->|"call"| FUN_00d52d43_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    basic_string___callee["basic_string<>"]
    FUN_00d52ca0 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_00d52ca0 -->|"call"| FID_conflict_length_error_callee
    FUN_00d52ece_callee["FUN_00d52ece"]
    FUN_00d52ca0 -->|"call"| FUN_00d52ece_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d52ca0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c3c0` | `—` | `0x114c3c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `basic_string<>` | `—` | `0xcc1420` | `0xd52cf0` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0xd52d1a` | No | No |  |
| `FUN_00d52d43` | `—` | `0xd52d43` | `0xd52d36` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52d57` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52d57` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52d62` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52d62` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0xd52e7b` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0xd52ea5` | No | No |  |
| `FUN_00d52ece` | `—` | `0xd52ece` | `0xd52ec1` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52ee2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52ee2` | No | No |  |
| `0x1725879e` | `—` | `0x1725879e` | `0xd52efc` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xd52f64` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xd52f64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c442` | FUN_0114c3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd52e31` | FUN_00d52ca0 | FUN_00d52ca0 | — | CONDITIONAL_JUMP | No | Yes |
