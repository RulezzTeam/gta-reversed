# Function: `FUN_007e9430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e9430` |
| **Signature** | `undefined FUN_007e9430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7e9430\n0x7e943c"]
    BB1["Block 1\n0x7e943e\n0x7e9441"]
    BB2["Block 2\n0x7e9443\n0x7e944c"]
    BB3["Block 3\n0x7e944e\n0x7e9451"]
    BB4["Block 4\n0x7e9453\n0x7e945e"]
    BB5["Block 5\n0x7e9461\n0x7e9464"]
    BB6["Block 6\n0x7e9466\n0x7e9470"]
    BB7["Block 7\n0x7e9473\n0x7e9495"]
    BB8["Block 8\n0x7e9497\n0x7e94a5"]
    BB9["Block 9\n0x7e94a8\n0x7e94aa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e9430 | 0x7e943c | 0 | 2 |
| 1 | 0x7e943e | 0x7e9441 | 1 | 1 |
| 2 | 0x7e9443 | 0x7e944c | 2 | 2 |
| 3 | 0x7e944e | 0x7e9451 | 1 | 2 |
| 4 | 0x7e9453 | 0x7e945e | 2 | 1 |
| 5 | 0x7e9461 | 0x7e9464 | 2 | 2 |
| 6 | 0x7e9466 | 0x7e9470 | 1 | 1 |
| 7 | 0x7e9473 | 0x7e9495 | 2 | 2 |
| 8 | 0x7e9497 | 0x7e94a5 | 1 | 1 |
| 9 | 0x7e94a8 | 0x7e94aa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ea9e0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e9430["FUN_007e9430"]
    FUN_007e11e0_caller["FUN_007e11e0"]
    FUN_007e11e0_caller --> FUN_007e9430
    FUN_007e18d0_caller["FUN_007e18d0"]
    FUN_007e18d0_caller --> FUN_007e9430
    FUN_007e1410_caller["FUN_007e1410"]
    FUN_007e1410_caller --> FUN_007e9430
    FUN_007e1280_caller["FUN_007e1280"]
    FUN_007e1280_caller --> FUN_007e9430
    None_callee[""]
    FUN_007e9430 --->|"indirect"| None_callee
    FUN_007ea9e0_callee["FUN_007ea9e0"]
    FUN_007e9430 -->|"call"| FUN_007ea9e0_callee
    None_callee[""]
    FUN_007e9430 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e11e0` | `—` | `0x7e11e0` |
| `FUN_007e18d0` | `—` | `0x7e18d0` |
| `FUN_007e1410` | `—` | `0x7e1410` |
| `FUN_007e1280` | `—` | `0x7e1280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e945b` | Yes | No |  |
| `FUN_007ea9e0` | `—` | `0x7ea9e0` | `0x7e946b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7e949d` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e13a1` | FUN_007e1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1210` | FUN_007e11e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1992` | FUN_007e18d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e159a` | FUN_007e1410 | — | UNCONDITIONAL_CALL | Yes | Yes |
