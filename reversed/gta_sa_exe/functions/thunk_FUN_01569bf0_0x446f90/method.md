# Function: `thunk_FUN_01569bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x446f90` |
| **Signature** | `undefined thunk_FUN_01569bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569bf0` @ `0x1569bf0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x446f90\n0x1569bf5"]
    BB1["Block 1\n0x1569bf7\n0x1569c03"]
    BB2["Block 2\n0x1569c26\n0x1569c29"]
    BB3["Block 3\n0x1569c2e\n0x1569c2e"]
    BB4["Block 4\n0x1569c05\n0x1569c24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x446f90 | 0x1569bf5 | 0 | 2 |
| 1 | 0x1569bf7 | 0x1569c03 | 1 | 2 |
| 2 | 0x1569c26 | 0x1569c29 | 1 | 1 |
| 3 | 0x1569c2e | 0x1569c2e | 2 | 0 |
| 4 | 0x1569c05 | 0x1569c24 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x54ef40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01569bf0["thunk_FUN_01569bf0"]
    FUN_00517500_caller["FUN_00517500"]
    FUN_00517500_caller --> thunk_FUN_01569bf0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> thunk_FUN_01569bf0
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> thunk_FUN_01569bf0
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> thunk_FUN_01569bf0
    FUN_00520e65_caller["FUN_00520e65"]
    FUN_00520e65_caller --> thunk_FUN_01569bf0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> thunk_FUN_01569bf0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> thunk_FUN_01569bf0
    None_callee[""]
    thunk_FUN_01569bf0 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01569bf0 -->|"call"| None_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    thunk_FUN_01569bf0 -->|"call"| FUN_0054ef40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_0045a610` | `—` | `0x45a610` |
| `FUN_00520e65` | `—` | `0x520e65` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1569c19` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1569c19` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x1569c29` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52125c` | FUN_00520e65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5226b5` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522c4a` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51771a` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536191` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53696b` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61567e` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469836` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cbc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ccbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a3ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482308` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45837b` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4584cc` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585e5` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458684` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a886` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569bf0` | FUN_01569bf0 | thunk_FUN_01569bf0 | — | UNCONDITIONAL_JUMP | No | Yes |
