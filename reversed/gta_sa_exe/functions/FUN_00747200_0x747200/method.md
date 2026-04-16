# Function: `FUN_00747200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747200` |
| **Signature** | `undefined FUN_00747200(void)` |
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
    BB0["Block 0\n0x747200\n0x74721c"]
    BB1["Block 1\n0x747222\n0x747233"]
    BB2["Block 2\n0x74723d\n0x747242"]
    BB3["Block 3\n0x7472f3\n0x7472f9"]
    BB4["Block 4\n0x747235\n0x74723b"]
    BB5["Block 5\n0x747248\n0x747251"]
    BB6["Block 6\n0x747257\n0x747271"]
    BB7["Block 7\n0x747273\n0x747289"]
    BB8["Block 8\n0x74728c\n0x74728e"]
    BB9["Block 9\n0x747290\n0x7472e2"]
    BB10["Block 10\n0x7472e4\n0x7472f0"]
    BB11["Block 11\n0x7472f3\n0x7472f9"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747200 | 0x74721c | 0 | 2 |
| 1 | 0x747222 | 0x747233 | 1 | 2 |
| 2 | 0x74723d | 0x747242 | 1 | 2 |
| 3 | 0x7472f3 | 0x7472f9 | 1 | 0 |
| 4 | 0x747235 | 0x74723b | 1 | 1 |
| 5 | 0x747248 | 0x747251 | 2 | 2 |
| 6 | 0x747257 | 0x747271 | 1 | 2 |
| 7 | 0x747273 | 0x747289 | 1 | 1 |
| 8 | 0x74728c | 0x74728e | 2 | 1 |
| 9 | 0x747290 | 0x7472e2 | 2 | 2 |
| 10 | 0x7472e4 | 0x7472f0 | 1 | 1 |
| 11 | 0x7472f3 | 0x7472f9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (ram, 0x7f9d50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8220f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00747200["FUN_00747200"]
    FUN_00573440_caller["FUN_00573440"]
    FUN_00573440_caller --> FUN_00747200
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00747200
    FUN_00573ae0_caller["FUN_00573ae0"]
    FUN_00573ae0_caller --> FUN_00747200
    FUN_00576b70_caller["FUN_00576b70"]
    FUN_00576b70_caller --> FUN_00747200
    FUN_007f9d50_callee["FUN_007f9d50"]
    FUN_00747200 -->|"call"| FUN_007f9d50_callee
    FUN_007f9d50_callee["FUN_007f9d50"]
    FUN_00747200 -->|"call"| FUN_007f9d50_callee
    None_callee[""]
    FUN_00747200 --->|"indirect"| None_callee
    _pow_callee["_pow"]
    FUN_00747200 -->|"call"| _pow_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00747200 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00747200 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573440` | `—` | `0x573440` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_00573ae0` | `—` | `0x573ae0` |
| `FUN_00576b70` | `—` | `0x576b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x747248` | No | No |  |
| `FUN_007f9d50` | `—` | `0x7f9d50` | `0x74727a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x747289` | Yes | No |  |
| `_pow` | `—` | `0x8220f0` | `0x7472af` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x7472bd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7472f0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57cbff` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573b9a` | FUN_00573ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576d68` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576eec` | FUN_00576b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5734e1` | FUN_00573440 | — | UNCONDITIONAL_CALL | Yes | Yes |
