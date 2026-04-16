# Function: `FUN_0060a550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a550` |
| **Signature** | `undefined FUN_0060a550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x60a550\n0x60a559"]
    BB1["Block 1\n0x60a55b\n0x60a570"]
    BB2["Block 2\n0x60a572\n0x60a57c"]
    BB3["Block 3\n0x60a57e\n0x60a58d"]
    BB4["Block 4\n0x60a58f\n0x60a59d"]
    BB5["Block 5\n0x60a5fe\n0x60a601"]
    BB6["Block 6\n0x60a59f\n0x60a5bd"]
    BB7["Block 7\n0x60a5c0\n0x60a5c3"]
    BB8["Block 8\n0x60a5c6\n0x60a5e0"]
    BB9["Block 9\n0x60a5e2\n0x60a5fb"]
    BB10["Block 10\n0x60a5fe\n0x60a601"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a550 | 0x60a559 | 0 | 2 |
| 1 | 0x60a55b | 0x60a570 | 1 | 2 |
| 2 | 0x60a572 | 0x60a57c | 1 | 2 |
| 3 | 0x60a57e | 0x60a58d | 1 | 2 |
| 4 | 0x60a58f | 0x60a59d | 1 | 2 |
| 5 | 0x60a5fe | 0x60a601 | 1 | 0 |
| 6 | 0x60a59f | 0x60a5bd | 1 | 1 |
| 7 | 0x60a5c0 | 0x60a5c3 | 4 | 0 |
| 8 | 0x60a5c6 | 0x60a5e0 | 1 | 2 |
| 9 | 0x60a5e2 | 0x60a5fb | 1 | 1 |
| 10 | 0x60a5fe | 0x60a601 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fVar2` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420800, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x559af0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0060a550["FUN_0060a550"]
    FUN_00688a90_caller["FUN_00688a90"]
    FUN_00688a90_caller --> FUN_0060a550
    FUN_0060a610_caller["FUN_0060a610"]
    FUN_0060a610_caller --> FUN_0060a550
    FUN_00420800_callee["FUN_00420800"]
    FUN_0060a550 -->|"call"| FUN_00420800_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_0060a550 -->|"call"| FUN_00559af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688a90` | `—` | `0x688a90` |
| `FUN_0060a610` | `—` | `0x60a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420800` | `—` | `0x420800` | `0x60a5b5` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x60a5cf` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60f1f0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a7a0` | FUN_0060a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6895de` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6895fb` | FUN_00688a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
