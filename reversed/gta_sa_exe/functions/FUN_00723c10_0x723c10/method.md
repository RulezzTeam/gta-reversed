# Function: `FUN_00723c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723c10` |
| **Signature** | `undefined FUN_00723c10(void)` |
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
    BB0["Block 0\n0x723c10\n0x723cbd"]
    BB1["Block 1\n0x723cc2\n0x723cc7"]
    BB2["Block 2\n0x723ccd\n0x723cd4"]
    BB3["Block 3\n0x723cdb\n0x723cdb"]
    BB4["Block 4\n0x723cd6\n0x723cd9"]
    BB5["Block 5\n0x723ce0\n0x723f3d"]
    BB6["Block 6\n0x723f3f\n0x723f4f"]
    BB7["Block 7\n0x723f54\n0x723f5d"]
    BB8["Block 8\n0x723f63\n0x723fa2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723c10 | 0x723cbd | 0 | 1 |
| 1 | 0x723cc2 | 0x723cc7 | 2 | 2 |
| 2 | 0x723ccd | 0x723cd4 | 1 | 2 |
| 3 | 0x723cdb | 0x723cdb | 1 | 1 |
| 4 | 0x723cd6 | 0x723cd9 | 1 | 1 |
| 5 | 0x723ce0 | 0x723f3d | 2 | 2 |
| 6 | 0x723f3f | 0x723f4f | 1 | 1 |
| 7 | 0x723f54 | 0x723f5d | 3 | 2 |
| 8 | 0x723f63 | 0x723fa2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `fStack_100` | local | 22 |
| `fStack_104` | local | 22 |
| `fStack_108` | local | 22 |
| `fStack_128` | local | 22 |
| `fStack_12c` | local | 22 |
| `fStack_134` | local | 22 |
| `fStack_138` | local | 22 |
| `fStack_140` | local | 22 |
| `fStack_144` | local | 22 |
| `fStack_148` | local | 22 |
| `fStack_14c` | local | 22 |
| `fStack_1c` | local | 22 |
| `fStack_20` | local | 22 |
| `fStack_24` | local | 22 |
| `fStack_40` | local | 22 |
| `fStack_44` | local | 22 |
| `fStack_48` | local | 22 |
| `fStack_64` | local | 22 |
| `fStack_68` | local | 22 |
| `fStack_6c` | local | 22 |
| `fStack_88` | local | 22 |
| `fStack_8c` | local | 22 |
| `fStack_90` | local | 22 |
| `fStack_ac` | local | 22 |
| `fStack_b0` | local | 22 |
| `fStack_b4` | local | 22 |
| `fStack_d0` | local | 22 |
| `fStack_d4` | local | 22 |
| `fStack_d8` | local | 22 |
| `fStack_dc` | local | 22 |
| `fStack_f0` | local | 22 |
| `fStack_f4` | local | 17 |
| `fStack_f8` | local | 17 |
| `fStack_fc` | local | 17 |
| `fVar4` | local | 2 |
| `fVar5` | local | 1 |
| `iVar2` | local | 2 |
| `pfVar1` | local | 3 |
| `pfVar3` | local | 3 |
| `uStack_10a` | local | 21 |
| `uStack_10c` | local | 21 |
| `uStack_10e` | local | 21 |
| `uStack_110` | local | 21 |
| `uStack_112` | local | 21 |
| `uStack_114` | local | 21 |
| `uStack_116` | local | 21 |
| `uStack_118` | local | 21 |
| `uStack_11a` | local | 21 |
| `uStack_11c` | local | 21 |
| `uStack_11e` | local | 21 |
| `uStack_120` | local | 21 |
| `uStack_13c` | local | 22 |
| `uStack_30` | local | 22 |
| `uStack_54` | local | 22 |
| `uStack_78` | local | 22 |
| `uStack_9c` | local | 22 |
| `uStack_c` | local | 22 |
| `uStack_c0` | local | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7ef450, 8) |
| call_arg | callee: (ram, 0x7ef550, 8) |
| call_arg | callee: (ram, 0x7ef520, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00723c10["FUN_00723c10"]
    FUN_00726ad0_caller["FUN_00726ad0"]
    FUN_00726ad0_caller --> FUN_00723c10
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00723c10 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00723c10 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00723c10 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00723c10 -->|"call"| FUN_0059c910_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00723c10 -->|"call"| FUN_00821b40_callee
    FUN_007ef450_callee["FUN_007ef450"]
    FUN_00723c10 -->|"call"| FUN_007ef450_callee
    FUN_007ef550_callee["FUN_007ef550"]
    FUN_00723c10 -->|"call"| FUN_007ef550_callee
    FUN_007ef520_callee["FUN_007ef520"]
    FUN_00723c10 -->|"call"| FUN_007ef520_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00723c10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726ad0` | `—` | `0x726ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723c75` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723c82` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723c8f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723c9a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723ca6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723cb2` | Yes | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x723d00` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x723d44` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x723d58` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x723d64` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x723dbe` | No | No |  |
| `FUN_007ef450` | `—` | `0x7ef450` | `0x723f33` | No | No |  |
| `FUN_007ef550` | `—` | `0x7ef550` | `0x723f47` | No | No |  |
| `FUN_007ef520` | `—` | `0x7ef520` | `0x723f4f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723f6d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723f79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723f86` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x723f93` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726ad5` | FUN_00726ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
