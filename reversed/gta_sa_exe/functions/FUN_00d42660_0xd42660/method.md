# Function: `FUN_00d42660`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd42660` |
| **Signature** | `undefined FUN_00d42660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0xd42660\n0xd426b2"]
    BB1["Block 1\n0xd426b7\n0xd426c7"]
    BB2["Block 2\n0xd426c9\n0xd426ed"]
    BB3["Block 3\n0xd426ef\n0xd426fd"]
    BB4["Block 4\n0xd426ff\n0xd4276c"]
    BB5["Block 5\n0xd4276e\n0xd42782"]
    BB6["Block 6\n0xd42784\n0xd4278b"]
    BB7["Block 7\n0xd4278d\n0xd42790"]
    BB8["Block 8\n0xd42794\n0xd427af"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd42660 | 0xd426b2 | 0 | 1 |
| 1 | 0xd426b7 | 0xd426c7 | 2 | 2 |
| 2 | 0xd426c9 | 0xd426ed | 1 | 2 |
| 3 | 0xd426ef | 0xd426fd | 1 | 0 |
| 4 | 0xd426ff | 0xd4276c | 1 | 1 |
| 5 | 0xd4276e | 0xd42782 | 2 | 2 |
| 6 | 0xd42784 | 0xd4278b | 1 | 2 |
| 7 | 0xd4278d | 0xd42790 | 1 | 0 |
| 8 | 0xd42794 | 0xd427af | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |
| `bVar4` | local | 4 |
| `bVar5` | local | 4 |
| `bVar6` | local | 4 |
| `bVar7` | local | 4 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `in_AC` | local | 1 |
| `in_CF` | local | 1 |
| `in_EAX` | local | 4 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_ZF` | local | 1 |
| `piVar3` | local | 3 |
| `puVar12` | local | 3 |
| `sVar9` | local | 6 |
| `uVar1` | local | 1 |
| `uVar10` | local | 4 |
| `uVar11` | local | 6 |
| `uVar2` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17247f17, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x17247fb6, 8) |
| call_arg | callee: (ram, 0x17247fce, 8) |
| call_arg | callee: (register, 0x18, 4) |
| return | ['(const, 0x1, 4)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d42660["FUN_00d42660"]
    FUN_010964f0_caller["FUN_010964f0"]
    FUN_010964f0_caller --> FUN_00d42660
    FUN_01088250_caller["FUN_01088250"]
    FUN_01088250_caller --> FUN_00d42660
    FUN_01154030_caller["FUN_01154030"]
    FUN_01154030_caller --> FUN_00d42660
    FUN_011d2850_caller["FUN_011d2850"]
    FUN_011d2850_caller --> FUN_00d42660
    FUN_01088470_caller["FUN_01088470"]
    FUN_01088470_caller --> FUN_00d42660
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_00d42660
    FUN_01154220_caller["FUN_01154220"]
    FUN_01154220_caller --> FUN_00d42660
    FUN_010887d0_caller["FUN_010887d0"]
    FUN_010887d0_caller --> FUN_00d42660
    FUN_0107e720_caller["FUN_0107e720"]
    FUN_0107e720_caller --> FUN_00d42660
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_00d42660
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_00d42660
    FUN_012a63e0_caller["FUN_012a63e0"]
    FUN_012a63e0_caller --> FUN_00d42660
    FUN_01088580_caller["FUN_01088580"]
    FUN_01088580_caller --> FUN_00d42660
    FUN_012a5410_caller["FUN_012a5410"]
    FUN_012a5410_caller --> FUN_00d42660
    FUN_011d2bb0_caller["FUN_011d2bb0"]
    FUN_011d2bb0_caller --> FUN_00d42660
    None_callee[""]
    FUN_00d42660 -->|"call"| None_callee
    None_callee[""]
    FUN_00d42660 -->|"call"| None_callee
    None_callee[""]
    FUN_00d42660 -->|"call"| None_callee
    None_callee[""]
    FUN_00d42660 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010964f0` | `—` | `0x10964f0` |
| `FUN_01088250` | `—` | `0x1088250` |
| `FUN_01154030` | `—` | `0x1154030` |
| `FUN_011d2850` | `—` | `0x11d2850` |
| `FUN_01088470` | `—` | `0x1088470` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_01154220` | `—` | `0x1154220` |
| `FUN_010887d0` | `—` | `0x10887d0` |
| `FUN_0107e720` | `—` | `0x107e720` |
| `FUN_0107c850` | `—` | `0x107c850` |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_012a63e0` | `—` | `0x12a63e0` |
| `FUN_01088580` | `—` | `0x1088580` |
| `FUN_012a5410` | `—` | `0x12a5410` |
| `FUN_011d2bb0` | `—` | `0x11d2bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17247f17` | `—` | `0x17247f17` | `0xd42675` | No | No |  |
| `0x17247fb6` | `—` | `0x17247fb6` | `0xd42714` | No | No |  |
| `0x17247fce` | `—` | `0x17247fce` | `0xd4272c` | No | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0xd42790` | Yes | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107cdc5` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ce91` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e895` | FUN_0107e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108830d` | FUN_01088250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10884f1` | FUN_01088470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088692` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10886f5` | FUN_01088580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108887c` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10888e2` | FUN_010887d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096b69` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096596` | FUN_010964f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a5503` | FUN_012a5410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11540a8` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154109` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154191` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11541ec` | FUN_01154030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154243` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154280` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11542b1` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1154301` | FUN_01154220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b02` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2b6d` | FUN_011d2850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2d51` | FUN_011d2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3976` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d39de` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3a4b` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3aac` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b0d` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3b6e` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3bcc` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a64bc` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6558` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a65f6` | FUN_012a63e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
