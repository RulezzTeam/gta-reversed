# Function: `FUN_0075a1b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a1b0` |
| **Signature** | `undefined FUN_0075a1b0(void)` |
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
    BB0["Block 0\n0x75a1b0\n0x75a1c5"]
    BB1["Block 1\n0x75a1c5\n0x75a1c5"]
    BB2["Block 2\n0x75a1c7\n0x75a1cb"]
    BB3["Block 3\n0x75a1cd\n0x75a1d0"]
    BB4["Block 4\n0x75a1d2\n0x75a1d7"]
    BB5["Block 5\n0x75a21f\n0x75a246"]
    BB6["Block 6\n0x75a1d9\n0x75a1de"]
    BB7["Block 7\n0x75a1e0\n0x75a21e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a1b0 | 0x75a1c5 | 0 | 1 |
| 1 | 0x75a1c5 | 0x75a1c5 | 2 | 2 |
| 2 | 0x75a1c7 | 0x75a1cb | 1 | 2 |
| 3 | 0x75a1cd | 0x75a1d0 | 1 | 2 |
| 4 | 0x75a1d2 | 0x75a1d7 | 1 | 2 |
| 5 | 0x75a21f | 0x75a246 | 1 | 0 |
| 6 | 0x75a1d9 | 0x75a1de | 3 | 1 |
| 7 | 0x75a1e0 | 0x75a21e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `psVar3` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_4 | short |
| parameter | param_5 | int |
| parameter | param_2 | int * |
| parameter | param_3 | short |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x10000052, 4) |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0075a1b0["FUN_0075a1b0"]
    FUN_0075a090_caller["FUN_0075a090"]
    FUN_0075a090_caller --> FUN_0075a1b0
    None_callee[""]
    FUN_0075a1b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0075a090` | `—` | `0x75a090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75a1ef` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x75a13c` | FUN_0075a090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a15c` | FUN_0075a090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75a17c` | FUN_0075a090 | — | UNCONDITIONAL_CALL | Yes | Yes |
