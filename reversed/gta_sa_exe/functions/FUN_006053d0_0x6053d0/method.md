# Function: `FUN_006053d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6053d0` |
| **Signature** | `undefined FUN_006053d0(void)` |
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
    BB0["Block 0\n0x6053d0\n0x6053e1"]
    BB1["Block 1\n0x6053e3\n0x6053ed"]
    BB2["Block 2\n0x6053ef\n0x6053fe"]
    BB3["Block 3\n0x605402\n0x60540c"]
    BB4["Block 4\n0x605411\n0x605412"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6053d0 | 0x6053e1 | 0 | 2 |
| 1 | 0x6053e3 | 0x6053ed | 1 | 2 |
| 2 | 0x6053ef | 0x6053fe | 1 | 1 |
| 3 | 0x605402 | 0x60540c | 2 | 1 |
| 4 | 0x605411 | 0x605412 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x603720, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006053d0["FUN_006053d0"]
    FUN_00603720_callee["FUN_00603720"]
    FUN_006053d0 -->|"call"| FUN_00603720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00603720` | `—` | `0x603720` | `0x60540c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66d78b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d7af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
