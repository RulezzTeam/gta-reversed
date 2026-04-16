# Function: `FUN_012442c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12442c0` |
| **Signature** | `undefined FUN_012442c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12442c0\n0x12442ef"]
    BB1["Block 1\n0x12442f1\n0x124431a"]
    BB2["Block 2\n0x124431f\n0x124433b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12442c0 | 0x12442ef | 0 | 2 |
| 1 | 0x12442f1 | 0x124431a | 1 | 1 |
| 2 | 0x124431f | 0x124433b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 5 |
| `pvStack_10` | local | 6 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245640, 8) |
| call_arg | callee: (ram, 0xcc1420, 8) |
| call_arg | callee: (ram, 0xcc0f70, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012442c0["FUN_012442c0"]
    FUN_012435a0_caller["FUN_012435a0"]
    FUN_012435a0_caller --> FUN_012442c0
    FUN_01245640_callee["FUN_01245640"]
    FUN_012442c0 -->|"call"| FUN_01245640_callee
    basic_string___callee["basic_string<>"]
    FUN_012442c0 -->|"call"| basic_string___callee
    FID_conflict_length_error_callee["FID_conflict:length_error"]
    FUN_012442c0 -->|"call"| FID_conflict_length_error_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_012442c0 -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012435a0` | `—` | `0x12435a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245640` | `—` | `0x1245640` | `0x12442e1` | No | No |  |
| `basic_string<>` | `—` | `0xcc1420` | `0x12442f9` | No | No |  |
| `FID_conflict:length_error` | `—` | `0xcc0f70` | `0x124430c` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x124431a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12435db` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
