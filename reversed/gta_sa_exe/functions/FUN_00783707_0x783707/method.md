# Function: `FUN_00783707`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783707` |
| **Signature** | `undefined FUN_00783707(void)` |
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
    BB0["Block 0\n0x783707\n0x783715"]
    BB1["Block 1\n0x783717\n0x78371b"]
    BB2["Block 2\n0x78371d\n0x783722"]
    BB3["Block 3\n0x783724\n0x783728"]
    BB4["Block 4\n0x78372a\n0x78372d"]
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
| 0 | 0x783707 | 0x783715 | 0 | 2 |
| 1 | 0x783717 | 0x78371b | 1 | 1 |
| 2 | 0x78371d | 0x783722 | 2 | 2 |
| 3 | 0x783724 | 0x783728 | 1 | 1 |
| 4 | 0x78372a | 0x78372d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783707["FUN_00783707"]
    FUN_00783999_caller["FUN_00783999"]
    FUN_00783999_caller --> FUN_00783707
    None_callee[""]
    FUN_00783707 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00783707 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00783707 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783999` | `—` | `0x783999` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x78371b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x783728` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x78372d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x78399c` | FUN_00783999 | — | UNCONDITIONAL_CALL | Yes | Yes |
