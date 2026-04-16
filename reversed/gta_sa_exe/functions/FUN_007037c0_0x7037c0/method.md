# Function: `FUN_007037c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7037c0` |
| **Signature** | `undefined FUN_007037c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7037c0\n0x7037c9"]
    BB1["Block 1\n0x7037cf\n0x70381a"]
    BB2["Block 2\n0x703820\n0x703824"]
    BB3["Block 3\n0x703826\n0x70384f"]
    BB4["Block 4\n0x703852\n0x703866"]
    BB5["Block 5\n0x703868\n0x70387a"]
    BB6["Block 6\n0x70387b\n0x7038b1"]
    BB7["Block 7\n0x7038b3\n0x7038c1"]
    BB8["Block 8\n0x7038c7\n0x7039af"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7037c0 | 0x7037c9 | 0 | 2 |
| 1 | 0x7037cf | 0x70381a | 1 | 1 |
| 2 | 0x703820 | 0x703824 | 2 | 2 |
| 3 | 0x703826 | 0x70384f | 1 | 1 |
| 4 | 0x703852 | 0x703866 | 2 | 2 |
| 5 | 0x703868 | 0x70387a | 1 | 1 |
| 6 | 0x70387b | 0x7038b1 | 2 | 2 |
| 7 | 0x7038b3 | 0x7038c1 | 1 | 1 |
| 8 | 0x7038c7 | 0x7039af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Var3` | local | 2 |
| `iVar2` | local | 3 |
| `iVar6` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar7` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x824106, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x824106, 8) |
| call_arg | callee: (ram, 0x821b11, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x700cc0, 8) |
| call_arg | callee: (ram, 0x700d70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x700ec0, 8) |
| call_arg | callee: (ram, 0x700e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007037c0["FUN_007037c0"]
    FUN_007046e0_caller["FUN_007046e0"]
    FUN_007046e0_caller --> FUN_007037c0
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_007037c0 -->|"call"| FUN_007fb2d0_callee
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_007037c0 -->|"call"| FID_conflict___time32_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_007037c0 -->|"call"| FUN_00821b11_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_007037c0 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_007037c0 -->|"call"| FUN_00561a40_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_007037c0 -->|"call"| FUN_00821b11_callee
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_007037c0 -->|"call"| FID_conflict___time32_callee
    FUN_00821b11_callee["FUN_00821b11"]
    FUN_007037c0 -->|"call"| FUN_00821b11_callee
    _rand_callee["_rand"]
    FUN_007037c0 -->|"call"| _rand_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_007037c0 -->|"call"| FUN_007faec0_callee
    thunk_FUN_00409aaa_callee["thunk_FUN_00409aaa"]
    FUN_007037c0 -->|"call"| thunk_FUN_00409aaa_callee
    FUN_00700d70_callee["FUN_00700d70"]
    FUN_007037c0 -->|"call"| FUN_00700d70_callee
    None_callee[""]
    FUN_007037c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007037c0 --->|"indirect"| None_callee
    FUN_00700ec0_callee["FUN_00700ec0"]
    FUN_007037c0 -->|"call"| FUN_00700ec0_callee
    FUN_00700e00_callee["FUN_00700e00"]
    FUN_007037c0 -->|"call"| FUN_00700e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007046e0` | `—` | `0x7046e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x7037dd` | No | No |  |
| `FID_conflict:__time32` | `—` | `0x824106` | `0x7037ed` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x7037f5` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x7037fa` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x703801` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x70380f` | No | No |  |
| `FID_conflict:__time32` | `—` | `0x824106` | `0x70383c` | No | No |  |
| `FUN_00821b11` | `—` | `0x821b11` | `0x70384a` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x703852` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x70386f` | No | No |  |
| `thunk_FUN_00409aaa` | `—` | `0x700cc0` | `0x70387b` | No | Yes | FUN_00409aaa |
| `FUN_00700d70` | `—` | `0x700d70` | `0x703880` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70388e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x70389b` | Yes | No |  |
| `FUN_00700ec0` | `—` | `0x700ec0` | `0x703957` | No | No |  |
| `FUN_00700e00` | `—` | `0x700e00` | `0x7039af` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704ee8` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x704f59` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705078` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705091` | FUN_007046e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
