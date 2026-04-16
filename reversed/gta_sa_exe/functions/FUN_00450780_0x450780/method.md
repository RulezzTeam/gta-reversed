# Function: `FUN_00450780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450780` |
| **Signature** | `undefined FUN_00450780(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x450780\n0x450790"]
    BB1["Block 1\n0x450796\n0x45079f"]
    BB2["Block 2\n0x4507a5\n0x4507b1"]
    BB3["Block 3\n0x4507b7\n0x4507c3"]
    BB4["Block 4\n0x450927\n0x45092d"]
    BB5["Block 5\n0x45092f\n0x45092f"]
    BB6["Block 6\n0x450931\n0x450943"]
    BB7["Block 7\n0x4507c9\n0x4507cf"]
    BB8["Block 8\n0x4507d1\n0x4507d1"]
    BB9["Block 9\n0x4507d4\n0x450851"]
    BB10["Block 10\n0x45086a\n0x450924"]
    BB11["Block 11\n0x450853\n0x450867"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450780 | 0x450790 | 0 | 2 |
| 1 | 0x450796 | 0x45079f | 1 | 2 |
| 2 | 0x4507a5 | 0x4507b1 | 1 | 2 |
| 3 | 0x4507b7 | 0x4507c3 | 1 | 2 |
| 4 | 0x450927 | 0x45092d | 4 | 2 |
| 5 | 0x45092f | 0x45092f | 1 | 1 |
| 6 | 0x450931 | 0x450943 | 2 | 0 |
| 7 | 0x4507c9 | 0x4507cf | 1 | 2 |
| 8 | 0x4507d1 | 0x4507d1 | 1 | 1 |
| 9 | 0x4507d4 | 0x450851 | 2 | 2 |
| 10 | 0x45086a | 0x450924 | 1 | 0 |
| 11 | 0x450853 | 0x450867 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fStack_2c` | local | 5 |
| `fStack_30` | local | 7 |
| `fVar12` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iVar11` | local | 1 |
| `iVar5` | local | 2 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 1 |
| `piVar1` | local | 1 |
| `uStack_1c` | local | 4 |
| `uVar10` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_3 | ushort |
| parameter | param_2 | uint |
| parameter | param_5 | undefined1 * |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x420a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00450780["FUN_00450780"]
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_00450780
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    None_callee[""]
    FUN_00450780 -->|"call"| None_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00450780 -->|"call"| FUN_0059c910_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_00450780 -->|"call"| FUN_0040fec0_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00450780 -->|"call"| FUN_00420a10_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_00450780 -->|"call"| FUN_0040fe30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465680` | `—` | `0x465680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4507f8` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450806` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x45081c` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x45082e` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x450844` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x45085a` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450871` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x45087f` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450893` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x4508a1` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4508b4` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x4508f9` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x450909` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x450914` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4657fe` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
