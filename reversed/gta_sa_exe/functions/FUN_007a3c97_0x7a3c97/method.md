# Function: `FUN_007a3c97`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3c97` |
| **Signature** | `undefined FUN_007a3c97(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3c97\n0x7a3ccc"]
    BB1["Block 1\n0x7a3d91\n0x7a3d98"]
    BB2["Block 2\n0x7a3d8c\n0x7a3d90"]
    BB3["Block 3\n0x7a3d9a\n0x7a3dac"]
    BB4["Block 4\n0x7a3d8c\n0x7a3d90"]
    BB5["Block 5\n0x7a3dae\n0x7a3dc8"]
    BB6["Block 6\n0x7a3d8c\n0x7a3d90"]
    BB7["Block 7\n0x7a3dca\n0x7a3dd9"]
    BB8["Block 8\n0x7a3cd2\n0x7a3cd9"]
    BB9["Block 9\n0x7a3d8c\n0x7a3d90"]
    BB10["Block 10\n0x7a3cdf\n0x7a3cf1"]
    BB11["Block 11\n0x7a3d8c\n0x7a3d90"]
    BB12["Block 12\n0x7a3cf7\n0x7a3d11"]
    BB13["Block 13\n0x7a3d8c\n0x7a3d90"]
    BB14["Block 14\n0x7a3d13\n0x7a3d24"]
    BB15["Block 15\n0x7a3d8c\n0x7a3d90"]
    BB16["Block 16\n0x7a3d26\n0x7a3d48"]
    BB17["Block 17\n0x7a3d8c\n0x7a3d90"]
    BB18["Block 18\n0x7a3d4a\n0x7a3d5c"]
    BB19["Block 19\n0x7a3d8c\n0x7a3d90"]
    BB20["Block 20\n0x7a3d5e\n0x7a3d6d"]
    BB21["Block 21\n0x7a3d70\n0x7a3d72"]
    BB22["Block 22\n0x7a3d74\n0x7a3d7d"]
    BB23["Block 23\n0x7a3d7f\n0x7a3d88"]
    BB24["Block 24\n0x7a3d8a\n0x7a3d8a"]
    BB25["Block 25\n0x7a3d8c\n0x7a3d90"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB25
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB25
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB25
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB25
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3c97 | 0x7a3ccc | 0 | 2 |
| 1 | 0x7a3d91 | 0x7a3d98 | 1 | 2 |
| 2 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 3 | 0x7a3d9a | 0x7a3dac | 1 | 2 |
| 4 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 5 | 0x7a3dae | 0x7a3dc8 | 1 | 2 |
| 6 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 7 | 0x7a3dca | 0x7a3dd9 | 1 | 1 |
| 8 | 0x7a3cd2 | 0x7a3cd9 | 1 | 2 |
| 9 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 10 | 0x7a3cdf | 0x7a3cf1 | 1 | 2 |
| 11 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 12 | 0x7a3cf7 | 0x7a3d11 | 1 | 2 |
| 13 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 14 | 0x7a3d13 | 0x7a3d24 | 1 | 2 |
| 15 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 16 | 0x7a3d26 | 0x7a3d48 | 1 | 2 |
| 17 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 18 | 0x7a3d4a | 0x7a3d5c | 1 | 2 |
| 19 | 0x7a3d8c | 0x7a3d90 | 1 | 0 |
| 20 | 0x7a3d5e | 0x7a3d6d | 1 | 1 |
| 21 | 0x7a3d70 | 0x7a3d72 | 2 | 2 |
| 22 | 0x7a3d74 | 0x7a3d7d | 1 | 2 |
| 23 | 0x7a3d7f | 0x7a3d88 | 1 | 2 |
| 24 | 0x7a3d8a | 0x7a3d8a | 1 | 1 |
| 25 | 0x7a3d8c | 0x7a3d90 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 16 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |
| `uStack_10` | local | 6 |
| `uStack_14` | local | 7 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 5 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a3c97["FUN_007a3c97"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007a3c97
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a3c97 -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007a3c97 -->|"call"| FUN_007affb1_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007a3c97 -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007a3c97 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a3cd2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3cec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3d0c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3d1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3d43` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3d57` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3d6d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3d78` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7a3d81` | No | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7a3d91` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3da7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3dc3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7a3dd6` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a57d7` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
