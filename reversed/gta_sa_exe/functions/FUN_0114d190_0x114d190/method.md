# Function: `FUN_0114d190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114d190` |
| **Signature** | `undefined FUN_0114d190(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x114d190\n0x114d1ac"]
    BB1["Block 1\n0x114d1b5\n0x114d1ec"]
    BB2["Block 2\n0x114d1ff\n0x114d20f"]
    BB3["Block 3\n0x114d229\n0x114d239"]
    BB4["Block 4\n0x114d23b\n0x114d23f"]
    BB5["Block 5\n0x114d24f\n0x114d253"]
    BB6["Block 6\n0x114d26d\n0x114d281"]
    BB7["Block 7\n0x114d255\n0x114d26b"]
    BB8["Block 8\n0x114d241\n0x114d24d"]
    BB9["Block 9\n0x114d211\n0x114d227"]
    BB10["Block 10\n0x114d1ee\n0x114d1fa"]
    BB11["Block 11\n0x114d1ae\n0x114d1b0"]
    BB12["Block 12\n0x114d286\n0x114d289"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB3
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114d190 | 0x114d1ac | 0 | 2 |
| 1 | 0x114d1b5 | 0x114d1ec | 1 | 2 |
| 2 | 0x114d1ff | 0x114d20f | 1 | 2 |
| 3 | 0x114d229 | 0x114d239 | 2 | 2 |
| 4 | 0x114d23b | 0x114d23f | 1 | 2 |
| 5 | 0x114d24f | 0x114d253 | 2 | 2 |
| 6 | 0x114d26d | 0x114d281 | 1 | 1 |
| 7 | 0x114d255 | 0x114d26b | 1 | 1 |
| 8 | 0x114d241 | 0x114d24d | 1 | 1 |
| 9 | 0x114d211 | 0x114d227 | 1 | 1 |
| 10 | 0x114d1ee | 0x114d1fa | 1 | 1 |
| 11 | 0x114d1ae | 0x114d1b0 | 1 | 1 |
| 12 | 0x114d286 | 0x114d289 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 7 |
| `iStack_8` | local | 12 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155797e, 4) |
| call_arg | callee: (ram, 0x1557982, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155798a, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155797a, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114d190["FUN_0114d190"]
    FUN_0114ccb0_caller["FUN_0114ccb0"]
    FUN_0114ccb0_caller --> FUN_0114d190
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0114d190 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ccb0` | `—` | `0x114ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155797e, 4)` | `—` | `(ram, 0x155797e, 4)` | `0x114d19f` | Yes | No |  |
| `(ram, 0x1557982, 4)` | `—` | `(ram, 0x1557982, 4)` | `0x114d1df` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d1f2` | Yes | No |  |
| `(ram, 0x155798a, 4)` | `—` | `(ram, 0x155798a, 4)` | `0x114d207` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d215` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d21f` | Yes | No |  |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x114d231` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x114d243` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d259` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d263` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d271` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x114d27b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114cd66` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
