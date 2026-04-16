# Function: `FUN_007f2f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2f00` |
| **Signature** | `undefined FUN_007f2f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2f00\n0x7f2f1e"]
    BB1["Block 1\n0x7f2f20\n0x7f2f39"]
    BB2["Block 2\n0x7f2f3a\n0x7f2f3a"]
    BB3["Block 3\n0x7f2f3c\n0x7f2f61"]
    BB4["Block 4\n0x7f2f62\n0x7f2f65"]
    BB5["Block 5\n0x7f2f3a\n0x7f2f3a"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2f00 | 0x7f2f1e | 0 | 2 |
| 1 | 0x7f2f20 | 0x7f2f39 | 1 | 1 |
| 2 | 0x7f2f3a | 0x7f2f3a | 2 | 2 |
| 3 | 0x7f2f3c | 0x7f2f61 | 1 | 1 |
| 4 | 0x7f2f62 | 0x7f2f65 | 2 | 0 |
| 5 | 0x7f2f3a | 0x7f2f3a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `puVar1` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2ab0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xc97b00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2f00["FUN_007f2f00"]
    FUN_006195e0_caller["FUN_006195e0"]
    FUN_006195e0_caller --> FUN_007f2f00
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f2f00
    FUN_007f2ab0_callee["FUN_007f2ab0"]
    FUN_007f2f00 -->|"call"| FUN_007f2ab0_callee
    None_callee[""]
    FUN_007f2f00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006195e0` | `—` | `0x6195e0` |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2ab0` | `—` | `0x7f2ab0` | `0x7f2f12` | No | No |  |
| `(ram, 0xc97b00, 4)` | `—` | `(ram, 0xc97b00, 4)` | `0x7f2f3c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6195e5` | FUN_006195e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619d1f` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f2f00 | — | READ | Yes | Yes |
