# Function: `FUN_00cc40b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc40b0` |
| **Signature** | `undefined FUN_00cc40b0(void)` |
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
    BB0["Block 0\n0xcc40b0\n0xcc40ba"]
    BB1["Block 1\n0xcc40c0\n0xcc40cb"]
    BB2["Block 2\n0xcc40ed\n0xcc40f8"]
    BB3["Block 3\n0xcc40cd\n0xcc40eb"]
    BB4["Block 4\n0xcc40fb\n0xcc4108"]
    BB5["Block 5\n0xcc40bc\n0xcc40be"]
    BB6["Block 6\n0xcc410b\n0xcc410e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc40b0 | 0xcc40ba | 0 | 2 |
| 1 | 0xcc40c0 | 0xcc40cb | 1 | 2 |
| 2 | 0xcc40ed | 0xcc40f8 | 1 | 1 |
| 3 | 0xcc40cd | 0xcc40eb | 1 | 1 |
| 4 | 0xcc40fb | 0xcc4108 | 2 | 1 |
| 5 | 0xcc40bc | 0xcc40be | 1 | 1 |
| 6 | 0xcc410b | 0xcc410e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc4110, 8) |
| call_arg | callee: (ram, 0xcc4170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc40b0["FUN_00cc40b0"]
    FUN_00cc3e30_caller["FUN_00cc3e30"]
    FUN_00cc3e30_caller --> FUN_00cc40b0
    FUN_00cc4110_callee["FUN_00cc4110"]
    FUN_00cc40b0 -->|"call"| FUN_00cc4110_callee
    FUN_00cc4170_callee["FUN_00cc4170"]
    FUN_00cc40b0 -->|"call"| FUN_00cc4170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3e30` | `—` | `0xcc3e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc4110` | `—` | `0xcc4110` | `0xcc40e0` | No | No |  |
| `FUN_00cc4170` | `—` | `0xcc4170` | `0xcc4103` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3fad` | FUN_00cc3e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
