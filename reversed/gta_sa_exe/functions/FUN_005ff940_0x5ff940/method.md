# Function: `FUN_005ff940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff940` |
| **Signature** | `undefined FUN_005ff940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff940\n0x5ff96f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff940 | 0x5ff96f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c340, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff940["FUN_005ff940"]
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_005ff940
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_005ff940
    FUN_00696680_caller["FUN_00696680"]
    FUN_00696680_caller --> FUN_005ff940
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_005ff940
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_005ff940
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> FUN_005ff940
    FUN_00673076_caller["FUN_00673076"]
    FUN_00673076_caller --> FUN_005ff940
    FUN_006408d0_caller["FUN_006408d0"]
    FUN_006408d0_caller --> FUN_005ff940
    FUN_00601420_caller["FUN_00601420"]
    FUN_00601420_caller --> FUN_005ff940
    FUN_0063c340_callee["FUN_0063c340"]
    FUN_005ff940 -->|"call"| FUN_0063c340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00696680` | `—` | `0x696680` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00641536` | `—` | `0x641536` |
| `FUN_00671cb0` | `—` | `0x671cb0` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_006408d0` | `—` | `0x6408d0` |
| `FUN_00601420` | `—` | `0x601420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063c340` | `—` | `0x63c340` | `0x5ff94d` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6014b5` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626069` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e314` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641812` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64093f` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67325e` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6966f5` | FUN_00696680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642182` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a6c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671ed5` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674531` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
