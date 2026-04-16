# Function: `FUN_014888bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14888bc` |
| **Signature** | `undefined FUN_014888bc(void)` |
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
    BB0["Block 0\n0x14888bc\n0x14888d9"]
    BB1["Block 1\n0x14888e6\n0x14888ec"]
    BB2["Block 2\n0x14888ee\n0x14888f2"]
    BB3["Block 3\n0x14888f4\n0x1488908"]
    BB4["Block 4\n0x148890c\n0x1488927"]
    BB5["Block 5\n0x148892b\n0x148893a"]
    BB6["Block 6\n0x14888dd\n0x14888e3"]
    BB7["Block 7\n0x1488940\n0x1488944"]
    BB8["Block 8\n0x1488946\n0x1488956"]
    BB9["Block 9\n0x1488959\n0x148895f"]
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
| 0 | 0x14888bc | 0x14888d9 | 0 | 2 |
| 1 | 0x14888e6 | 0x14888ec | 2 | 2 |
| 2 | 0x14888ee | 0x14888f2 | 1 | 2 |
| 3 | 0x14888f4 | 0x1488908 | 1 | 2 |
| 4 | 0x148890c | 0x1488927 | 2 | 2 |
| 5 | 0x148892b | 0x148893a | 1 | 2 |
| 6 | 0x14888dd | 0x14888e3 | 2 | 1 |
| 7 | 0x1488940 | 0x1488944 | 4 | 2 |
| 8 | 0x1488946 | 0x1488956 | 1 | 1 |
| 9 | 0x1488959 | 0x148895f | 2 | 0 |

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
| call_arg | callee: (ram, 0x148831c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x148926c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014888bc["FUN_014888bc"]
    FUN_0148880c_caller["FUN_0148880c"]
    FUN_0148880c_caller --> FUN_014888bc
    _IsEqualGUID_callee["_IsEqualGUID"]
    FUN_014888bc -->|"call"| _IsEqualGUID_callee
    None_callee[""]
    FUN_014888bc --->|"indirect"| None_callee
    FUN_0148831c_callee["FUN_0148831c"]
    FUN_014888bc -->|"call"| FUN_0148831c_callee
    None_callee[""]
    FUN_014888bc --->|"indirect"| None_callee
    FUN_0148926c_callee["FUN_0148926c"]
    FUN_014888bc -->|"call"| FUN_0148926c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148880c` | `—` | `0x148880c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_IsEqualGUID` | `—` | `0x14882fc` | `0x14888fe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488911` | Yes | No |  |
| `FUN_0148831c` | `—` | `0x148831c` | `0x148891b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1488930` | Yes | No |  |
| `FUN_0148926c` | `—` | `0x148926c` | `0x1488951` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1488823` | FUN_0148880c | — | UNCONDITIONAL_CALL | Yes | Yes |
