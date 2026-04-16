# Function: `FUN_004ada90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ada90` |
| **Signature** | `undefined FUN_004ada90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ada90\n0x4ada98"]
    BB1["Block 1\n0x4ada9a\n0x4adaa1"]
    BB2["Block 2\n0x4adaa3\n0x4adaaa"]
    BB3["Block 3\n0x4adad1\n0x4adad4"]
    BB4["Block 4\n0x4adaac\n0x4adab8"]
    BB5["Block 5\n0x4adaba\n0x4adacf"]
    BB6["Block 6\n0x4adad1\n0x4adad4"]
    BB7["Block 7\n0x4adad5\n0x4adad8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ada90 | 0x4ada98 | 0 | 2 |
| 1 | 0x4ada9a | 0x4adaa1 | 1 | 2 |
| 2 | 0x4adaa3 | 0x4adaaa | 1 | 2 |
| 3 | 0x4adad1 | 0x4adad4 | 1 | 0 |
| 4 | 0x4adaac | 0x4adab8 | 2 | 2 |
| 5 | 0x4adaba | 0x4adacf | 1 | 2 |
| 6 | 0x4adad1 | 0x4adad4 | 1 | 0 |
| 7 | 0x4adad5 | 0x4adad8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ada90["FUN_004ada90"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ada90 -->|"call"| FUN_005df8f0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004ada90 -->|"call"| FUN_0056e210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4adaa3` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4adabc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ad94` | — | — | DATA | No | Yes |
