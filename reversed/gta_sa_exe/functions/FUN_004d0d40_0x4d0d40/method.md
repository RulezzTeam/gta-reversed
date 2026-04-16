# Function: `FUN_004d0d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0d40` |
| **Signature** | `undefined FUN_004d0d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0d40\n0x4d0d4a"]
    BB1["Block 1\n0x4d0d50\n0x4d0d5f"]
    BB2["Block 2\n0x4d0e55\n0x4d0e57"]
    BB3["Block 3\n0x4d0e5d\n0x4d0e71"]
    BB4["Block 4\n0x4d0e73\n0x4d0e7c"]
    BB5["Block 5\n0x4d0e82\n0x4d0e88"]
    BB6["Block 6\n0x4d0e90\n0x4d0f06"]
    BB7["Block 7\n0x4d0d65\n0x4d0d67"]
    BB8["Block 8\n0x4d0d6d\n0x4d0d7e"]
    BB9["Block 9\n0x4d0d80\n0x4d0d89"]
    BB10["Block 10\n0x4d0d8f\n0x4d0d92"]
    BB11["Block 11\n0x4d0d95\n0x4d0e4a"]
    BB12["Block 12\n0x4d0f08\n0x4d0f10"]
    BB13["Block 13\n0x4d0f12\n0x4d0f16"]
    BB14["Block 14\n0x4d0f1e\n0x4d0f26"]
    BB15["Block 15\n0x4d0f28\n0x4d0f31"]
    BB16["Block 16\n0x4d0f34\n0x4d0f38"]
    BB17["Block 17\n0x4d0f3c\n0x4d0f3d"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0d40 | 0x4d0d4a | 0 | 2 |
| 1 | 0x4d0d50 | 0x4d0d5f | 1 | 2 |
| 2 | 0x4d0e55 | 0x4d0e57 | 1 | 2 |
| 3 | 0x4d0e5d | 0x4d0e71 | 1 | 1 |
| 4 | 0x4d0e73 | 0x4d0e7c | 2 | 2 |
| 5 | 0x4d0e82 | 0x4d0e88 | 1 | 1 |
| 6 | 0x4d0e90 | 0x4d0f06 | 2 | 2 |
| 7 | 0x4d0d65 | 0x4d0d67 | 1 | 2 |
| 8 | 0x4d0d6d | 0x4d0d7e | 1 | 1 |
| 9 | 0x4d0d80 | 0x4d0d89 | 2 | 2 |
| 10 | 0x4d0d8f | 0x4d0d92 | 1 | 1 |
| 11 | 0x4d0d95 | 0x4d0e4a | 2 | 2 |
| 12 | 0x4d0f08 | 0x4d0f10 | 4 | 2 |
| 13 | 0x4d0f12 | 0x4d0f16 | 1 | 0 |
| 14 | 0x4d0f1e | 0x4d0f26 | 1 | 2 |
| 15 | 0x4d0f28 | 0x4d0f31 | 1 | 0 |
| 16 | 0x4d0f34 | 0x4d0f38 | 1 | 1 |
| 17 | 0x4d0f3c | 0x4d0f3d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 8 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 6 |
| `psVar3` | local | 6 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0d40["FUN_004d0d40"]
    FUN_004cf5f0_caller["FUN_004cf5f0"]
    FUN_004cf5f0_caller --> FUN_004d0d40
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004d0d40 -->|"call"| FUN_0072f420_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_004d0d40 -->|"call"| FUN_0072f420_callee
    _free_callee["_free"]
    FUN_004d0d40 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf5f0` | `—` | `0x4cf5f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4d0d76` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x4d0e69` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x4d0f16` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf648` | FUN_004cf5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
