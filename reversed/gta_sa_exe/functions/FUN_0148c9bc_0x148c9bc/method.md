# Function: `FUN_0148c9bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c9bc` |
| **Signature** | `undefined FUN_0148c9bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x148c9bc\n0x148c9e3"]
    BB1["Block 1\n0x148c9e5\n0x148c9f1"]
    BB2["Block 2\n0x148c9f4\n0x148ca12"]
    BB3["Block 3\n0x148ca14\n0x148ca32"]
    BB4["Block 4\n0x148ca34\n0x148cae2"]
    BB5["Block 5\n0x148ca4d\n0x148ca83"]
    BB6["Block 6\n0x148ca86\n0x148ca8a"]
    BB7["Block 7\n0x148ca8c\n0x148cac6"]
    BB8["Block 8\n0x148cac8\n0x148cae2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c9bc | 0x148c9e3 | 0 | 2 |
| 1 | 0x148c9e5 | 0x148c9f1 | 1 | 1 |
| 2 | 0x148c9f4 | 0x148ca12 | 2 | 2 |
| 3 | 0x148ca14 | 0x148ca32 | 1 | 2 |
| 4 | 0x148ca34 | 0x148cae2 | 1 | 0 |
| 5 | 0x148ca4d | 0x148ca83 | 1 | 1 |
| 6 | 0x148ca86 | 0x148ca8a | 3 | 2 |
| 7 | 0x148ca8c | 0x148cac6 | 1 | 1 |
| 8 | 0x148cac8 | 0x148cae2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x148cbdc, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x148cbdc, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c9bc["FUN_0148c9bc"]
    FUN_0148c72c_caller["FUN_0148c72c"]
    FUN_0148c72c_caller --> FUN_0148c9bc
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148c9bc -->|"call"| FUN_0148e1bc_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148c9bc -->|"call"| FUN_0148e1bc_callee
    FUN_0148cbdc_callee["FUN_0148cbdc"]
    FUN_0148c9bc -->|"call"| FUN_0148cbdc_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148c9bc -->|"call"| FUN_0148e1bc_callee
    FUN_0148cbdc_callee["FUN_0148cbdc"]
    FUN_0148c9bc -->|"call"| FUN_0148cbdc_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148c9bc -->|"call"| FUN_0148e1bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c72c` | `—` | `0x148c72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148ca40` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148ca59` | No | No |  |
| `FUN_0148cbdc` | `—` | `0x148cbdc` | `0x148ca6c` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148ca99` | No | No |  |
| `FUN_0148cbdc` | `—` | `0x148cbdc` | `0x148caac` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148cad7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c755` | FUN_0148c72c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c77d` | FUN_0148c72c | — | UNCONDITIONAL_CALL | Yes | Yes |
