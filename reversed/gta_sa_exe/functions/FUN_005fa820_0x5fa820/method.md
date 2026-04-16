# Function: `FUN_005fa820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa820` |
| **Signature** | `undefined FUN_005fa820(void)` |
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
    BB0["Block 0\n0x5fa820\n0x5fa846"]
    BB1["Block 1\n0x5fa84c\n0x5fa861"]
    BB2["Block 2\n0x5fa866\n0x5fa86a"]
    BB3["Block 3\n0x5fa86c\n0x5fa875"]
    BB4["Block 4\n0x5fa877\n0x5fa8d5"]
    BB5["Block 5\n0x5fa8da\n0x5fa8ee"]
    BB6["Block 6\n0x5fa8f4\n0x5fa907"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa820 | 0x5fa846 | 0 | 2 |
| 1 | 0x5fa84c | 0x5fa861 | 1 | 1 |
| 2 | 0x5fa866 | 0x5fa86a | 2 | 2 |
| 3 | 0x5fa86c | 0x5fa875 | 1 | 2 |
| 4 | 0x5fa877 | 0x5fa8d5 | 1 | 1 |
| 5 | 0x5fa8da | 0x5fa8ee | 3 | 2 |
| 6 | 0x5fa8f4 | 0x5fa907 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iStack_3c` | local | 3 |
| `iStack_c` | local | 11 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `puStack_10` | local | 9 |
| `pvStack_14` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x660a30, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x660ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fa820["FUN_005fa820"]
    FUN_005fbcb0_caller["FUN_005fbcb0"]
    FUN_005fbcb0_caller --> FUN_005fa820
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005fa820 -->|"call"| FUN_005df8f0_callee
    FUN_00660a30_callee["FUN_00660a30"]
    FUN_005fa820 -->|"call"| FUN_00660a30_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005fa820 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005fa820 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005fa820 -->|"call"| FUN_0061a3a0_callee
    FUN_00660ab0_callee["FUN_00660ab0"]
    FUN_005fa820 -->|"call"| FUN_00660ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbcb0` | `—` | `0x5fbcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5fa86e` | No | No |  |
| `FUN_00660a30` | `—` | `0x660a30` | `0x5fa883` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5fa894` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5fa8b2` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5fa8c4` | No | No |  |
| `FUN_00660ab0` | `—` | `0x660ab0` | `0x5fa8d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbcda` | FUN_005fbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
