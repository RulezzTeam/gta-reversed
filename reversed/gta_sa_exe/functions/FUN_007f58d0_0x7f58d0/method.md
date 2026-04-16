# Function: `FUN_007f58d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f58d0` |
| **Signature** | `undefined FUN_007f58d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7f58d0\n0x7f58e1"]
    BB1["Block 1\n0x7f58eb\n0x7f58eb"]
    BB2["Block 2\n0x7f58ed\n0x7f58f8"]
    BB3["Block 3\n0x7f58fa\n0x7f5919"]
    BB4["Block 4\n0x7f591b\n0x7f591d"]
    BB5["Block 5\n0x7f591f\n0x7f5921"]
    BB6["Block 6\n0x7f5931\n0x7f5936"]
    BB7["Block 7\n0x7f5929\n0x7f592c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f58d0 | 0x7f58e1 | 0 | 2 |
| 1 | 0x7f58eb | 0x7f58eb | 2 | 2 |
| 2 | 0x7f58ed | 0x7f58f8 | 1 | 2 |
| 3 | 0x7f58fa | 0x7f5919 | 1 | 2 |
| 4 | 0x7f591b | 0x7f591d | 1 | 1 |
| 5 | 0x7f591f | 0x7f5921 | 3 | 2 |
| 6 | 0x7f5931 | 0x7f5936 | 1 | 0 |
| 7 | 0x7f5929 | 0x7f592c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 4 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f5940, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f58d0["FUN_007f58d0"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_007f58d0
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_007f58d0
    FUN_007f8300_caller["FUN_007f8300"]
    FUN_007f8300_caller --> FUN_007f58d0
    None_callee[""]
    FUN_007f58d0 --->|"indirect"| None_callee
    FUN_007f5940_callee["FUN_007f5940"]
    FUN_007f58d0 -->|"call"| FUN_007f5940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_007f8640` | `—` | `0x7f8640` |
| `FUN_007f8300` | `—` | `0x7f8300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5911` | Yes | No |  |
| `FUN_007f5940` | `—` | `0x7f5940` | `0x7f592c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f871d` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8824` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8bd3` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8ce6` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f83fc` | FUN_007f8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f79ea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7bb4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f92a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f946c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f97e4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9a68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f825c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bf1c` | — | FUN_007f58d0 | — | READ | Yes | Yes |
