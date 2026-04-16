# Function: `FUN_00711d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x711d90` |
| **Signature** | `undefined FUN_00711d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x711d90\n0x711d9d"]
    BB1["Block 1\n0x711d9f\n0x711dab"]
    BB2["Block 2\n0x711db0\n0x711e14"]
    BB3["Block 3\n0x711e14\n0x711e14"]
    BB4["Block 4\n0x711e17\n0x711e1f"]
    BB5["Block 5\n0x711e30\n0x711e3d"]
    BB6["Block 6\n0x711e3f\n0x711e46"]
    BB7["Block 7\n0x711e49\n0x711e49"]
    BB8["Block 8\n0x711e21\n0x711e22"]
    BB9["Block 9\n0x711e24\n0x711e2e"]
    BB10["Block 10\n0x711e51\n0x711e65"]
    BB11["Block 11\n0x711dad\n0x711daf"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"branch false"| BB3
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x711d90 | 0x711d9d | 0 | 2 |
| 1 | 0x711d9f | 0x711dab | 1 | 2 |
| 2 | 0x711db0 | 0x711e14 | 1 | 1 |
| 3 | 0x711e14 | 0x711e14 | 4 | 2 |
| 4 | 0x711e17 | 0x711e1f | 1 | 2 |
| 5 | 0x711e30 | 0x711e3d | 1 | 2 |
| 6 | 0x711e3f | 0x711e46 | 1 | 1 |
| 7 | 0x711e49 | 0x711e49 | 2 | 1 |
| 8 | 0x711e21 | 0x711e22 | 1 | 2 |
| 9 | 0x711e24 | 0x711e2e | 1 | 1 |
| 10 | 0x711e51 | 0x711e65 | 1 | 0 |
| 11 | 0x711dad | 0x711daf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `iVar1` | local | 6 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ea50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x711760, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x70fae0, 8) |
| call_arg | callee: (ram, 0x710310, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00711d90["FUN_00711d90"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00711d90
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_00711d90 -->|"call"| FUN_0049ea50_callee
    FUN_00711760_callee["FUN_00711760"]
    FUN_00711d90 -->|"call"| FUN_00711760_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00711d90 -->|"call"| FUN_0072f420_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00711d90 -->|"call"| FUN_0072f420_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00711d90 -->|"call"| FUN_0072f420_callee
    FUN_0070fae0_callee["FUN_0070fae0"]
    FUN_00711d90 -->|"call"| FUN_0070fae0_callee
    FUN_00710310_callee["FUN_00710310"]
    FUN_00711d90 -->|"call"| FUN_00710310_callee
    _free_callee["_free"]
    FUN_00711d90 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x711d95` | No | No |  |
| `FUN_00711760` | `—` | `0x711760` | `0x711dcd` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x711ddc` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x711ded` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x711dfe` | No | No |  |
| `FUN_0070fae0` | `—` | `0x70fae0` | `0x711e26` | No | No |  |
| `FUN_00710310` | `—` | `0x710310` | `0x711e41` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x711e65` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c1ab` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa9ae00` | — | FUN_00711d90 | — | DATA | Yes | Yes |
