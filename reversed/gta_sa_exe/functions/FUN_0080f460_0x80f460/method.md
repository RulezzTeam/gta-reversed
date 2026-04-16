# Function: `FUN_0080f460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f460` |
| **Signature** | `undefined FUN_0080f460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x80f460\n0x80f470"]
    BB1["Block 1\n0x80f472\n0x80f48a"]
    BB2["Block 2\n0x80f4a8\n0x80f4ac"]
    BB3["Block 3\n0x80f48c\n0x80f4a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f460 | 0x80f470 | 0 | 2 |
| 1 | 0x80f472 | 0x80f48a | 1 | 2 |
| 2 | 0x80f4a8 | 0x80f4ac | 2 | 0 |
| 3 | 0x80f48c | 0x80f4a7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805890, 8) |
| call_arg | callee: (ram, 0x805890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f460["FUN_0080f460"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080f460
    FUN_00805890_callee["FUN_00805890"]
    FUN_0080f460 -->|"call"| FUN_00805890_callee
    FUN_00805890_callee["FUN_00805890"]
    FUN_0080f460 -->|"call"| FUN_00805890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805890` | `—` | `0x805890` | `0x80f464` | No | No |  |
| `FUN_00805890` | `—` | `0x805890` | `0x80f47d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f162` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
