# Function: `thunk_FUN_01139668`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1139650` |
| **Signature** | `undefined thunk_FUN_01139668(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01139668` @ `0x1139668` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1139650\n0x113966f"]
    BB1["Block 1\n0x1139671\n0x1139696"]
    BB2["Block 2\n0x1139698\n0x11396dd"]
    BB3["Block 3\n0x11396e3\n0x11396ea"]
    BB4["Block 4\n0x113970c\n0x1139712"]
    BB5["Block 5\n0x11396ec\n0x1139704"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1139650 | 0x113966f | 0 | 2 |
| 1 | 0x1139671 | 0x1139696 | 1 | 2 |
| 2 | 0x1139698 | 0x11396dd | 1 | 1 |
| 3 | 0x11396e3 | 0x11396ea | 3 | 2 |
| 4 | 0x113970c | 0x1139712 | 1 | 0 |
| 5 | 0x11396ec | 0x1139704 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `pcVar3` | local | 2 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557622, 4) |
| call_arg | callee: (ram, 0x12a5b00, 8) |
| call_arg | callee: (ram, 0x141c5cc, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01139668["thunk_FUN_01139668"]
    FUN_00cc4270_caller["FUN_00cc4270"]
    FUN_00cc4270_caller --> thunk_FUN_01139668
    FUN_01137d70_caller["FUN_01137d70"]
    FUN_01137d70_caller --> thunk_FUN_01139668
    None_callee[""]
    thunk_FUN_01139668 --->|"indirect"| None_callee
    None_callee[""]
    thunk_FUN_01139668 --->|"indirect"| None_callee
    FUN_012a5b00_callee["FUN_012a5b00"]
    thunk_FUN_01139668 -->|"call"| FUN_012a5b00_callee
    None_callee[""]
    thunk_FUN_01139668 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc4270` | `—` | `0xcc4270` |
| `FUN_01137d70` | `—` | `0x1137d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x113968e` | Yes | No |  |
| `(ram, 0x1557622, 4)` | `—` | `(ram, 0x1557622, 4)` | `0x11396ba` | Yes | No |  |
| `FUN_012a5b00` | `—` | `0x12a5b00` | `0x11396c1` | No | No |  |
| `(ram, 0x141c5cc, 4)` | `—` | `(ram, 0x141c5cc, 4)` | `0x1139704` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc42ad` | FUN_00cc4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc42c0` | FUN_00cc4270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137ef9` | FUN_01137d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1139657` | thunk_FUN_01139668 | thunk_FUN_01139668 | — | UNCONDITIONAL_JUMP | No | Yes |
