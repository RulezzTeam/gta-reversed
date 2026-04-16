# Function: `FUN_005d2980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2980` |
| **Signature** | `undefined FUN_005d2980(void)` |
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
    BB0["Block 0\n0x5d2980\n0x5d299c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2980 | 0x5d299c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2900, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2980["FUN_005d2980"]
    FUN_005d2900_callee["FUN_005d2900"]
    FUN_005d2980 -->|"call"| FUN_005d2900_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2980 -->|"call"| FUN_005d1300_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d2900` | `—` | `0x5d2900` | `0x5d2983` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2991` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871224` | — | — | DATA | No | Yes |
| `0x871784` | — | — | DATA | No | Yes |
| `0x8718dc` | — | — | DATA | No | Yes |
| `0x871a4c` | — | — | DATA | No | Yes |
| `0x871bec` | — | — | DATA | No | Yes |
| `0x871d2c` | — | — | DATA | No | Yes |
