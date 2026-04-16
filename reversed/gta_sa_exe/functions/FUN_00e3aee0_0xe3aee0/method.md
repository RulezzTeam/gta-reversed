# Function: `FUN_00e3aee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3aee0` |
| **Signature** | `undefined FUN_00e3aee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0xe3aee0\n0xe3aee0"]
    BB1["Block 1\n0xe3aee6\n0xe3af0e"]
    BB2["Block 2\n0xe3af10\n0xe3af22"]
    BB3["Block 3\n0xe3af24\n0xe3af98"]
    BB4["Block 4\n0xe3af9a\n0xe3afb0"]
    BB5["Block 5\n0xe3afb2\n0xe3afcb"]
    BB6["Block 6\n0xe3af0c\n0xe3af0c"]
    BB7["Block 7\n0xe3afe4\n0xe3b01e"]
    BB8["Block 8\n0xe3b020\n0xe3b020"]
    BB9["Block 9\n0xe3b025\n0xe3b051"]
    BB10["Block 10\n0xe3b053\n0xe3b067"]
    BB11["Block 11\n0xe3b069\n0xe3b076"]
    BB12["Block 12\n0xe3b079\n0xe3b07e"]
    BB13["Block 13\n0xe3b080\n0xe3b080"]
    BB14["Block 14\n0xe3b08a\n0xe3b0c0"]
    BB15["Block 15\n0xe3b0c2\n0xe3b103"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3aee0 | 0xe3aee0 | 0 | 2 |
| 1 | 0xe3aee6 | 0xe3af0e | 3 | 2 |
| 2 | 0xe3af10 | 0xe3af22 | 1 | 2 |
| 3 | 0xe3af24 | 0xe3af98 | 1 | 1 |
| 4 | 0xe3af9a | 0xe3afb0 | 2 | 2 |
| 5 | 0xe3afb2 | 0xe3afcb | 1 | 0 |
| 6 | 0xe3af0c | 0xe3af0c | 1 | 1 |
| 7 | 0xe3afe4 | 0xe3b01e | 1 | 2 |
| 8 | 0xe3b020 | 0xe3b020 | 1 | 1 |
| 9 | 0xe3b025 | 0xe3b051 | 2 | 1 |
| 10 | 0xe3b053 | 0xe3b067 | 2 | 2 |
| 11 | 0xe3b069 | 0xe3b076 | 1 | 2 |
| 12 | 0xe3b079 | 0xe3b07e | 1 | 2 |
| 13 | 0xe3b080 | 0xe3b080 | 1 | 0 |
| 14 | 0xe3b08a | 0xe3b0c0 | 3 | 2 |
| 15 | 0xe3b0c2 | 0xe3b103 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar8` | local | 4 |
| `bVar9` | local | 2 |
| `cVar3` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar5` | local | 1 |
| `in_AC` | local | 3 |
| `in_ECX` | local | 5 |
| `in_ID` | local | 3 |
| `in_SS` | local | 3 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 3 |
| `in_VIP` | local | 3 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar4` | local | 3 |
| `puStack_4` | local | 13 |
| `sVar15` | local | 3 |
| `uStack_8` | local | 10 |
| `uVar14` | local | 1 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |
| `unaff_EBP` | local | 5 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3af27, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x173407f8, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1734089b, 8) |
| call_arg | callee: (ram, 0x173408b3, 8) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0xe3b0d9, 8) |
| call_arg | callee: (const, 0x11, 4) |
| global_write | addr: (unique, 0x10000a55, 4) |
| call_arg | callee: (const, 0x12, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3aee0["FUN_00e3aee0"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3aee0
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_00e3aee0
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_00e3aee0
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e3aee0
    FUN_00e3c410_caller["FUN_00e3c410"]
    FUN_00e3c410_caller --> FUN_00e3aee0
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_00e3aee0
    FUN_00e3af27_callee["FUN_00e3af27"]
    FUN_00e3aee0 -->|"call"| FUN_00e3af27_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3aee0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_00e3c410` | `—` | `0xe3c410` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3af27` | `—` | `0xe3af27` | `0xe3af1a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3af3b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3af3b` | No | No |  |
| `0x173407f8` | `—` | `0x173407f8` | `0xe3af56` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3afc0` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3afc0` | No | No |  |
| `0x1734089b` | `—` | `0x1734089b` | `0xe3aff9` | No | No |  |
| `0x173408b3` | `—` | `0x173408b3` | `0xe3b011` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0xe3b080` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0xe3b080` | Yes | No |  |
| `0xe3b0d9` | `—` | `0xe3b0d9` | `0xe3b0cc` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3b0d3` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3b0d3` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3b0ed` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3b0ed` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0xe3b0f8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0xe3b0f8` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c48a` | FUN_00e3c410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016390` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x101649e` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10165b9` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10242ad` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10242e4` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024351` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024529` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10249d2` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024a10` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eb7f` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eb8b` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ec54` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ec60` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed40` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed4f` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ef7a` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ef89` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe3afe4` | FUN_00e3aee0 | FUN_00e3aee0 | — | CONDITIONAL_JUMP | No | Yes |
