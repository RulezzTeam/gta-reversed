# Function: `FUN_00802fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x802fd0` |
| **Signature** | `undefined FUN_00802fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x802fd0\n0x802fef"]
    BB1["Block 1\n0x802ff1\n0x802ff1"]
    BB2["Block 2\n0x802ff3\n0x803007"]
    BB3["Block 3\n0x803009\n0x803009"]
    BB4["Block 4\n0x80300b\n0x80301f"]
    BB5["Block 5\n0x803021\n0x803021"]
    BB6["Block 6\n0x803023\n0x803038"]
    BB7["Block 7\n0x80303a\n0x80304f"]
    BB8["Block 8\n0x80304f\n0x80304f"]
    BB9["Block 9\n0x803051\n0x803063"]
    BB10["Block 10\n0x803065\n0x80307b"]
    BB11["Block 11\n0x80308d\n0x803092"]
    BB12["Block 12\n0x803094\n0x8030bf"]
    BB13["Block 13\n0x803084\n0x80308c"]
    BB14["Block 14\n0x80307d\n0x803082"]
    BB15["Block 15\n0x803084\n0x80308c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x802fd0 | 0x802fef | 0 | 2 |
| 1 | 0x802ff1 | 0x802ff1 | 1 | 1 |
| 2 | 0x802ff3 | 0x803007 | 2 | 2 |
| 3 | 0x803009 | 0x803009 | 1 | 1 |
| 4 | 0x80300b | 0x80301f | 2 | 2 |
| 5 | 0x803021 | 0x803021 | 1 | 1 |
| 6 | 0x803023 | 0x803038 | 2 | 2 |
| 7 | 0x80303a | 0x80304f | 1 | 1 |
| 8 | 0x80304f | 0x80304f | 2 | 2 |
| 9 | 0x803051 | 0x803063 | 1 | 2 |
| 10 | 0x803065 | 0x80307b | 1 | 2 |
| 11 | 0x80308d | 0x803092 | 2 | 2 |
| 12 | 0x803094 | 0x8030bf | 1 | 0 |
| 13 | 0x803084 | 0x80308c | 1 | 0 |
| 14 | 0x80307d | 0x803082 | 1 | 1 |
| 15 | 0x803084 | 0x80308c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 2 |
| `iVar1` | local | 6 |
| `iVar2` | local | 10 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8030c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00802fd0["FUN_00802fd0"]
    FUN_008035c0_caller["FUN_008035c0"]
    FUN_008035c0_caller --> FUN_00802fd0
    None_callee[""]
    FUN_00802fd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00802fd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00802fd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00802fd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00802fd0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00802fd0 --->|"indirect"| None_callee
    FUN_008030c0_callee["FUN_008030c0"]
    FUN_00802fd0 -->|"call"| FUN_008030c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008035c0` | `—` | `0x8035c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802fe4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x802ffc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803014` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80302b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803058` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x803070` | Yes | No |  |
| `FUN_008030c0` | `—` | `0x8030c0` | `0x8030ad` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8035c8` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8035f1` | FUN_008035c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00802fd0 | — | READ | Yes | Yes |
