# Function: `FUN_007f2a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2a50` |
| **Signature** | `undefined FUN_007f2a50(void)` |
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
    BB0["Block 0\n0x7f2a50\n0x7f2a71"]
    BB1["Block 1\n0x7f2a73\n0x7f2a9b"]
    BB2["Block 2\n0x7f2aa2\n0x7f2aa2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2a50 | 0x7f2a71 | 0 | 2 |
| 1 | 0x7f2a73 | 0x7f2a9b | 1 | 1 |
| 2 | 0x7f2aa2 | 0x7f2aa2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2a50["FUN_007f2a50"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_007f2a50
    FUN_007cbd80_caller["FUN_007cbd80"]
    FUN_007cbd80_caller --> FUN_007f2a50
    FUN_004c7d20_caller["FUN_004c7d20"]
    FUN_004c7d20_caller --> FUN_007f2a50
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_007f2a50
    FUN_004aa890_caller["FUN_004aa890"]
    FUN_004aa890_caller --> FUN_007f2a50
    FUN_004a98e0_caller["FUN_004a98e0"]
    FUN_004a98e0_caller --> FUN_007f2a50
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_007f2a50
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_007f2a50
    None_callee[""]
    FUN_007f2a50 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |
| `FUN_007cbd80` | `—` | `0x7cbd80` |
| `FUN_004c7d20` | `—` | `0x4c7d20` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_004aa890` | `—` | `0x4aa890` |
| `FUN_004a98e0` | `—` | `0x4a98e0` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f2a64` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4aa898` | FUN_004aa890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9920` | FUN_004a98e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e721` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e7ac` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7d50` | FUN_004c7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbde5` | FUN_007cbd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc5b` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab4c` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd77e` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd788` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f2a50 | — | READ | Yes | Yes |
