# Function: `FUN_01242050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242050` |
| **Signature** | `undefined FUN_01242050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x1242050\n0x12420df"]
    BB1["Block 1\n0x12420e1\n0x1242100"]
    BB2["Block 2\n0x1242105\n0x1242112"]
    BB3["Block 3\n0x1242239\n0x1242265"]
    BB4["Block 4\n0x1242267\n0x12422c0"]
    BB5["Block 5\n0x1242118\n0x1242127"]
    BB6["Block 6\n0x1242129\n0x1242138"]
    BB7["Block 7\n0x124213a\n0x1242149"]
    BB8["Block 8\n0x124214f\n0x1242232"]
    BB9["Block 9\n0x1242294\n0x12422ad"]
    BB10["Block 10\n0x12422b3\n0x12422c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242050 | 0x12420df | 0 | 2 |
| 1 | 0x12420e1 | 0x1242100 | 1 | 1 |
| 2 | 0x1242105 | 0x1242112 | 1 | 2 |
| 3 | 0x1242239 | 0x1242265 | 1 | 2 |
| 4 | 0x1242267 | 0x12422c0 | 1 | 0 |
| 5 | 0x1242118 | 0x1242127 | 1 | 2 |
| 6 | 0x1242129 | 0x1242138 | 1 | 2 |
| 7 | 0x124213a | 0x1242149 | 1 | 2 |
| 8 | 0x124214f | 0x1242232 | 3 | 1 |
| 9 | 0x1242294 | 0x12422ad | 3 | 1 |
| 10 | 0x12422b3 | 0x12422c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iStack_8` | local | 24 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_bc` | local | 28 |
| `puStack_c` | local | 32 |
| `pvStack_10` | local | 33 |
| `uStack_c0` | local | 28 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11e4a00, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x1242770, 8) |
| call_arg | callee: (ram, 0x11e4d80, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1231ca0, 8) |
| call_arg | callee: (ram, 0x1231ca0, 8) |
| call_arg | callee: (ram, 0x12422d0, 8) |
| call_arg | callee: (ram, 0xe3b2c0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x11dd410, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x129c6e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x10245e0, 8) |
| call_arg | callee: (ram, 0x1024260, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0x12429b0, 8) |
| call_arg | callee: (ram, 0x12063c0, 8) |
| call_arg | callee: (ram, 0x11e4d80, 8) |
| call_arg | callee: (ram, 0x11e4d80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242050["FUN_01242050"]
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01242050
    FUN_011e4a00_callee["FUN_011e4a00"]
    FUN_01242050 -->|"call"| FUN_011e4a00_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
    FUN_01242770_callee["FUN_01242770"]
    FUN_01242050 -->|"call"| FUN_01242770_callee
    FUN_011e4d80_callee["FUN_011e4d80"]
    FUN_01242050 -->|"call"| FUN_011e4d80_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01242050 -->|"call"| FUN_012431c0_callee
    FUN_01231ca0_callee["FUN_01231ca0"]
    FUN_01242050 -->|"call"| FUN_01231ca0_callee
    FUN_01231ca0_callee["FUN_01231ca0"]
    FUN_01242050 -->|"call"| FUN_01231ca0_callee
    FUN_012422d0_callee["FUN_012422d0"]
    FUN_01242050 -->|"call"| FUN_012422d0_callee
    FUN_00e3b2c0_callee["FUN_00e3b2c0"]
    FUN_01242050 -->|"call"| FUN_00e3b2c0_callee
    _memcpy_callee["_memcpy"]
    FUN_01242050 -->|"call"| _memcpy_callee
    FUN_011dd410_callee["FUN_011dd410"]
    FUN_01242050 -->|"call"| FUN_011dd410_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_01242050 -->|"call"| FUN_00e3bd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011e4a00` | `—` | `0x11e4a00` | `0x124207a` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x124208e` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x124209b` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12420a5` | No | No |  |
| `FUN_01242770` | `—` | `0x1242770` | `0x12420d5` | No | No |  |
| `FUN_011e4d80` | `—` | `0x11e4d80` | `0x12420f5` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1242108` | No | No |  |
| `FUN_01231ca0` | `—` | `0x1231ca0` | `0x124211d` | No | No |  |
| `FUN_01231ca0` | `—` | `0x1231ca0` | `0x124212e` | No | No |  |
| `FUN_012422d0` | `—` | `0x12422d0` | `0x124213f` | No | No |  |
| `FUN_00e3b2c0` | `—` | `0xe3b2c0` | `0x1242155` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x124216b` | No | No |  |
| `FUN_011dd410` | `—` | `0x11dd410` | `0x1242184` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242194` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12421a4` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12421b1` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12421be` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12421ce` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x12421db` | No | No |  |
| `FUN_0129c6e0` | `—` | `0x129c6e0` | `0x12421e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12421fa` | Yes | No |  |
| `FUN_010245e0` | `—` | `0x10245e0` | `0x1242213` | No | No |  |
| `FUN_01024260` | `—` | `0x1024260` | `0x1242223` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x1242232` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x1242241` | No | No |  |
| `FUN_012429b0` | `—` | `0x12429b0` | `0x124225b` | No | No |  |
| `FUN_012063c0` | `—` | `0x12063c0` | `0x124226e` | No | No |  |
| `FUN_011e4d80` | `—` | `0x11e4d80` | `0x1242287` | No | No |  |
| `FUN_011e4d80` | `—` | `0x11e4d80` | `0x12422a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12426d1` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
