# Function: `FUN_004f1ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f1ae0` |
| **Signature** | `undefined FUN_004f1ae0(void)` |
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
    BB0["Block 0\n0x4f1ae0\n0x4f1af2"]
    BB1["Block 1\n0x4f1af8\n0x4f1b5d"]
    BB2["Block 2\n0x4f1b5f\n0x4f1b68"]
    BB3["Block 3\n0x4f1b6d\n0x4f1b84"]
    BB4["Block 4\n0x4f1b86\n0x4f1b8d"]
    BB5["Block 5\n0x4f1b8e\n0x4f1c06"]
    BB6["Block 6\n0x4f1c0a\n0x4f1c11"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f1ae0 | 0x4f1af2 | 0 | 2 |
| 1 | 0x4f1af8 | 0x4f1b5d | 1 | 2 |
| 2 | 0x4f1b5f | 0x4f1b68 | 1 | 1 |
| 3 | 0x4f1b6d | 0x4f1b84 | 2 | 2 |
| 4 | 0x4f1b86 | 0x4f1b8d | 1 | 0 |
| 5 | 0x4f1b8e | 0x4f1c06 | 1 | 1 |
| 6 | 0x4f1c0a | 0x4f1c11 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `piStack_68` | local | 8 |
| `piStack_70` | local | 7 |
| `piStack_78` | local | 7 |
| `piStack_7c` | local | 7 |
| `piVar3` | local | 3 |
| `piVar4` | local | 2 |
| `puStack_60` | local | 10 |
| `puStack_6c` | local | 9 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_18` | local | 10 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_24` | local | 10 |
| `uStack_28` | local | 10 |
| `uStack_2c` | local | 10 |
| `uStack_30` | local | 10 |
| `uStack_34` | local | 10 |
| `uStack_38` | local | 10 |
| `uStack_3c` | local | 10 |
| `uStack_4` | local | 10 |
| `uStack_40` | local | 10 |
| `uStack_64` | local | 8 |
| `uStack_74` | local | 7 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f1ae0["FUN_004f1ae0"]
    FUN_004f1f30_caller["FUN_004f1f30"]
    FUN_004f1f30_caller --> FUN_004f1ae0
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f1ae0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1f30` | `—` | `0x4f1f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1b65` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1b7f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1ba4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1bb3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1bbd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1bd7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1be6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f1bf0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1f5d` | FUN_004f1f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
