# Function: `FUN_00771f63`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771f63` |
| **Signature** | `undefined FUN_00771f63(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x771f63\n0x771f6b"]
    BB1["Block 1\n0x771f6d\n0x771f73"]
    BB2["Block 2\n0x771f77\n0x771f7c"]
    BB3["Block 3\n0x771f7e\n0x771f82"]
    BB4["Block 4\n0x771f84\n0x771f87"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771f63 | 0x771f6b | 0 | 2 |
| 1 | 0x771f6d | 0x771f73 | 1 | 1 |
| 2 | 0x771f77 | 0x771f7c | 2 | 2 |
| 3 | 0x771f7e | 0x771f82 | 1 | 1 |
| 4 | 0x771f84 | 0x771f87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00771f63["FUN_00771f63"]
    FUN_007652ae_caller["FUN_007652ae"]
    FUN_007652ae_caller --> FUN_00771f63
    None_callee[""]
    FUN_00771f63 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00771f63 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_00771f63 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007652ae` | `—` | `0x7652ae` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x771f70` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x771f82` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x771f87` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76530f` | FUN_007652ae | — | UNCONDITIONAL_CALL | Yes | Yes |
