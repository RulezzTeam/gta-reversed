# Function: `FUN_007824dd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7824dd` |
| **Signature** | `undefined FUN_007824dd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7824dd\n0x7824eb"]
    BB1["Block 1\n0x7824ed\n0x7824f1"]
    BB2["Block 2\n0x7824f3\n0x7824f8"]
    BB3["Block 3\n0x7824fa\n0x7824fe"]
    BB4["Block 4\n0x782500\n0x782505"]
    BB5["Block 5\n0x782507\n0x78250b"]
    BB6["Block 6\n0x78250d\n0x782510"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7824dd | 0x7824eb | 0 | 2 |
| 1 | 0x7824ed | 0x7824f1 | 1 | 1 |
| 2 | 0x7824f3 | 0x7824f8 | 2 | 2 |
| 3 | 0x7824fa | 0x7824fe | 1 | 1 |
| 4 | 0x782500 | 0x782505 | 2 | 2 |
| 5 | 0x782507 | 0x78250b | 1 | 1 |
| 6 | 0x78250d | 0x782510 | 2 | 0 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007824dd["FUN_007824dd"]
    FUN_0078385f_caller["FUN_0078385f"]
    FUN_0078385f_caller --> FUN_007824dd
    None_callee[""]
    FUN_007824dd --->|"indirect"| None_callee
    None_callee[""]
    FUN_007824dd --->|"indirect"| None_callee
    None_callee[""]
    FUN_007824dd --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_007824dd -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078385f` | `—` | `0x78385f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7824f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7824fe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x78250b` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x782510` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783862` | FUN_0078385f | — | UNCONDITIONAL_CALL | Yes | Yes |
