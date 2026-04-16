# Function: `FUN_005128db`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5128db` |
| **Signature** | `undefined FUN_005128db(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5128db\n0x512901"]
    BB1["Block 1\n0x512907\n0x51291c"]
    BB2["Block 2\n0x512922\n0x512957"]
    BB3["Block 3\n0x5129a1\n0x5129d8"]
    BB4["Block 4\n0x512959\n0x51299f"]
    BB5["Block 5\n0x5129dd\n0x5129dd"]
    BB6["Block 6\n0x5129e7\n0x512aee"]
    BB7["Block 7\n0x512af0\n0x512afc"]
    BB8["Block 8\n0x512aff\n0x512b0b"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5128db | 0x512901 | 0 | 2 |
| 1 | 0x512907 | 0x51291c | 1 | 2 |
| 2 | 0x512922 | 0x512957 | 1 | 2 |
| 3 | 0x5129a1 | 0x5129d8 | 1 | 1 |
| 4 | 0x512959 | 0x51299f | 1 | 1 |
| 5 | 0x5129dd | 0x5129dd | 2 | 1 |
| 6 | 0x5129e7 | 0x512aee | 3 | 2 |
| 7 | 0x512af0 | 0x512afc | 1 | 0 |
| 8 | 0x512aff | 0x512b0b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `fStack00000010` | local | 13 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x56ba00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005128db["FUN_005128db"]
    FUN_0040a453_caller["FUN_0040a453"]
    FUN_0040a453_caller --> FUN_005128db
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_005128db -->|"call"| FUN_006eb690_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005128db -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005128db -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005128db -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005128db -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005128db -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005128db -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_005128db -->|"call"| None_callee
    None_callee[""]
    FUN_005128db -->|"call"| None_callee
    None_callee[""]
    FUN_005128db -->|"call"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005128db -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005128db -->|"call"| FUN_0059c910_callee
    FUN_0056ba00_callee["FUN_0056ba00"]
    FUN_005128db -->|"call"| FUN_0056ba00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a453` | `—` | `0x40a453` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x5128f7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512967` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512979` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x512989` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5129a9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5129b9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5129c9` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x512a13` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x512a1d` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x512a39` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512a8b` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x512a92` | No | No |  |
| `FUN_0056ba00` | `—` | `0x56ba00` | `0x512ade` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a459` | FUN_0040a453 | — | UNCONDITIONAL_CALL | Yes | Yes |
