# Function: `FUN_0069a4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a4c0` |
| **Signature** | `undefined FUN_0069a4c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69a4c0\n0x69a4cf"]
    BB1["Block 1\n0x69a4e0\n0x69a4fa"]
    BB2["Block 2\n0x69a4fc\n0x69a501"]
    BB3["Block 3\n0x69a503\n0x69a509"]
    BB4["Block 4\n0x69a50b\n0x69a511"]
    BB5["Block 5\n0x69a513\n0x69a51b"]
    BB6["Block 6\n0x69a51e\n0x69a528"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a4c0 | 0x69a4cf | 0 | 2 |
| 1 | 0x69a4e0 | 0x69a4fa | 2 | 2 |
| 2 | 0x69a4fc | 0x69a501 | 1 | 2 |
| 3 | 0x69a503 | 0x69a509 | 1 | 1 |
| 4 | 0x69a50b | 0x69a511 | 2 | 1 |
| 5 | 0x69a513 | 0x69a51b | 2 | 2 |
| 6 | 0x69a51e | 0x69a528 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x699e20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069a4c0["FUN_0069a4c0"]
    FUN_0069bca0_caller["FUN_0069bca0"]
    FUN_0069bca0_caller --> FUN_0069a4c0
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_0069a4c0 -->|"call"| FUN_0073b1c0_callee
    FUN_00699e20_callee["FUN_00699e20"]
    FUN_0069a4c0 -->|"call"| FUN_00699e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069bca0` | `—` | `0x69bca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x69a4f3` | No | No |  |
| `FUN_00699e20` | `—` | `0x699e20` | `0x69a520` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69bd74` | FUN_0069bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
