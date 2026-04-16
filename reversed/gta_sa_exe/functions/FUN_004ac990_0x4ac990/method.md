# Function: `FUN_004ac990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac990` |
| **Signature** | `undefined FUN_004ac990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac990\n0x4aca1e"]
    BB1["Block 1\n0x4aca20\n0x4aca21"]
    BB2["Block 2\n0x4aca26\n0x4aca3a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac990 | 0x4aca1e | 0 | 2 |
| 1 | 0x4aca20 | 0x4aca21 | 1 | 1 |
| 2 | 0x4aca26 | 0x4aca3a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_7 | undefined2 |
| parameter | param_6 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x10000086, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac990["FUN_004ac990"]
    FUN_005fee40_caller["FUN_005fee40"]
    FUN_005fee40_caller --> FUN_004ac990
    FUN_005feea0_caller["FUN_005feea0"]
    FUN_005feea0_caller --> FUN_004ac990
    FUN_005fed40_caller["FUN_005fed40"]
    FUN_005fed40_caller --> FUN_004ac990
    FUN_005feda0_caller["FUN_005feda0"]
    FUN_005feda0_caller --> FUN_004ac990
    FUN_004b6c40_caller["FUN_004b6c40"]
    FUN_004b6c40_caller --> FUN_004ac990
    FUN_00604500_caller["FUN_00604500"]
    FUN_00604500_caller --> FUN_004ac990
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004ac990 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fee40` | `—` | `0x5fee40` |
| `FUN_005feea0` | `—` | `0x5feea0` |
| `FUN_005fed40` | `—` | `0x5fed40` |
| `FUN_005feda0` | `—` | `0x5feda0` |
| `FUN_004b6c40` | `—` | `0x4b6c40` |
| `FUN_00604500` | `—` | `0x604500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4aca21` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b6c97` | FUN_004b6c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fedfa` | FUN_005feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5feefa` | FUN_005feea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604d01` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x604f2c` | FUN_00604500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fed68` | FUN_005fed40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fee68` | FUN_005fee40 | — | UNCONDITIONAL_CALL | Yes | Yes |
