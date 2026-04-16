# Function: `FUN_0113e610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113e610` |
| **Signature** | `undefined FUN_0113e610(void)` |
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
    BB0["Block 0\n0x113e610\n0x113e64f"]
    BB1["Block 1\n0x113e655\n0x113e66d"]
    BB2["Block 2\n0x113e67d\n0x113e697"]
    BB3["Block 3\n0x113e6f9\n0x113e70c"]
    BB4["Block 4\n0x113e699\n0x113e6b1"]
    BB5["Block 5\n0x113e6c8\n0x113e6c8"]
    BB6["Block 6\n0x113e6b3\n0x113e6c6"]
    BB7["Block 7\n0x113e66f\n0x113e6f4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113e610 | 0x113e64f | 0 | 2 |
| 1 | 0x113e655 | 0x113e66d | 1 | 1 |
| 2 | 0x113e67d | 0x113e697 | 2 | 2 |
| 3 | 0x113e6f9 | 0x113e70c | 2 | 0 |
| 4 | 0x113e699 | 0x113e6b1 | 1 | 2 |
| 5 | 0x113e6c8 | 0x113e6c8 | 1 | 1 |
| 6 | 0x113e6b3 | 0x113e6c6 | 1 | 1 |
| 7 | 0x113e66f | 0x113e6f4 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_18` | local | 10 |
| `iStack_1c` | local | 11 |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 12 |
| `puVar2` | local | 1 |
| `pvStack_10` | local | 13 |
| `pvVar4` | local | 1 |
| `uStack_14` | local | 9 |
| `uStack_20` | local | 12 |
| `uStack_3c` | local | 3 |
| `uStack_8` | local | 13 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12432b0, 8) |
| call_arg | callee: (ram, 0xe3c2e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1242d90, 8) |
| call_arg | callee: (ram, 0x113f160, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x113e710, 8) |
| call_arg | callee: (ram, 0x113e740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113e610["FUN_0113e610"]
    FUN_0113b040_caller["FUN_0113b040"]
    FUN_0113b040_caller --> FUN_0113e610
    FUN_012432b0_callee["FUN_012432b0"]
    FUN_0113e610 -->|"call"| FUN_012432b0_callee
    FUN_00e3c2e0_callee["FUN_00e3c2e0"]
    FUN_0113e610 -->|"call"| FUN_00e3c2e0_callee
    FUN_01242d90_callee["FUN_01242d90"]
    FUN_0113e610 -->|"call"| FUN_01242d90_callee
    FUN_0113f160_callee["FUN_0113f160"]
    FUN_0113e610 -->|"call"| FUN_0113f160_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0113e610 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0113e610 -->|"call"| const_iterator__operator___callee
    operator_new_callee["operator_new"]
    FUN_0113e610 -->|"call"| operator_new_callee
    FUN_0113e710_callee["FUN_0113e710"]
    FUN_0113e610 -->|"call"| FUN_0113e710_callee
    FUN_0113e740_callee["FUN_0113e740"]
    FUN_0113e610 -->|"call"| FUN_0113e740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113b040` | `—` | `0x113b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012432b0` | `—` | `0x12432b0` | `0x113e631` | No | No |  |
| `FUN_00e3c2e0` | `—` | `0xe3c2e0` | `0x113e639` | No | No |  |
| `FUN_01242d90` | `—` | `0x1242d90` | `0x113e663` | No | No |  |
| `FUN_0113f160` | `—` | `0x113f160` | `0x113e678` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x113e684` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x113e68d` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x113e69b` | No | No |  |
| `FUN_0113e710` | `—` | `0x113e710` | `0x113e6be` | No | No |  |
| `FUN_0113e740` | `—` | `0x113e740` | `0x113e6e6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113b054` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
