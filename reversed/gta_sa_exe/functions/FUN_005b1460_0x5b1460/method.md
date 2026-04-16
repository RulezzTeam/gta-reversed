# Function: `FUN_005b1460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1460` |
| **Signature** | `undefined FUN_005b1460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5b1460\n0x5b1471"]
    BB1["Block 1\n0x5b1473\n0x5b14af"]
    BB2["Block 2\n0x5b14bc\n0x5b14c7"]
    BB3["Block 3\n0x5b14c8\n0x5b14c8"]
    BB4["Block 4\n0x5b14b1\n0x5b14bb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1460 | 0x5b1471 | 0 | 2 |
| 1 | 0x5b1473 | 0x5b14af | 1 | 2 |
| 2 | 0x5b14bc | 0x5b14c7 | 1 | 1 |
| 3 | 0x5b14c8 | 0x5b14c8 | 2 | 0 |
| 4 | 0x5b14b1 | 0x5b14bb | 1 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50bd20, 8) |
| call_arg | callee: (ram, 0x50cae0, 8) |
| call_arg | callee: (ram, 0x50c140, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x5dcf30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5dcf30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b1460["FUN_005b1460"]
    FUN_0050bd20_callee["FUN_0050bd20"]
    FUN_005b1460 -->|"call"| FUN_0050bd20_callee
    FUN_0050cae0_callee["FUN_0050cae0"]
    FUN_005b1460 -->|"call"| FUN_0050cae0_callee
    FUN_0050c140_callee["FUN_0050c140"]
    FUN_005b1460 -->|"call"| FUN_0050c140_callee
    FUN_00588be0_callee["FUN_00588be0"]
    FUN_005b1460 -->|"call"| FUN_00588be0_callee
    FUN_005dcf30_callee["FUN_005dcf30"]
    FUN_005b1460 -->|"call"| FUN_005dcf30_callee
    FUN_005dcf30_callee["FUN_005dcf30"]
    FUN_005b1460 -->|"call"| FUN_005dcf30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050bd20` | `—` | `0x50bd20` | `0x5b147d` | No | No |  |
| `FUN_0050cae0` | `—` | `0x50cae0` | `0x5b1489` | No | No |  |
| `FUN_0050c140` | `—` | `0x50c140` | `0x5b1493` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x5b14a0` | No | No |  |
| `FUN_005dcf30` | `—` | `0x5dcf30` | `0x5b14b5` | No | No |  |
| `FUN_005dcf30` | `—` | `0x5dcf30` | `0x5b14c2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48072b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc4006` | — | FUN_005b1460 | — | READ | Yes | Yes |
