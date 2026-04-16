# Function: `FUN_01089620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089620` |
| **Signature** | `undefined FUN_01089620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1089620\n0x1089636"]
    BB1["Block 1\n0x108963f\n0x10896ad"]
    BB2["Block 2\n0x10896af\n0x10896b6"]
    BB3["Block 3\n0x10896b8\n0x10896bf"]
    BB4["Block 4\n0x10896c1\n0x10896c8"]
    BB5["Block 5\n0x10896ca\n0x10896d1"]
    BB6["Block 6\n0x10896d7\n0x10896d7"]
    BB7["Block 7\n0x10896d3\n0x10896d5"]
    BB8["Block 8\n0x1089638\n0x108963a"]
    BB9["Block 9\n0x10896dc\n0x10896df"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089620 | 0x1089636 | 0 | 2 |
| 1 | 0x108963f | 0x10896ad | 1 | 2 |
| 2 | 0x10896af | 0x10896b6 | 1 | 2 |
| 3 | 0x10896b8 | 0x10896bf | 1 | 2 |
| 4 | 0x10896c1 | 0x10896c8 | 1 | 2 |
| 5 | 0x10896ca | 0x10896d1 | 1 | 2 |
| 6 | 0x10896d7 | 0x10896d7 | 1 | 1 |
| 7 | 0x10896d3 | 0x10896d5 | 5 | 1 |
| 8 | 0x1089638 | 0x108963a | 1 | 1 |
| 9 | 0x10896dc | 0x10896df | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089620["FUN_01089620"]
    FUN_010896e0_caller["FUN_010896e0"]
    FUN_010896e0_caller --> FUN_01089620
    None_callee[""]
    FUN_01089620 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089620 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089620 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089620 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089620 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01089620 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010896e0` | `—` | `0x10896e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x1089629` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1089648` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x108965c` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1089671` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1089686` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x108969b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10896f4` | FUN_010896e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
