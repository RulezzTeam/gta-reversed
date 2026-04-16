# Function: `FUN_005b3c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b3c60` |
| **Signature** | `undefined FUN_005b3c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5b3c60\n0x5b3c92"]
    BB1["Block 1\n0x5b3c94\n0x5b3ca3"]
    BB2["Block 2\n0x5b3ca9\n0x5b3cce"]
    BB3["Block 3\n0x5b3cd8\n0x5b3cdd"]
    BB4["Block 4\n0x5b3d54\n0x5b3d7d"]
    BB5["Block 5\n0x5b3cdf\n0x5b3ce0"]
    BB6["Block 6\n0x5b3d21\n0x5b3d52"]
    BB7["Block 7\n0x5b3ce2\n0x5b3ce3"]
    BB8["Block 8\n0x5b3ce9\n0x5b3d1f"]
    BB9["Block 9\n0x5b3d80\n0x5b3d87"]
    BB10["Block 10\n0x5b3d95\n0x5b3d9a"]
    BB11["Block 11\n0x5b3d89\n0x5b3d93"]
    BB12["Block 12\n0x5b3d9f\n0x5b3ddd"]
    BB13["Block 13\n0x5b3cd0\n0x5b3cd7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b3c60 | 0x5b3c92 | 0 | 2 |
| 1 | 0x5b3c94 | 0x5b3ca3 | 1 | 2 |
| 2 | 0x5b3ca9 | 0x5b3cce | 2 | 2 |
| 3 | 0x5b3cd8 | 0x5b3cdd | 1 | 2 |
| 4 | 0x5b3d54 | 0x5b3d7d | 1 | 1 |
| 5 | 0x5b3cdf | 0x5b3ce0 | 1 | 2 |
| 6 | 0x5b3d21 | 0x5b3d52 | 1 | 1 |
| 7 | 0x5b3ce2 | 0x5b3ce3 | 1 | 2 |
| 8 | 0x5b3ce9 | 0x5b3d1f | 1 | 1 |
| 9 | 0x5b3d80 | 0x5b3d87 | 5 | 2 |
| 10 | 0x5b3d95 | 0x5b3d9a | 1 | 1 |
| 11 | 0x5b3d89 | 0x5b3d93 | 1 | 1 |
| 12 | 0x5b3d9f | 0x5b3ddd | 2 | 0 |
| 13 | 0x5b3cd0 | 0x5b3cd7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_44` | local | 10 |
| `iStack_3c` | local | 3 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `uStack_40` | local | 12 |
| `uStack_48` | local | 13 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c6650, 8) |
| call_arg | callee: (ram, 0x4c6620, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b40, 8) |
| call_arg | callee: (ram, 0x5b3b20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b3c60["FUN_005b3c60"]
    FUN_005b8400_caller["FUN_005b8400"]
    FUN_005b8400_caller --> FUN_005b3c60
    _sscanf_callee["_sscanf"]
    FUN_005b3c60 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3c60 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3c60 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3c60 -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b3c60 -->|"call"| _sscanf_callee
    FUN_004c6650_callee["FUN_004c6650"]
    FUN_005b3c60 -->|"call"| FUN_004c6650_callee
    FUN_004c6620_callee["FUN_004c6620"]
    FUN_005b3c60 -->|"call"| FUN_004c6620_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b3c60 -->|"call"| FUN_0053cf30_callee
    FUN_004c4b40_callee["FUN_004c4b40"]
    FUN_005b3c60 -->|"call"| FUN_004c4b40_callee
    FUN_005b3b20_callee["FUN_005b3b20"]
    FUN_005b3c60 -->|"call"| FUN_005b3b20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8400` | `—` | `0x5b8400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3c87` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3cc3` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3d17` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3d4a` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b3d78` | No | No |  |
| `FUN_004c6650` | `—` | `0x4c6650` | `0x5b3d8e` | No | No |  |
| `FUN_004c6620` | `—` | `0x4c6620` | `0x5b3d9a` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b3db0` | No | No |  |
| `FUN_004c4b40` | `—` | `0x4c4b40` | `0x5b3dc2` | No | No |  |
| `FUN_005b3b20` | `—` | `0x5b3b20` | `0x5b3dcd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b85dd` | FUN_005b8400 | — | UNCONDITIONAL_CALL | Yes | Yes |
