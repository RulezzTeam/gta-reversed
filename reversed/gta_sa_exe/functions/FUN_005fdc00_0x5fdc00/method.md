# Function: `FUN_005fdc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdc00` |
| **Signature** | `undefined FUN_005fdc00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdc00\n0x5fdc76"]
    BB1["Block 1\n0x5fdc77\n0x5fdc77"]
    BB2["Block 2\n0x5fdc79\n0x5fdc93"]
    BB3["Block 3\n0x5fdcb3\n0x5fdcc5"]
    BB4["Block 4\n0x5fdc95\n0x5fdcb1"]
    BB5["Block 5\n0x5fdcca\n0x5fdccc"]
    BB6["Block 6\n0x5fdcd4\n0x5fdcd7"]
    BB7["Block 7\n0x5fdcd9\n0x5fdcd9"]
    BB8["Block 8\n0x5fdcce\n0x5fdcd2"]
    BB9["Block 9\n0x5fdcdd\n0x5fdd2f"]
    BB10["Block 10\n0x5fdd3b\n0x5fdd43"]
    BB11["Block 11\n0x5fdd31\n0x5fdd39"]
    BB12["Block 12\n0x5fdd45\n0x5fddad"]
    BB13["Block 13\n0x5fdc77\n0x5fdc77"]
    BB0 -->|"fallthrough"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdc00 | 0x5fdc76 | 0 | 1 |
| 1 | 0x5fdc77 | 0x5fdc77 | 2 | 2 |
| 2 | 0x5fdc79 | 0x5fdc93 | 1 | 2 |
| 3 | 0x5fdcb3 | 0x5fdcc5 | 1 | 1 |
| 4 | 0x5fdc95 | 0x5fdcb1 | 1 | 1 |
| 5 | 0x5fdcca | 0x5fdccc | 2 | 2 |
| 6 | 0x5fdcd4 | 0x5fdcd7 | 1 | 2 |
| 7 | 0x5fdcd9 | 0x5fdcd9 | 1 | 1 |
| 8 | 0x5fdcce | 0x5fdcd2 | 1 | 1 |
| 9 | 0x5fdcdd | 0x5fdd2f | 3 | 2 |
| 10 | 0x5fdd3b | 0x5fdd43 | 1 | 1 |
| 11 | 0x5fdd31 | 0x5fdd39 | 1 | 1 |
| 12 | 0x5fdd45 | 0x5fddad | 2 | 0 |
| 13 | 0x5fdc77 | 0x5fdc77 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fVar10` | local | 7 |
| `fVar11` | local | 4 |
| `iVar3` | local | 5 |
| `iVar5` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 1 |
| `puVar4` | local | 1 |
| `puVar8` | local | 3 |
| `puVar9` | local | 3 |
| `uStack_c` | local | 3 |
| `uStack_d` | local | 3 |
| `uVar2` | local | 3 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | undefined4 |
| parameter | param_3 | char |
| parameter | param_4 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| call_arg | callee: (ram, 0x5fdb60, 8) |
| call_arg | callee: (ram, 0x5fda60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fdc00["FUN_005fdc00"]
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005fdc00
    FUN_00628350_caller["FUN_00628350"]
    FUN_00628350_caller --> FUN_005fdc00
    FUN_005fde30_caller["FUN_005fde30"]
    FUN_005fde30_caller --> FUN_005fdc00
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005fdc00 -->|"call"| FUN_0053cb50_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005fdc00 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005fdc00 -->|"call"| FUN_007c51a0_callee
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_005fdc00 -->|"call"| FUN_007f2a50_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005fdc00 -->|"call"| FUN_007c5120_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_005fdc00 -->|"call"| FUN_007f2a20_callee
    FUN_005fdb60_callee["FUN_005fdb60"]
    FUN_005fdc00 -->|"call"| FUN_005fdb60_callee
    FUN_005fda60_callee["FUN_005fda60"]
    FUN_005fdc00 -->|"call"| FUN_005fda60_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005fdc00 -->|"call"| FUN_00734a40_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005fdc00 -->|"call"| FUN_007c5120_callee
    None_callee[""]
    FUN_005fdc00 -->|"call"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005fdc00 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_005fdc00 -->|"call"| None_callee
    None_callee[""]
    FUN_005fdc00 -->|"call"| None_callee
    None_callee[""]
    FUN_005fdc00 -->|"call"| None_callee
    None_callee[""]
    FUN_005fdc00 -->|"call"| None_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fdc00 -->|"call"| FUN_007eb7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ed10` | `—` | `0x61ed10` |
| `FUN_00628350` | `—` | `0x628350` |
| `FUN_005fde30` | `—` | `0x5fde30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5fdc23` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5fdc3f` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5fdc54` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x5fdc5b` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5fdc63` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x5fdc79` | No | No |  |
| `FUN_005fdb60` | `—` | `0x5fdb60` | `0x5fdcac` | No | No |  |
| `FUN_005fda60` | `—` | `0x5fda60` | `0x5fdcc5` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5fdce4` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5fdcea` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5fdd04` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5fdd15` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fdd31` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fdd37` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5fdd3b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5fdd43` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fdd6a` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fdd86` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61f351` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdf7a` | FUN_005fde30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62876d` | FUN_00628350 | — | UNCONDITIONAL_CALL | Yes | Yes |
