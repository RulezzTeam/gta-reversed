# Function: `FUN_006ebec5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ebec5` |
| **Signature** | `undefined FUN_006ebec5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6ebec5\n0x6ebed6"]
    BB1["Block 1\n0x6ebedc\n0x6ebee5"]
    BB2["Block 2\n0x6ebeeb\n0x6ec19e"]
    BB3["Block 3\n0x6ec19f\n0x6ec1b0"]
    BB4["Block 4\n0x6ec1b6\n0x6ec462"]
    BB5["Block 5\n0x6ec46b\n0x6ec5c7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ebec5 | 0x6ebed6 | 0 | 2 |
| 1 | 0x6ebedc | 0x6ebee5 | 1 | 2 |
| 2 | 0x6ebeeb | 0x6ec19e | 1 | 0 |
| 3 | 0x6ec19f | 0x6ec1b0 | 1 | 2 |
| 4 | 0x6ec1b6 | 0x6ec462 | 1 | 0 |
| 5 | 0x6ec46b | 0x6ec5c7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `in_AL` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar1` | local | 4 |
| `puVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_11 | undefined4 |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_15 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_19 | undefined4 |
| parameter | param_18 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_20 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ebec0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ebec0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ebec0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ebec0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e9940, 8) |
| call_arg | callee: (ram, 0x6e9940, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ebec5["FUN_006ebec5"]
    thunk_FUN_006ebec5_caller["thunk_FUN_006ebec5"]
    thunk_FUN_006ebec5_caller --> FUN_006ebec5
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    thunk_FUN_006ebec5_callee["thunk_FUN_006ebec5"]
    FUN_006ebec5 -->|"call"| thunk_FUN_006ebec5_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    thunk_FUN_006ebec5_callee["thunk_FUN_006ebec5"]
    FUN_006ebec5 -->|"call"| thunk_FUN_006ebec5_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    thunk_FUN_006ebec5_callee["thunk_FUN_006ebec5"]
    FUN_006ebec5 -->|"call"| thunk_FUN_006ebec5_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ebec5 -->|"call"| FUN_006e5280_callee
    thunk_FUN_006ebec5_callee["thunk_FUN_006ebec5"]
    FUN_006ebec5 -->|"call"| thunk_FUN_006ebec5_callee
    FUN_006e9940_callee["FUN_006e9940"]
    FUN_006ebec5 -->|"call"| FUN_006e9940_callee
    FUN_006e9940_callee["FUN_006e9940"]
    FUN_006ebec5 -->|"call"| FUN_006e9940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_006ebec5` | `—` | `0x4010ca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ebf4b` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ebfa2` | No | No |  |
| `thunk_FUN_006ebec5` | `—` | `0x6ebec0` | `0x6ec03c` | No | Yes | FUN_006ebec5 |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec0a0` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec0f7` | No | No |  |
| `thunk_FUN_006ebec5` | `—` | `0x6ebec0` | `0x6ec18f` | No | Yes | FUN_006ebec5 |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec216` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec273` | No | No |  |
| `thunk_FUN_006ebec5` | `—` | `0x6ebec0` | `0x6ec303` | No | Yes | FUN_006ebec5 |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec360` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec3bd` | No | No |  |
| `thunk_FUN_006ebec5` | `—` | `0x6ebec0` | `0x6ec453` | No | Yes | FUN_006ebec5 |
| `FUN_006e9940` | `—` | `0x6e9940` | `0x6ec509` | No | No |  |
| `FUN_006e9940` | `—` | `0x6e9940` | `0x6ec5b8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4010cf` | thunk_FUN_006ebec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
