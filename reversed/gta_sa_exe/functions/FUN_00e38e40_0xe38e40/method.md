# Function: `FUN_00e38e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe38e40` |
| **Signature** | `undefined FUN_00e38e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0xe38e40\n0xe38e40"]
    BB1["Block 1\n0xe38e46\n0xe38e6e"]
    BB2["Block 2\n0xe38e6c\n0xe38e6c"]
    BB3["Block 3\n0xe38e70\n0xe38e86"]
    BB4["Block 4\n0xe38e88\n0xe38e88"]
    BB5["Block 5\n0xe38e8a\n0xe38eb2"]
    BB6["Block 6\n0xe38e0b\n0xe38e0b"]
    BB7["Block 7\n0xe38e1e\n0xe38e20"]
    BB8["Block 8\n0xe38ecb\n0xe38f05"]
    BB9["Block 9\n0xe38f07\n0xe38f07"]
    BB10["Block 10\n0xe38f0c\n0xe38f38"]
    BB11["Block 11\n0xe38f3b\n0xe38f4d"]
    BB12["Block 12\n0xe38f4f\n0xe38f5b"]
    BB13["Block 13\n0xe38f5d\n0xe38f5d"]
    BB14["Block 14\n0xe38f5e\n0xe38f92"]
    BB15["Block 15\n0xe38f90\n0xe38f90"]
    BB16["Block 16\n0xe38f94\n0xe38fd6"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe38e40 | 0xe38e40 | 0 | 2 |
| 1 | 0xe38e46 | 0xe38e6e | 2 | 2 |
| 2 | 0xe38e6c | 0xe38e6c | 1 | 1 |
| 3 | 0xe38e70 | 0xe38e86 | 1 | 2 |
| 4 | 0xe38e88 | 0xe38e88 | 1 | 2 |
| 5 | 0xe38e8a | 0xe38eb2 | 1 | 0 |
| 6 | 0xe38e0b | 0xe38e0b | 1 | 0 |
| 7 | 0xe38e1e | 0xe38e20 | 1 | 0 |
| 8 | 0xe38ecb | 0xe38f05 | 1 | 2 |
| 9 | 0xe38f07 | 0xe38f07 | 1 | 1 |
| 10 | 0xe38f0c | 0xe38f38 | 2 | 1 |
| 11 | 0xe38f3b | 0xe38f4d | 2 | 2 |
| 12 | 0xe38f4f | 0xe38f5b | 1 | 2 |
| 13 | 0xe38f5d | 0xe38f5d | 1 | 0 |
| 14 | 0xe38f5e | 0xe38f92 | 2 | 2 |
| 15 | 0xe38f90 | 0xe38f90 | 1 | 1 |
| 16 | 0xe38f94 | 0xe38fd6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar14` | local | 2 |
| `bVar8` | local | 2 |
| `bVar9` | local | 5 |
| `cVar2` | local | 1 |
| `extraout_DX` | local | 1 |
| `extraout_ECX` | local | 1 |
| `in_AC` | local | 1 |
| `in_AF` | local | 3 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_ID` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `pcVar4` | local | 1 |
| `puStack_4` | local | 14 |
| `puVar5` | local | 1 |
| `sVar1` | local | 3 |
| `uStack_8` | local | 12 |
| `uVar3` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 5 |
| `unaff_EBP` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xe38e89, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1733e782, 8) |
| call_arg | callee: (ram, 0x1733e79a, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x10000709 |
| call_arg | callee: (ram, 0xe38fac, 8) |
| call_arg | callee: (const, 0x2, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e38e40["FUN_00e38e40"]
    FUN_011dd410_caller["FUN_011dd410"]
    FUN_011dd410_caller --> FUN_00e38e40
    FUN_012428e0_caller["FUN_012428e0"]
    FUN_012428e0_caller --> FUN_00e38e40
    FUN_011dd4c9_caller["FUN_011dd4c9"]
    FUN_011dd4c9_caller --> FUN_00e38e40
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e38e40
    FUN_01241d00_caller["FUN_01241d00"]
    FUN_01241d00_caller --> FUN_00e38e40
    FUN_01241c10_caller["FUN_01241c10"]
    FUN_01241c10_caller --> FUN_00e38e40
    FUN_01242770_caller["FUN_01242770"]
    FUN_01242770_caller --> FUN_00e38e40
    FUN_00e3bcb0_caller["FUN_00e3bcb0"]
    FUN_00e3bcb0_caller --> FUN_00e38e40
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    FUN_00e38fac_callee["FUN_00e38fac"]
    FUN_00e38e40 -->|"call"| FUN_00e38fac_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
    None_callee[""]
    FUN_00e38e40 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011dd410` | `—` | `0x11dd410` |
| `FUN_012428e0` | `—` | `0x12428e0` |
| `FUN_011dd4c9` | `—` | `0x11dd4c9` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_01241d00` | `—` | `0x1241d00` |
| `FUN_01241c10` | `—` | `0x1241c10` |
| `FUN_01242770` | `—` | `0x1242770` |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe38e89` | `—` | `0xe38e89` | `0xe38e7a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe38e9d` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe38e9d` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe38ea7` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe38ea7` | No | No |  |
| `0x1733e782` | `—` | `0x1733e782` | `0xe38ee0` | No | No |  |
| `0x1733e79a` | `—` | `0x1733e79a` | `0xe38ef8` | No | No |  |
| `FUN_00e38fac` | `—` | `0xe38fac` | `0xe38f9e` | No | No |  |
| `(const, 0x2, 4)` | `—` | `(const, 0x2, 4)` | `0xe38fa6` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe38fc0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe38fc0` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe38fcb` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe38fcb` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bd2a` | FUN_00e3bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10249e1` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024a1f` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd554` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd5ef` | FUN_011dd4c9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241c1d` | FUN_01241c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241d29` | FUN_01241d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd4b8` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd6e9` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd782` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11dd81d` | FUN_011dd410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124282e` | FUN_01242770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124283d` | FUN_01242770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242948` | FUN_012428e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12c23f8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12e0144` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe38ecb` | FUN_00e38e40 | FUN_00e38e40 | — | CONDITIONAL_JUMP | No | Yes |
