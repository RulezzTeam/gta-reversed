# Function: `FUN_01168630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1168630` |
| **Signature** | `undefined FUN_01168630(void)` |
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
    BB0["Block 0\n0x1168630\n0x116863a"]
    BB1["Block 1\n0x1168640\n0x1168647"]
    BB2["Block 2\n0x1168649\n0x116866c"]
    BB3["Block 3\n0x116866f\n0x11686ab"]
    BB4["Block 4\n0x116863c\n0x116863e"]
    BB5["Block 5\n0x11686b0\n0x11686b1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1168630 | 0x116863a | 0 | 2 |
| 1 | 0x1168640 | 0x1168647 | 1 | 2 |
| 2 | 0x1168649 | 0x116866c | 1 | 1 |
| 3 | 0x116866f | 0x11686ab | 2 | 1 |
| 4 | 0x116863c | 0x116863e | 1 | 1 |
| 5 | 0x11686b0 | 0x11686b1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b39d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01168630["FUN_01168630"]
    FUN_0107d0b0_caller["FUN_0107d0b0"]
    FUN_0107d0b0_caller --> FUN_01168630
    _memset_callee["_memset"]
    FUN_01168630 -->|"call"| _memset_callee
    _free_callee["_free"]
    FUN_01168630 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107d0b0` | `—` | `0x107d0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1168658` | No | No |  |
| `_free` | `—` | `0x115b39d` | `0x1168667` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107d11e` | FUN_0107d0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
