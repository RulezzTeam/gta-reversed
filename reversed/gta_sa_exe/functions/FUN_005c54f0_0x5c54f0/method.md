# Function: `FUN_005c54f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c54f0` |
| **Signature** | `undefined FUN_005c54f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5c54f0\n0x5c5504"]
    BB1["Block 1\n0x5c5506\n0x5c550f"]
    BB2["Block 2\n0x5c5522\n0x5c5539"]
    BB3["Block 3\n0x5c553b\n0x5c5544"]
    BB4["Block 4\n0x5c5557\n0x5c5557"]
    BB5["Block 5\n0x5c5546\n0x5c5555"]
    BB6["Block 6\n0x5c5511\n0x5c5515"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c54f0 | 0x5c5504 | 0 | 2 |
| 1 | 0x5c5506 | 0x5c550f | 1 | 2 |
| 2 | 0x5c5522 | 0x5c5539 | 2 | 2 |
| 3 | 0x5c553b | 0x5c5544 | 1 | 2 |
| 4 | 0x5c5557 | 0x5c5557 | 2 | 0 |
| 5 | 0x5c5546 | 0x5c5555 | 1 | 0 |
| 6 | 0x5c5511 | 0x5c5515 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x407265, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c54f0["FUN_005c54f0"]
    FUN_005c60b0_caller["FUN_005c60b0"]
    FUN_005c60b0_caller --> FUN_005c54f0
    FUN_005c5910_caller["FUN_005c5910"]
    FUN_005c5910_caller --> FUN_005c54f0
    FUN_005c5ca0_caller["FUN_005c5ca0"]
    FUN_005c5ca0_caller --> FUN_005c54f0
    FUN_005c55d0_caller["FUN_005c55d0"]
    FUN_005c55d0_caller --> FUN_005c54f0
    FUN_005c5ac0_caller["FUN_005c5ac0"]
    FUN_005c5ac0_caller --> FUN_005c54f0
    FUN_005c5ec0_caller["FUN_005c5ec0"]
    FUN_005c5ec0_caller --> FUN_005c54f0
    FUN_005c62d0_caller["FUN_005c62d0"]
    FUN_005c62d0_caller --> FUN_005c54f0
    FUN_005c5940_caller["FUN_005c5940"]
    FUN_005c5940_caller --> FUN_005c54f0
    FUN_005c5780_caller["FUN_005c5780"]
    FUN_005c5780_caller --> FUN_005c54f0
    None_callee[""]
    FUN_005c54f0 --->|"indirect"| None_callee
    FUN_00407265_callee["FUN_00407265"]
    FUN_005c54f0 -->|"call"| FUN_00407265_callee
    None_callee[""]
    FUN_005c54f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c54f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c60b0` | `—` | `0x5c60b0` |
| `FUN_005c5910` | `—` | `0x5c5910` |
| `FUN_005c5ca0` | `—` | `0x5c5ca0` |
| `FUN_005c55d0` | `—` | `0x5c55d0` |
| `FUN_005c5ac0` | `—` | `0x5c5ac0` |
| `FUN_005c5ec0` | `—` | `0x5c5ec0` |
| `FUN_005c62d0` | `—` | `0x5c62d0` |
| `FUN_005c5940` | `—` | `0x5c5940` |
| `FUN_005c5780` | `—` | `0x5c5780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5507` | Yes | No |  |
| `FUN_00407265` | `—` | `0x407265` | `0x5c5515` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c553c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5555` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c5919` | FUN_005c5910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5947` | FUN_005c5940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5aca` | FUN_005c5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5caa` | FUN_005c5ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5eca` | FUN_005c5ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c5681` | FUN_005c55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6059` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c60c1` | FUN_005c60b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c6296` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c57db` | FUN_005c5780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62da` | FUN_005c62d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c62fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
