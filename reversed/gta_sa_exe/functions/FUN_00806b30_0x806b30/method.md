# Function: `FUN_00806b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x806b30` |
| **Signature** | `undefined FUN_00806b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x806b30\n0x806b3a"]
    BB1["Block 1\n0x806b3c\n0x806b42"]
    BB2["Block 2\n0x806b44\n0x806b49"]
    BB3["Block 3\n0x806b4b\n0x806b54"]
    BB4["Block 4\n0x806b58\n0x806b58"]
    BB5["Block 5\n0x806b5a\n0x806b5c"]
    BB6["Block 6\n0x806b5e\n0x806b64"]
    BB7["Block 7\n0x806b66\n0x806b69"]
    BB8["Block 8\n0x806b6c\n0x806b6c"]
    BB9["Block 9\n0x806b6e\n0x806b72"]
    BB10["Block 10\n0x806b74\n0x806b89"]
    BB11["Block 11\n0x806ba8\n0x806bae"]
    BB12["Block 12\n0x806bb0\n0x806bb5"]
    BB13["Block 13\n0x806bb7\n0x806bbd"]
    BB14["Block 14\n0x806b8b\n0x806b91"]
    BB15["Block 15\n0x806b93\n0x806b99"]
    BB16["Block 16\n0x806b9b\n0x806b9b"]
    BB17["Block 17\n0x806ba1\n0x806ba7"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB8
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x806b30 | 0x806b3a | 0 | 2 |
| 1 | 0x806b3c | 0x806b42 | 1 | 2 |
| 2 | 0x806b44 | 0x806b49 | 1 | 2 |
| 3 | 0x806b4b | 0x806b54 | 1 | 2 |
| 4 | 0x806b58 | 0x806b58 | 2 | 2 |
| 5 | 0x806b5a | 0x806b5c | 1 | 2 |
| 6 | 0x806b5e | 0x806b64 | 1 | 1 |
| 7 | 0x806b66 | 0x806b69 | 2 | 1 |
| 8 | 0x806b6c | 0x806b6c | 3 | 2 |
| 9 | 0x806b6e | 0x806b72 | 1 | 2 |
| 10 | 0x806b74 | 0x806b89 | 1 | 2 |
| 11 | 0x806ba8 | 0x806bae | 1 | 2 |
| 12 | 0x806bb0 | 0x806bb5 | 1 | 1 |
| 13 | 0x806bb7 | 0x806bbd | 2 | 0 |
| 14 | 0x806b8b | 0x806b91 | 2 | 1 |
| 15 | 0x806b93 | 0x806b99 | 4 | 2 |
| 16 | 0x806b9b | 0x806b9b | 1 | 1 |
| 17 | 0x806ba1 | 0x806ba7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_2 | int |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00806b30["FUN_00806b30"]
    FUN_005d9f80_caller["FUN_005d9f80"]
    FUN_005d9f80_caller --> FUN_00806b30
    FUN_005d7aa0_caller["FUN_005d7aa0"]
    FUN_005d7aa0_caller --> FUN_00806b30
    FUN_005d6750_caller["FUN_005d6750"]
    FUN_005d6750_caller --> FUN_00806b30
    FUN_00815e60_caller["FUN_00815e60"]
    FUN_00815e60_caller --> FUN_00806b30
    None_callee[""]
    FUN_00806b30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d9f80` | `—` | `0x5d9f80` |
| `FUN_005d7aa0` | `—` | `0x5d7aa0` |
| `FUN_005d6750` | `—` | `0x5d6750` |
| `FUN_00815e60` | `—` | `0x815e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x806b7e` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d67a7` | FUN_005d6750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7aeb` | FUN_005d7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9fc4` | FUN_005d9f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815ec1` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x815f47` | FUN_00815e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
