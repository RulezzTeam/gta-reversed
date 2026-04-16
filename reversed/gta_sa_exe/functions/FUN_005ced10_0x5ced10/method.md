# Function: `FUN_005ced10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ced10` |
| **Signature** | `undefined FUN_005ced10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5ced10\n0x5ced25"]
    BB1["Block 1\n0x5ced27\n0x5ced3e"]
    BB2["Block 2\n0x5ced41\n0x5ced46"]
    BB3["Block 3\n0x5ced48\n0x5ced4f"]
    BB4["Block 4\n0x5ced51\n0x5ced57"]
    BB5["Block 5\n0x5ced59\n0x5ced5c"]
    BB6["Block 6\n0x5ced5e\n0x5ced71"]
    BB7["Block 7\n0x5ced74\n0x5ced85"]
    BB8["Block 8\n0x5ced87\n0x5ced9e"]
    BB9["Block 9\n0x5ceda1\n0x5cedcb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ced10 | 0x5ced25 | 0 | 2 |
| 1 | 0x5ced27 | 0x5ced3e | 1 | 1 |
| 2 | 0x5ced41 | 0x5ced46 | 2 | 2 |
| 3 | 0x5ced48 | 0x5ced4f | 1 | 1 |
| 4 | 0x5ced51 | 0x5ced57 | 2 | 2 |
| 5 | 0x5ced59 | 0x5ced5c | 1 | 2 |
| 6 | 0x5ced5e | 0x5ced71 | 2 | 1 |
| 7 | 0x5ced74 | 0x5ced85 | 2 | 2 |
| 8 | 0x5ced87 | 0x5ced9e | 1 | 1 |
| 9 | 0x5ceda1 | 0x5cedcb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5cf820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ced10["FUN_005ced10"]
    FUN_005cedd0_caller["FUN_005cedd0"]
    FUN_005cedd0_caller --> FUN_005ced10
    FUN_005cee80_caller["FUN_005cee80"]
    FUN_005cee80_caller --> FUN_005ced10
    None_callee[""]
    FUN_005ced10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005ced10 --->|"indirect"| None_callee
    FUN_005cf820_callee["FUN_005cf820"]
    FUN_005ced10 -->|"call"| FUN_005cf820_callee
    None_callee[""]
    FUN_005ced10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cedd0` | `—` | `0x5cedd0` |
| `FUN_005cee80` | `—` | `0x5cee80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ced3c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ced6f` | Yes | No |  |
| `FUN_005cf820` | `—` | `0x5cf820` | `0x5ced79` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5ced9c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf71a` | FUN_005cf6d0 | — | DATA | No | Yes |
| `0x5cee4c` | FUN_005cedd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cef02` | FUN_005cee80 | — | UNCONDITIONAL_CALL | Yes | Yes |
