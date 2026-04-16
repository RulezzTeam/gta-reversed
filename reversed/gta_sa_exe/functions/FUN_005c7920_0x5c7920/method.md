# Function: `FUN_005c7920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7920` |
| **Signature** | `undefined FUN_005c7920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7920\n0x5c792b"]
    BB1["Block 1\n0x5c792d\n0x5c793b"]
    BB2["Block 2\n0x5c793e\n0x5c7962"]
    BB3["Block 3\n0x5c7964\n0x5c7976"]
    BB4["Block 4\n0x5c7977\n0x5c7989"]
    BB5["Block 5\n0x5c798b\n0x5c7993"]
    BB6["Block 6\n0x5c79a0\n0x5c79d2"]
    BB7["Block 7\n0x5c79d6\n0x5c79d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7920 | 0x5c792b | 0 | 2 |
| 1 | 0x5c792d | 0x5c793b | 1 | 1 |
| 2 | 0x5c793e | 0x5c7962 | 2 | 2 |
| 3 | 0x5c7964 | 0x5c7976 | 1 | 0 |
| 4 | 0x5c7977 | 0x5c7989 | 1 | 2 |
| 5 | 0x5c798b | 0x5c7993 | 1 | 1 |
| 6 | 0x5c79a0 | 0x5c79d2 | 2 | 2 |
| 7 | 0x5c79d6 | 0x5c79d8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `puVar1` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c7920["FUN_005c7920"]
    FUN_005c5260_caller["FUN_005c5260"]
    FUN_005c5260_caller --> FUN_005c7920
    None_callee[""]
    FUN_005c7920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7920 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c7920 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c5260` | `—` | `0x5c5260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7939` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7946` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7970` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c79be` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5289` | FUN_005c5260 | — | UNCONDITIONAL_CALL | Yes | Yes |
