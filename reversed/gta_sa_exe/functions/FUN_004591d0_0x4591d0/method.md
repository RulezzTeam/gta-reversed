# Function: `FUN_004591d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4591d0` |
| **Signature** | `undefined FUN_004591d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4591d0\n0x4591e6"]
    BB1["Block 1\n0x4591ec\n0x4591f5"]
    BB2["Block 2\n0x4591fb\n0x459209"]
    BB3["Block 3\n0x459210\n0x459214"]
    BB4["Block 4\n0x45921a\n0x45921d"]
    BB5["Block 5\n0x459223\n0x459228"]
    BB6["Block 6\n0x45922a\n0x459233"]
    BB7["Block 7\n0x459239\n0x45926e"]
    BB8["Block 8\n0x459270\n0x459270"]
    BB9["Block 9\n0x459272\n0x45929b"]
    BB10["Block 10\n0x45929d\n0x4592b9"]
    BB11["Block 11\n0x4592da\n0x4592de"]
    BB12["Block 12\n0x4592e0\n0x4592e0"]
    BB13["Block 13\n0x4592e2\n0x4592f4"]
    BB14["Block 14\n0x4592bb\n0x4592bf"]
    BB15["Block 15\n0x4592c1\n0x4592c1"]
    BB16["Block 16\n0x4592c3\n0x4592d8"]
    BB17["Block 17\n0x4592f7\n0x4592fc"]
    BB18["Block 18\n0x4592ff\n0x45930b"]
    BB19["Block 19\n0x459311\n0x459315"]
    BB20["Block 20\n0x45931a\n0x459321"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4591d0 | 0x4591e6 | 0 | 2 |
| 1 | 0x4591ec | 0x4591f5 | 1 | 2 |
| 2 | 0x4591fb | 0x459209 | 1 | 1 |
| 3 | 0x459210 | 0x459214 | 2 | 2 |
| 4 | 0x45921a | 0x45921d | 1 | 2 |
| 5 | 0x459223 | 0x459228 | 1 | 2 |
| 6 | 0x45922a | 0x459233 | 1 | 2 |
| 7 | 0x459239 | 0x45926e | 2 | 2 |
| 8 | 0x459270 | 0x459270 | 1 | 1 |
| 9 | 0x459272 | 0x45929b | 2 | 2 |
| 10 | 0x45929d | 0x4592b9 | 1 | 2 |
| 11 | 0x4592da | 0x4592de | 1 | 2 |
| 12 | 0x4592e0 | 0x4592e0 | 1 | 1 |
| 13 | 0x4592e2 | 0x4592f4 | 2 | 1 |
| 14 | 0x4592bb | 0x4592bf | 1 | 2 |
| 15 | 0x4592c1 | 0x4592c1 | 1 | 1 |
| 16 | 0x4592c3 | 0x4592d8 | 2 | 1 |
| 17 | 0x4592f7 | 0x4592fc | 2 | 1 |
| 18 | 0x4592ff | 0x45930b | 5 | 2 |
| 19 | 0x459311 | 0x459315 | 1 | 1 |
| 20 | 0x45931a | 0x459321 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 2 |
| `fStack_4` | local | 10 |
| `fVar1` | local | 1 |
| `iStack_10` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar7` | local | 3 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 9 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x459180, 8) |
| call_arg | callee: (ram, 0x4555a0, 8) |
| call_arg | callee: (ram, 0x457380, 8) |
| call_arg | callee: (ram, 0x5e6320, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004591d0["FUN_004591d0"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_004591d0
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_004591d0 -->|"call"| FUN_0073b1c0_callee
    thunk_FUN_01568940_callee["thunk_FUN_01568940"]
    FUN_004591d0 -->|"call"| thunk_FUN_01568940_callee
    FUN_004555a0_callee["FUN_004555a0"]
    FUN_004591d0 -->|"call"| FUN_004555a0_callee
    thunk_FUN_0156df10_callee["thunk_FUN_0156df10"]
    FUN_004591d0 -->|"call"| thunk_FUN_0156df10_callee
    FUN_005e6320_callee["FUN_005e6320"]
    FUN_004591d0 -->|"call"| FUN_005e6320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x45922c` | No | No |  |
| `thunk_FUN_01568940` | `—` | `0x459180` | `0x45924a` | No | Yes | FUN_01568940 |
| `FUN_004555a0` | `—` | `0x4555a0` | `0x459291` | No | No |  |
| `thunk_FUN_0156df10` | `—` | `0x457380` | `0x4592f7` | No | Yes | FUN_0156df10 |
| `FUN_005e6320` | `—` | `0x5e6320` | `0x459315` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x630755` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
