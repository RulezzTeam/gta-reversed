# Function: `__dosmaperr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b193` |
| **Signature** | `void __dosmaperr(ulong param_1)` |
| **Return Type** | `void` |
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
 __dosmaperr

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | ulong | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x82b193\n0x82b1a0"]
    BB1["Block 1\n0x82b1a2\n0x82b1a9"]
    BB2["Block 2\n0x82b1c9\n0x82b1d9"]
    BB3["Block 3\n0x82b1ab\n0x82b1af"]
    BB4["Block 4\n0x82b1b1\n0x82b1b4"]
    BB5["Block 5\n0x82b1b6\n0x82b1b9"]
    BB6["Block 6\n0x82b1da\n0x82b1e0"]
    BB7["Block 7\n0x82b1e2\n0x82b1e8"]
    BB8["Block 8\n0x82b1f8\n0x82b205"]
    BB9["Block 9\n0x82b1ea\n0x82b1f7"]
    BB10["Block 10\n0x82b1bb\n0x82b1c8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b193 | 0x82b1a0 | 0 | 1 |
| 1 | 0x82b1a2 | 0x82b1a9 | 2 | 2 |
| 2 | 0x82b1c9 | 0x82b1d9 | 1 | 0 |
| 3 | 0x82b1ab | 0x82b1af | 1 | 2 |
| 4 | 0x82b1b1 | 0x82b1b4 | 1 | 2 |
| 5 | 0x82b1b6 | 0x82b1b9 | 1 | 2 |
| 6 | 0x82b1da | 0x82b1e0 | 2 | 2 |
| 7 | 0x82b1e2 | 0x82b1e8 | 1 | 2 |
| 8 | 0x82b1f8 | 0x82b205 | 2 | 0 |
| 9 | 0x82b1ea | 0x82b1f7 | 1 | 0 |
| 10 | 0x82b1bb | 0x82b1c8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 5 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __dosmaperr["__dosmaperr"]
    FUN_0082adef_caller["FUN_0082adef"]
    FUN_0082adef_caller --> __dosmaperr
    __lseek_lk_caller["__lseek_lk"]
    __lseek_lk_caller --> __dosmaperr
    FUN_0082b44a_caller["FUN_0082b44a"]
    FUN_0082b44a_caller --> __dosmaperr
    FUN_00836f1e_caller["FUN_00836f1e"]
    FUN_00836f1e_caller --> __dosmaperr
    FUN_0082b6c2_caller["FUN_0082b6c2"]
    FUN_0082b6c2_caller --> __dosmaperr
    __lseeki64_lk_caller["__lseeki64_lk"]
    __lseeki64_lk_caller --> __dosmaperr
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> __dosmaperr
    FUN_00833f4f_caller["FUN_00833f4f"]
    FUN_00833f4f_caller --> __dosmaperr
    __getptd_callee["__getptd"]
    __dosmaperr -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    __dosmaperr -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    __dosmaperr -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    __dosmaperr -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    __dosmaperr -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082adef` | `—` | `0x82adef` |
| `__lseek_lk` | `—` | `0x82b912` |
| `FUN_0082b44a` | `—` | `0x82b44a` |
| `FUN_00836f1e` | `—` | `0x836f1e` |
| `FUN_0082b6c2` | `—` | `0x82b6c2` |
| `__lseeki64_lk` | `—` | `0x834389` |
| `FUN_00833ff8` | `—` | `0x833ff8` |
| `FUN_00833f4f` | `—` | `0x833f4f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82b194` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82b1bb` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82b1c9` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82b1ea` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82b1f8` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82b820` | FUN_0082b6c2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b95b` | __lseek_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8343dd` | __lseeki64_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x836fa4` | FUN_00836f1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ae62` | FUN_0082adef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b4f4` | FUN_0082b44a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8341fa` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833f84` | FUN_00833f4f | — | UNCONDITIONAL_CALL | Yes | Yes |
