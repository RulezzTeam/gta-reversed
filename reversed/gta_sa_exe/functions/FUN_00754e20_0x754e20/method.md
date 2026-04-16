# Function: `FUN_00754e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x754e20` |
| **Signature** | `undefined FUN_00754e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x754e20\n0x754e56"]
    BB1["Block 1\n0x754e59\n0x754e59"]
    BB2["Block 2\n0x754e59\n0x754e59"]
    BB3["Block 3\n0x754e5b\n0x754e64"]
    BB4["Block 4\n0x754e66\n0x754e66"]
    BB5["Block 5\n0x754e66\n0x754e66"]
    BB6["Block 6\n0x754e68\n0x754e88"]
    BB7["Block 7\n0x754e8c\n0x754ea6"]
    BB8["Block 8\n0x754ea8\n0x754eab"]
    BB9["Block 9\n0x754eaf\n0x754eb7"]
    BB10["Block 10\n0x754ebd\n0x754ec7"]
    BB11["Block 11\n0x754ed5\n0x754edd"]
    BB12["Block 12\n0x754f16\n0x754f1a"]
    BB13["Block 13\n0x754f40\n0x754f55"]
    BB14["Block 14\n0x754f1c\n0x754f3e"]
    BB15["Block 15\n0x754f58\n0x754f7a"]
    BB16["Block 16\n0x754f80\n0x754f82"]
    BB17["Block 17\n0x754f88\n0x754f8a"]
    BB18["Block 18\n0x754edf\n0x754f14"]
    BB19["Block 19\n0x754f90\n0x755025"]
    BB20["Block 20\n0x755027\n0x755046"]
    BB21["Block 21\n0x755049\n0x755086"]
    BB22["Block 22\n0x755088\n0x7550ae"]
    BB23["Block 23\n0x7550b2\n0x7550f3"]
    BB24["Block 24\n0x7550f5\n0x75511e"]
    BB25["Block 25\n0x75512b\n0x755135"]
    BB26["Block 26\n0x75513f\n0x75514f"]
    BB27["Block 27\n0x755155\n0x755165"]
    BB28["Block 28\n0x755167\n0x75516a"]
    BB29["Block 29\n0x75516c\n0x7551b9"]
    BB30["Block 30\n0x7551bb\n0x7551ec"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB11
    BB26 -->|"branch false"| BB7
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x754e20 | 0x754e56 | 0 | 1 |
| 1 | 0x754e59 | 0x754e59 | 2 | 2 |
| 2 | 0x754e59 | 0x754e59 | 1 | 1 |
| 3 | 0x754e5b | 0x754e64 | 1 | 1 |
| 4 | 0x754e66 | 0x754e66 | 2 | 2 |
| 5 | 0x754e66 | 0x754e66 | 1 | 1 |
| 6 | 0x754e68 | 0x754e88 | 1 | 1 |
| 7 | 0x754e8c | 0x754ea6 | 2 | 2 |
| 8 | 0x754ea8 | 0x754eab | 1 | 1 |
| 9 | 0x754eaf | 0x754eb7 | 2 | 2 |
| 10 | 0x754ebd | 0x754ec7 | 1 | 1 |
| 11 | 0x754ed5 | 0x754edd | 2 | 2 |
| 12 | 0x754f16 | 0x754f1a | 1 | 2 |
| 13 | 0x754f40 | 0x754f55 | 1 | 1 |
| 14 | 0x754f1c | 0x754f3e | 1 | 1 |
| 15 | 0x754f58 | 0x754f7a | 2 | 2 |
| 16 | 0x754f80 | 0x754f82 | 1 | 2 |
| 17 | 0x754f88 | 0x754f8a | 1 | 2 |
| 18 | 0x754edf | 0x754f14 | 1 | 1 |
| 19 | 0x754f90 | 0x755025 | 2 | 2 |
| 20 | 0x755027 | 0x755046 | 1 | 1 |
| 21 | 0x755049 | 0x755086 | 2 | 2 |
| 22 | 0x755088 | 0x7550ae | 1 | 1 |
| 23 | 0x7550b2 | 0x7550f3 | 2 | 2 |
| 24 | 0x7550f5 | 0x75511e | 1 | 1 |
| 25 | 0x75512b | 0x755135 | 5 | 2 |
| 26 | 0x75513f | 0x75514f | 2 | 2 |
| 27 | 0x755155 | 0x755165 | 1 | 2 |
| 28 | 0x755167 | 0x75516a | 1 | 1 |
| 29 | 0x75516c | 0x7551b9 | 2 | 2 |
| 30 | 0x7551bb | 0x7551ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_18` | local | 14 |
| `fStack_20` | local | 14 |
| `fStack_24` | local | 14 |
| `fStack_2c` | local | 14 |
| `fStack_c` | local | 9 |
| `fVar2` | local | 2 |
| `fVar20` | local | 1 |
| `fVar3` | local | 2 |
| `iStack_28` | local | 9 |
| `iStack_4` | local | 3 |
| `iStack_44` | local | 1 |
| `iStack_48` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar10` | local | 6 |
| `iVar11` | local | 1 |
| `iVar13` | local | 1 |
| `iVar14` | local | 3 |
| `iVar18` | local | 1 |
| `iVar5` | local | 5 |
| `iVar8` | local | 4 |
| `iVar9` | local | 3 |
| `in_stack_00000014` | local | 5 |
| `pfStack_40` | local | 6 |
| `pfVar15` | local | 3 |
| `pfVar19` | local | 3 |
| `piVar17` | local | 3 |
| `puStack_50` | local | 1 |
| `puVar12` | local | 6 |
| `puVar16` | local | 6 |
| `puVar21` | local | 6 |
| `puVar4` | local | 9 |
| `uStack_10` | local | 7 |
| `uStack_14` | local | 7 |
| `uVar1` | local | 3 |
| `uVar6` | local | 1 |
| `uVar7` | local | 10 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100005d5, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7edb90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x752ad0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00754e20["FUN_00754e20"]
    FUN_007c90d0_caller["FUN_007c90d0"]
    FUN_007c90d0_caller --> FUN_00754e20
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_00754e20
    None_callee[""]
    FUN_00754e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00754e20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00754e20 --->|"indirect"| None_callee
    FUN_007edb90_callee["FUN_007edb90"]
    FUN_00754e20 -->|"call"| FUN_007edb90_callee
    FUN_00752ad0_callee["FUN_00752ad0"]
    FUN_00754e20 -->|"call"| FUN_00752ad0_callee
    None_callee[""]
    FUN_00754e20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c90d0` | `—` | `0x7c90d0` |
| `FUN_007578c0` | `—` | `0x7578c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x754e43` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x754e7b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x75515c` | Yes | No |  |
| `FUN_007edb90` | `—` | `0x7edb90` | `0x755193` | No | No |  |
| `FUN_00752ad0` | `—` | `0x752ad0` | `0x7551cc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7551da` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7581f6` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c952f` | FUN_007c90d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
