# Function: `FUN_0065b460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b460` |
| **Signature** | `undefined FUN_0065b460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x65b460\n0x65b484"]
    BB1["Block 1\n0x65b5e5\n0x65b5eb"]
    BB2["Block 2\n0x65b609\n0x65b621"]
    BB3["Block 3\n0x65b623\n0x65b651"]
    BB4["Block 4\n0x65b48a\n0x65b48a"]
    BB5["Block 5\n0x65b5a1\n0x65b5b9"]
    BB6["Block 6\n0x65b5bb\n0x65b5e2"]
    BB7["Block 7\n0x65b490\n0x65b496"]
    BB8["Block 8\n0x65b4e1\n0x65b4f9"]
    BB9["Block 9\n0x65b506\n0x65b506"]
    BB10["Block 10\n0x65b4fb\n0x65b504"]
    BB11["Block 11\n0x65b508\n0x65b528"]
    BB12["Block 12\n0x65b541\n0x65b541"]
    BB13["Block 13\n0x65b52a\n0x65b53f"]
    BB14["Block 14\n0x65b543\n0x65b56b"]
    BB15["Block 15\n0x65b57b\n0x65b57b"]
    BB16["Block 16\n0x65b56d\n0x65b579"]
    BB17["Block 17\n0x65b57d\n0x65b59e"]
    BB18["Block 18\n0x65b498\n0x65b49e"]
    BB19["Block 19\n0x65b4a4\n0x65b4bc"]
    BB20["Block 20\n0x65b4c2\n0x65b4de"]
    BB21["Block 21\n0x65b5f7\n0x65b606"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b460 | 0x65b484 | 0 | 2 |
| 1 | 0x65b5e5 | 0x65b5eb | 1 | 2 |
| 2 | 0x65b609 | 0x65b621 | 1 | 2 |
| 3 | 0x65b623 | 0x65b651 | 1 | 0 |
| 4 | 0x65b48a | 0x65b48a | 1 | 2 |
| 5 | 0x65b5a1 | 0x65b5b9 | 1 | 2 |
| 6 | 0x65b5bb | 0x65b5e2 | 1 | 0 |
| 7 | 0x65b490 | 0x65b496 | 1 | 2 |
| 8 | 0x65b4e1 | 0x65b4f9 | 1 | 2 |
| 9 | 0x65b506 | 0x65b506 | 1 | 1 |
| 10 | 0x65b4fb | 0x65b504 | 1 | 1 |
| 11 | 0x65b508 | 0x65b528 | 2 | 2 |
| 12 | 0x65b541 | 0x65b541 | 1 | 1 |
| 13 | 0x65b52a | 0x65b53f | 1 | 1 |
| 14 | 0x65b543 | 0x65b56b | 2 | 2 |
| 15 | 0x65b57b | 0x65b57b | 1 | 1 |
| 16 | 0x65b56d | 0x65b579 | 1 | 1 |
| 17 | 0x65b57d | 0x65b59e | 2 | 0 |
| 18 | 0x65b498 | 0x65b49e | 1 | 2 |
| 19 | 0x65b4a4 | 0x65b4bc | 1 | 2 |
| 20 | 0x65b4c2 | 0x65b4de | 1 | 0 |
| 21 | 0x65b5f7 | 0x65b606 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 19 |
| `uStack_4` | local | 24 |
| `uVar2` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b460["FUN_0065b460"]
    FUN_0065b660_caller["FUN_0065b660"]
    FUN_0065b660_caller --> FUN_0065b460
    FUN_0065d150_caller["FUN_0065d150"]
    FUN_0065d150_caller --> FUN_0065b460
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065b460 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_0065b460 -->|"call"| thunk_FUN_015667c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065b460 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_0065b460 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065b460 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_0065b460 -->|"call"| FUN_0061a8b0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0065b460 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065b460 -->|"call"| FUN_0061a5a0_callee
    FUN_00630f20_callee["FUN_00630f20"]
    FUN_0065b460 -->|"call"| FUN_00630f20_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_0065b460 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065b460 -->|"call"| FUN_0061a5a0_callee
    FUN_00667cd0_callee["FUN_00667cd0"]
    FUN_0065b460 -->|"call"| FUN_00667cd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065b460 -->|"call"| FUN_0061a5a0_callee
    FUN_00668120_callee["FUN_00668120"]
    FUN_0065b460 -->|"call"| FUN_00668120_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065b660` | `—` | `0x65b660` |
| `FUN_0065d150` | `—` | `0x65d150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65b4a6` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x65b4ca` | No | Yes | FUN_015667c0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65b4e3` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x65b4fd` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65b512` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x65b53a` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x65b54e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65b555` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x65b574` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x65b588` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65b5a3` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x65b5ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65b60b` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x65b63d` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65b738` | FUN_0065b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d198` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d1a9` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d200` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d20f` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d227` | FUN_0065d150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d123` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d13b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0065b460 | — | READ | Yes | Yes |
