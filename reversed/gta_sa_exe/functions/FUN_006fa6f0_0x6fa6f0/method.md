# Function: `FUN_006fa6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa6f0` |
| **Signature** | `undefined FUN_006fa6f0(void)` |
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
    BB0["Block 0\n0x6fa6f0\n0x6fa705"]
    BB1["Block 1\n0x6fa710\n0x6fa729"]
    BB2["Block 2\n0x6fa730\n0x6fa73b"]
    BB3["Block 3\n0x6fa73d\n0x6fa763"]
    BB4["Block 4\n0x6fa765\n0x6fa769"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa6f0 | 0x6fa705 | 0 | 1 |
| 1 | 0x6fa710 | 0x6fa729 | 2 | 1 |
| 2 | 0x6fa730 | 0x6fa73b | 2 | 2 |
| 3 | 0x6fa73d | 0x6fa763 | 1 | 2 |
| 4 | 0x6fa765 | 0x6fa769 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x10000059, 4) |
| call_arg | callee: (ram, 0x6f9eb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa6f0["FUN_006fa6f0"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> FUN_006fa6f0
    FUN_006f9eb0_callee["FUN_006f9eb0"]
    FUN_006fa6f0 -->|"call"| FUN_006f9eb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f9eb0` | `—` | `0x6f9eb0` | `0x6fa740` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469367` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
