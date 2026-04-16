# Function: `FUN_00653f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653f90` |
| **Signature** | `undefined FUN_00653f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x653f90\n0x654026"]
    BB1["Block 1\n0x654028\n0x654034"]
    BB2["Block 2\n0x654039\n0x654042"]
    BB3["Block 3\n0x654044\n0x654054"]
    BB4["Block 4\n0x654059\n0x6540c1"]
    BB5["Block 5\n0x6540c8\n0x6540c8"]
    BB6["Block 6\n0x6540c3\n0x6540c6"]
    BB7["Block 7\n0x6540cb\n0x6540d0"]
    BB8["Block 8\n0x6540d7\n0x6540d7"]
    BB9["Block 9\n0x6540d2\n0x6540d5"]
    BB10["Block 10\n0x6540da\n0x65411b"]
    BB11["Block 11\n0x65411d\n0x65411f"]
    BB12["Block 12\n0x654125\n0x6541a1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653f90 | 0x654026 | 0 | 2 |
| 1 | 0x654028 | 0x654034 | 1 | 1 |
| 2 | 0x654039 | 0x654042 | 2 | 2 |
| 3 | 0x654044 | 0x654054 | 1 | 1 |
| 4 | 0x654059 | 0x6540c1 | 2 | 2 |
| 5 | 0x6540c8 | 0x6540c8 | 1 | 1 |
| 6 | 0x6540c3 | 0x6540c6 | 1 | 1 |
| 7 | 0x6540cb | 0x6540d0 | 2 | 2 |
| 8 | 0x6540d7 | 0x6540d7 | 1 | 1 |
| 9 | 0x6540d2 | 0x6540d5 | 1 | 1 |
| 10 | 0x6540da | 0x65411b | 2 | 2 |
| 11 | 0x65411d | 0x65411f | 1 | 1 |
| 12 | 0x654125 | 0x6541a1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_2c` | local | 7 |
| `cVar3` | local | 1 |
| `fVar2` | local | 4 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `fVar9` | local | 2 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar5` | local | 3 |
| `pfVar6` | local | 3 |
| `puStack_8` | local | 13 |
| `pvStack_28` | local | 13 |
| `pvStack_c` | local | 13 |
| `uStack_20` | local | 16 |
| `uStack_4` | local | 14 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3640, 8) |
| call_arg | callee: (ram, 0x4ad3f0, 8) |
| call_arg | callee: (ram, 0x4ad830, 8) |
| call_arg | callee: (ram, 0x4b35a0, 8) |
| call_arg | callee: (ram, 0x4b5ac0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| call_arg | callee: (ram, 0x4ad960, 8) |
| call_arg | callee: (ram, 0x4ad420, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00653f90["FUN_00653f90"]
    FUN_005f3640_callee["FUN_005f3640"]
    FUN_00653f90 -->|"call"| FUN_005f3640_callee
    FUN_004ad3f0_callee["FUN_004ad3f0"]
    FUN_00653f90 -->|"call"| FUN_004ad3f0_callee
    FUN_004ad830_callee["FUN_004ad830"]
    FUN_00653f90 -->|"call"| FUN_004ad830_callee
    FUN_004b35a0_callee["FUN_004b35a0"]
    FUN_00653f90 -->|"call"| FUN_004b35a0_callee
    FUN_004b5ac0_callee["FUN_004b5ac0"]
    FUN_00653f90 -->|"call"| FUN_004b5ac0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00653f90 -->|"call"| FUN_004ab420_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00653f90 -->|"call"| FUN_0059c910_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_00653f90 -->|"call"| FUN_005429f0_callee
    FUN_004ad960_callee["FUN_004ad960"]
    FUN_00653f90 -->|"call"| FUN_004ad960_callee
    FUN_004ad420_callee["FUN_004ad420"]
    FUN_00653f90 -->|"call"| FUN_004ad420_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f3640` | `—` | `0x5f3640` | `0x653fb9` | No | No |  |
| `FUN_004ad3f0` | `—` | `0x4ad3f0` | `0x653fd8` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x65400d` | No | No |  |
| `FUN_004b35a0` | `—` | `0x4b35a0` | `0x65401f` | No | No |  |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` | `0x654034` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x654054` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6540fa` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x654164` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x654175` | No | No |  |
| `FUN_004ad420` | `—` | `0x4ad420` | `0x654189` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f300` | — | — | DATA | No | Yes |
