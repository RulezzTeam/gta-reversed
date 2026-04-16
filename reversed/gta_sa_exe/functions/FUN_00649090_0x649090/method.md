# Function: `FUN_00649090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649090` |
| **Signature** | `undefined FUN_00649090(void)` |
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
    BB0["Block 0\n0x649090\n0x6490cf"]
    BB1["Block 1\n0x6490d1\n0x6490d2"]
    BB2["Block 2\n0x6490d7\n0x6490e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649090 | 0x6490cf | 0 | 2 |
| 1 | 0x6490d1 | 0x6490d2 | 1 | 1 |
| 2 | 0x6490d7 | 0x6490e8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00649090["FUN_00649090"]
    FUN_0064a350_caller["FUN_0064a350"]
    FUN_0064a350_caller --> FUN_00649090
    FUN_0063b6c6_caller["FUN_0063b6c6"]
    FUN_0063b6c6_caller --> FUN_00649090
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00649090 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00649090 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064a350` | `—` | `0x64a350` |
| `FUN_0063b6c6` | `—` | `0x63b6c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6490ad` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6490d2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b725` | FUN_0063b6c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a389` | FUN_0064a350 | — | UNCONDITIONAL_CALL | Yes | Yes |
