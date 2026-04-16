# Function: `__cftoe2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826b9b` |
| **Signature** | `undefined __cftoe2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __cftoe2

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x826b9b\n0x826ba5"]
    BB1["Block 1\n0x826ba7\n0x826bc3"]
    BB2["Block 2\n0x826bc4\n0x826bc9"]
    BB3["Block 3\n0x826bcb\n0x826bce"]
    BB4["Block 4\n0x826bd1\n0x826bd5"]
    BB5["Block 5\n0x826bd7\n0x826be6"]
    BB6["Block 6\n0x826be8\n0x826c08"]
    BB7["Block 7\n0x826c0a\n0x826c0a"]
    BB8["Block 8\n0x826c0d\n0x826c14"]
    BB9["Block 9\n0x826c16\n0x826c1a"]
    BB10["Block 10\n0x826c1c\n0x826c1e"]
    BB11["Block 11\n0x826c21\n0x826c25"]
    BB12["Block 12\n0x826c27\n0x826c2f"]
    BB13["Block 13\n0x826c31\n0x826c35"]
    BB14["Block 14\n0x826c37\n0x826c3f"]
    BB15["Block 15\n0x826c41\n0x826c41"]
    BB16["Block 16\n0x826c44\n0x826c48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826b9b | 0x826ba5 | 0 | 2 |
| 1 | 0x826ba7 | 0x826bc3 | 1 | 1 |
| 2 | 0x826bc4 | 0x826bc9 | 2 | 2 |
| 3 | 0x826bcb | 0x826bce | 1 | 1 |
| 4 | 0x826bd1 | 0x826bd5 | 2 | 2 |
| 5 | 0x826bd7 | 0x826be6 | 1 | 1 |
| 6 | 0x826be8 | 0x826c08 | 2 | 2 |
| 7 | 0x826c0a | 0x826c0a | 1 | 1 |
| 8 | 0x826c0d | 0x826c14 | 2 | 2 |
| 9 | 0x826c16 | 0x826c1a | 1 | 2 |
| 10 | 0x826c1c | 0x826c1e | 1 | 1 |
| 11 | 0x826c21 | 0x826c25 | 2 | 2 |
| 12 | 0x826c27 | 0x826c2f | 1 | 1 |
| 13 | 0x826c31 | 0x826c35 | 2 | 2 |
| 14 | 0x826c37 | 0x826c3f | 1 | 1 |
| 15 | 0x826c41 | 0x826c41 | 2 | 1 |
| 16 | 0x826c44 | 0x826c48 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `iVar3` | local | 2 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 4 |
| `unaff_EBX` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x826b7e, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __cftoe2["__cftoe2"]
    FUN_00826c49_caller["FUN_00826c49"]
    FUN_00826c49_caller --> __cftoe2
    FUN_00826dc1_caller["FUN_00826dc1"]
    FUN_00826dc1_caller --> __cftoe2
    __shift_callee["__shift"]
    __cftoe2 -->|"call"| __shift_callee
    FUN_00826590_callee["FUN_00826590"]
    __cftoe2 -->|"call"| FUN_00826590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00826c49` | `—` | `0x826c49` |
| `FUN_00826dc1` | `—` | `0x826dc1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__shift` | `—` | `0x826b7e` | `0x826bbe` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x826bfb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x826ca4` | FUN_00826c49 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826e49` | FUN_00826dc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
