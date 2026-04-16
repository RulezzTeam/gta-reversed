# Function: `FUN_0076a0ab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a0ab` |
| **Signature** | `undefined FUN_0076a0ab(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x76a0ab\n0x76a0be"]
    BB1["Block 1\n0x76a0be\n0x76a0be"]
    BB2["Block 2\n0x76a0c6\n0x76a11e"]
    BB3["Block 3\n0x76a120\n0x76a12e"]
    BB4["Block 4\n0x76a131\n0x76a138"]
    BB5["Block 5\n0x76a13a\n0x76a140"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a0ab | 0x76a0be | 0 | 1 |
| 1 | 0x76a0be | 0x76a0be | 2 | 2 |
| 2 | 0x76a0c6 | 0x76a11e | 1 | 2 |
| 3 | 0x76a120 | 0x76a12e | 1 | 1 |
| 4 | 0x76a131 | 0x76a138 | 2 | 1 |
| 5 | 0x76a13a | 0x76a140 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `pfVar7` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_4 | int |
| parameter | param_5 | float * |
| parameter | param_2 | int |
| parameter | param_3 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000124, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x766171, 8) |
| global_write | addr: (unique, 0x10000124, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a0ab["FUN_0076a0ab"]
    FUN_00766171_callee["FUN_00766171"]
    FUN_0076a0ab -->|"call"| FUN_00766171_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766171` | `—` | `0x766171` | `0x76a117` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d76a0` | — | — | DATA | No | Yes |
