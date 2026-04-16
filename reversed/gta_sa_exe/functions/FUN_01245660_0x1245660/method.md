# Function: `FUN_01245660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1245660` |
| **Signature** | `undefined FUN_01245660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1245660\n0x124567c"]
    BB1["Block 1\n0x1245683\n0x12456a1"]
    BB2["Block 2\n0x12456c3\n0x12456e7"]
    BB3["Block 3\n0x12456e9\n0x12456fc"]
    BB4["Block 4\n0x1245708\n0x124570e"]
    BB5["Block 5\n0x12456fe\n0x1245706"]
    BB6["Block 6\n0x12456a3\n0x12456c1"]
    BB7["Block 7\n0x1245710\n0x1245713"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1245660 | 0x124567c | 0 | 2 |
| 1 | 0x1245683 | 0x12456a1 | 1 | 2 |
| 2 | 0x12456c3 | 0x12456e7 | 2 | 2 |
| 3 | 0x12456e9 | 0x12456fc | 1 | 2 |
| 4 | 0x1245708 | 0x124570e | 2 | 1 |
| 5 | 0x12456fe | 0x1245706 | 1 | 1 |
| 6 | 0x12456a3 | 0x12456c1 | 1 | 1 |
| 7 | 0x1245710 | 0x1245713 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 3 |
| `piVar4` | local | 2 |
| `puVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x12460c0, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| call_arg | callee: (ram, 0x12446f0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01245660["FUN_01245660"]
    FUN_01244c80_caller["FUN_01244c80"]
    FUN_01244c80_caller --> FUN_01245660
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245660 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01245660 -->|"call"| FUN_0113f660_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245660 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01245660 -->|"call"| FUN_0113f660_callee
    FUN_012460c0_callee["FUN_012460c0"]
    FUN_01245660 -->|"call"| FUN_012460c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01245660 -->|"call"| FUN_0113f420_callee
    FUN_012446f0_callee["FUN_012446f0"]
    FUN_01245660 -->|"call"| FUN_012446f0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01245660 -->|"call"| FUN_0113f660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01244c80` | `—` | `0x1244c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x124566f` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1245689` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x1245694` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12456a9` | No | No |  |
| `FUN_012460c0` | `—` | `0x12460c0` | `0x12456b4` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x12456c9` | No | No |  |
| `FUN_012446f0` | `—` | `0x12446f0` | `0x12456da` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0x12456ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1244c8a` | FUN_01244c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
