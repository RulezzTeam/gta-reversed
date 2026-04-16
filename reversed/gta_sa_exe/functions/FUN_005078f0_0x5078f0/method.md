# Function: `FUN_005078f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5078f0` |
| **Signature** | `undefined FUN_005078f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5078f0\n0x50794d"]
    BB1["Block 1\n0x507958\n0x507958"]
    BB2["Block 2\n0x50794f\n0x507956"]
    BB3["Block 3\n0x50795a\n0x50796f"]
    BB4["Block 4\n0x507970\n0x507980"]
    BB5["Block 5\n0x507986\n0x507996"]
    BB6["Block 6\n0x50799c\n0x5079af"]
    BB7["Block 7\n0x5079b5\n0x5079c5"]
    BB8["Block 8\n0x5079cb\n0x5079db"]
    BB9["Block 9\n0x5079e1\n0x5079f1"]
    BB10["Block 10\n0x5079f3\n0x507a06"]
    BB11["Block 11\n0x507a08\n0x507a18"]
    BB12["Block 12\n0x507a1a\n0x507a2a"]
    BB13["Block 13\n0x507a2c\n0x507a3c"]
    BB14["Block 14\n0x507a3e\n0x507a51"]
    BB15["Block 15\n0x507a53\n0x507a63"]
    BB16["Block 16\n0x507a74\n0x507a82"]
    BB17["Block 17\n0x507a65\n0x507a6f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5078f0 | 0x50794d | 0 | 2 |
| 1 | 0x507958 | 0x507958 | 1 | 1 |
| 2 | 0x50794f | 0x507956 | 1 | 1 |
| 3 | 0x50795a | 0x50796f | 2 | 1 |
| 4 | 0x507970 | 0x507980 | 2 | 2 |
| 5 | 0x507986 | 0x507996 | 1 | 2 |
| 6 | 0x50799c | 0x5079af | 1 | 2 |
| 7 | 0x5079b5 | 0x5079c5 | 1 | 2 |
| 8 | 0x5079cb | 0x5079db | 1 | 2 |
| 9 | 0x5079e1 | 0x5079f1 | 1 | 2 |
| 10 | 0x5079f3 | 0x507a06 | 1 | 2 |
| 11 | 0x507a08 | 0x507a18 | 1 | 2 |
| 12 | 0x507a1a | 0x507a2a | 1 | 2 |
| 13 | 0x507a2c | 0x507a3c | 1 | 2 |
| 14 | 0x507a3e | 0x507a51 | 1 | 2 |
| 15 | 0x507a53 | 0x507a63 | 1 | 2 |
| 16 | 0x507a74 | 0x507a82 | 1 | 0 |
| 17 | 0x507a65 | 0x507a6f | 12 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 12 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 23 |
| `pvStack_c` | local | 23 |
| `pvVar2` | local | 14 |
| `uStack_4` | local | 23 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd4a0, 8) |
| call_arg | callee: (ram, 0x507750, 8) |
| call_arg | callee: (ram, 0x4da050, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x5075b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x503450, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4d9870, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005078f0["FUN_005078f0"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_005078f0
    FUN_004dd4a0_callee["FUN_004dd4a0"]
    FUN_005078f0 -->|"call"| FUN_004dd4a0_callee
    FUN_00507750_callee["FUN_00507750"]
    FUN_005078f0 -->|"call"| FUN_00507750_callee
    FUN_004da050_callee["FUN_004da050"]
    FUN_005078f0 -->|"call"| FUN_004da050_callee
    operator_new_callee["operator_new"]
    FUN_005078f0 -->|"call"| operator_new_callee
    FUN_005075b0_callee["FUN_005075b0"]
    FUN_005078f0 -->|"call"| FUN_005075b0_callee
    FUN_00503450_callee["FUN_00503450"]
    FUN_005078f0 -->|"call"| FUN_00503450_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_005078f0 -->|"call"| FUN_004d88c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` | `0x507918` | No | No |  |
| `FUN_00507750` | `—` | `0x507750` | `0x507922` | No | No |  |
| `FUN_004da050` | `—` | `0x4da050` | `0x50792d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x507937` | No | No |  |
| `FUN_005075b0` | `—` | `0x5075b0` | `0x507951` | No | No |  |
| `FUN_00503450` | `—` | `0x503450` | `0x50796a` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x507979` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x50798f` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5079a8` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5079be` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5079d4` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5079ea` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x5079ff` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x507a11` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x507a23` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x507a35` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x507a4a` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x507a5c` | No | No |  |
| `FUN_004d9870` | `—` | `0x4d9870` | `0x507a6a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748d15` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
