# Function: `FUN_005f8020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f8020` |
| **Signature** | `undefined FUN_005f8020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5f8020\n0x5f803f"]
    BB1["Block 1\n0x5f8041\n0x5f8049"]
    BB2["Block 2\n0x5f804b\n0x5f804b"]
    BB3["Block 3\n0x5f8055\n0x5f805c"]
    BB4["Block 4\n0x5f8060\n0x5f8062"]
    BB5["Block 5\n0x5f80ca\n0x5f80cc"]
    BB6["Block 6\n0x5f8064\n0x5f806b"]
    BB7["Block 7\n0x5f806d\n0x5f8070"]
    BB8["Block 8\n0x5f8072\n0x5f8072"]
    BB9["Block 9\n0x5f8074\n0x5f8077"]
    BB10["Block 10\n0x5f8079\n0x5f8080"]
    BB11["Block 11\n0x5f8082\n0x5f8084"]
    BB12["Block 12\n0x5f8087\n0x5f808a"]
    BB13["Block 13\n0x5f808c\n0x5f809f"]
    BB14["Block 14\n0x5f80a1\n0x5f80b4"]
    BB15["Block 15\n0x5f80b6\n0x5f80be"]
    BB16["Block 16\n0x5f80c0\n0x5f80c5"]
    BB17["Block 17\n0x5f80ca\n0x5f80cc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f8020 | 0x5f803f | 0 | 2 |
| 1 | 0x5f8041 | 0x5f8049 | 1 | 2 |
| 2 | 0x5f804b | 0x5f804b | 1 | 1 |
| 3 | 0x5f8055 | 0x5f805c | 3 | 1 |
| 4 | 0x5f8060 | 0x5f8062 | 2 | 2 |
| 5 | 0x5f80ca | 0x5f80cc | 1 | 0 |
| 6 | 0x5f8064 | 0x5f806b | 1 | 2 |
| 7 | 0x5f806d | 0x5f8070 | 1 | 2 |
| 8 | 0x5f8072 | 0x5f8072 | 1 | 1 |
| 9 | 0x5f8074 | 0x5f8077 | 2 | 2 |
| 10 | 0x5f8079 | 0x5f8080 | 1 | 2 |
| 11 | 0x5f8082 | 0x5f8084 | 1 | 0 |
| 12 | 0x5f8087 | 0x5f808a | 1 | 2 |
| 13 | 0x5f808c | 0x5f809f | 1 | 2 |
| 14 | 0x5f80a1 | 0x5f80b4 | 1 | 2 |
| 15 | 0x5f80b6 | 0x5f80be | 1 | 2 |
| 16 | 0x5f80c0 | 0x5f80c5 | 1 | 1 |
| 17 | 0x5f80ca | 0x5f80cc | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5f6ae0, 8) |
| call_arg | callee: (ram, 0x5f6950, 8) |
| call_arg | callee: (ram, 0x5e4390, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f8020["FUN_005f8020"]
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f8020
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005f8020
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005f8020
    FUN_005f6ae0_callee["FUN_005f6ae0"]
    FUN_005f8020 -->|"call"| FUN_005f6ae0_callee
    FUN_005f6950_callee["FUN_005f6950"]
    FUN_005f8020 -->|"call"| FUN_005f6950_callee
    FUN_005e4390_callee["FUN_005e4390"]
    FUN_005f8020 -->|"call"| FUN_005e4390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6ae0` | `—` | `0x5f6ae0` | `0x5f8090` | No | No |  |
| `FUN_005f6950` | `—` | `0x5f6950` | `0x5f80b6` | No | No |  |
| `FUN_005e4390` | `—` | `0x5e4390` | `0x5f80c5` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fcded` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e575` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd2a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd709` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ca71` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49249f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
