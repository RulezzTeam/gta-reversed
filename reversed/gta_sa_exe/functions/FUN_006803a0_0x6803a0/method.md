# Function: `FUN_006803a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6803a0` |
| **Signature** | `undefined FUN_006803a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6803a0\n0x6803d2"]
    BB1["Block 1\n0x6803d8\n0x6803f9"]
    BB2["Block 2\n0x6803fb\n0x6803fd"]
    BB3["Block 3\n0x6803ff\n0x680406"]
    BB4["Block 4\n0x680408\n0x680416"]
    BB5["Block 5\n0x68041b\n0x68044a"]
    BB6["Block 6\n0x680458\n0x680458"]
    BB7["Block 7\n0x68044c\n0x680456"]
    BB8["Block 8\n0x68045b\n0x68045b"]
    BB9["Block 9\n0x68045f\n0x6804b4"]
    BB10["Block 10\n0x6804c0\n0x6804c0"]
    BB11["Block 11\n0x6804c6\n0x6804cf"]
    BB12["Block 12\n0x6804b6\n0x6804bf"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6803a0 | 0x6803d2 | 0 | 2 |
| 1 | 0x6803d8 | 0x6803f9 | 1 | 2 |
| 2 | 0x6803fb | 0x6803fd | 1 | 2 |
| 3 | 0x6803ff | 0x680406 | 1 | 2 |
| 4 | 0x680408 | 0x680416 | 1 | 1 |
| 5 | 0x68041b | 0x68044a | 2 | 2 |
| 6 | 0x680458 | 0x680458 | 1 | 1 |
| 7 | 0x68044c | 0x680456 | 1 | 1 |
| 8 | 0x68045b | 0x68045b | 2 | 1 |
| 9 | 0x68045f | 0x6804b4 | 3 | 2 |
| 10 | 0x6804c0 | 0x6804c0 | 1 | 1 |
| 11 | 0x6804c6 | 0x6804cf | 2 | 0 |
| 12 | 0x6804b6 | 0x6804bf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_1c` | local | 9 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 9 |
| `fStack_28` | local | 7 |
| `fVar5` | local | 7 |
| `fVar6` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | float * |
| parameter | param_5 | undefined4 |
| parameter | param_2 | float * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x67fd30, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x67fd30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006803a0["FUN_006803a0"]
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_006803a0
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_006803a0
    FUN_00680a9c_caller["FUN_00680a9c"]
    FUN_00680a9c_caller --> FUN_006803a0
    FUN_00689640_caller["FUN_00689640"]
    FUN_00689640_caller --> FUN_006803a0
    thunk_FUN_0040103c_callee["thunk_FUN_0040103c"]
    FUN_006803a0 -->|"call"| thunk_FUN_0040103c_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006803a0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006803a0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006803a0 -->|"call"| FUN_0059c890_callee
    None_callee[""]
    FUN_006803a0 -->|"call"| None_callee
    None_callee[""]
    FUN_006803a0 -->|"call"| None_callee
    None_callee[""]
    FUN_006803a0 -->|"call"| None_callee
    thunk_FUN_0040103c_callee["thunk_FUN_0040103c"]
    FUN_006803a0 -->|"call"| thunk_FUN_0040103c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |
| `FUN_00680a9c` | `—` | `0x680a9c` |
| `FUN_00689640` | `—` | `0x689640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040103c` | `—` | `0x67fd30` | `0x6803c6` | No | Yes | FUN_0040103c |
| `FUN_0054f560` | `—` | `0x54f560` | `0x68040a` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x680416` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x680429` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x680454` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x680465` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x68048c` | No | No |  |
| `thunk_FUN_0040103c` | `—` | `0x67fd30` | `0x6804aa` | No | Yes | FUN_0040103c |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf6e8` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689d0e` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680b3b` | FUN_00680a9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x680cb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68997d` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
