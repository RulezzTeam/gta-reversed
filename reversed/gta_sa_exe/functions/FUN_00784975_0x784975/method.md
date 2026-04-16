# Function: `FUN_00784975`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784975` |
| **Signature** | `undefined FUN_00784975(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x784975\n0x78498b"]
    BB1["Block 1\n0x784998\n0x784998"]
    BB2["Block 2\n0x78498d\n0x784996"]
    BB3["Block 3\n0x78499a\n0x78499c"]
    BB4["Block 4\n0x78499e\n0x784a38"]
    BB5["Block 5\n0x7849a5\n0x7849ae"]
    BB6["Block 6\n0x7849af\n0x7849af"]
    BB7["Block 7\n0x7849af\n0x7849af"]
    BB8["Block 8\n0x7849b1\n0x7849d7"]
    BB9["Block 9\n0x7849d9\n0x7849e3"]
    BB10["Block 10\n0x7849f1\n0x7849f6"]
    BB11["Block 11\n0x7849f8\n0x784a02"]
    BB12["Block 12\n0x784a04\n0x784a0e"]
    BB13["Block 13\n0x784a11\n0x784a15"]
    BB14["Block 14\n0x784a17\n0x784a24"]
    BB15["Block 15\n0x784a26\n0x784a30"]
    BB16["Block 16\n0x7849e5\n0x7849ef"]
    BB17["Block 17\n0x784a35\n0x784a38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB13
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784975 | 0x78498b | 0 | 2 |
| 1 | 0x784998 | 0x784998 | 1 | 1 |
| 2 | 0x78498d | 0x784996 | 1 | 1 |
| 3 | 0x78499a | 0x78499c | 2 | 2 |
| 4 | 0x78499e | 0x784a38 | 1 | 0 |
| 5 | 0x7849a5 | 0x7849ae | 1 | 1 |
| 6 | 0x7849af | 0x7849af | 2 | 2 |
| 7 | 0x7849af | 0x7849af | 1 | 1 |
| 8 | 0x7849b1 | 0x7849d7 | 1 | 2 |
| 9 | 0x7849d9 | 0x7849e3 | 1 | 2 |
| 10 | 0x7849f1 | 0x7849f6 | 2 | 2 |
| 11 | 0x7849f8 | 0x784a02 | 1 | 2 |
| 12 | 0x784a04 | 0x784a0e | 2 | 1 |
| 13 | 0x784a11 | 0x784a15 | 2 | 2 |
| 14 | 0x784a17 | 0x784a24 | 1 | 2 |
| 15 | 0x784a26 | 0x784a30 | 2 | 2 |
| 16 | 0x7849e5 | 0x7849ef | 3 | 1 |
| 17 | 0x784a35 | 0x784a38 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar6` | local | 3 |
| `puVar2` | local | 5 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `pvVar1` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7848a2, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784975["FUN_00784975"]
    operator_new_callee["operator_new"]
    FUN_00784975 -->|"call"| operator_new_callee
    FUN_007848a2_callee["FUN_007848a2"]
    FUN_00784975 -->|"call"| FUN_007848a2_callee
    None_callee[""]
    FUN_00784975 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00784975 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00784975 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00784975 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784983` | No | No |  |
| `FUN_007848a2` | `—` | `0x7848a2` | `0x78498f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7849db` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7849eb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7849fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x784a19` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b0d8` | — | — | DATA | No | Yes |
