# Function: `FUN_006007a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6007a0` |
| **Signature** | `undefined FUN_006007a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6007a0\n0x6007c1"]
    BB1["Block 1\n0x6007c3\n0x6007ca"]
    BB2["Block 2\n0x6007d0\n0x6007d3"]
    BB3["Block 3\n0x6007dc\n0x6007e3"]
    BB4["Block 4\n0x6007d5\n0x6007d8"]
    BB5["Block 5\n0x6007e6\n0x6007eb"]
    BB6["Block 6\n0x6007ed\n0x60080b"]
    BB7["Block 7\n0x60080d\n0x60080d"]
    BB8["Block 8\n0x600810\n0x60081b"]
    BB9["Block 9\n0x60081d\n0x600823"]
    BB10["Block 10\n0x600825\n0x600829"]
    BB11["Block 11\n0x60082c\n0x600833"]
    BB12["Block 12\n0x600836\n0x60083a"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6007a0 | 0x6007c1 | 0 | 2 |
| 1 | 0x6007c3 | 0x6007ca | 1 | 2 |
| 2 | 0x6007d0 | 0x6007d3 | 2 | 2 |
| 3 | 0x6007dc | 0x6007e3 | 1 | 1 |
| 4 | 0x6007d5 | 0x6007d8 | 1 | 2 |
| 5 | 0x6007e6 | 0x6007eb | 4 | 2 |
| 6 | 0x6007ed | 0x60080b | 1 | 2 |
| 7 | 0x60080d | 0x60080d | 1 | 1 |
| 8 | 0x600810 | 0x60081b | 2 | 2 |
| 9 | 0x60081d | 0x600823 | 1 | 2 |
| 10 | 0x600825 | 0x600829 | 1 | 0 |
| 11 | 0x60082c | 0x600833 | 1 | 1 |
| 12 | 0x600836 | 0x60083a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | short * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006007a0["FUN_006007a0"]
    FUN_006040d0_caller["FUN_006040d0"]
    FUN_006040d0_caller --> FUN_006007a0
    _rand_callee["_rand"]
    FUN_006007a0 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006040d0` | `—` | `0x6040d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x6007ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6041f4` | FUN_006040d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
