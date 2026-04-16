# Function: `FUN_005f76c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f76c0` |
| **Signature** | `undefined FUN_005f76c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5f76c0\n0x5f76ce"]
    BB1["Block 1\n0x5f76d1\n0x5f76d8"]
    BB2["Block 2\n0x5f76da\n0x5f76de"]
    BB3["Block 3\n0x5f76e0\n0x5f76f1"]
    BB4["Block 4\n0x5f7705\n0x5f7714"]
    BB5["Block 5\n0x5f7716\n0x5f771a"]
    BB6["Block 6\n0x5f771c\n0x5f7728"]
    BB7["Block 7\n0x5f76f3\n0x5f76fa"]
    BB8["Block 8\n0x5f76fc\n0x5f7702"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f76c0 | 0x5f76ce | 0 | 1 |
| 1 | 0x5f76d1 | 0x5f76d8 | 2 | 2 |
| 2 | 0x5f76da | 0x5f76de | 1 | 2 |
| 3 | 0x5f76e0 | 0x5f76f1 | 1 | 2 |
| 4 | 0x5f7705 | 0x5f7714 | 1 | 2 |
| 5 | 0x5f7716 | 0x5f771a | 1 | 1 |
| 6 | 0x5f771c | 0x5f7728 | 2 | 0 |
| 7 | 0x5f76f3 | 0x5f76fa | 3 | 2 |
| 8 | 0x5f76fc | 0x5f7702 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar5` | local | 4 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f76c0["FUN_005f76c0"]
    FUN_005f8704_caller["FUN_005f8704"]
    FUN_005f8704_caller --> FUN_005f76c0
    None_callee[""]
    FUN_005f76c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f76c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f76c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f8704` | `—` | `0x5f8704` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f76e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f76ec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f771a` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f8707` | FUN_005f8704 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f8718` | FUN_005f8704 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f872e` | FUN_005f8704 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f873e` | FUN_005f8704 | — | UNCONDITIONAL_CALL | Yes | Yes |
