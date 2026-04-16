# Function: `FUN_007731c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7731c6` |
| **Signature** | `undefined FUN_007731c6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7731c6\n0x7731d5"]
    BB1["Block 1\n0x7731db\n0x7731de"]
    BB2["Block 2\n0x7731e4\n0x7731ec"]
    BB3["Block 3\n0x7731ee\n0x773208"]
    BB4["Block 4\n0x77320a\n0x77320a"]
    BB5["Block 5\n0x77320d\n0x773211"]
    BB6["Block 6\n0x773213\n0x773227"]
    BB7["Block 7\n0x773229\n0x7732aa"]
    BB8["Block 8\n0x773230\n0x77323b"]
    BB9["Block 9\n0x77323d\n0x77323d"]
    BB10["Block 10\n0x77323d\n0x77323d"]
    BB11["Block 11\n0x77323f\n0x773241"]
    BB12["Block 12\n0x773244\n0x773244"]
    BB13["Block 13\n0x773244\n0x773244"]
    BB14["Block 14\n0x773246\n0x773253"]
    BB15["Block 15\n0x773259\n0x77325b"]
    BB16["Block 16\n0x7732a4\n0x7732aa"]
    BB17["Block 17\n0x77325d\n0x773283"]
    BB18["Block 18\n0x773285\n0x773291"]
    BB19["Block 19\n0x773294\n0x7732a2"]
    BB20["Block 20\n0x7732a4\n0x7732aa"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7731c6 | 0x7731d5 | 0 | 2 |
| 1 | 0x7731db | 0x7731de | 1 | 2 |
| 2 | 0x7731e4 | 0x7731ec | 1 | 2 |
| 3 | 0x7731ee | 0x773208 | 2 | 2 |
| 4 | 0x77320a | 0x77320a | 1 | 1 |
| 5 | 0x77320d | 0x773211 | 2 | 2 |
| 6 | 0x773213 | 0x773227 | 2 | 2 |
| 7 | 0x773229 | 0x7732aa | 1 | 0 |
| 8 | 0x773230 | 0x77323b | 1 | 1 |
| 9 | 0x77323d | 0x77323d | 2 | 2 |
| 10 | 0x77323d | 0x77323d | 1 | 1 |
| 11 | 0x77323f | 0x773241 | 1 | 1 |
| 12 | 0x773244 | 0x773244 | 2 | 2 |
| 13 | 0x773244 | 0x773244 | 1 | 1 |
| 14 | 0x773246 | 0x773253 | 1 | 2 |
| 15 | 0x773259 | 0x77325b | 2 | 2 |
| 16 | 0x7732a4 | 0x7732aa | 1 | 0 |
| 17 | 0x77325d | 0x773283 | 1 | 2 |
| 18 | 0x773285 | 0x773291 | 1 | 1 |
| 19 | 0x773294 | 0x7732a2 | 2 | 2 |
| 20 | 0x7732a4 | 0x7732aa | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 7 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 1 |
| `puVar5` | local | 8 |
| `uVar4` | local | 1 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000d8, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007731c6["FUN_007731c6"]
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_007731c6
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_007731c6
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_007731c6 -->|"call"| FUN_007850ce_callee
    operator_new_callee["operator_new"]
    FUN_007731c6 -->|"call"| operator_new_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_007731c6 -->|"call"| FUN_007850ce_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_007731c6 -->|"call"| FUN_007850b8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_007765fa` | `—` | `0x7765fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x7731fc` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77321a` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77326d` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x77327a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77679c` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c0bb` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
