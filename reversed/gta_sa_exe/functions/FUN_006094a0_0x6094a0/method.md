# Function: `FUN_006094a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6094a0` |
| **Signature** | `undefined FUN_006094a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6094a0\n0x6094b9"]
    BB1["Block 1\n0x6094bb\n0x6094c3"]
    BB2["Block 2\n0x6094c5\n0x6094cb"]
    BB3["Block 3\n0x6094cd\n0x6094ef"]
    BB4["Block 4\n0x6094f9\n0x609508"]
    BB5["Block 5\n0x60950a\n0x60950e"]
    BB6["Block 6\n0x609510\n0x609510"]
    BB7["Block 7\n0x609516\n0x609517"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6094a0 | 0x6094b9 | 0 | 2 |
| 1 | 0x6094bb | 0x6094c3 | 1 | 2 |
| 2 | 0x6094c5 | 0x6094cb | 1 | 2 |
| 3 | 0x6094cd | 0x6094ef | 1 | 1 |
| 4 | 0x6094f9 | 0x609508 | 3 | 2 |
| 5 | 0x60950a | 0x60950e | 1 | 1 |
| 6 | 0x609510 | 0x609510 | 2 | 1 |
| 7 | 0x609516 | 0x609517 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006094a0["FUN_006094a0"]
    FUN_00563280_callee["FUN_00563280"]
    FUN_006094a0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006094a0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x6094fc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x60950e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4980d8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
