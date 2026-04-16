# Function: `FUN_0054dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54dab0` |
| **Signature** | `undefined FUN_0054dab0(void)` |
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
    BB0["Block 0\n0x54dab0\n0x54dac1"]
    BB1["Block 1\n0x54dacc\n0x54dad1"]
    BB2["Block 2\n0x54dac3\n0x54daca"]
    BB3["Block 3\n0x54dada\n0x54dae2"]
    BB4["Block 4\n0x54dae2\n0x54dae2"]
    BB5["Block 5\n0x54dae4\n0x54daf1"]
    BB6["Block 6\n0x54daff\n0x54db03"]
    BB7["Block 7\n0x54daf3\n0x54daf8"]
    BB8["Block 8\n0x54dafa\n0x54dafe"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54dab0 | 0x54dac1 | 0 | 2 |
| 1 | 0x54dacc | 0x54dad1 | 1 | 1 |
| 2 | 0x54dac3 | 0x54daca | 1 | 1 |
| 3 | 0x54dada | 0x54dae2 | 2 | 1 |
| 4 | 0x54dae2 | 0x54dae2 | 2 | 2 |
| 5 | 0x54dae4 | 0x54daf1 | 1 | 2 |
| 6 | 0x54daff | 0x54db03 | 1 | 0 |
| 7 | 0x54daf3 | 0x54daf8 | 1 | 1 |
| 8 | 0x54dafa | 0x54dafe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x54cff0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0054dab0["FUN_0054dab0"]
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_0054dab0 -->|"call"| thunk_FUN_00408258_callee
    FUN_0054cff0_callee["FUN_0054cff0"]
    FUN_0054dab0 -->|"call"| FUN_0054cff0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x54dacc` | No | Yes | FUN_00408258 |
| `FUN_0054cff0` | `—` | `0x54cff0` | `0x54daea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54e00a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
