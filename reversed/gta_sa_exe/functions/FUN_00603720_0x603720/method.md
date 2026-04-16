# Function: `FUN_00603720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x603720` |
| **Signature** | `undefined FUN_00603720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x603720\n0x603743"]
    BB1["Block 1\n0x603745\n0x603758"]
    BB2["Block 2\n0x603a17\n0x603a26"]
    BB3["Block 3\n0x60375e\n0x603763"]
    BB4["Block 4\n0x603765\n0x60376d"]
    BB5["Block 5\n0x603771\n0x603786"]
    BB6["Block 6\n0x603a17\n0x603a26"]
    BB7["Block 7\n0x60378c\n0x6037b2"]
    BB8["Block 8\n0x603a17\n0x603a26"]
    BB9["Block 9\n0x6037b8\n0x6037c3"]
    BB10["Block 10\n0x603a17\n0x603a26"]
    BB11["Block 11\n0x6037c9\n0x6037d7"]
    BB12["Block 12\n0x603a17\n0x603a26"]
    BB13["Block 13\n0x6037dd\n0x6038cb"]
    BB14["Block 14\n0x6038cd\n0x6038cd"]
    BB15["Block 15\n0x6038d0\n0x6038f7"]
    BB16["Block 16\n0x6038f9\n0x6038fe"]
    BB17["Block 17\n0x603900\n0x603900"]
    BB18["Block 18\n0x603903\n0x60392d"]
    BB19["Block 19\n0x603933\n0x603933"]
    BB20["Block 20\n0x60392f\n0x603931"]
    BB21["Block 21\n0x603935\n0x60393c"]
    BB22["Block 22\n0x60394f\n0x603955"]
    BB23["Block 23\n0x60393e\n0x60394d"]
    BB24["Block 24\n0x60395c\n0x60395e"]
    BB25["Block 25\n0x603964\n0x60396b"]
    BB26["Block 26\n0x60396d\n0x60398b"]
    BB27["Block 27\n0x603991\n0x6039b8"]
    BB28["Block 28\n0x6039ba\n0x6039cc"]
    BB29["Block 29\n0x6039ce\n0x603a10"]
    BB30["Block 30\n0x603a17\n0x603a26"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB30
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB30
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB30
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x603720 | 0x603743 | 0 | 2 |
| 1 | 0x603745 | 0x603758 | 1 | 2 |
| 2 | 0x603a17 | 0x603a26 | 1 | 0 |
| 3 | 0x60375e | 0x603763 | 2 | 2 |
| 4 | 0x603765 | 0x60376d | 1 | 1 |
| 5 | 0x603771 | 0x603786 | 2 | 2 |
| 6 | 0x603a17 | 0x603a26 | 1 | 0 |
| 7 | 0x60378c | 0x6037b2 | 1 | 2 |
| 8 | 0x603a17 | 0x603a26 | 1 | 0 |
| 9 | 0x6037b8 | 0x6037c3 | 1 | 2 |
| 10 | 0x603a17 | 0x603a26 | 1 | 0 |
| 11 | 0x6037c9 | 0x6037d7 | 1 | 2 |
| 12 | 0x603a17 | 0x603a26 | 1 | 0 |
| 13 | 0x6037dd | 0x6038cb | 1 | 2 |
| 14 | 0x6038cd | 0x6038cd | 1 | 1 |
| 15 | 0x6038d0 | 0x6038f7 | 2 | 2 |
| 16 | 0x6038f9 | 0x6038fe | 1 | 2 |
| 17 | 0x603900 | 0x603900 | 1 | 1 |
| 18 | 0x603903 | 0x60392d | 2 | 2 |
| 19 | 0x603933 | 0x603933 | 2 | 1 |
| 20 | 0x60392f | 0x603931 | 1 | 1 |
| 21 | 0x603935 | 0x60393c | 2 | 2 |
| 22 | 0x60394f | 0x603955 | 1 | 1 |
| 23 | 0x60393e | 0x60394d | 1 | 1 |
| 24 | 0x60395c | 0x60395e | 2 | 2 |
| 25 | 0x603964 | 0x60396b | 1 | 2 |
| 26 | 0x60396d | 0x60398b | 1 | 2 |
| 27 | 0x603991 | 0x6039b8 | 2 | 2 |
| 28 | 0x6039ba | 0x6039cc | 1 | 2 |
| 29 | 0x6039ce | 0x603a10 | 1 | 1 |
| 30 | 0x603a17 | 0x603a26 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 3 |
| `cVar10` | local | 2 |
| `fStack_44` | local | 1 |
| `fStack_48` | local | 1 |
| `fStack_4c` | local | 1 |
| `fStack_50` | local | 1 |
| `fStack_54` | local | 1 |
| `fStack_58` | local | 1 |
| `fVar15` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar11` | local | 1 |
| `iVar12` | local | 2 |
| `iVar2` | local | 1 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 16 |
| `pfVar13` | local | 6 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `pvVar8` | local | 1 |
| `uStack_4` | local | 15 |
| `uVar14` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100002ff, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000313, 4) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x5f5a30, 8) |
| call_arg | callee: (ram, 0x601d70, 8) |
| call_arg | callee: (ram, 0x4ae320, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ae3c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00603720["FUN_00603720"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_00603720
    FUN_006053d0_caller["FUN_006053d0"]
    FUN_006053d0_caller --> FUN_00603720
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00603720 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00603720 -->|"call"| FUN_0061a360_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00603720 -->|"call"| FUN_00535300_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_00603720 -->|"call"| FUN_0059c670_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_00603720 -->|"call"| FUN_0059c670_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00603720 -->|"call"| FUN_00406da0_callee
    thunk_FUN_0040a216_callee["thunk_FUN_0040a216"]
    FUN_00603720 -->|"call"| thunk_FUN_0040a216_callee
    FUN_00601d70_callee["FUN_00601d70"]
    FUN_00603720 -->|"call"| FUN_00601d70_callee
    FUN_004ae320_callee["FUN_004ae320"]
    FUN_00603720 -->|"call"| FUN_004ae320_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00603720 -->|"call"| FUN_004ab420_callee
    FUN_004ae3c0_callee["FUN_004ae3c0"]
    FUN_00603720 -->|"call"| FUN_004ae3c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_006053d0` | `—` | `0x6053d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x6037a7` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x6037b9` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x60381a` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x60382a` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x603838` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x603971` | No | No |  |
| `thunk_FUN_0040a216` | `—` | `0x5f5a30` | `0x6039ae` | No | Yes | FUN_0040a216 |
| `FUN_00601d70` | `—` | `0x601d70` | `0x6039d4` | No | No |  |
| `FUN_004ae320` | `—` | `0x4ae320` | `0x6039df` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6039ff` | No | No |  |
| `FUN_004ae3c0` | `—` | `0x4ae3c0` | `0x603a10` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607e76` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60540c` | FUN_006053d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00603720 | — | READ | Yes | Yes |
