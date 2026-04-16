# Function: `FUN_005f9710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f9710` |
| **Signature** | `undefined FUN_005f9710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5f9710\n0x5f9742"]
    BB1["Block 1\n0x5f9748\n0x5f9757"]
    BB2["Block 2\n0x5f9760\n0x5f9764"]
    BB3["Block 3\n0x5f976a\n0x5f9773"]
    BB4["Block 4\n0x5f9779\n0x5f97a3"]
    BB5["Block 5\n0x5f97ab\n0x5f97e5"]
    BB6["Block 6\n0x5f97a5\n0x5f97a9"]
    BB7["Block 7\n0x5f97ea\n0x5f9803"]
    BB8["Block 8\n0x5f9807\n0x5f981b"]
    BB9["Block 9\n0x5f9821\n0x5f9834"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f9710 | 0x5f9742 | 0 | 2 |
| 1 | 0x5f9748 | 0x5f9757 | 1 | 1 |
| 2 | 0x5f9760 | 0x5f9764 | 2 | 2 |
| 3 | 0x5f976a | 0x5f9773 | 1 | 2 |
| 4 | 0x5f9779 | 0x5f97a3 | 1 | 2 |
| 5 | 0x5f97ab | 0x5f97e5 | 1 | 1 |
| 6 | 0x5f97a5 | 0x5f97a9 | 1 | 1 |
| 7 | 0x5f97ea | 0x5f9803 | 2 | 1 |
| 8 | 0x5f9807 | 0x5f981b | 3 | 2 |
| 9 | 0x5f9821 | 0x5f9834 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_50` | local | 11 |
| `cVar3` | local | 1 |
| `iStack_60` | local | 3 |
| `iStack_c` | local | 11 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `puStack_10` | local | 10 |
| `pvStack_14` | local | 11 |
| `uStack_1c` | local | 11 |
| `uStack_2c` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x635540, 8) |
| call_arg | callee: (ram, 0x6356c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x6355e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f9710["FUN_005f9710"]
    FUN_005fc200_caller["FUN_005fc200"]
    FUN_005fc200_caller --> FUN_005f9710
    FUN_00635540_callee["FUN_00635540"]
    FUN_005f9710 -->|"call"| FUN_00635540_callee
    FUN_006356c0_callee["FUN_006356c0"]
    FUN_005f9710 -->|"call"| FUN_006356c0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f9710 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f9710 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f9710 -->|"call"| FUN_0061a3a0_callee
    FUN_006355e0_callee["FUN_006355e0"]
    FUN_005f9710 -->|"call"| FUN_006355e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc200` | `—` | `0x5fc200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00635540` | `—` | `0x635540` | `0x5f977e` | No | No |  |
| `FUN_006356c0` | `—` | `0x6356c0` | `0x5f979c` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f97af` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f97d0` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f97e5` | No | No |  |
| `FUN_006355e0` | `—` | `0x6355e0` | `0x5f97fe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc276` | FUN_005fc200 | — | UNCONDITIONAL_CALL | Yes | Yes |
