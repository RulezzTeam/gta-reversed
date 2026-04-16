# Function: `FUN_006c8e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c8e20` |
| **Signature** | `undefined FUN_006c8e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6c8e20\n0x6c8ef5"]
    BB1["Block 1\n0x6c8ef7\n0x6c8ef7"]
    BB2["Block 2\n0x6c8efe\n0x6c8f2b"]
    BB3["Block 3\n0x6c8f31\n0x6c8f37"]
    BB4["Block 4\n0x6c8f3d\n0x6c8f43"]
    BB5["Block 5\n0x6c9053\n0x6c9072"]
    BB6["Block 6\n0x6c8f49\n0x6c8f4f"]
    BB7["Block 7\n0x6c8f96\n0x6c8f9c"]
    BB8["Block 8\n0x6c8fcb\n0x6c8fd1"]
    BB9["Block 9\n0x6c8ffa\n0x6c9000"]
    BB10["Block 10\n0x6c9002\n0x6c9051"]
    BB11["Block 11\n0x6c8fd3\n0x6c8fe1"]
    BB12["Block 12\n0x6c8fe7\n0x6c8ff5"]
    BB13["Block 13\n0x6c8f9e\n0x6c8fc6"]
    BB14["Block 14\n0x6c907b\n0x6c907b"]
    BB15["Block 15\n0x6c8f51\n0x6c8f91"]
    BB16["Block 16\n0x6c9081\n0x6c908a"]
    BB17["Block 17\n0x6c9090\n0x6c90c6"]
    BB18["Block 18\n0x6c90c8\n0x6c9110"]
    BB19["Block 19\n0x6c9112\n0x6c9119"]
    BB20["Block 20\n0x6c9120\n0x6c9137"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c8e20 | 0x6c8ef5 | 0 | 2 |
| 1 | 0x6c8ef7 | 0x6c8ef7 | 1 | 1 |
| 2 | 0x6c8efe | 0x6c8f2b | 2 | 2 |
| 3 | 0x6c8f31 | 0x6c8f37 | 1 | 2 |
| 4 | 0x6c8f3d | 0x6c8f43 | 1 | 2 |
| 5 | 0x6c9053 | 0x6c9072 | 3 | 1 |
| 6 | 0x6c8f49 | 0x6c8f4f | 1 | 2 |
| 7 | 0x6c8f96 | 0x6c8f9c | 1 | 2 |
| 8 | 0x6c8fcb | 0x6c8fd1 | 1 | 2 |
| 9 | 0x6c8ffa | 0x6c9000 | 1 | 2 |
| 10 | 0x6c9002 | 0x6c9051 | 1 | 1 |
| 11 | 0x6c8fd3 | 0x6c8fe1 | 1 | 2 |
| 12 | 0x6c8fe7 | 0x6c8ff5 | 1 | 1 |
| 13 | 0x6c8f9e | 0x6c8fc6 | 1 | 1 |
| 14 | 0x6c907b | 0x6c907b | 2 | 1 |
| 15 | 0x6c8f51 | 0x6c8f91 | 1 | 1 |
| 16 | 0x6c9081 | 0x6c908a | 6 | 1 |
| 17 | 0x6c9090 | 0x6c90c6 | 2 | 2 |
| 18 | 0x6c90c8 | 0x6c9110 | 1 | 2 |
| 19 | 0x6c9112 | 0x6c9119 | 1 | 1 |
| 20 | 0x6c9120 | 0x6c9137 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 15 |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar2` | local | 3 |
| `puStack_8` | local | 15 |
| `pvStack_18` | local | 15 |
| `pvStack_c` | local | 15 |
| `uStack_10` | local | 14 |
| `uStack_4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000022a, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6c21c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000026e, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c8e20["FUN_006c8e20"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_006c8e20
    FUN_00447e40_caller["FUN_00447e40"]
    FUN_00447e40_caller --> FUN_006c8e20
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_006c8e20
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006c8e20
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_006c8e20
    FUN_005d2a20_caller["FUN_005d2a20"]
    FUN_005d2a20_caller --> FUN_006c8e20
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_006c8e20
    FUN_00421446_caller["FUN_00421446"]
    FUN_00421446_caller --> FUN_006c8e20
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_006c8e20 -->|"call"| FUN_006b0a90_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006c8e20 -->|"call"| FUN_006c21c0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_006c8e20 -->|"call"| FUN_007348c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006c8e20 -->|"call"| FUN_006c21c0_callee
    FUN_006f4920_callee["FUN_006f4920"]
    FUN_006c8e20 -->|"call"| FUN_006f4920_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006c8e20 -->|"call"| FUN_006c21c0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_006c8e20 -->|"call"| FUN_007348c0_callee
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_006c8e20 -->|"call"| FUN_007348c0_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_006c8e20 -->|"call"| FUN_006c21c0_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006c8e20 -->|"call"| FUN_004c7d20_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006c8e20 -->|"call"| FUN_004c7d20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_00447e40` | `—` | `0x447e40` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_005d2a20` | `—` | `0x5d2a20` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_00421446` | `—` | `0x421446` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x6c8e4d` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6c8f5a` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6c8f86` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6c8fa7` | No | No |  |
| `FUN_006f4920` | `—` | `0x6f4920` | `0x6c8ff0` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6c900b` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6c9037` | No | No |  |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x6c9046` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x6c905c` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6c909b` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6c90ac` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ab92` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3a12` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42166f` | FUN_00421446 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3843` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a238` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447fc8` | FUN_00447e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2c7b` | FUN_005d2a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e16` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fa54` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd6d6` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
