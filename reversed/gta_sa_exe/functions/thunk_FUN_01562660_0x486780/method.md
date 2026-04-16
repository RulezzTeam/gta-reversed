# Function: `thunk_FUN_01562660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486780` |
| **Signature** | `undefined thunk_FUN_01562660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562660` @ `0x1562660` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x486780\n0x156266d"]
    BB1["Block 1\n0x1562670\n0x156269a"]
    BB2["Block 2\n0x156269c\n0x156269d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486780 | 0x156266d | 0 | 2 |
| 1 | 0x1562670 | 0x156269a | 2 | 2 |
| 2 | 0x156269c | 0x156269d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562660["thunk_FUN_01562660"]
    FUN_00468d5d_caller["FUN_00468d5d"]
    FUN_00468d5d_caller --> thunk_FUN_01562660
    FUN_004c5940_callee["FUN_004c5940"]
    thunk_FUN_01562660 -->|"call"| FUN_004c5940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468d5d` | `—` | `0x468d5d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x156268a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x468f45` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562660` | FUN_01562660 | thunk_FUN_01562660 | — | UNCONDITIONAL_JUMP | No | Yes |
