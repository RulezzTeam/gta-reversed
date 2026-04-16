# Function: `FUN_007f5940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5940` |
| **Signature** | `undefined FUN_007f5940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5940\n0x7f5954"]
    BB1["Block 1\n0x7f5990\n0x7f59b4"]
    BB2["Block 2\n0x7f59bb\n0x7f59fb"]
    BB3["Block 3\n0x7f5956\n0x7f5956"]
    BB4["Block 4\n0x7f5958\n0x7f597e"]
    BB5["Block 5\n0x7f59b6\n0x7f59ba"]
    BB6["Block 6\n0x7f5980\n0x7f5986"]
    BB7["Block 7\n0x7f5988\n0x7f598f"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB4
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5940 | 0x7f5954 | 0 | 2 |
| 1 | 0x7f5990 | 0x7f59b4 | 1 | 2 |
| 2 | 0x7f59bb | 0x7f59fb | 1 | 0 |
| 3 | 0x7f5956 | 0x7f5956 | 1 | 1 |
| 4 | 0x7f5958 | 0x7f597e | 2 | 2 |
| 5 | 0x7f59b6 | 0x7f59ba | 2 | 0 |
| 6 | 0x7f5980 | 0x7f5986 | 1 | 2 |
| 7 | 0x7f5988 | 0x7f598f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f5a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f5a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5940["FUN_007f5940"]
    FUN_007f58d0_caller["FUN_007f58d0"]
    FUN_007f58d0_caller --> FUN_007f5940
    FUN_007f5cb0_caller["FUN_007f5cb0"]
    FUN_007f5cb0_caller --> FUN_007f5940
    FUN_007f5a00_callee["FUN_007f5a00"]
    FUN_007f5940 -->|"call"| FUN_007f5a00_callee
    FUN_007f5a00_callee["FUN_007f5a00"]
    FUN_007f5940 -->|"call"| FUN_007f5a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f58d0` | `—` | `0x7f58d0` |
| `FUN_007f5cb0` | `—` | `0x7f5cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f5a00` | `—` | `0x7f5a00` | `0x7f5974` | No | No |  |
| `FUN_007f5a00` | `—` | `0x7f5a00` | `0x7f59aa` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5d0c` | FUN_007f5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f592c` | FUN_007f58d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9bf1c` | — | FUN_007f5940 | — | READ | Yes | Yes |
