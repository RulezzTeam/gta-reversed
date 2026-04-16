# Function: `FUN_00792c08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792c08` |
| **Signature** | `undefined FUN_00792c08(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x792c08\n0x792c15"]
    BB1["Block 1\n0x792c15\n0x792c15"]
    BB2["Block 2\n0x792c74\n0x792c7c"]
    BB3["Block 3\n0x792c1b\n0x792c1f"]
    BB4["Block 4\n0x792c21\n0x792c24"]
    BB5["Block 5\n0x792c26\n0x792c28"]
    BB6["Block 6\n0x792c2a\n0x792c2b"]
    BB7["Block 7\n0x792c91\n0x792c9a"]
    BB8["Block 8\n0x792c9c\n0x792c9d"]
    BB9["Block 9\n0x792c9f\n0x792ca0"]
    BB10["Block 10\n0x792cae\n0x792cae"]
    BB11["Block 11\n0x792ca2\n0x792ca3"]
    BB12["Block 12\n0x792ca5\n0x792cac"]
    BB13["Block 13\n0x792c79\n0x792cce"]
    BB14["Block 14\n0x792c2d\n0x792c2f"]
    BB15["Block 15\n0x792c79\n0x792cce"]
    BB16["Block 16\n0x792c31\n0x792c34"]
    BB17["Block 17\n0x792c36\n0x792c45"]
    BB18["Block 18\n0x792c74\n0x792c7c"]
    BB19["Block 19\n0x792c47\n0x792c4f"]
    BB20["Block 20\n0x792c51\n0x792c54"]
    BB21["Block 21\n0x792c56\n0x792c62"]
    BB22["Block 22\n0x792c69\n0x792c6c"]
    BB23["Block 23\n0x792c64\n0x792c67"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB1
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB1
    BB20 -->|"fallthrough"| BB1
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB1
    BB23 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792c08 | 0x792c15 | 0 | 1 |
| 1 | 0x792c15 | 0x792c15 | 6 | 2 |
| 2 | 0x792c74 | 0x792c7c | 1 | 0 |
| 3 | 0x792c1b | 0x792c1f | 1 | 2 |
| 4 | 0x792c21 | 0x792c24 | 1 | 2 |
| 5 | 0x792c26 | 0x792c28 | 1 | 2 |
| 6 | 0x792c2a | 0x792c2b | 1 | 2 |
| 7 | 0x792c91 | 0x792c9a | 1 | 2 |
| 8 | 0x792c9c | 0x792c9d | 1 | 2 |
| 9 | 0x792c9f | 0x792ca0 | 1 | 2 |
| 10 | 0x792cae | 0x792cae | 3 | 1 |
| 11 | 0x792ca2 | 0x792ca3 | 1 | 2 |
| 12 | 0x792ca5 | 0x792cac | 1 | 1 |
| 13 | 0x792c79 | 0x792cce | 3 | 0 |
| 14 | 0x792c2d | 0x792c2f | 1 | 2 |
| 15 | 0x792c79 | 0x792cce | 1 | 0 |
| 16 | 0x792c31 | 0x792c34 | 1 | 1 |
| 17 | 0x792c36 | 0x792c45 | 1 | 2 |
| 18 | 0x792c74 | 0x792c7c | 1 | 0 |
| 19 | 0x792c47 | 0x792c4f | 1 | 1 |
| 20 | 0x792c51 | 0x792c54 | 1 | 1 |
| 21 | 0x792c56 | 0x792c62 | 1 | 2 |
| 22 | 0x792c69 | 0x792c6c | 1 | 1 |
| 23 | 0x792c64 | 0x792c67 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 7 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79280e, 8) |
| call_arg | callee: (ram, 0x79280e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x79227b, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00792c08["FUN_00792c08"]
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_00792c08
    FUN_00793cee_caller["FUN_00793cee"]
    FUN_00793cee_caller --> FUN_00792c08
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00792c08 -->|"call"| FUN_0079280e_callee
    FUN_0079280e_callee["FUN_0079280e"]
    FUN_00792c08 -->|"call"| FUN_0079280e_callee
    FUN_0079227b_callee["FUN_0079227b"]
    FUN_00792c08 -->|"call"| FUN_0079227b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_00793cee` | `—` | `0x793cee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079280e` | `—` | `0x79280e` | `0x792c3c` | No | No |  |
| `FUN_0079280e` | `—` | `0x79280e` | `0x792c5b` | No | No |  |
| `FUN_0079227b` | `—` | `0x79227b` | `0x792c87` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793d57` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793d6a` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x794146` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79415a` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79419a` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7941ae` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
