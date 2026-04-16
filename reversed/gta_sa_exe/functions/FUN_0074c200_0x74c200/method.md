# Function: `FUN_0074c200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74c200` |
| **Signature** | `undefined FUN_0074c200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x74c200\n0x74c26d"]
    BB1["Block 1\n0x74c26f\n0x74c2a4"]
    BB2["Block 2\n0x74c2a6\n0x74c2aa"]
    BB3["Block 3\n0x74c2ae\n0x74c2b2"]
    BB4["Block 4\n0x74c2b4\n0x74c2c5"]
    BB5["Block 5\n0x74c2c7\n0x74c2d5"]
    BB6["Block 6\n0x74c2d8\n0x74c30c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74c200 | 0x74c26d | 0 | 2 |
| 1 | 0x74c26f | 0x74c2a4 | 2 | 2 |
| 2 | 0x74c2a6 | 0x74c2aa | 1 | 1 |
| 3 | 0x74c2ae | 0x74c2b2 | 2 | 2 |
| 4 | 0x74c2b4 | 0x74c2c5 | 1 | 2 |
| 5 | 0x74c2c7 | 0x74c2d5 | 1 | 1 |
| 6 | 0x74c2d8 | 0x74c30c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 2 |
| `fStack_14` | local | 2 |
| `fStack_18` | local | 2 |
| `fStack_2c` | local | 6 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar9` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x808f60, 8) |
| call_arg | callee: (ram, 0x7edb30, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074c200["FUN_0074c200"]
    FUN_005a6530_caller["FUN_005a6530"]
    FUN_005a6530_caller --> FUN_0074c200
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_0074c200
    FUN_00808f60_callee["FUN_00808f60"]
    FUN_0074c200 -->|"call"| FUN_00808f60_callee
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_0074c200 -->|"call"| FUN_007edb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a6530` | `—` | `0x5a6530` |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00808f60` | `—` | `0x808f60` | `0x74c220` | No | No |  |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x74c2cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a671d` | FUN_005a6530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff1ce` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
