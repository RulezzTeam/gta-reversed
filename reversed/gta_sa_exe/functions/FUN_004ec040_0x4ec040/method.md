# Function: `FUN_004ec040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec040` |
| **Signature** | `undefined FUN_004ec040(void)` |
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
    BB0["Block 0\n0x4ec040\n0x4ec04e"]
    BB1["Block 1\n0x4ec050\n0x4ec0b1"]
    BB2["Block 2\n0x4ec0b4\n0x4ec0b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec040 | 0x4ec04e | 0 | 2 |
| 1 | 0x4ec050 | 0x4ec0b1 | 1 | 1 |
| 2 | 0x4ec0b4 | 0x4ec0b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4efc60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ec040["FUN_004ec040"]
    FUN_004ec150_caller["FUN_004ec150"]
    FUN_004ec150_caller --> FUN_004ec040
    FUN_005072f0_caller["FUN_005072f0"]
    FUN_005072f0_caller --> FUN_004ec040
    FUN_004efc60_callee["FUN_004efc60"]
    FUN_004ec040 -->|"call"| FUN_004efc60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec150` | `—` | `0x4ec150` |
| `FUN_005072f0` | `—` | `0x5072f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004efc60` | `—` | `0x4efc60` | `0x4ec05f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ec159` | FUN_004ec150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5072f6` | FUN_005072f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
