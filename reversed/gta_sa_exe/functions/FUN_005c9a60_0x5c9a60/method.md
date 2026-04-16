# Function: `FUN_005c9a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9a60` |
| **Signature** | `undefined FUN_005c9a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9a60\n0x5c9a79"]
    BB1["Block 1\n0x5c9a84\n0x5c9a84"]
    BB2["Block 2\n0x5c9a90\n0x5c9a92"]
    BB3["Block 3\n0x5c9a94\n0x5c9aa0"]
    BB4["Block 4\n0x5c9b04\n0x5c9b0a"]
    BB5["Block 5\n0x5c9aa2\n0x5c9aa7"]
    BB6["Block 6\n0x5c9aaa\n0x5c9ab4"]
    BB7["Block 7\n0x5c9ab6\n0x5c9ab8"]
    BB8["Block 8\n0x5c9aba\n0x5c9ac6"]
    BB9["Block 9\n0x5c9b04\n0x5c9b0a"]
    BB10["Block 10\n0x5c9ac8\n0x5c9acd"]
    BB11["Block 11\n0x5c9ad0\n0x5c9ada"]
    BB12["Block 12\n0x5c9adc\n0x5c9ade"]
    BB13["Block 13\n0x5c9b0b\n0x5c9b0b"]
    BB14["Block 14\n0x5c9b11\n0x5c9b19"]
    BB15["Block 15\n0x5c9b1b\n0x5c9b26"]
    BB16["Block 16\n0x5c9b28\n0x5c9b42"]
    BB17["Block 17\n0x5c9b46\n0x5c9b5f"]
    BB18["Block 18\n0x5c9ae0\n0x5c9ae0"]
    BB19["Block 19\n0x5c9ae5\n0x5c9b00"]
    BB20["Block 20\n0x5c9b63\n0x5c9b7d"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9a60 | 0x5c9a79 | 0 | 2 |
| 1 | 0x5c9a84 | 0x5c9a84 | 2 | 2 |
| 2 | 0x5c9a90 | 0x5c9a92 | 1 | 2 |
| 3 | 0x5c9a94 | 0x5c9aa0 | 1 | 2 |
| 4 | 0x5c9b04 | 0x5c9b0a | 1 | 0 |
| 5 | 0x5c9aa2 | 0x5c9aa7 | 1 | 1 |
| 6 | 0x5c9aaa | 0x5c9ab4 | 2 | 2 |
| 7 | 0x5c9ab6 | 0x5c9ab8 | 2 | 2 |
| 8 | 0x5c9aba | 0x5c9ac6 | 1 | 2 |
| 9 | 0x5c9b04 | 0x5c9b0a | 1 | 0 |
| 10 | 0x5c9ac8 | 0x5c9acd | 1 | 1 |
| 11 | 0x5c9ad0 | 0x5c9ada | 2 | 2 |
| 12 | 0x5c9adc | 0x5c9ade | 1 | 2 |
| 13 | 0x5c9b0b | 0x5c9b0b | 1 | 1 |
| 14 | 0x5c9b11 | 0x5c9b19 | 2 | 2 |
| 15 | 0x5c9b1b | 0x5c9b26 | 1 | 2 |
| 16 | 0x5c9b28 | 0x5c9b42 | 1 | 1 |
| 17 | 0x5c9b46 | 0x5c9b5f | 2 | 1 |
| 18 | 0x5c9ae0 | 0x5c9ae0 | 1 | 1 |
| 19 | 0x5c9ae5 | 0x5c9b00 | 2 | 1 |
| 20 | 0x5c9b63 | 0x5c9b7d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar5` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 6 |
| `param_4` | param | 1 |
| `pbVar4` | local | 12 |
| `piVar1` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c9a60["FUN_005c9a60"]
    FUN_005c9b80_caller["FUN_005c9b80"]
    FUN_005c9b80_caller --> FUN_005c9a60
    None_callee[""]
    FUN_005c9a60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9a60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9a60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c9b80` | `—` | `0x5c9b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9a98` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9abe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9b36` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9dab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9e2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9ebe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9f46` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9fce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca056` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9b9e` | FUN_005c9b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9bec` | FUN_005c9b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
