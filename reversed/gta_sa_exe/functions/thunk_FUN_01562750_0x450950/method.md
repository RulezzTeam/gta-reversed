# Function: `thunk_FUN_01562750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450950` |
| **Signature** | `undefined thunk_FUN_01562750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562750` @ `0x1562750` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x450950\n0x156275d"]
    BB1["Block 1\n0x1562761\n0x156276c"]
    BB2["Block 2\n0x156276f\n0x1562772"]
    BB3["Block 3\n0x1562774\n0x156277a"]
    BB4["Block 4\n0x156277d\n0x1562784"]
    BB5["Block 5\n0x1562786\n0x1562795"]
    BB6["Block 6\n0x1562797\n0x156279c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450950 | 0x156275d | 0 | 1 |
| 1 | 0x1562761 | 0x156276c | 2 | 1 |
| 2 | 0x156276f | 0x1562772 | 2 | 2 |
| 3 | 0x1562774 | 0x156277a | 1 | 1 |
| 4 | 0x156277d | 0x1562784 | 2 | 2 |
| 5 | 0x1562786 | 0x1562795 | 1 | 2 |
| 6 | 0x1562797 | 0x156279c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 3 |
| `piVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562750["thunk_FUN_01562750"]
    FUN_0053bc30_caller["FUN_0053bc30"]
    FUN_0053bc30_caller --> thunk_FUN_01562750
    FUN_004089a0_callee["FUN_004089a0"]
    thunk_FUN_01562750 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc30` | `—` | `0x53bc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x1562775` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bc35` | FUN_0053bc30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562750` | FUN_01562750 | thunk_FUN_01562750 | — | UNCONDITIONAL_JUMP | No | Yes |
