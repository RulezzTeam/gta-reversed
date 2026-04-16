# Function: `FUN_00809bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809bf0` |
| **Signature** | `undefined FUN_00809bf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x809bf0\n0x809c02"]
    BB1["Block 1\n0x809c6c\n0x809c6f"]
    BB2["Block 2\n0x809c04\n0x809c28"]
    BB3["Block 3\n0x809c2b\n0x809c2b"]
    BB4["Block 4\n0x809c2d\n0x809c54"]
    BB5["Block 5\n0x809c56\n0x809c63"]
    BB6["Block 6\n0x809c65\n0x809c6b"]
    BB7["Block 7\n0x809c2b\n0x809c2b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809bf0 | 0x809c02 | 0 | 2 |
| 1 | 0x809c6c | 0x809c6f | 1 | 0 |
| 2 | 0x809c04 | 0x809c28 | 1 | 1 |
| 3 | 0x809c2b | 0x809c2b | 2 | 2 |
| 4 | 0x809c2d | 0x809c54 | 1 | 2 |
| 5 | 0x809c56 | 0x809c63 | 1 | 1 |
| 6 | 0x809c65 | 0x809c6b | 2 | 0 |
| 7 | 0x809c2b | 0x809c2b | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `iVar6` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `piVar3` | local | 1 |
| `piVar5` | local | 1 |
| `piVar7` | local | 3 |
| `piVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8099f0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809bf0["FUN_00809bf0"]
    FUN_00809ec0_caller["FUN_00809ec0"]
    FUN_00809ec0_caller --> FUN_00809bf0
    FUN_00809f90_caller["FUN_00809f90"]
    FUN_00809f90_caller --> FUN_00809bf0
    FUN_008099f0_callee["FUN_008099f0"]
    FUN_00809bf0 -->|"call"| FUN_008099f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00809ec0` | `—` | `0x809ec0` |
| `FUN_00809f90` | `—` | `0x809f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008099f0` | `—` | `0x8099f0` | `0x809bf6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x809ed9` | FUN_00809ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x809efd` | FUN_00809ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a031` | FUN_00809f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a055` | FUN_00809f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
