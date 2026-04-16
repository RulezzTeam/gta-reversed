# Function: `FUN_00541c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541c40` |
| **Signature** | `undefined FUN_00541c40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x541c40\n0x541c5e"]
    BB1["Block 1\n0x541c62\n0x541c62"]
    BB2["Block 2\n0x541c62\n0x541c62"]
    BB3["Block 3\n0x541c64\n0x541c74"]
    BB4["Block 4\n0x541c76\n0x541c76"]
    BB5["Block 5\n0x541c76\n0x541c76"]
    BB6["Block 6\n0x541c78\n0x541c92"]
    BB7["Block 7\n0x541c94\n0x541c94"]
    BB8["Block 8\n0x541c94\n0x541c94"]
    BB9["Block 9\n0x541c96\n0x541cb9"]
    BB10["Block 10\n0x541cbb\n0x541cc1"]
    BB11["Block 11\n0x541cc7\n0x541cd9"]
    BB12["Block 12\n0x541cdb\n0x541cdb"]
    BB13["Block 13\n0x541ce2\n0x541cea"]
    BB14["Block 14\n0x541cec\n0x541cf8"]
    BB15["Block 15\n0x541d1d\n0x541d1d"]
    BB16["Block 16\n0x541d13\n0x541d1b"]
    BB17["Block 17\n0x541d09\n0x541d11"]
    BB18["Block 18\n0x541cff\n0x541d07"]
    BB19["Block 19\n0x541d1f\n0x541d30"]
    BB20["Block 20\n0x541d35\n0x541d40"]
    BB21["Block 21\n0x541d42\n0x541d4a"]
    BB22["Block 22\n0x541d4c\n0x541d4e"]
    BB23["Block 23\n0x541d54\n0x541d5b"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541c40 | 0x541c5e | 0 | 1 |
| 1 | 0x541c62 | 0x541c62 | 2 | 2 |
| 2 | 0x541c62 | 0x541c62 | 1 | 1 |
| 3 | 0x541c64 | 0x541c74 | 1 | 1 |
| 4 | 0x541c76 | 0x541c76 | 2 | 2 |
| 5 | 0x541c76 | 0x541c76 | 1 | 1 |
| 6 | 0x541c78 | 0x541c92 | 1 | 1 |
| 7 | 0x541c94 | 0x541c94 | 2 | 2 |
| 8 | 0x541c94 | 0x541c94 | 1 | 1 |
| 9 | 0x541c96 | 0x541cb9 | 1 | 2 |
| 10 | 0x541cbb | 0x541cc1 | 1 | 1 |
| 11 | 0x541cc7 | 0x541cd9 | 2 | 2 |
| 12 | 0x541cdb | 0x541cdb | 1 | 1 |
| 13 | 0x541ce2 | 0x541cea | 2 | 2 |
| 14 | 0x541cec | 0x541cf8 | 1 | 4 |
| 15 | 0x541d1d | 0x541d1d | 2 | 1 |
| 16 | 0x541d13 | 0x541d1b | 1 | 1 |
| 17 | 0x541d09 | 0x541d11 | 1 | 1 |
| 18 | 0x541cff | 0x541d07 | 1 | 1 |
| 19 | 0x541d1f | 0x541d30 | 4 | 1 |
| 20 | 0x541d35 | 0x541d40 | 2 | 2 |
| 21 | 0x541d42 | 0x541d4a | 1 | 2 |
| 22 | 0x541d4c | 0x541d4e | 1 | 1 |
| 23 | 0x541d54 | 0x541d5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `bVar7` | local | 5 |
| `cVar1` | local | 1 |
| `iVar4` | local | 12 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 11 |
| `puVar3` | local | 3 |
| `puVar6` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x53f530, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x53f530, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53ef80, 8) |
| call_arg | callee: (ram, 0x53eff0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00541c40["FUN_00541c40"]
    FUN_00541dd7_caller["FUN_00541dd7"]
    FUN_00541dd7_caller --> FUN_00541c40
    FUN_0053f530_callee["FUN_0053f530"]
    FUN_00541c40 -->|"call"| FUN_0053f530_callee
    FUN_0053f530_callee["FUN_0053f530"]
    FUN_00541c40 -->|"call"| FUN_0053f530_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541c40 -->|"call"| FUN_0053ef80_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541c40 -->|"call"| FUN_0053ef80_callee
    FUN_0053ef80_callee["FUN_0053ef80"]
    FUN_00541c40 -->|"call"| FUN_0053ef80_callee
    FUN_0053eff0_callee["FUN_0053eff0"]
    FUN_00541c40 -->|"call"| FUN_0053eff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00541dd7` | `—` | `0x541dd7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053f530` | `—` | `0x53f530` | `0x541c67` | No | No |  |
| `FUN_0053f530` | `—` | `0x53f530` | `0x541c86` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541c98` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541ca0` | No | No |  |
| `FUN_0053ef80` | `—` | `0x53ef80` | `0x541cab` | No | No |  |
| `FUN_0053eff0` | `—` | `0x53eff0` | `0x541cb2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x541e0b` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x541e17` | FUN_00541dd7 | — | UNCONDITIONAL_CALL | Yes | Yes |
