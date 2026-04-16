# Function: `FUN_007485c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7485c0` |
| **Signature** | `undefined FUN_007485c0(void)` |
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
    BB0["Block 0\n0x7485c0\n0x7485cb"]
    BB1["Block 1\n0x7485d0\n0x7485e3"]
    BB2["Block 2\n0x7485e5\n0x7485f2"]
    BB3["Block 3\n0x7485f4\n0x74865f"]
    BB4["Block 4\n0x748664\n0x74866a"]
    BB5["Block 5\n0x74866c\n0x74868e"]
    BB6["Block 6\n0x748695\n0x748698"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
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
| 0 | 0x7485c0 | 0x7485cb | 0 | 1 |
| 1 | 0x7485d0 | 0x7485e3 | 2 | 2 |
| 2 | 0x7485e5 | 0x7485f2 | 1 | 2 |
| 3 | 0x7485f4 | 0x74865f | 1 | 1 |
| 4 | 0x748664 | 0x74866a | 2 | 2 |
| 5 | 0x74866c | 0x74868e | 1 | 1 |
| 6 | 0x748695 | 0x748698 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_2c` | local | 8 |
| `piVar1` | local | 1 |
| `puStack_48` | local | 10 |
| `puVar2` | local | 3 |
| `uStack_30` | local | 1 |
| `uStack_3c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000006f, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7477c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x530b00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007485c0["FUN_007485c0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_007485c0
    FUN_007477c0_callee["FUN_007477c0"]
    FUN_007485c0 -->|"call"| FUN_007477c0_callee
    None_callee[""]
    FUN_007485c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007485c0 --->|"indirect"| None_callee
    FUN_00530b00_callee["FUN_00530b00"]
    FUN_007485c0 -->|"call"| FUN_00530b00_callee
    None_callee[""]
    FUN_007485c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007477c0` | `—` | `0x7477c0` | `0x7485e5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74860e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74863b` | Yes | No |  |
| `FUN_00530b00` | `—` | `0x530b00` | `0x74865a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x748676` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748813` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
