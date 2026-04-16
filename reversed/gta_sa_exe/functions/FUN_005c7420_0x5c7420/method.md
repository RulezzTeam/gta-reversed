# Function: `FUN_005c7420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7420` |
| **Signature** | `undefined FUN_005c7420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7420\n0x5c7431"]
    BB1["Block 1\n0x5c755d\n0x5c756f"]
    BB2["Block 2\n0x5c74a0\n0x5c74a4"]
    BB3["Block 3\n0x5c74a6\n0x5c74bc"]
    BB4["Block 4\n0x5c74bf\n0x5c754f"]
    BB5["Block 5\n0x5c7493\n0x5c749f"]
    BB6["Block 6\n0x5c7486\n0x5c7492"]
    BB7["Block 7\n0x5c7438\n0x5c743c"]
    BB8["Block 8\n0x5c743e\n0x5c7454"]
    BB9["Block 9\n0x5c7457\n0x5c7485"]
    BB10["Block 10\n0x5c7550\n0x5c755c"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7420 | 0x5c7431 | 0 | 6 |
| 1 | 0x5c755d | 0x5c756f | 1 | 0 |
| 2 | 0x5c74a0 | 0x5c74a4 | 1 | 2 |
| 3 | 0x5c74a6 | 0x5c74bc | 1 | 1 |
| 4 | 0x5c74bf | 0x5c754f | 2 | 0 |
| 5 | 0x5c7493 | 0x5c749f | 1 | 0 |
| 6 | 0x5c7486 | 0x5c7492 | 1 | 0 |
| 7 | 0x5c7438 | 0x5c743c | 1 | 2 |
| 8 | 0x5c743e | 0x5c7454 | 1 | 1 |
| 9 | 0x5c7457 | 0x5c7485 | 2 | 0 |
| 10 | 0x5c7550 | 0x5c755c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000155, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000159, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5c7130, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5c7130, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000f9, 4) |
| global_write | addr: (unique, 0x100000fd, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c7420["FUN_005c7420"]
    FUN_005c7590_caller["FUN_005c7590"]
    FUN_005c7590_caller --> FUN_005c7420
    None_callee[""]
    FUN_005c7420 --->|"indirect"| None_callee
    FUN_005c7130_callee["FUN_005c7130"]
    FUN_005c7420 -->|"call"| FUN_005c7130_callee
    FUN_005c7130_callee["FUN_005c7130"]
    FUN_005c7420 -->|"call"| FUN_005c7130_callee
    None_callee[""]
    FUN_005c7420 --->|"indirect"| None_callee
    FUN_005c7130_callee["FUN_005c7130"]
    FUN_005c7420 -->|"call"| FUN_005c7130_callee
    None_callee[""]
    FUN_005c7420 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c7590` | `—` | `0x5c7590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7452` | Yes | No |  |
| `FUN_005c7130` | `—` | `0x5c7130` | `0x5c7489` | No | No |  |
| `FUN_005c7130` | `—` | `0x5c7130` | `0x5c7496` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c74ba` | Yes | No |  |
| `FUN_005c7130` | `—` | `0x5c7130` | `0x5c7553` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c7569` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c768d` | FUN_005c7590 | — | UNCONDITIONAL_CALL | Yes | Yes |
