# Function: `FUN_00464250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464250` |
| **Signature** | `undefined FUN_00464250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x464250\n0x464270"]
    BB1["Block 1\n0x464320\n0x464343"]
    BB2["Block 2\n0x464345\n0x46434d"]
    BB3["Block 3\n0x4642f6\n0x46431f"]
    BB4["Block 4\n0x4642de\n0x4642f5"]
    BB5["Block 5\n0x4642c9\n0x4642dd"]
    BB6["Block 6\n0x4642a9\n0x4642c8"]
    BB7["Block 7\n0x46428b\n0x4642a8"]
    BB8["Block 8\n0x464277\n0x46428a"]
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464250 | 0x464270 | 0 | 8 |
| 1 | 0x464320 | 0x464343 | 1 | 1 |
| 2 | 0x464345 | 0x46434d | 2 | 0 |
| 3 | 0x4642f6 | 0x46431f | 1 | 0 |
| 4 | 0x4642de | 0x4642f5 | 1 | 0 |
| 5 | 0x4642c9 | 0x4642dd | 1 | 0 |
| 6 | 0x4642a9 | 0x4642c8 | 1 | 0 |
| 7 | 0x46428b | 0x4642a8 | 1 | 0 |
| 8 | 0x464277 | 0x46428a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_8` | local | 3 |
| `cVar2` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_ECX_01` | local | 1 |
| `iStack_4` | local | 3 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 3 |
| `piVar8` | local | 2 |
| `puVar6` | local | 1 |
| `sVar5` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x463ca0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x463cf0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x463cf0, 8) |
| call_arg | callee: (ram, 0x463cc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00464250["FUN_00464250"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00464250
    thunk_FUN_0156e2b0_callee["thunk_FUN_0156e2b0"]
    FUN_00464250 -->|"call"| thunk_FUN_0156e2b0_callee
    thunk_FUN_0156e350_callee["thunk_FUN_0156e350"]
    FUN_00464250 -->|"call"| thunk_FUN_0156e350_callee
    thunk_FUN_0156e350_callee["thunk_FUN_0156e350"]
    FUN_00464250 -->|"call"| thunk_FUN_0156e350_callee
    FUN_00463cc0_callee["FUN_00463cc0"]
    FUN_00464250 -->|"call"| FUN_00463cc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156e2b0` | `—` | `0x463ca0` | `0x4642b9` | No | Yes | FUN_0156e2b0 |
| `thunk_FUN_0156e350` | `—` | `0x463cf0` | `0x464302` | No | Yes | FUN_0156e350 |
| `thunk_FUN_0156e350` | `—` | `0x463cf0` | `0x46432c` | No | Yes | FUN_0156e350 |
| `FUN_00463cc0` | `—` | `0x463cc0` | `0x46433e` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48bc51` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497304` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49744f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4979bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497be2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497e5f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ce62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cf45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db86` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484b26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f703` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f7a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4854d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494241` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a12` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494a87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494b89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494bc5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494c05` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494cd1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c61b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c6f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ceca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf08` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4805b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b1e9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4729c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a57` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4914c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491871` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491ac7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492269` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
