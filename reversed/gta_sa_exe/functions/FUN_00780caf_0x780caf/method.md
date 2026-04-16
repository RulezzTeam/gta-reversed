# Function: `FUN_00780caf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780caf` |
| **Signature** | `undefined FUN_00780caf(void)` |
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
    BB0["Block 0\n0x780caf\n0x780cc4"]
    BB1["Block 1\n0x780cc6\n0x780cd9"]
    BB2["Block 2\n0x780cdc\n0x780cdd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780caf | 0x780cc4 | 0 | 2 |
| 1 | 0x780cc6 | 0x780cd9 | 1 | 1 |
| 2 | 0x780cdc | 0x780cdd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x780bbb, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00780caf["FUN_00780caf"]
    FUN_00780f8d_caller["FUN_00780f8d"]
    FUN_00780f8d_caller --> FUN_00780caf
    FUN_00780bbb_callee["FUN_00780bbb"]
    FUN_00780caf -->|"call"| FUN_00780bbb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00780f8d` | `—` | `0x780f8d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00780bbb` | `—` | `0x780bbb` | `0x780cbd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87adf4` | — | — | DATA | No | Yes |
| `0x780fd1` | FUN_00780f8d | — | COMPUTED_CALL | Yes | No |
