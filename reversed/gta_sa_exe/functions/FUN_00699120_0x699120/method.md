# Function: `FUN_00699120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699120` |
| **Signature** | `undefined FUN_00699120(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x699120\n0x699141"]
    BB1["Block 1\n0x699148\n0x699156"]
    BB2["Block 2\n0x69915c\n0x699177"]
    BB3["Block 3\n0x699179\n0x699187"]
    BB4["Block 4\n0x69918c\n0x6991d6"]
    BB5["Block 5\n0x6991d8\n0x6991e6"]
    BB6["Block 6\n0x6991eb\n0x699212"]
    BB7["Block 7\n0x699215\n0x69921c"]
    BB8["Block 8\n0x699223\n0x699229"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699120 | 0x699141 | 0 | 2 |
| 1 | 0x699148 | 0x699156 | 2 | 2 |
| 2 | 0x69915c | 0x699177 | 1 | 2 |
| 3 | 0x699179 | 0x699187 | 1 | 1 |
| 4 | 0x69918c | 0x6991d6 | 2 | 2 |
| 5 | 0x6991d8 | 0x6991e6 | 1 | 1 |
| 6 | 0x6991eb | 0x699212 | 2 | 1 |
| 7 | 0x699215 | 0x69921c | 2 | 2 |
| 8 | 0x699223 | 0x699229 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pfVar4` | local | 1 |
| `uStack_1c` | local | 15 |
| `uStack_20` | local | 15 |
| `uStack_24` | local | 15 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4c70, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x698f30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00699120["FUN_00699120"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_00699120
    FUN_004c4c70_callee["FUN_004c4c70"]
    FUN_00699120 -->|"call"| FUN_004c4c70_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00699120 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00699120 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00699120 -->|"call"| FUN_0059c790_callee
    None_callee[""]
    FUN_00699120 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00699120 -->|"call"| FUN_00821b40_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00699120 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00699120 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00699120 -->|"call"| FUN_0059c890_callee
    FUN_00698f30_callee["FUN_00698f30"]
    FUN_00699120 -->|"call"| FUN_00698f30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `—` | `0x4c4c70` | `0x69914b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x69917b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x699187` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x69919a` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6991b9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6991c8` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6991da` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6991e6` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6991f5` | No | No |  |
| `FUN_00698f30` | `—` | `0x698f30` | `0x69920d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x699d64` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
