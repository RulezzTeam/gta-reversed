# Function: `FUN_008046e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8046e0` |
| **Signature** | `undefined FUN_008046e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x8046e0\n0x804708"]
    BB1["Block 1\n0x80470e\n0x804717"]
    BB2["Block 2\n0x80471d\n0x804722"]
    BB3["Block 3\n0x8048af\n0x8048cf"]
    BB4["Block 4\n0x804728\n0x804749"]
    BB5["Block 5\n0x80474f\n0x80475e"]
    BB6["Block 6\n0x804760\n0x80476d"]
    BB7["Block 7\n0x804771\n0x804788"]
    BB8["Block 8\n0x80478a\n0x80478d"]
    BB9["Block 9\n0x80478f\n0x804792"]
    BB10["Block 10\n0x804794\n0x804797"]
    BB11["Block 11\n0x8047ac\n0x8047c6"]
    BB12["Block 12\n0x804799\n0x8047aa"]
    BB13["Block 13\n0x8047c9\n0x8047e3"]
    BB14["Block 14\n0x8047e5\n0x804800"]
    BB15["Block 15\n0x804801\n0x804811"]
    BB16["Block 16\n0x804813\n0x80482e"]
    BB17["Block 17\n0x80482f\n0x804848"]
    BB18["Block 18\n0x804871\n0x804875"]
    BB19["Block 19\n0x804877\n0x804880"]
    BB20["Block 20\n0x804883\n0x8048ae"]
    BB21["Block 21\n0x80484a\n0x804870"]
    BB22["Block 22\n0x8048d2\n0x8048de"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB22
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8046e0 | 0x804708 | 0 | 2 |
| 1 | 0x80470e | 0x804717 | 1 | 2 |
| 2 | 0x80471d | 0x804722 | 1 | 2 |
| 3 | 0x8048af | 0x8048cf | 2 | 1 |
| 4 | 0x804728 | 0x804749 | 1 | 2 |
| 5 | 0x80474f | 0x80475e | 1 | 2 |
| 6 | 0x804760 | 0x80476d | 1 | 1 |
| 7 | 0x804771 | 0x804788 | 2 | 2 |
| 8 | 0x80478a | 0x80478d | 1 | 2 |
| 9 | 0x80478f | 0x804792 | 1 | 2 |
| 10 | 0x804794 | 0x804797 | 1 | 2 |
| 11 | 0x8047ac | 0x8047c6 | 4 | 1 |
| 12 | 0x804799 | 0x8047aa | 1 | 1 |
| 13 | 0x8047c9 | 0x8047e3 | 2 | 2 |
| 14 | 0x8047e5 | 0x804800 | 1 | 0 |
| 15 | 0x804801 | 0x804811 | 1 | 2 |
| 16 | 0x804813 | 0x80482e | 1 | 0 |
| 17 | 0x80482f | 0x804848 | 1 | 2 |
| 18 | 0x804871 | 0x804875 | 1 | 2 |
| 19 | 0x804877 | 0x804880 | 1 | 1 |
| 20 | 0x804883 | 0x8048ae | 2 | 0 |
| 21 | 0x80484a | 0x804870 | 1 | 0 |
| 22 | 0x8048d2 | 0x8048de | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_108` | local | 3 |
| `iVar2` | local | 5 |
| `param_1` | param | 1 |
| `uStack_104` | local | 2 |
| `uStack_10c` | local | 2 |
| `uStack_110` | local | 27 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7f3550, 8) |
| call_arg | callee: (ram, 0x7f3580, 8) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| call_arg | callee: (ram, 0x80a510, 8) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80a510, 8) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x808c10, 8) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| call_arg | callee: (ram, 0x808980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008046e0["FUN_008046e0"]
    FUN_0074dd30_caller["FUN_0074dd30"]
    FUN_0074dd30_caller --> FUN_008046e0
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_008046e0 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_008046e0 -->|"call"| FUN_007ec9d0_callee
    FUN_007f3550_callee["FUN_007f3550"]
    FUN_008046e0 -->|"call"| FUN_007f3550_callee
    FUN_007f3580_callee["FUN_007f3580"]
    FUN_008046e0 -->|"call"| FUN_007f3580_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_008046e0 -->|"call"| FUN_007f3530_callee
    FUN_007f3560_callee["FUN_007f3560"]
    FUN_008046e0 -->|"call"| FUN_007f3560_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_008046e0 -->|"call"| FUN_007f3530_callee
    FUN_007f3560_callee["FUN_007f3560"]
    FUN_008046e0 -->|"call"| FUN_007f3560_callee
    FUN_0080a510_callee["FUN_0080a510"]
    FUN_008046e0 -->|"call"| FUN_0080a510_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_008046e0 -->|"call"| FUN_007f3530_callee
    FUN_007f3560_callee["FUN_007f3560"]
    FUN_008046e0 -->|"call"| FUN_007f3560_callee
    FUN_0080a510_callee["FUN_0080a510"]
    FUN_008046e0 -->|"call"| FUN_0080a510_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_008046e0 -->|"call"| FUN_007f3530_callee
    FUN_007f3560_callee["FUN_007f3560"]
    FUN_008046e0 -->|"call"| FUN_007f3560_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_008046e0 -->|"call"| FUN_007f3ac0_callee
    FUN_00808c10_callee["FUN_00808c10"]
    FUN_008046e0 -->|"call"| FUN_00808c10_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_008046e0 -->|"call"| FUN_007f3530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074dd30` | `—` | `0x74dd30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x8046fe` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x80473b` | No | No |  |
| `FUN_007f3550` | `—` | `0x7f3550` | `0x804777` | No | No |  |
| `FUN_007f3580` | `—` | `0x7f3580` | `0x80477e` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x80479b` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x8047a2` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x8047ae` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x8047c1` | No | No |  |
| `FUN_0080a510` | `—` | `0x80a510` | `0x8047d9` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x8047e6` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x8047ec` | No | No |  |
| `FUN_0080a510` | `—` | `0x80a510` | `0x804807` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x804814` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x80481a` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x80483c` | No | No |  |
| `FUN_00808c10` | `—` | `0x808c10` | `0x804850` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x804856` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x80485c` | No | No |  |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x804884` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x80488a` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x804896` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8048bc` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8048ca` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74decd` | FUN_0074dd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811527` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811645` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8117dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81185a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
