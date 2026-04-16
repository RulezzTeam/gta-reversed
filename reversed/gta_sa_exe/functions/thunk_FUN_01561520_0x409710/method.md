# Function: `thunk_FUN_01561520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409710` |
| **Signature** | `undefined thunk_FUN_01561520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01561520` @ `0x1561520` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x409710\n0x1561526"]
    BB1["Block 1\n0x1561528\n0x1561530"]
    BB2["Block 2\n0x1561532\n0x1561546"]
    BB3["Block 3\n0x1561547\n0x1561572"]
    BB4["Block 4\n0x1561577\n0x1561577"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409710 | 0x1561526 | 0 | 2 |
| 1 | 0x1561528 | 0x1561530 | 1 | 2 |
| 2 | 0x1561532 | 0x1561546 | 1 | 1 |
| 3 | 0x1561547 | 0x1561572 | 2 | 1 |
| 4 | 0x1561577 | 0x1561577 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01561520["thunk_FUN_01561520"]
    FUN_00533fb0_caller["FUN_00533fb0"]
    FUN_00533fb0_caller --> thunk_FUN_01561520
    FUN_00534030_caller["FUN_00534030"]
    FUN_00534030_caller --> thunk_FUN_01561520
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533fb0` | `—` | `0x533fb0` |
| `FUN_00534030` | `—` | `0x534030` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5340b5` | FUN_00534030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x533fcf` | FUN_00533fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1561520` | FUN_01561520 | thunk_FUN_01561520 | — | UNCONDITIONAL_JUMP | No | Yes |
