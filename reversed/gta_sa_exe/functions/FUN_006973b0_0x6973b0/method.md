# Function: `FUN_006973b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6973b0` |
| **Signature** | `undefined FUN_006973b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6973b0\n0x6973d7"]
    BB1["Block 1\n0x697550\n0x697556"]
    BB2["Block 2\n0x697574\n0x69758c"]
    BB3["Block 3\n0x69758e\n0x6975b5"]
    BB4["Block 4\n0x6973dd\n0x6973dd"]
    BB5["Block 5\n0x6974a8\n0x6974b5"]
    BB6["Block 6\n0x6974b7\n0x6974b7"]
    BB7["Block 7\n0x6974ba\n0x6974c2"]
    BB8["Block 8\n0x6974c9\n0x6974c9"]
    BB9["Block 9\n0x6974c4\n0x6974c7"]
    BB10["Block 10\n0x6974cc\n0x697522"]
    BB11["Block 11\n0x697524\n0x69754d"]
    BB12["Block 12\n0x6973e3\n0x6973e9"]
    BB13["Block 13\n0x697441\n0x69744f"]
    BB14["Block 14\n0x697451\n0x69745a"]
    BB15["Block 15\n0x69745c\n0x69746e"]
    BB16["Block 16\n0x697470\n0x697488"]
    BB17["Block 17\n0x69748e\n0x6974a5"]
    BB18["Block 18\n0x6973eb\n0x6973f1"]
    BB19["Block 19\n0x6973f7\n0x69740f"]
    BB20["Block 20\n0x697415\n0x69743e"]
    BB21["Block 21\n0x697562\n0x697571"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6973b0 | 0x6973d7 | 0 | 2 |
| 1 | 0x697550 | 0x697556 | 1 | 2 |
| 2 | 0x697574 | 0x69758c | 1 | 2 |
| 3 | 0x69758e | 0x6975b5 | 1 | 0 |
| 4 | 0x6973dd | 0x6973dd | 1 | 2 |
| 5 | 0x6974a8 | 0x6974b5 | 1 | 2 |
| 6 | 0x6974b7 | 0x6974b7 | 1 | 1 |
| 7 | 0x6974ba | 0x6974c2 | 2 | 2 |
| 8 | 0x6974c9 | 0x6974c9 | 1 | 1 |
| 9 | 0x6974c4 | 0x6974c7 | 1 | 1 |
| 10 | 0x6974cc | 0x697522 | 2 | 2 |
| 11 | 0x697524 | 0x69754d | 1 | 0 |
| 12 | 0x6973e3 | 0x6973e9 | 1 | 2 |
| 13 | 0x697441 | 0x69744f | 1 | 2 |
| 14 | 0x697451 | 0x69745a | 1 | 2 |
| 15 | 0x69745c | 0x69746e | 1 | 1 |
| 16 | 0x697470 | 0x697488 | 3 | 2 |
| 17 | 0x69748e | 0x6974a5 | 1 | 0 |
| 18 | 0x6973eb | 0x6973f1 | 1 | 2 |
| 19 | 0x6973f7 | 0x69740f | 1 | 2 |
| 20 | 0x697415 | 0x69743e | 1 | 0 |
| 21 | 0x697562 | 0x697571 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 2 |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 3 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 14 |
| `uStack_4` | local | 17 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667e20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61f3f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006973b0["FUN_006973b0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006973b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_006973b0 -->|"call"| FUN_0063b8c0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_006973b0 -->|"call"| FUN_00407180_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006973b0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_006973b0 -->|"call"| thunk_FUN_01562630_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_006973b0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_006973b0 -->|"call"| FUN_0053cb50_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006973b0 -->|"call"| FUN_0061a5a0_callee
    FUN_00667e20_callee["FUN_00667e20"]
    FUN_006973b0 -->|"call"| FUN_00667e20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006973b0 -->|"call"| FUN_0061a5a0_callee
    FUN_0061f3f0_callee["FUN_0061f3f0"]
    FUN_006973b0 -->|"call"| FUN_0061f3f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6973f9` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x69742a` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x697466` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697472` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x697491` | No | Yes | FUN_01562630 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6974ec` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6974fa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x69750b` | No | No |  |
| `FUN_00667e20` | `—` | `0x667e20` | `0x697539` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x697576` | No | No |  |
| `FUN_0061f3f0` | `—` | `0x61f3f0` | `0x6975a1` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x697f4c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697f7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697f93` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697fd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x698078` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69808c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6980a7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6980dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006973b0 | — | READ | Yes | Yes |
