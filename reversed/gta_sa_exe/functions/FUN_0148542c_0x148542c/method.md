# Function: `FUN_0148542c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148542c` |
| **Signature** | `undefined FUN_0148542c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x148542c\n0x1485455"]
    BB1["Block 1\n0x1485457\n0x148545b"]
    BB2["Block 2\n0x1485464\n0x1485504"]
    BB3["Block 3\n0x1485506\n0x148550a"]
    BB4["Block 4\n0x1485515\n0x148554f"]
    BB5["Block 5\n0x1485551\n0x1485551"]
    BB6["Block 6\n0x148550c\n0x1485513"]
    BB7["Block 7\n0x1485558\n0x148555c"]
    BB8["Block 8\n0x148555e\n0x148557f"]
    BB9["Block 9\n0x1485582\n0x1485588"]
    BB10["Block 10\n0x148545d\n0x148545f"]
    BB11["Block 11\n0x148558b\n0x148559b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148542c | 0x1485455 | 0 | 2 |
| 1 | 0x1485457 | 0x148545b | 1 | 2 |
| 2 | 0x1485464 | 0x1485504 | 1 | 2 |
| 3 | 0x1485506 | 0x148550a | 1 | 2 |
| 4 | 0x1485515 | 0x148554f | 1 | 2 |
| 5 | 0x1485551 | 0x1485551 | 1 | 1 |
| 6 | 0x148550c | 0x1485513 | 2 | 1 |
| 7 | 0x1485558 | 0x148555c | 3 | 2 |
| 8 | 0x148555e | 0x148557f | 1 | 1 |
| 9 | 0x1485582 | 0x1485588 | 2 | 1 |
| 10 | 0x148545d | 0x148545f | 2 | 1 |
| 11 | 0x148558b | 0x148559b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iStack_1c` | local | 8 |
| `iStack_20` | local | 14 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvStack_10` | local | 13 |
| `pvStack_24` | local | 9 |
| `pvStack_28` | local | 11 |
| `uStack_18` | local | 10 |
| `uStack_8` | local | 15 |
| `uStack_c` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x148dbb9, 8) |
| call_arg | callee: (ram, 0x1484fdc, 8) |
| call_arg | callee: (ram, 0x148dbb9, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| call_arg | callee: (ram, 0x14894cc, 8) |
| call_arg | callee: (ram, 0x148de93, 8) |
| call_arg | callee: (ram, 0x148de93, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148542c["FUN_0148542c"]
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> FUN_0148542c
    None_callee[""]
    FUN_0148542c --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_0148542c -->|"call"| operator_new_callee
    FUN_01484fdc_callee["FUN_01484fdc"]
    FUN_0148542c -->|"call"| FUN_01484fdc_callee
    operator_new_callee["operator_new"]
    FUN_0148542c -->|"call"| operator_new_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148542c -->|"call"| FUN_0148e1bc_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148542c -->|"call"| FUN_0148e1bc_callee
    FUN_014894cc_callee["FUN_014894cc"]
    FUN_0148542c -->|"call"| FUN_014894cc_callee
    _free_callee["_free"]
    FUN_0148542c -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0148542c -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148526c` | `—` | `0x148526c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x148546f` | Yes | No |  |
| `operator_new` | `—` | `0x148dbb9` | `0x148548d` | No | Yes | operator_new |
| `FUN_01484fdc` | `—` | `0x1484fdc` | `0x14854b7` | No | No |  |
| `operator_new` | `—` | `0x148dbb9` | `0x14854da` | No | Yes | operator_new |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x1485521` | No | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x1485535` | No | No |  |
| `FUN_014894cc` | `—` | `0x14894cc` | `0x1485548` | No | No |  |
| `_free` | `—` | `0x148de93` | `0x1485568` | No | Yes | _free |
| `_free` | `—` | `0x148de93` | `0x148557a` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485376` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
