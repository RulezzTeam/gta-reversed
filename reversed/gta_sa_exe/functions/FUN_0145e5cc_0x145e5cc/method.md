# Function: `FUN_0145e5cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145e5cc` |
| **Signature** | `undefined FUN_0145e5cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145e5cc\n0x145e5df"]
    BB1["Block 1\n0x145e5e1\n0x145e5f6"]
    BB2["Block 2\n0x145e5f9\n0x145e5fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145e5cc | 0x145e5df | 0 | 2 |
| 1 | 0x145e5e1 | 0x145e5f6 | 1 | 1 |
| 2 | 0x145e5f9 | 0x145e5fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14688b3, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145e5cc["FUN_0145e5cc"]
    FUN_0145e45c_caller["FUN_0145e45c"]
    FUN_0145e45c_caller --> FUN_0145e5cc
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145e5cc
    _free_callee["_free"]
    FUN_0145e5cc -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145e45c` | `—` | `0x145e45c` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x14688b3` | `0x145e5f1` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145e551` | FUN_0145e45c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f284` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
