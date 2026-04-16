# Function: `FUN_006e3d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3d10` |
| **Signature** | `undefined FUN_006e3d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3d10\n0x6e3d47"]
    BB1["Block 1\n0x6e3d4d\n0x6e3d53"]
    BB2["Block 2\n0x6e3d84\n0x6e3d89"]
    BB3["Block 3\n0x6e3d7d\n0x6e3d82"]
    BB4["Block 4\n0x6e3d76\n0x6e3d7b"]
    BB5["Block 5\n0x6e3d6f\n0x6e3d74"]
    BB6["Block 6\n0x6e3d68\n0x6e3d6d"]
    BB7["Block 7\n0x6e3d61\n0x6e3d66"]
    BB8["Block 8\n0x6e3d5a\n0x6e3d5f"]
    BB9["Block 9\n0x6e3d8f\n0x6e3db2"]
    BB10["Block 10\n0x6e3db4\n0x6e3dc0"]
    BB11["Block 11\n0x6e3dcc\n0x6e3dd2"]
    BB12["Block 12\n0x6e3dc2\n0x6e3dca"]
    BB13["Block 13\n0x6e3dd5\n0x6e3de7"]
    BB14["Block 14\n0x6e3deb\n0x6e3e02"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB6
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB9
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3d10 | 0x6e3d47 | 0 | 2 |
| 1 | 0x6e3d4d | 0x6e3d53 | 1 | 8 |
| 2 | 0x6e3d84 | 0x6e3d89 | 1 | 1 |
| 3 | 0x6e3d7d | 0x6e3d82 | 1 | 1 |
| 4 | 0x6e3d76 | 0x6e3d7b | 1 | 1 |
| 5 | 0x6e3d6f | 0x6e3d74 | 1 | 1 |
| 6 | 0x6e3d68 | 0x6e3d6d | 1 | 1 |
| 7 | 0x6e3d61 | 0x6e3d66 | 1 | 1 |
| 8 | 0x6e3d5a | 0x6e3d5f | 1 | 1 |
| 9 | 0x6e3d8f | 0x6e3db2 | 8 | 2 |
| 10 | 0x6e3db4 | 0x6e3dc0 | 1 | 2 |
| 11 | 0x6e3dcc | 0x6e3dd2 | 1 | 1 |
| 12 | 0x6e3dc2 | 0x6e3dca | 1 | 1 |
| 13 | 0x6e3dd5 | 0x6e3de7 | 2 | 1 |
| 14 | 0x6e3deb | 0x6e3e02 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar5` | local | 2 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 9 |
| `pfVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e3d10["FUN_006e3d10"]
    FUN_0064fc10_caller["FUN_0064fc10"]
    FUN_0064fc10_caller --> FUN_006e3d10
    FUN_0064e740_caller["FUN_0064e740"]
    FUN_0064e740_caller --> FUN_006e3d10
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_006e3d10
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_006e3d10 -->|"call"| FUN_006e3b00_callee
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_006e3d10 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_006e3d10 -->|"call"| FUN_004d41c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064fc10` | `—` | `0x64fc10` |
| `FUN_0064e740` | `—` | `0x64e740` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x6e3d90` | No | No |  |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x6e3d97` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x6e3da3` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e7ee` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ea43` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64eb0f` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fd1e` | FUN_0064fc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fd57` | FUN_0064fc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64fe54` | FUN_0064fc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c3fe` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
