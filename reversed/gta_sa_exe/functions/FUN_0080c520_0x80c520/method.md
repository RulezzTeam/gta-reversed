# Function: `FUN_0080c520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80c520` |
| **Signature** | `undefined FUN_0080c520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x80c520\n0x80c532"]
    BB1["Block 1\n0x80c534\n0x80c53d"]
    BB2["Block 2\n0x80c53f\n0x80c544"]
    BB3["Block 3\n0x80c549\n0x80c55a"]
    BB4["Block 4\n0x80c561\n0x80c578"]
    BB5["Block 5\n0x80c579\n0x80c58f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80c520 | 0x80c532 | 0 | 2 |
| 1 | 0x80c534 | 0x80c53d | 1 | 2 |
| 2 | 0x80c53f | 0x80c544 | 1 | 1 |
| 3 | 0x80c549 | 0x80c55a | 2 | 2 |
| 4 | 0x80c561 | 0x80c578 | 2 | 1 |
| 5 | 0x80c579 | 0x80c58f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80c5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080c520["FUN_0080c520"]
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_0080c520
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_0080c520
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_0080c520
    FUN_0080c5a0_callee["FUN_0080c5a0"]
    FUN_0080c520 -->|"call"| FUN_0080c5a0_callee
    None_callee[""]
    FUN_0080c520 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_0080c520 -->|"call"| FUN_00801b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00800c80` | `—` | `0x800c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080c5a0` | `—` | `0x80c5a0` | `0x80c54e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80c56f` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x80c58f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x800d59` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4678` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4abf` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
