# Function: `FUN_014c34b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c34b0` |
| **Signature** | `undefined FUN_014c34b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x14c34b0\n0x14c34c1"]
    BB1["Block 1\n0x14c34c3\n0x14c34e0"]
    BB2["Block 2\n0x14c3543\n0x14c3560"]
    BB3["Block 3\n0x14c34e2\n0x14c34ee"]
    BB4["Block 4\n0x14c34f3\n0x14c3517"]
    BB5["Block 5\n0x14c3519\n0x14c3531"]
    BB6["Block 6\n0x14c3547\n0x14c3560"]
    BB7["Block 7\n0x14c3533\n0x14c353d"]
    BB8["Block 8\n0x14c3543\n0x14c3560"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c34b0 | 0x14c34c1 | 0 | 2 |
| 1 | 0x14c34c3 | 0x14c34e0 | 1 | 2 |
| 2 | 0x14c3543 | 0x14c3560 | 1 | 0 |
| 3 | 0x14c34e2 | 0x14c34ee | 1 | 1 |
| 4 | 0x14c34f3 | 0x14c3517 | 2 | 2 |
| 5 | 0x14c3519 | 0x14c3531 | 1 | 2 |
| 6 | 0x14c3547 | 0x14c3560 | 1 | 0 |
| 7 | 0x14c3533 | 0x14c353d | 1 | 1 |
| 8 | 0x14c3543 | 0x14c3560 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060b8, 4) |
| call_arg | callee: (ram, 0x100060a4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x100060b4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10006090, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c34b0["FUN_014c34b0"]
    FUN_014c31a7_caller["FUN_014c31a7"]
    FUN_014c31a7_caller --> FUN_014c34b0
    None_callee[""]
    FUN_014c34b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c34b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c34b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c34b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c31a7` | `—` | `0x14c31a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060b8, 4)` | `—` | `(ram, 0x100060b8, 4)` | `0x14c34d8` | Yes | No |  |
| `(ram, 0x100060a4, 4)` | `—` | `(ram, 0x100060a4, 4)` | `0x14c350c` | Yes | No |  |
| `(ram, 0x100060b4, 4)` | `—` | `(ram, 0x100060b4, 4)` | `0x14c3526` | Yes | No |  |
| `(ram, 0x10006090, 4)` | `—` | `(ram, 0x10006090, 4)` | `0x14c353d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c3273` | FUN_014c31a7 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10009dec` | — | FUN_014c34b0 | — | READ | Yes | Yes |
