# Function: `__onexit_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821c3e` |
| **Signature** | `undefined __onexit_lk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __onexit_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x821c3e\n0x821c61"]
    BB1["Block 1\n0x821c63\n0x821c6a"]
    BB2["Block 2\n0x821c6c\n0x821c6c"]
    BB3["Block 3\n0x821c6e\n0x821c7b"]
    BB4["Block 4\n0x821c7d\n0x821c90"]
    BB5["Block 5\n0x821c94\n0x821cab"]
    BB6["Block 6\n0x821cb1\n0x821cbd"]
    BB7["Block 7\n0x821c92\n0x821c93"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821c3e | 0x821c61 | 0 | 2 |
| 1 | 0x821c63 | 0x821c6a | 1 | 2 |
| 2 | 0x821c6c | 0x821c6c | 1 | 1 |
| 3 | 0x821c6e | 0x821c7b | 2 | 2 |
| 4 | 0x821c7d | 0x821c90 | 1 | 2 |
| 5 | 0x821c94 | 0x821cab | 2 | 1 |
| 6 | 0x821cb1 | 0x821cbd | 2 | 0 |
| 7 | 0x821c92 | 0x821c93 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pvVar2` | local | 3 |
| `sVar1` | local | 1 |
| `sVar3` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x828c4a, 8) |
| call_arg | callee: (ram, 0x824269, 8) |
| call_arg | callee: (ram, 0x824269, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (ram, 0xc9d428, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __onexit_lk["__onexit_lk"]
    __onexit_caller["__onexit"]
    __onexit_caller --> __onexit_lk
    __msize_callee["__msize"]
    __onexit_lk -->|"call"| __msize_callee
    FUN_00824269_callee["FUN_00824269"]
    __onexit_lk -->|"call"| FUN_00824269_callee
    FUN_00824269_callee["FUN_00824269"]
    __onexit_lk -->|"call"| FUN_00824269_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__onexit` | `—` | `0x821ce6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__msize` | `—` | `0x828c4a` | `0x821c45` | No | No |  |
| `FUN_00824269` | `—` | `0x824269` | `0x821c72` | No | No |  |
| `FUN_00824269` | `—` | `0x824269` | `0x821c87` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9d428` | `0xc9d428` | .data | 46 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821cfe` | __onexit | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
