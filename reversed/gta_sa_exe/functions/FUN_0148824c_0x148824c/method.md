# Function: `FUN_0148824c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148824c` |
| **Signature** | `undefined FUN_0148824c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x148824c\n0x1488269"]
    BB1["Block 1\n0x1488276\n0x148827c"]
    BB2["Block 2\n0x148827e\n0x1488282"]
    BB3["Block 3\n0x1488284\n0x1488298"]
    BB4["Block 4\n0x148829c\n0x14882ab"]
    BB5["Block 5\n0x14882af\n0x14882ca"]
    BB6["Block 6\n0x148826d\n0x1488273"]
    BB7["Block 7\n0x14882d0\n0x14882d4"]
    BB8["Block 8\n0x14882d6\n0x14882e6"]
    BB9["Block 9\n0x14882e9\n0x14882ef"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148824c | 0x1488269 | 0 | 2 |
| 1 | 0x1488276 | 0x148827c | 2 | 2 |
| 2 | 0x148827e | 0x1488282 | 1 | 2 |
| 3 | 0x1488284 | 0x1488298 | 1 | 2 |
| 4 | 0x148829c | 0x14882ab | 2 | 2 |
| 5 | 0x14882af | 0x14882ca | 1 | 2 |
| 6 | 0x148826d | 0x1488273 | 2 | 1 |
| 7 | 0x14882d0 | 0x14882d4 | 4 | 2 |
| 8 | 0x14882d6 | 0x14882e6 | 1 | 1 |
| 9 | 0x14882e9 | 0x14882ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 8 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14882fc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148831c, 8) |
| call_arg | callee: (ram, 0x1488a3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148824c["FUN_0148824c"]
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_0148824c
    _IsEqualGUID_callee["_IsEqualGUID"]
    FUN_0148824c -->|"call"| _IsEqualGUID_callee
    None_callee[""]
    FUN_0148824c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148824c --->|"indirect"| None_callee
    FUN_0148831c_callee["FUN_0148831c"]
    FUN_0148824c -->|"call"| FUN_0148831c_callee
    FUN_01488a3c_callee["FUN_01488a3c"]
    FUN_0148824c -->|"call"| FUN_01488a3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014880ec` | `—` | `0x14880ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_IsEqualGUID` | `—` | `0x14882fc` | `0x148828e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14882a1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14882b4` | Yes | No |  |
| `FUN_0148831c` | `—` | `0x148831c` | `0x14882be` | No | No |  |
| `FUN_01488a3c` | `—` | `0x1488a3c` | `0x14882e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148810e` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
