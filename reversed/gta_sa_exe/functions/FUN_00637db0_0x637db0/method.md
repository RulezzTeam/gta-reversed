# Function: `FUN_00637db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637db0` |
| **Signature** | `undefined FUN_00637db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x637db0\n0x637de9"]
    BB1["Block 1\n0x637f1e\n0x637f1e"]
    BB2["Block 2\n0x637f0e\n0x637f1c"]
    BB3["Block 3\n0x637ed9\n0x637ef1"]
    BB4["Block 4\n0x637f08\n0x637f0c"]
    BB5["Block 5\n0x637ef3\n0x637f06"]
    BB6["Block 6\n0x637f20\n0x637f32"]
    BB7["Block 7\n0x637df0\n0x637df5"]
    BB8["Block 8\n0x637e60\n0x637e65"]
    BB9["Block 9\n0x637e67\n0x637e75"]
    BB10["Block 10\n0x637df7\n0x637dfc"]
    BB11["Block 11\n0x637e21\n0x637e39"]
    BB12["Block 12\n0x637e3b\n0x637e5d"]
    BB13["Block 13\n0x637ea5\n0x637eb7"]
    BB14["Block 14\n0x637dfe\n0x637e03"]
    BB15["Block 15\n0x637eba\n0x637ed6"]
    BB16["Block 16\n0x637e09\n0x637e1f"]
    BB17["Block 17\n0x637e7d\n0x637e7f"]
    BB18["Block 18\n0x637e81\n0x637ea2"]
    BB19["Block 19\n0x637ea5\n0x637eb7"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637db0 | 0x637de9 | 0 | 5 |
| 1 | 0x637f1e | 0x637f1e | 1 | 1 |
| 2 | 0x637f0e | 0x637f1c | 1 | 1 |
| 3 | 0x637ed9 | 0x637ef1 | 1 | 2 |
| 4 | 0x637f08 | 0x637f0c | 1 | 1 |
| 5 | 0x637ef3 | 0x637f06 | 1 | 1 |
| 6 | 0x637f20 | 0x637f32 | 5 | 0 |
| 7 | 0x637df0 | 0x637df5 | 1 | 2 |
| 8 | 0x637e60 | 0x637e65 | 1 | 2 |
| 9 | 0x637e67 | 0x637e75 | 1 | 1 |
| 10 | 0x637df7 | 0x637dfc | 1 | 2 |
| 11 | 0x637e21 | 0x637e39 | 1 | 2 |
| 12 | 0x637e3b | 0x637e5d | 1 | 0 |
| 13 | 0x637ea5 | 0x637eb7 | 1 | 0 |
| 14 | 0x637dfe | 0x637e03 | 1 | 2 |
| 15 | 0x637eba | 0x637ed6 | 2 | 0 |
| 16 | 0x637e09 | 0x637e1f | 1 | 1 |
| 17 | 0x637e7d | 0x637e7f | 2 | 2 |
| 18 | 0x637e81 | 0x637ea2 | 1 | 0 |
| 19 | 0x637ea5 | 0x637eb7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 5 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 13 |
| `uStack_4` | local | 16 |
| `uVar1` | local | 4 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x631160, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x631550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x631160, 8) |
| call_arg | callee: (ram, 0x631550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00637db0["FUN_00637db0"]
    None_callee[""]
    FUN_00637db0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00637db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00637db0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00637db0 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00637db0 -->|"call"| FUN_0061a5a0_callee
    FUN_00631160_callee["FUN_00631160"]
    FUN_00637db0 -->|"call"| FUN_00631160_callee
    FUN_00631550_callee["FUN_00631550"]
    FUN_00637db0 -->|"call"| FUN_00631550_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00637db0 -->|"call"| FUN_0061a5a0_callee
    FUN_00631160_callee["FUN_00631160"]
    FUN_00637db0 -->|"call"| FUN_00631160_callee
    FUN_00631550_callee["FUN_00631550"]
    FUN_00637db0 -->|"call"| FUN_00631550_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x637dd1` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x637e0b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x637e23` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x637e48` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x637e69` | No | No |  |
| `FUN_00631160` | `—` | `0x631160` | `0x637e8d` | No | No |  |
| `FUN_00631550` | `—` | `0x631550` | `0x637ec1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x637edb` | No | No |  |
| `FUN_00631160` | `—` | `0x631160` | `0x637eff` | No | No |  |
| `FUN_00631550` | `—` | `0x631550` | `0x637f15` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86df80` | — | — | DATA | No | Yes |
