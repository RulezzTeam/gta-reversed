# Function: `FUN_005825d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5825d0` |
| **Signature** | `undefined FUN_005825d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5825d0\n0x5825e5"]
    BB1["Block 1\n0x5825f3\n0x5825f7"]
    BB2["Block 2\n0x5825e7\n0x5825e8"]
    BB3["Block 3\n0x5825fc\n0x5825fc"]
    BB4["Block 4\n0x5825ea\n0x5825ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5825d0 | 0x5825e5 | 0 | 2 |
| 1 | 0x5825f3 | 0x5825f7 | 1 | 0 |
| 2 | 0x5825e7 | 0x5825e8 | 1 | 2 |
| 3 | 0x5825fc | 0x5825fc | 1 | 0 |
| 4 | 0x5825ea | 0x5825ee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x580bd0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x580800, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005825d0["FUN_005825d0"]
    FUN_00582630_caller["FUN_00582630"]
    FUN_00582630_caller --> FUN_005825d0
    FUN_00580bd0_callee["FUN_00580bd0"]
    FUN_005825d0 -->|"call"| FUN_00580bd0_callee
    FUN_00580800_callee["FUN_00580800"]
    FUN_005825d0 -->|"call"| FUN_00580800_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582630` | `—` | `0x582630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00580bd0` | `—` | `0x580bd0` | `0x5825ee` | No | No |  |
| `FUN_00580800` | `—` | `0x580800` | `0x5825f7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582771` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
