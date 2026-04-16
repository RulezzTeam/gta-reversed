# Function: `FUN_01243e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243e10` |
| **Signature** | `undefined FUN_01243e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1243e10\n0x1243e65"]
    BB1["Block 1\n0x1243e67\n0x1243e81"]
    BB2["Block 2\n0x1243e83\n0x1243eae"]
    BB3["Block 3\n0x1243ebf\n0x1243edb"]
    BB4["Block 4\n0x1243efb\n0x1243f15"]
    BB5["Block 5\n0x1243edd\n0x1243ef9"]
    BB6["Block 6\n0x1243eb0\n0x1243ebd"]
    BB7["Block 7\n0x1243f17\n0x1243f3d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243e10 | 0x1243e65 | 0 | 2 |
| 1 | 0x1243e67 | 0x1243e81 | 1 | 1 |
| 2 | 0x1243e83 | 0x1243eae | 2 | 2 |
| 3 | 0x1243ebf | 0x1243edb | 1 | 2 |
| 4 | 0x1243efb | 0x1243f15 | 1 | 1 |
| 5 | 0x1243edd | 0x1243ef9 | 1 | 1 |
| 6 | 0x1243eb0 | 0x1243ebd | 1 | 1 |
| 7 | 0x1243f17 | 0x1243f3d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `pcVar4` | local | 1 |
| `piVar5` | local | 4 |
| `puVar2` | local | 12 |
| `puVar3` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243e10["FUN_01243e10"]
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01243e10
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_01243e10
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_01243e10
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243e10 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243e10 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243e10 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243e10 -->|"call"| FUN_0113f1c0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01243e10 -->|"call"| FUN_012446f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243e10 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243e10 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243e10 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243e10 -->|"call"| FUN_0113f420_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01243e10 -->|"call"| FUN_01244c20_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01243e10 -->|"call"| FUN_01244c20_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243e10 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243e10 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243e10 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243e10 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243e10 -->|"call"| FUN_0113f420_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243e10 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243e1e` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243e2f` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243e3d` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243e4d` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1243e58` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243e6b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243e76` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243e87` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243e95` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1243ea4` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1243eb3` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243ec3` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243ece` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243ee1` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243eec` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243eff` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243f0a` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243f1b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243f2c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1244a2b` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244bd6` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245107` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245246` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245379` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245bc7` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d06` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e39` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
