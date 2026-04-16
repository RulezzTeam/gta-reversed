# Function: `FUN_00677780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677780` |
| **Signature** | `undefined FUN_00677780(void)` |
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
    BB0["Block 0\n0x677780\n0x67778b"]
    BB1["Block 1\n0x67778d\n0x677794"]
    BB2["Block 2\n0x677799\n0x6777bf"]
    BB3["Block 3\n0x6777f0\n0x6777f3"]
    BB4["Block 4\n0x67780e\n0x677821"]
    BB5["Block 5\n0x6777f5\n0x67780c"]
    BB6["Block 6\n0x677825\n0x677836"]
    BB7["Block 7\n0x6777c1\n0x6777ee"]
    BB8["Block 8\n0x67783b\n0x677878"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x677780 | 0x67778b | 0 | 2 |
| 1 | 0x67778d | 0x677794 | 1 | 1 |
| 2 | 0x677799 | 0x6777bf | 2 | 2 |
| 3 | 0x6777f0 | 0x6777f3 | 1 | 2 |
| 4 | 0x67780e | 0x677821 | 1 | 1 |
| 5 | 0x6777f5 | 0x67780c | 1 | 1 |
| 6 | 0x677825 | 0x677836 | 2 | 1 |
| 7 | 0x6777c1 | 0x6777ee | 1 | 1 |
| 8 | 0x67783b | 0x677878 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00677780["FUN_00677780"]
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00677780 -->|"call"| FUN_004cebc0_callee
    _rand_callee["_rand"]
    FUN_00677780 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00677780 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00677780 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00677780 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00677780 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00677780 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00677780 -->|"call"| FUN_00821b40_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00677780 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00677780 -->|"call"| FUN_004cebe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x677794` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x677799` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6777b7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6777c6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6777e4` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6777fa` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x677813` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x677831` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x67784d` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x677860` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x677af7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677b29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677c7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
