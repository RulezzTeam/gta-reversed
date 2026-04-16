# Function: `FUN_0049d3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d3a0` |
| **Signature** | `undefined FUN_0049d3a0(void)` |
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
    BB0["Block 0\n0x49d3a0\n0x49d3a7"]
    BB1["Block 1\n0x49d3b6\n0x49d3bd"]
    BB2["Block 2\n0x49d3bf\n0x49d3c6"]
    BB3["Block 3\n0x49d3c8\n0x49d3d9"]
    BB4["Block 4\n0x49d3de\n0x49d3e3"]
    BB5["Block 5\n0x49d3e8\n0x49d3f2"]
    BB6["Block 6\n0x49d3e5\n0x49d3e7"]
    BB7["Block 7\n0x49d3db\n0x49d3dd"]
    BB8["Block 8\n0x49d3a9\n0x49d3b5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d3a0 | 0x49d3a7 | 0 | 2 |
| 1 | 0x49d3b6 | 0x49d3bd | 1 | 2 |
| 2 | 0x49d3bf | 0x49d3c6 | 1 | 2 |
| 3 | 0x49d3c8 | 0x49d3d9 | 1 | 2 |
| 4 | 0x49d3de | 0x49d3e3 | 1 | 2 |
| 5 | 0x49d3e8 | 0x49d3f2 | 1 | 0 |
| 6 | 0x49d3e5 | 0x49d3e7 | 3 | 0 |
| 7 | 0x49d3db | 0x49d3dd | 1 | 0 |
| 8 | 0x49d3a9 | 0x49d3b5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `uVar2` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x441c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d3a0["FUN_0049d3a0"]
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_0049d3a0
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0049d3a0 -->|"call"| FUN_00441c10_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_0049d3a0 -->|"call"| FUN_00441c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049dab0` | `—` | `0x49dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00441c10` | `—` | `0x441c10` | `0x49d3a0` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x49d3b6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49db6d` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x441c10` | FUN_00441c10 | FUN_0049d3a0 | — | UNCONDITIONAL_CALL | No | Yes |
