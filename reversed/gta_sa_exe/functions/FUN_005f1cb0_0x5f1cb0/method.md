# Function: `FUN_005f1cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1cb0` |
| **Signature** | `undefined FUN_005f1cb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5f1cb0\n0x5f1cc2"]
    BB1["Block 1\n0x5f1cc8\n0x5f1cd8"]
    BB2["Block 2\n0x5f1cda\n0x5f1ce7"]
    BB3["Block 3\n0x5f1ced\n0x5f1cfa"]
    BB4["Block 4\n0x5f1d00\n0x5f1d1a"]
    BB5["Block 5\n0x5f1e1e\n0x5f1e25"]
    BB6["Block 6\n0x5f1d20\n0x5f1d35"]
    BB7["Block 7\n0x5f1d37\n0x5f1d51"]
    BB8["Block 8\n0x5f1d53\n0x5f1d53"]
    BB9["Block 9\n0x5f1d58\n0x5f1d60"]
    BB10["Block 10\n0x5f1d62\n0x5f1d62"]
    BB11["Block 11\n0x5f1d65\n0x5f1d7b"]
    BB12["Block 12\n0x5f1d82\n0x5f1d82"]
    BB13["Block 13\n0x5f1d7d\n0x5f1d80"]
    BB14["Block 14\n0x5f1d85\n0x5f1dc0"]
    BB15["Block 15\n0x5f1dc2\n0x5f1dc8"]
    BB16["Block 16\n0x5f1dca\n0x5f1e0d"]
    BB17["Block 17\n0x5f1e0f\n0x5f1e0f"]
    BB18["Block 18\n0x5f1e11\n0x5f1e1d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1cb0 | 0x5f1cc2 | 0 | 2 |
| 1 | 0x5f1cc8 | 0x5f1cd8 | 1 | 2 |
| 2 | 0x5f1cda | 0x5f1ce7 | 1 | 2 |
| 3 | 0x5f1ced | 0x5f1cfa | 1 | 2 |
| 4 | 0x5f1d00 | 0x5f1d1a | 1 | 2 |
| 5 | 0x5f1e1e | 0x5f1e25 | 4 | 0 |
| 6 | 0x5f1d20 | 0x5f1d35 | 2 | 2 |
| 7 | 0x5f1d37 | 0x5f1d51 | 1 | 2 |
| 8 | 0x5f1d53 | 0x5f1d53 | 1 | 1 |
| 9 | 0x5f1d58 | 0x5f1d60 | 3 | 2 |
| 10 | 0x5f1d62 | 0x5f1d62 | 1 | 1 |
| 11 | 0x5f1d65 | 0x5f1d7b | 2 | 2 |
| 12 | 0x5f1d82 | 0x5f1d82 | 1 | 1 |
| 13 | 0x5f1d7d | 0x5f1d80 | 1 | 1 |
| 14 | 0x5f1d85 | 0x5f1dc0 | 2 | 2 |
| 15 | 0x5f1dc2 | 0x5f1dc8 | 1 | 2 |
| 16 | 0x5f1dca | 0x5f1e0d | 1 | 2 |
| 17 | 0x5f1e0f | 0x5f1e0f | 1 | 1 |
| 18 | 0x5f1e11 | 0x5f1e1d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar2` | local | 3 |
| `fStack_30` | local | 4 |
| `iVar3` | local | 8 |
| `param_1` | param | 1 |
| `piVar5` | local | 2 |
| `puVar6` | local | 3 |
| `uStack_34` | local | 3 |
| `uStack_38` | local | 3 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x601110, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x569e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1cb0["FUN_005f1cb0"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_005f1cb0
    FUN_00681720_callee["FUN_00681720"]
    FUN_005f1cb0 -->|"call"| FUN_00681720_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_005f1cb0 -->|"call"| FUN_00601070_callee
    FUN_00601110_callee["FUN_00601110"]
    FUN_005f1cb0 -->|"call"| FUN_00601110_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_005f1cb0 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_005f1cb0 --->|"indirect"| None_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_005f1cb0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_005f1cb0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_005f1cb0 --->|"indirect"| None_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_005f1cb0 -->|"call"| FUN_005674e0_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_005f1cb0 -->|"call"| FUN_00569e20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x5f1cd1` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x5f1ce0` | No | No |  |
| `FUN_00601110` | `—` | `0x601110` | `0x5f1cf3` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x5f1d09` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f1d12` | Yes | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x5f1d2e` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x5f1d40` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f1d49` | Yes | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x5f1db4` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x5f1e03` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607ee3` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0c84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
