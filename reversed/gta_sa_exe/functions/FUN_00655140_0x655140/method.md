# Function: `FUN_00655140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655140` |
| **Signature** | `undefined FUN_00655140(void)` |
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
    BB0["Block 0\n0x655140\n0x655160"]
    BB1["Block 1\n0x655162\n0x65517a"]
    BB2["Block 2\n0x6551ae\n0x6551bf"]
    BB3["Block 3\n0x65517c\n0x6551ab"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655140 | 0x655160 | 0 | 2 |
| 1 | 0x655162 | 0x65517a | 1 | 2 |
| 2 | 0x6551ae | 0x6551bf | 2 | 0 |
| 3 | 0x65517c | 0x6551ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `pvVar3` | local | 2 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x671510, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00655140["FUN_00655140"]
    FUN_00655290_caller["FUN_00655290"]
    FUN_00655290_caller --> FUN_00655140
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00655140 -->|"call"| FUN_0061a5a0_callee
    FUN_00671510_callee["FUN_00671510"]
    FUN_00655140 -->|"call"| FUN_00671510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655290` | `—` | `0x655290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x655164` | No | No |  |
| `FUN_00671510` | `—` | `0x671510` | `0x655197` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6552db` | FUN_00655290 | — | UNCONDITIONAL_CALL | Yes | Yes |
