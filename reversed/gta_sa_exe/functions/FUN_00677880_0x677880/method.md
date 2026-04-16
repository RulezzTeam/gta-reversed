# Function: `FUN_00677880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677880` |
| **Signature** | `undefined FUN_00677880(void)` |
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
    BB0["Block 0\n0x677880\n0x677889"]
    BB1["Block 1\n0x67788b\n0x677892"]
    BB2["Block 2\n0x677897\n0x6778bd"]
    BB3["Block 3\n0x6778c6\n0x6778c9"]
    BB4["Block 4\n0x6778d2\n0x6778e4"]
    BB5["Block 5\n0x6778cb\n0x6778d0"]
    BB6["Block 6\n0x6778bf\n0x6778c4"]
    BB7["Block 7\n0x6778e6\n0x677910"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677880 | 0x677889 | 0 | 2 |
| 1 | 0x67788b | 0x677892 | 1 | 1 |
| 2 | 0x677897 | 0x6778bd | 2 | 2 |
| 3 | 0x6778c6 | 0x6778c9 | 1 | 2 |
| 4 | 0x6778d2 | 0x6778e4 | 1 | 1 |
| 5 | 0x6778cb | 0x6778d0 | 1 | 1 |
| 6 | 0x6778bf | 0x6778c4 | 1 | 1 |
| 7 | 0x6778e6 | 0x677910 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00677880["FUN_00677880"]
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00677880 -->|"call"| FUN_004cebc0_callee
    _rand_callee["_rand"]
    FUN_00677880 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00677880 -->|"call"| FUN_00821b40_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00677880 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00677880 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x677892` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x677897` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6778b5` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6778f6` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x677909` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677c6f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
