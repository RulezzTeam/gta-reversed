# Function: `FUN_00d582b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd582b0` |
| **Signature** | `undefined FUN_00d582b0(void)` |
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
    BB0["Block 0\n0xd582b0\n0xd582c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd582b0 | 0xd582c4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd57b00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d582b0["FUN_00d582b0"]
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_00d582b0
    FUN_01154030_caller["FUN_01154030"]
    FUN_01154030_caller --> FUN_00d582b0
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_00d582b0
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_00d582b0
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_00d582b0
    FUN_011d1fa0_caller["FUN_011d1fa0"]
    FUN_011d1fa0_caller --> FUN_00d582b0
    FUN_01088580_caller["FUN_01088580"]
    FUN_01088580_caller --> FUN_00d582b0
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_00d582b0
    FUN_011d2bb0_caller["FUN_011d2bb0"]
    FUN_011d2bb0_caller --> FUN_00d582b0
    FUN_00d57b00_callee["FUN_00d57b00"]
    FUN_00d582b0 -->|"call"| FUN_00d57b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_01154030` | `—` | `0x1154030` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_011d1fa0` | `—` | `0x11d1fa0` |
| `FUN_01088580` | `—` | `0x1088580` |
| `FUN_01154220` | `—` | `0x1154220` |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d57b00` | `—` | `0xd57b00` | `0xd582bb` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107cdcb` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ce97` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088313` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088698` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10886fb` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11540ae` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115410f` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154197` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11541f2` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154249` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11542b7` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154307` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d1fab` | FUN_011d1fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b08` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2d57` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2fde` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2ffe` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3029` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3064` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3091` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d30af` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d30be` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d30eb` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3109` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
