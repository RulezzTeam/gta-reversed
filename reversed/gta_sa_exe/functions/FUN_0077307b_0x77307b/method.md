# Function: `FUN_0077307b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77307b` |
| **Signature** | `undefined FUN_0077307b(void)` |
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
    BB0["Block 0\n0x77307b\n0x773094"]
    BB1["Block 1\n0x77309a\n0x77309e"]
    BB2["Block 2\n0x7730a0\n0x7730a4"]
    BB3["Block 3\n0x7730e0\n0x7730e4"]
    BB4["Block 4\n0x7730a6\n0x7730b6"]
    BB5["Block 5\n0x7730b8\n0x7730d4"]
    BB6["Block 6\n0x7730d6\n0x7731c3"]
    BB7["Block 7\n0x7730e6\n0x7730f7"]
    BB8["Block 8\n0x7730f9\n0x7730f9"]
    BB9["Block 9\n0x7730fc\n0x773101"]
    BB10["Block 10\n0x773107\n0x773115"]
    BB11["Block 11\n0x773118\n0x77311d"]
    BB12["Block 12\n0x77311f\n0x773122"]
    BB13["Block 13\n0x773125\n0x773129"]
    BB14["Block 14\n0x773132\n0x77313a"]
    BB15["Block 15\n0x77312b\n0x773130"]
    BB16["Block 16\n0x77313d\n0x77314a"]
    BB17["Block 17\n0x77314c\n0x77317c"]
    BB18["Block 18\n0x77317f\n0x77318c"]
    BB19["Block 19\n0x77318e\n0x77319e"]
    BB20["Block 20\n0x7731a7\n0x7731b4"]
    BB21["Block 21\n0x7731b5\n0x7731ba"]
    BB22["Block 22\n0x7731bc\n0x7731bc"]
    BB23["Block 23\n0x7731be\n0x7731c3"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB11
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77307b | 0x773094 | 0 | 2 |
| 1 | 0x77309a | 0x77309e | 1 | 2 |
| 2 | 0x7730a0 | 0x7730a4 | 1 | 2 |
| 3 | 0x7730e0 | 0x7730e4 | 2 | 1 |
| 4 | 0x7730a6 | 0x7730b6 | 1 | 1 |
| 5 | 0x7730b8 | 0x7730d4 | 2 | 2 |
| 6 | 0x7730d6 | 0x7731c3 | 1 | 0 |
| 7 | 0x7730e6 | 0x7730f7 | 1 | 2 |
| 8 | 0x7730f9 | 0x7730f9 | 1 | 1 |
| 9 | 0x7730fc | 0x773101 | 2 | 2 |
| 10 | 0x773107 | 0x773115 | 1 | 1 |
| 11 | 0x773118 | 0x77311d | 2 | 2 |
| 12 | 0x77311f | 0x773122 | 1 | 1 |
| 13 | 0x773125 | 0x773129 | 2 | 2 |
| 14 | 0x773132 | 0x77313a | 1 | 1 |
| 15 | 0x77312b | 0x773130 | 1 | 1 |
| 16 | 0x77313d | 0x77314a | 2 | 2 |
| 17 | 0x77314c | 0x77317c | 1 | 1 |
| 18 | 0x77317f | 0x77318c | 2 | 2 |
| 19 | 0x77318e | 0x77319e | 2 | 2 |
| 20 | 0x7731a7 | 0x7731b4 | 2 | 1 |
| 21 | 0x7731b5 | 0x7731ba | 2 | 2 |
| 22 | 0x7731bc | 0x7731bc | 1 | 1 |
| 23 | 0x7731be | 0x7731c3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 2 |
| `iVar8` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar6` | local | 1 |
| `uStack_1c` | local | 3 |
| `uVar10` | local | 3 |
| `uVar7` | local | 2 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 * |
| parameter | param_8 | undefined4 |
| parameter | param_7 | int * |
| parameter | param_9 | int * |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7850b8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x24, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077307b["FUN_0077307b"]
    FUN_007743fa_caller["FUN_007743fa"]
    FUN_007743fa_caller --> FUN_0077307b
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_0077307b -->|"call"| FUN_007850b8_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077307b -->|"call"| FUN_007850ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007743fa` | `—` | `0x7743fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x7730cd` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x773143` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7744de` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
