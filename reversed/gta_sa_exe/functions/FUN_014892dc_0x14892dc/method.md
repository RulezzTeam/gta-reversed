# Function: `FUN_014892dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14892dc` |
| **Signature** | `undefined FUN_014892dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14892dc\n0x14892e6"]
    BB1["Block 1\n0x14892f2\n0x1489302"]
    BB2["Block 2\n0x148930d\n0x1489316"]
    BB3["Block 3\n0x1489318\n0x148931e"]
    BB4["Block 4\n0x1489320\n0x148932c"]
    BB5["Block 5\n0x148932e\n0x1489342"]
    BB6["Block 6\n0x1489346\n0x1489361"]
    BB7["Block 7\n0x1489365\n0x1489374"]
    BB8["Block 8\n0x1489304\n0x148930a"]
    BB9["Block 9\n0x148937a\n0x148937e"]
    BB10["Block 10\n0x1489380\n0x1489384"]
    BB11["Block 11\n0x1489386\n0x1489394"]
    BB12["Block 12\n0x14892e8\n0x14892ed"]
    BB13["Block 13\n0x148939a\n0x148939d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB2
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14892dc | 0x14892e6 | 0 | 2 |
| 1 | 0x14892f2 | 0x1489302 | 1 | 1 |
| 2 | 0x148930d | 0x1489316 | 2 | 2 |
| 3 | 0x1489318 | 0x148931e | 1 | 2 |
| 4 | 0x1489320 | 0x148932c | 1 | 2 |
| 5 | 0x148932e | 0x1489342 | 1 | 2 |
| 6 | 0x1489346 | 0x1489361 | 2 | 2 |
| 7 | 0x1489365 | 0x1489374 | 1 | 2 |
| 8 | 0x1489304 | 0x148930a | 3 | 1 |
| 9 | 0x148937a | 0x148937e | 3 | 2 |
| 10 | 0x1489380 | 0x1489384 | 1 | 2 |
| 11 | 0x1489386 | 0x1489394 | 1 | 1 |
| 12 | 0x14892e8 | 0x14892ed | 1 | 1 |
| 13 | 0x148939a | 0x148939d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 9 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_c` | local | 3 |
| `puVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14882fc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148831c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x14893ac, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014892dc["FUN_014892dc"]
    FUN_014892bc_caller["FUN_014892bc"]
    FUN_014892bc_caller --> FUN_014892dc
    _IsEqualGUID_callee["_IsEqualGUID"]
    FUN_014892dc -->|"call"| _IsEqualGUID_callee
    None_callee[""]
    FUN_014892dc --->|"indirect"| None_callee
    FUN_0148831c_callee["FUN_0148831c"]
    FUN_014892dc -->|"call"| FUN_0148831c_callee
    None_callee[""]
    FUN_014892dc --->|"indirect"| None_callee
    FUN_014893ac_callee["FUN_014893ac"]
    FUN_014892dc -->|"call"| FUN_014893ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014892bc` | `—` | `0x14892bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_IsEqualGUID` | `—` | `0x14882fc` | `0x1489338` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148934b` | Yes | No |  |
| `FUN_0148831c` | `—` | `0x148831c` | `0x1489355` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148936a` | Yes | No |  |
| `FUN_014893ac` | `—` | `0x14893ac` | `0x148938f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14892cf` | FUN_014892bc | — | UNCONDITIONAL_CALL | Yes | Yes |
