# Function: `FUN_0074fff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fff0` |
| **Signature** | `undefined FUN_0074fff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x74fff0\n0x74fff9"]
    BB1["Block 1\n0x74fffb\n0x750000"]
    BB2["Block 2\n0x750002\n0x750038"]
    BB3["Block 3\n0x75003b\n0x750040"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fff0 | 0x74fff9 | 0 | 2 |
| 1 | 0x74fffb | 0x750000 | 1 | 2 |
| 2 | 0x750002 | 0x750038 | 1 | 1 |
| 3 | 0x75003b | 0x750040 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074fff0["FUN_0074fff0"]
    FUN_0074eca0_caller["FUN_0074eca0"]
    FUN_0074eca0_caller --> FUN_0074fff0
    FUN_0074ed50_caller["FUN_0074ed50"]
    FUN_0074ed50_caller --> FUN_0074fff0
    None_callee[""]
    FUN_0074fff0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074eca0` | `—` | `0x74eca0` |
| `FUN_0074ed50` | `—` | `0x74ed50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x750032` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74ecf5` | FUN_0074eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74edc0` | FUN_0074ed50 | — | UNCONDITIONAL_CALL | Yes | Yes |
