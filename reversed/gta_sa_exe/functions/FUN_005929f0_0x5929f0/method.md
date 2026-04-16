# Function: `FUN_005929f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5929f0` |
| **Signature** | `undefined FUN_005929f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5929f0\n0x5929fd"]
    BB1["Block 1\n0x592a04\n0x592a04"]
    BB2["Block 2\n0x5929ff\n0x592a02"]
    BB3["Block 3\n0x592a09\n0x592a37"]
    BB4["Block 4\n0x592a39\n0x592a41"]
    BB5["Block 5\n0x592a43\n0x592a86"]
    BB6["Block 6\n0x592a88\n0x592a8e"]
    BB7["Block 7\n0x592a8f\n0x592a95"]
    BB8["Block 8\n0x592a88\n0x592a8e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5929f0 | 0x5929fd | 0 | 2 |
| 1 | 0x592a04 | 0x592a04 | 1 | 1 |
| 2 | 0x5929ff | 0x592a02 | 1 | 1 |
| 3 | 0x592a09 | 0x592a37 | 2 | 2 |
| 4 | 0x592a39 | 0x592a41 | 1 | 2 |
| 5 | 0x592a43 | 0x592a86 | 1 | 2 |
| 6 | 0x592a88 | 0x592a8e | 1 | 0 |
| 7 | 0x592a8f | 0x592a95 | 2 | 0 |
| 8 | 0x592a88 | 0x592a8e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5913e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005929f0["FUN_005929f0"]
    FUN_00595200_caller["FUN_00595200"]
    FUN_00595200_caller --> FUN_005929f0
    FUN_005913e0_callee["FUN_005913e0"]
    FUN_005929f0 -->|"call"| FUN_005913e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595200` | `—` | `0x595200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005913e0` | `—` | `0x5913e0` | `0x592a30` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x595222` | FUN_00595200 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_005929f0 | — | READ | Yes | Yes |
