# Function: `FUN_00619b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619b00` |
| **Signature** | `undefined FUN_00619b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x619b00\n0x619b10"]
    BB1["Block 1\n0x619b12\n0x619b1f"]
    BB2["Block 2\n0x619b22\n0x619b2f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619b00 | 0x619b10 | 0 | 2 |
| 1 | 0x619b12 | 0x619b1f | 1 | 1 |
| 2 | 0x619b22 | 0x619b2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc17060, 4) |
| call_arg | callee: (ram, 0x7451d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00619b00["FUN_00619b00"]
    FUN_00619fa0_caller["FUN_00619fa0"]
    FUN_00619fa0_caller --> FUN_00619b00
    FUN_00619d60_caller["FUN_00619d60"]
    FUN_00619d60_caller --> FUN_00619b00
    None_callee[""]
    FUN_00619b00 --->|"indirect"| None_callee
    FUN_007451d0_callee["FUN_007451d0"]
    FUN_00619b00 -->|"call"| FUN_007451d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619fa0` | `—` | `0x619fa0` |
| `FUN_00619d60` | `—` | `0x619d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc17060, 4)` | `—` | `(ram, 0xc17060, 4)` | `0x619b19` | Yes | No |  |
| `FUN_007451d0` | `—` | `0x7451d0` | `0x619b27` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a0c7` | FUN_00619fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619f63` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619f7d` | FUN_00619d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
