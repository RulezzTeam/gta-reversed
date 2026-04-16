# Function: `FUN_006533e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6533e0` |
| **Signature** | `undefined FUN_006533e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6533e0\n0x653405"]
    BB1["Block 1\n0x6534af\n0x6534c7"]
    BB2["Block 2\n0x6534cd\n0x6534e7"]
    BB3["Block 3\n0x65340b\n0x653411"]
    BB4["Block 4\n0x65342f\n0x65344a"]
    BB5["Block 5\n0x65349a\n0x6534ac"]
    BB6["Block 6\n0x65344c\n0x653497"]
    BB7["Block 7\n0x65341d\n0x65342c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6533e0 | 0x653405 | 0 | 2 |
| 1 | 0x6534af | 0x6534c7 | 1 | 2 |
| 2 | 0x6534cd | 0x6534e7 | 1 | 0 |
| 3 | 0x65340b | 0x653411 | 1 | 2 |
| 4 | 0x65342f | 0x65344a | 1 | 2 |
| 5 | 0x65349a | 0x6534ac | 1 | 0 |
| 6 | 0x65344c | 0x653497 | 1 | 0 |
| 7 | 0x65341d | 0x65342c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653160, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006533e0["FUN_006533e0"]
    FUN_006534f0_caller["FUN_006534f0"]
    FUN_006534f0_caller --> FUN_006533e0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006533e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_006533e0 -->|"call"| FUN_0053cbe0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_006533e0 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006533e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00653160_callee["FUN_00653160"]
    FUN_006533e0 -->|"call"| FUN_00653160_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006534f0` | `—` | `0x6534f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x653432` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x653464` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x653482` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6534b1` | No | No |  |
| `FUN_00653160` | `—` | `0x653160` | `0x6534d3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x653513` | FUN_006534f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653524` | FUN_006534f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653548` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
