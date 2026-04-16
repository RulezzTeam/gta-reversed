# Function: `FUN_005cedd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cedd0` |
| **Signature** | `undefined FUN_005cedd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5cedd0\n0x5cedec"]
    BB1["Block 1\n0x5cedee\n0x5cedfc"]
    BB2["Block 2\n0x5cedff\n0x5cee05"]
    BB3["Block 3\n0x5cee07\n0x5cee07"]
    BB4["Block 4\n0x5cee09\n0x5cee2c"]
    BB5["Block 5\n0x5cee30\n0x5cee38"]
    BB6["Block 6\n0x5cee3a\n0x5cee3a"]
    BB7["Block 7\n0x5cee3c\n0x5cee56"]
    BB8["Block 8\n0x5cee56\n0x5cee56"]
    BB9["Block 9\n0x5cee60\n0x5cee68"]
    BB10["Block 10\n0x5cee6a\n0x5cee6e"]
    BB11["Block 11\n0x5cee70\n0x5cee76"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cedd0 | 0x5cedec | 0 | 2 |
| 1 | 0x5cedee | 0x5cedfc | 1 | 1 |
| 2 | 0x5cedff | 0x5cee05 | 2 | 2 |
| 3 | 0x5cee07 | 0x5cee07 | 1 | 1 |
| 4 | 0x5cee09 | 0x5cee2c | 2 | 2 |
| 5 | 0x5cee30 | 0x5cee38 | 2 | 2 |
| 6 | 0x5cee3a | 0x5cee3a | 1 | 1 |
| 7 | 0x5cee3c | 0x5cee56 | 2 | 1 |
| 8 | 0x5cee56 | 0x5cee56 | 2 | 2 |
| 9 | 0x5cee60 | 0x5cee68 | 1 | 1 |
| 10 | 0x5cee6a | 0x5cee6e | 1 | 2 |
| 11 | 0x5cee70 | 0x5cee76 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 8 |
| `uVar4` | local | 3 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | uint |
| parameter | param_4 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cebc0, 8) |
| call_arg | callee: (ram, 0x5ced10, 8) |
| global_write | addr: (unique, 0x7900, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005cedd0["FUN_005cedd0"]
    FUN_005cf010_caller["FUN_005cf010"]
    FUN_005cf010_caller --> FUN_005cedd0
    None_callee[""]
    FUN_005cedd0 --->|"indirect"| None_callee
    FUN_005cebc0_callee["FUN_005cebc0"]
    FUN_005cedd0 -->|"call"| FUN_005cebc0_callee
    FUN_005ced10_callee["FUN_005ced10"]
    FUN_005cedd0 -->|"call"| FUN_005ced10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cf010` | `—` | `0x5cf010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cedfa` | Yes | No |  |
| `FUN_005cebc0` | `—` | `0x5cebc0` | `0x5cee1a` | No | No |  |
| `FUN_005ced10` | `—` | `0x5ced10` | `0x5cee4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cf721` | FUN_005cf6d0 | — | DATA | No | Yes |
| `0x5cf0fb` | FUN_005cf010 | — | UNCONDITIONAL_CALL | Yes | Yes |
