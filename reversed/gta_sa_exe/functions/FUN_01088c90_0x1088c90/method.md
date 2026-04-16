# Function: `FUN_01088c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1088c90` |
| **Signature** | `undefined FUN_01088c90(void)` |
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
    BB0["Block 0\n0x1088c90\n0x1088ca6"]
    BB1["Block 1\n0x1088cac\n0x1088cc1"]
    BB2["Block 2\n0x1088cdb\n0x1088cdb"]
    BB3["Block 3\n0x1088cc3\n0x1088cd9"]
    BB4["Block 4\n0x1088ca8\n0x1088caa"]
    BB5["Block 5\n0x1088cdd\n0x1088ce0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1088c90 | 0x1088ca6 | 0 | 2 |
| 1 | 0x1088cac | 0x1088cc1 | 1 | 2 |
| 2 | 0x1088cdb | 0x1088cdb | 1 | 1 |
| 3 | 0x1088cc3 | 0x1088cd9 | 1 | 1 |
| 4 | 0x1088ca8 | 0x1088caa | 1 | 1 |
| 5 | 0x1088cdd | 0x1088ce0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `lVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | long * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1135e70, 8) |
| call_arg | callee: (ram, 0x115d302, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01088c90["FUN_01088c90"]
    FUN_01088c00_caller["FUN_01088c00"]
    FUN_01088c00_caller --> FUN_01088c90
    FUN_01088cf0_caller["FUN_01088cf0"]
    FUN_01088cf0_caller --> FUN_01088c90
    FUN_01135e70_callee["FUN_01135e70"]
    FUN_01088c90 -->|"call"| FUN_01135e70_callee
    _atol_callee["_atol"]
    FUN_01088c90 -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088c00` | `—` | `0x1088c00` |
| `FUN_01088cf0` | `—` | `0x1088cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135e70` | `—` | `0x1135e70` | `0x1088cb7` | No | No |  |
| `_atol` | `—` | `0x115d302` | `0x1088cca` | No | Yes | _atol |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088c41` | FUN_01088c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088d87` | FUN_01088cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
