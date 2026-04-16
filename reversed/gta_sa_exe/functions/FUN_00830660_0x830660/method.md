# Function: `FUN_00830660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830660` |
| **Signature** | `undefined FUN_00830660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x830660\n0x830676"]
    BB1["Block 1\n0x830678\n0x83067b"]
    BB2["Block 2\n0x83067d\n0x83068c"]
    BB3["Block 3\n0x8306a9\n0x8306af"]
    BB4["Block 4\n0x83068e\n0x83069d"]
    BB5["Block 5\n0x83069f\n0x8306a7"]
    BB6["Block 6\n0x8306b4\n0x8306c2"]
    BB7["Block 7\n0x8306ce\n0x8306db"]
    BB8["Block 8\n0x8306c4\n0x8306c4"]
    BB9["Block 9\n0x8306c7\n0x8306db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830660 | 0x830676 | 0 | 2 |
| 1 | 0x830678 | 0x83067b | 1 | 2 |
| 2 | 0x83067d | 0x83068c | 1 | 2 |
| 3 | 0x8306a9 | 0x8306af | 3 | 1 |
| 4 | 0x83068e | 0x83069d | 1 | 2 |
| 5 | 0x83069f | 0x8306a7 | 1 | 1 |
| 6 | 0x8306b4 | 0x8306c2 | 2 | 2 |
| 7 | 0x8306ce | 0x8306db | 1 | 0 |
| 8 | 0x8306c4 | 0x8306c4 | 1 | 1 |
| 9 | 0x8306c7 | 0x8306db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `uStack_8` | local | 8 |
| `uVar2` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x822506, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00830660["FUN_00830660"]
    ___get_qualified_locale_caller["___get_qualified_locale"]
    ___get_qualified_locale_caller --> FUN_00830660
    _strcmp_callee["_strcmp"]
    FUN_00830660 -->|"call"| _strcmp_callee
    _strcmp_callee["_strcmp"]
    FUN_00830660 -->|"call"| _strcmp_callee
    None_callee[""]
    FUN_00830660 --->|"indirect"| None_callee
    _atol_callee["_atol"]
    FUN_00830660 -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___get_qualified_locale` | `—` | `0x830d43` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strcmp` | `—` | `0x8263c0` | `0x830683` | No | No |  |
| `_strcmp` | `—` | `0x8263c0` | `0x830694` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x8306ba` | Yes | No |  |
| `_atol` | `—` | `0x822506` | `0x8306c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830e38` | ___get_qualified_locale | — | UNCONDITIONAL_CALL | Yes | Yes |
