# Function: `FUN_004505e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4505e0` |
| **Signature** | `undefined FUN_004505e0(void)` |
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
    BB0["Block 0\n0x4505e0\n0x4505f3"]
    BB1["Block 1\n0x4505f9\n0x450603"]
    BB2["Block 2\n0x450754\n0x45075a"]
    BB3["Block 3\n0x45075c\n0x45075c"]
    BB4["Block 4\n0x45075e\n0x450771"]
    BB5["Block 5\n0x450609\n0x45060f"]
    BB6["Block 6\n0x450611\n0x450611"]
    BB7["Block 7\n0x450614\n0x45062d"]
    BB8["Block 8\n0x450647\n0x45064b"]
    BB9["Block 9\n0x45064d\n0x450673"]
    BB10["Block 10\n0x450675\n0x4506de"]
    BB11["Block 11\n0x4506e0\n0x4506e8"]
    BB12["Block 12\n0x4506ee\n0x450751"]
    BB13["Block 13\n0x45062f\n0x450644"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4505e0 | 0x4505f3 | 0 | 2 |
| 1 | 0x4505f9 | 0x450603 | 1 | 2 |
| 2 | 0x450754 | 0x45075a | 2 | 2 |
| 3 | 0x45075c | 0x45075c | 1 | 1 |
| 4 | 0x45075e | 0x450771 | 2 | 0 |
| 5 | 0x450609 | 0x45060f | 1 | 2 |
| 6 | 0x450611 | 0x450611 | 1 | 1 |
| 7 | 0x450614 | 0x45062d | 2 | 2 |
| 8 | 0x450647 | 0x45064b | 1 | 2 |
| 9 | 0x45064d | 0x450673 | 1 | 2 |
| 10 | 0x450675 | 0x4506de | 1 | 2 |
| 11 | 0x4506e0 | 0x4506e8 | 1 | 1 |
| 12 | 0x4506ee | 0x450751 | 2 | 0 |
| 13 | 0x45062f | 0x450644 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack_20` | local | 8 |
| `fStack_24` | local | 10 |
| `fVar2` | local | 1 |
| `iVar3` | local | 2 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar4` | local | 1 |
| `pfVar5` | local | 1 |
| `uStack_1c` | local | 4 |
| `uVar7` | local | 2 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 * |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x44e480, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004505e0["FUN_004505e0"]
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_004505e0
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_004505e0
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004505e0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004505e0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004505e0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004505e0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004505e0 -->|"call"| FUN_00420a10_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_004505e0 -->|"call"| FUN_0044e480_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_004505e0 -->|"call"| FUN_0040fec0_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_004505e0 -->|"call"| FUN_00420a10_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_004505e0 -->|"call"| FUN_0040fe30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465680` | `—` | `0x465680` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450636` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450686` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450694` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4506a9` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4506b7` | No | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x4506ca` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x450725` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450735` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x450740` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4658b6` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b83e` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b877` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48be95` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4989a9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cfa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4852fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
