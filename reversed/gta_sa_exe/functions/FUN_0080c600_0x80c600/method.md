# Function: `FUN_0080c600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80c600` |
| **Signature** | `undefined FUN_0080c600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x80c600\n0x80c6a6"]
    BB1["Block 1\n0x80c6ac\n0x80c6bb"]
    BB2["Block 2\n0x80c6c1\n0x80c6fa"]
    BB3["Block 3\n0x80c704\n0x80c726"]
    BB4["Block 4\n0x80c761\n0x80c7be"]
    BB5["Block 5\n0x80c7be\n0x80c7be"]
    BB6["Block 6\n0x80c7c0\n0x80c81c"]
    BB7["Block 7\n0x80c81e\n0x80c89c"]
    BB8["Block 8\n0x80c728\n0x80c75c"]
    BB9["Block 9\n0x80c8a0\n0x80c9df"]
    BB10["Block 10\n0x80c9f8\n0x80ca05"]
    BB11["Block 11\n0x80ca0b\n0x80ca14"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB5
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80c600 | 0x80c6a6 | 0 | 2 |
| 1 | 0x80c6ac | 0x80c6bb | 2 | 2 |
| 2 | 0x80c6c1 | 0x80c6fa | 1 | 1 |
| 3 | 0x80c704 | 0x80c726 | 2 | 2 |
| 4 | 0x80c761 | 0x80c7be | 1 | 1 |
| 5 | 0x80c7be | 0x80c7be | 2 | 2 |
| 6 | 0x80c7c0 | 0x80c81c | 1 | 1 |
| 7 | 0x80c81e | 0x80c89c | 1 | 1 |
| 8 | 0x80c728 | 0x80c75c | 1 | 1 |
| 9 | 0x80c8a0 | 0x80c9df | 2 | 2 |
| 10 | 0x80c9f8 | 0x80ca05 | 2 | 2 |
| 11 | 0x80ca0b | 0x80ca14 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 11 |
| `fStack_14` | local | 15 |
| `fStack_18` | local | 15 |
| `fStack_1c` | local | 15 |
| `fStack_20` | local | 15 |
| `fStack_4` | local | 11 |
| `fStack_8` | local | 11 |
| `fStack_c` | local | 11 |
| `fVar7` | local | 1 |
| `fVar8` | local | 3 |
| `iStack_3c` | local | 3 |
| `iVar1` | local | 2 |
| `iVar12` | local | 3 |
| `iVar13` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar11` | local | 3 |
| `uStack_24` | local | 1 |
| `uStack_28` | local | 1 |
| `uStack_2c` | local | 1 |
| `uStack_30` | local | 1 |
| `uStack_48` | local | 3 |
| `uVar10` | local | 4 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x80ca20, 8) |
| call_arg | callee: (ram, 0x80ca20, 8) |
| call_arg | callee: (ram, 0x80ca20, 8) |
| call_arg | callee: (ram, 0x80ca20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080c600["FUN_0080c600"]
    FUN_0080cd10_caller["FUN_0080cd10"]
    FUN_0080cd10_caller --> FUN_0080c600
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_0080c600
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_0080c600
    FUN_0080ca20_callee["FUN_0080ca20"]
    FUN_0080c600 -->|"call"| FUN_0080ca20_callee
    FUN_0080ca20_callee["FUN_0080ca20"]
    FUN_0080c600 -->|"call"| FUN_0080ca20_callee
    FUN_0080ca20_callee["FUN_0080ca20"]
    FUN_0080c600 -->|"call"| FUN_0080ca20_callee
    FUN_0080ca20_callee["FUN_0080ca20"]
    FUN_0080c600 -->|"call"| FUN_0080ca20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080cd10` | `—` | `0x80cd10` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00810830` | `—` | `0x810830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080ca20` | `—` | `0x80ca20` | `0x80c728` | No | No |  |
| `FUN_0080ca20` | `—` | `0x80ca20` | `0x80c76f` | No | No |  |
| `FUN_0080ca20` | `—` | `0x80ca20` | `0x80c7d0` | No | No |  |
| `FUN_0080ca20` | `—` | `0x80ca20` | `0x80c82e` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80cda8` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cdeb` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f495b` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810913` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
