# Function: `FUN_01243f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243f60` |
| **Signature** | `undefined FUN_01243f60(void)` |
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
    BB0["Block 0\n0x1243f60\n0x1243fb5"]
    BB1["Block 1\n0x1243fb7\n0x1243fd1"]
    BB2["Block 2\n0x1243fd3\n0x1243ffe"]
    BB3["Block 3\n0x124400f\n0x124402b"]
    BB4["Block 4\n0x124404b\n0x1244065"]
    BB5["Block 5\n0x124402d\n0x1244049"]
    BB6["Block 6\n0x1244000\n0x124400d"]
    BB7["Block 7\n0x1244067\n0x124408d"]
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
| 0 | 0x1243f60 | 0x1243fb5 | 0 | 2 |
| 1 | 0x1243fb7 | 0x1243fd1 | 1 | 1 |
| 2 | 0x1243fd3 | 0x1243ffe | 2 | 2 |
| 3 | 0x124400f | 0x124402b | 1 | 2 |
| 4 | 0x124404b | 0x1244065 | 1 | 1 |
| 5 | 0x124402d | 0x1244049 | 1 | 1 |
| 6 | 0x1244000 | 0x124400d | 1 | 1 |
| 7 | 0x1244067 | 0x124408d | 3 | 0 |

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
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0x1244c20, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243f60["FUN_01243f60"]
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01243f60
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_01243f60
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_01243f60
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243f60 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243f60 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243f60 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243f60 -->|"call"| FUN_0113f660_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01243f60 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243f60 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243f60 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243f60 -->|"call"| FUN_0113f420_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243f60 -->|"call"| FUN_0113f420_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01243f60 -->|"call"| FUN_01244c20_callee
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_01243f60 -->|"call"| FUN_01244c20_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243f60 -->|"call"| FUN_0113f420_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243f60 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243f60 -->|"call"| FUN_0113f420_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243f60 -->|"call"| FUN_0113f660_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01243f60 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_01243f60 -->|"call"| FUN_0113f1c0_callee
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
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243f6e` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243f7f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1243f8d` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243f9d` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1243fa8` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243fbb` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243fc6` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243fd7` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1243fe5` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1243ff4` | No | No |  |
| `FUN_01244c20` | `—` | `0x1244c20` | `0x1244003` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244013` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124401e` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244031` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124403c` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124404f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x124405a` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x124406b` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124407c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1244a8c` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b75` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451e2` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124529e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12453dd` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ca2` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d5e` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e9d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
