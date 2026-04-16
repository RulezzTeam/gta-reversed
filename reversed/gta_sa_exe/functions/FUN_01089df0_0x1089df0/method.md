# Function: `FUN_01089df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089df0` |
| **Signature** | `undefined FUN_01089df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1089df0\n0x1089e13"]
    BB1["Block 1\n0x1089e19\n0x1089e48"]
    BB2["Block 2\n0x1089e15\n0x1089e17"]
    BB3["Block 3\n0x1089e4b\n0x1089e4e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089df0 | 0x1089e13 | 0 | 2 |
| 1 | 0x1089e19 | 0x1089e48 | 1 | 1 |
| 2 | 0x1089e15 | 0x1089e17 | 1 | 1 |
| 3 | 0x1089e4b | 0x1089e4e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x108a790, 8) |
| call_arg | callee: (ram, 0x108a710, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089df0["FUN_01089df0"]
    FUN_01089da0_caller["FUN_01089da0"]
    FUN_01089da0_caller --> FUN_01089df0
    operator_new_callee["operator_new"]
    FUN_01089df0 -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_01089df0 -->|"call"| _memset_callee
    FUN_0108a790_callee["FUN_0108a790"]
    FUN_01089df0 -->|"call"| FUN_0108a790_callee
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_01089df0 -->|"call"| FUN_0108a710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089da0` | `—` | `0x1089da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x1089dfe` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1089e24` | No | No |  |
| `FUN_0108a790` | `—` | `0x108a790` | `0x1089e33` | No | No |  |
| `FUN_0108a710` | `—` | `0x108a710` | `0x1089e3b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089dc2` | FUN_01089da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
