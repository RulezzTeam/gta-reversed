# Function: `FUN_00732480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732480` |
| **Signature** | `undefined FUN_00732480(void)` |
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
    BB0["Block 0\n0x732480\n0x7324a6"]
    BB1["Block 1\n0x7324b0\n0x7324c5"]
    BB2["Block 2\n0x7324c7\n0x7324c7"]
    BB3["Block 3\n0x7324ca\n0x7324d0"]
    BB4["Block 4\n0x7324d2\n0x7324dd"]
    BB5["Block 5\n0x7324dd\n0x7324dd"]
    BB6["Block 6\n0x7324e0\n0x7324ef"]
    BB7["Block 7\n0x7324f1\n0x7324fe"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732480 | 0x7324a6 | 0 | 2 |
| 1 | 0x7324b0 | 0x7324c5 | 2 | 2 |
| 2 | 0x7324c7 | 0x7324c7 | 1 | 1 |
| 3 | 0x7324ca | 0x7324d0 | 2 | 2 |
| 4 | 0x7324d2 | 0x7324dd | 2 | 1 |
| 5 | 0x7324dd | 0x7324dd | 2 | 2 |
| 6 | 0x7324e0 | 0x7324ef | 1 | 1 |
| 7 | 0x7324f1 | 0x7324fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7491c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00732480["FUN_00732480"]
    FUN_00732610_caller["FUN_00732610"]
    FUN_00732610_caller --> FUN_00732480
    FUN_00732660_caller["FUN_00732660"]
    FUN_00732660_caller --> FUN_00732480
    FUN_007491c0_callee["FUN_007491c0"]
    FUN_00732480 -->|"call"| FUN_007491c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732610` | `—` | `0x732610` |
| `FUN_00732660` | `—` | `0x732660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007491c0` | `—` | `0x7491c0` | `0x7324d3` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x733225` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733535` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733623` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732634` | FUN_00732610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732673` | FUN_00732660 | — | UNCONDITIONAL_CALL | Yes | Yes |
