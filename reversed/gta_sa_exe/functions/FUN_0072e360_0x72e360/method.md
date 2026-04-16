# Function: `FUN_0072e360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e360` |
| **Signature** | `undefined FUN_0072e360(void)` |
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
    BB0["Block 0\n0x72e360\n0x72e365"]
    BB1["Block 1\n0x72e398\n0x72e398"]
    BB2["Block 2\n0x72e367\n0x72e36c"]
    BB3["Block 3\n0x72e36e\n0x72e36e"]
    BB4["Block 4\n0x72e370\n0x72e377"]
    BB5["Block 5\n0x72e379\n0x72e37f"]
    BB6["Block 6\n0x72e382\n0x72e388"]
    BB7["Block 7\n0x72e38a\n0x72e38d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e360 | 0x72e365 | 0 | 2 |
| 1 | 0x72e398 | 0x72e398 | 1 | 0 |
| 2 | 0x72e367 | 0x72e36c | 1 | 2 |
| 3 | 0x72e36e | 0x72e36e | 1 | 1 |
| 4 | 0x72e370 | 0x72e377 | 2 | 2 |
| 5 | 0x72e379 | 0x72e37f | 1 | 1 |
| 6 | 0x72e382 | 0x72e388 | 2 | 2 |
| 7 | 0x72e38a | 0x72e38d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ccc0, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4020f3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e360["FUN_0072e360"]
    FUN_0072e700_caller["FUN_0072e700"]
    FUN_0072e700_caller --> FUN_0072e360
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_0072e360
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_0072e360
    FUN_0074ccc0_callee["FUN_0074ccc0"]
    FUN_0072e360 -->|"call"| FUN_0074ccc0_callee
    _free_callee["_free"]
    FUN_0072e360 -->|"call"| _free_callee
    FUN_004020f3_callee["FUN_004020f3"]
    FUN_0072e360 -->|"call"| FUN_004020f3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072e700` | `—` | `0x72e700` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074ccc0` | `—` | `0x74ccc0` | `0x72e37a` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x72e38d` | No | Yes | _free |
| `FUN_004020f3` | `—` | `0x4020f3` | `0x72e398` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72e706` | FUN_0072e700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e660` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e6dd` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4f8` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e519` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e542` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
