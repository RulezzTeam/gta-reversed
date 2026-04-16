# Function: `FUN_00726df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x726df0` |
| **Signature** | `undefined FUN_00726df0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x726df0\n0x726e18"]
    BB1["Block 1\n0x726e1a\n0x726e27"]
    BB2["Block 2\n0x726e29\n0x726e32"]
    BB3["Block 3\n0x726e38\n0x726e3f"]
    BB4["Block 4\n0x726e41\n0x726e4a"]
    BB5["Block 5\n0x726e50\n0x726e56"]
    BB6["Block 6\n0x726e5c\n0x726e69"]
    BB7["Block 7\n0x726e6b\n0x726e74"]
    BB8["Block 8\n0x726e7a\n0x726e7d"]
    BB9["Block 9\n0x726e83\n0x726e8a"]
    BB10["Block 10\n0x726e91\n0x726e91"]
    BB11["Block 11\n0x726e8c\n0x726e8f"]
    BB12["Block 12\n0x726e96\n0x726eb7"]
    BB13["Block 13\n0x726ebd\n0x726ec6"]
    BB14["Block 14\n0x726ecc\n0x726ed0"]
    BB15["Block 15\n0x726ed5\n0x726f37"]
    BB16["Block 16\n0x726f39\n0x726f3f"]
    BB17["Block 17\n0x726f41\n0x726f5c"]
    BB18["Block 18\n0x726f5e\n0x726f5e"]
    BB19["Block 19\n0x726f63\n0x726f6c"]
    BB20["Block 20\n0x726f72\n0x726f76"]
    BB21["Block 21\n0x727024\n0x727031"]
    BB22["Block 22\n0x727033\n0x72703c"]
    BB23["Block 23\n0x727042\n0x727049"]
    BB24["Block 24\n0x72704b\n0x727054"]
    BB25["Block 25\n0x72705a\n0x727060"]
    BB26["Block 26\n0x726f7c\n0x726ff8"]
    BB27["Block 27\n0x726ffa\n0x726ffa"]
    BB28["Block 28\n0x726ffc\n0x727011"]
    BB29["Block 29\n0x727013\n0x727013"]
    BB30["Block 30\n0x72701d\n0x727022"]
    BB31["Block 31\n0x727066\n0x72706d"]
    BB32["Block 32\n0x72706f\n0x727075"]
    BB33["Block 33\n0x7270bf\n0x727134"]
    BB34["Block 34\n0x727077\n0x7270be"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x726df0 | 0x726e18 | 0 | 2 |
| 1 | 0x726e1a | 0x726e27 | 1 | 2 |
| 2 | 0x726e29 | 0x726e32 | 1 | 1 |
| 3 | 0x726e38 | 0x726e3f | 2 | 2 |
| 4 | 0x726e41 | 0x726e4a | 1 | 1 |
| 5 | 0x726e50 | 0x726e56 | 2 | 1 |
| 6 | 0x726e5c | 0x726e69 | 2 | 2 |
| 7 | 0x726e6b | 0x726e74 | 1 | 2 |
| 8 | 0x726e7a | 0x726e7d | 1 | 2 |
| 9 | 0x726e83 | 0x726e8a | 2 | 2 |
| 10 | 0x726e91 | 0x726e91 | 1 | 1 |
| 11 | 0x726e8c | 0x726e8f | 1 | 1 |
| 12 | 0x726e96 | 0x726eb7 | 2 | 2 |
| 13 | 0x726ebd | 0x726ec6 | 1 | 2 |
| 14 | 0x726ecc | 0x726ed0 | 1 | 1 |
| 15 | 0x726ed5 | 0x726f37 | 2 | 2 |
| 16 | 0x726f39 | 0x726f3f | 1 | 2 |
| 17 | 0x726f41 | 0x726f5c | 1 | 2 |
| 18 | 0x726f5e | 0x726f5e | 2 | 1 |
| 19 | 0x726f63 | 0x726f6c | 3 | 2 |
| 20 | 0x726f72 | 0x726f76 | 1 | 2 |
| 21 | 0x727024 | 0x727031 | 4 | 2 |
| 22 | 0x727033 | 0x72703c | 1 | 1 |
| 23 | 0x727042 | 0x727049 | 2 | 2 |
| 24 | 0x72704b | 0x727054 | 1 | 1 |
| 25 | 0x72705a | 0x727060 | 2 | 1 |
| 26 | 0x726f7c | 0x726ff8 | 2 | 2 |
| 27 | 0x726ffa | 0x726ffa | 1 | 1 |
| 28 | 0x726ffc | 0x727011 | 2 | 2 |
| 29 | 0x727013 | 0x727013 | 1 | 1 |
| 30 | 0x72701d | 0x727022 | 2 | 1 |
| 31 | 0x727066 | 0x72706d | 2 | 2 |
| 32 | 0x72706f | 0x727075 | 1 | 2 |
| 33 | 0x7270bf | 0x727134 | 2 | 0 |
| 34 | 0x727077 | 0x7270be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 9 |
| `cVar3` | local | 2 |
| `fStack_58` | local | 25 |
| `fStack_5c` | local | 25 |
| `fStack_60` | local | 25 |
| `fVar1` | local | 3 |
| `iVar4` | local | 2 |
| `pfVar6` | local | 3 |
| `puStack_8` | local | 25 |
| `puVar5` | local | 3 |
| `pvStack_c` | local | 25 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_4` | local | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x72da70, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x7230a0, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x50b510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7266b0, 8) |
| call_arg | callee: (ram, 0x50b510, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00726df0["FUN_00726df0"]
    FUN_005556e0_caller["FUN_005556e0"]
    FUN_005556e0_caller --> FUN_00726df0
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00726df0 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00726df0 -->|"call"| FUN_007fb020_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00726df0 -->|"call"| FUN_0056e0d0_callee
    FUN_0072da70_callee["FUN_0072da70"]
    FUN_00726df0 -->|"call"| FUN_0072da70_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00726df0 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00726df0 -->|"call"| FUN_00420c40_callee
    FUN_007230a0_callee["FUN_007230a0"]
    FUN_00726df0 -->|"call"| FUN_007230a0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00726df0 -->|"call"| FUN_007fb020_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00726df0 -->|"call"| FUN_007fb020_callee
    FUN_0050b510_callee["FUN_0050b510"]
    FUN_00726df0 -->|"call"| FUN_0050b510_callee
    FUN_007266b0_callee["FUN_007266b0"]
    FUN_00726df0 -->|"call"| FUN_007266b0_callee
    FUN_0050b510_callee["FUN_0050b510"]
    FUN_00726df0 -->|"call"| FUN_0050b510_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00726df0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005556e0` | `—` | `0x5556e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x726e2a` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x726e42` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x726e5f` | No | No |  |
| `FUN_0072da70` | `—` | `0x72da70` | `0x726eab` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x726f30` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x726f55` | No | No |  |
| `FUN_007230a0` | `—` | `0x7230a0` | `0x72701d` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x727034` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x72704c` | No | No |  |
| `FUN_0050b510` | `—` | `0x50b510` | `0x7270a8` | No | No |  |
| `FUN_007266b0` | `—` | `0x7266b0` | `0x7270d0` | No | No |  |
| `FUN_0050b510` | `—` | `0x50b510` | `0x72710d` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x72711e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555854` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
