# Function: `FUN_012461a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12461a0` |
| **Signature** | `undefined FUN_012461a0(void)` |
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
    BB0["Block 0\n0x12461a0\n0x12461bc"]
    BB1["Block 1\n0x12461d8\n0x12461f6"]
    BB2["Block 2\n0x1246218\n0x124623c"]
    BB3["Block 3\n0x124623e\n0x1246251"]
    BB4["Block 4\n0x124625d\n0x124626e"]
    BB5["Block 5\n0x1246270\n0x1246276"]
    BB6["Block 6\n0x1246253\n0x124625b"]
    BB7["Block 7\n0x12461f8\n0x1246216"]
    BB8["Block 8\n0x12461be\n0x12461d3"]
    BB9["Block 9\n0x1246278\n0x124627b"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12461a0 | 0x12461bc | 0 | 2 |
| 1 | 0x12461d8 | 0x12461f6 | 1 | 2 |
| 2 | 0x1246218 | 0x124623c | 2 | 2 |
| 3 | 0x124623e | 0x1246251 | 1 | 2 |
| 4 | 0x124625d | 0x124626e | 2 | 2 |
| 5 | 0x1246270 | 0x1246276 | 1 | 1 |
| 6 | 0x1246253 | 0x124625b | 1 | 1 |
| 7 | 0x12461f8 | 0x1246216 | 1 | 1 |
| 8 | 0x12461be | 0x12461d3 | 1 | 1 |
| 9 | 0x1246278 | 0x124627b | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 4 |
| `piVar2` | local | 3 |
| `puVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x1246080, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012461a0["FUN_012461a0"]
    FUN_01245fb0_caller["FUN_01245fb0"]
    FUN_01245fb0_caller --> FUN_012461a0
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012461a0 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_012461a0 -->|"call"| FUN_0113f660_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012461a0 -->|"call"| FUN_0113f1c0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012461a0 -->|"call"| FUN_012446f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012461a0 -->|"call"| FUN_0113f1c0_callee
    FUN_01246080_callee["FUN_01246080"]
    FUN_012461a0 -->|"call"| FUN_01246080_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_012461a0 -->|"call"| FUN_0113f420_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012461a0 -->|"call"| FUN_012446f0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012461a0 -->|"call"| FUN_0113f1c0_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_012461a0 -->|"call"| FUN_012446f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01245fb0` | `—` | `0x1245fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12461af` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12461c4` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12461de` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12461e9` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12461fe` | No | No |  |
| `FUN_01246080` | `—` | `0x1246080` | `0x1246209` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x124621e` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x124622f` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x1246242` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1246261` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1245fba` | FUN_01245fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
