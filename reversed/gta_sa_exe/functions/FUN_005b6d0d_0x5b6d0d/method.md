# Function: `FUN_005b6d0d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b6d0d` |
| **Signature** | `undefined FUN_005b6d0d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x5b6d0d\n0x5b6d20"]
    BB1["Block 1\n0x5b6d26\n0x5b6d3d"]
    BB2["Block 2\n0x5b68e0\n0x5b68eb"]
    BB3["Block 3\n0x5b68ed\n0x5b68ed"]
    BB4["Block 4\n0x5b68f0\n0x5b68f9"]
    BB5["Block 5\n0x5b68fb\n0x5b68fd"]
    BB6["Block 6\n0x5b68ff\n0x5b6909"]
    BB7["Block 7\n0x5b690b\n0x5b6920"]
    BB8["Block 8\n0x5b6920\n0x5b6920"]
    BB9["Block 9\n0x5b6922\n0x5b6926"]
    BB10["Block 10\n0x5b6928\n0x5b692b"]
    BB11["Block 11\n0x5b692d\n0x5b6930"]
    BB12["Block 12\n0x5b6932\n0x5b6932"]
    BB13["Block 13\n0x5b6935\n0x5b6947"]
    BB14["Block 14\n0x5b6949\n0x5b6954"]
    BB15["Block 15\n0x5b695a\n0x5b695c"]
    BB16["Block 16\n0x5b6962\n0x5b6964"]
    BB17["Block 17\n0x5b69fa\n0x5b69fc"]
    BB18["Block 18\n0x5b69fe\n0x5b6a06"]
    BB19["Block 19\n0x5b6a08\n0x5b6a10"]
    BB20["Block 20\n0x5b6a1d\n0x5b6a20"]
    BB21["Block 21\n0x5b6a85\n0x5b6a88"]
    BB22["Block 22\n0x5b6b77\n0x5b6b7a"]
    BB23["Block 23\n0x5b6b80\n0x5b6cc5"]
    BB24["Block 24\n0x5b6cc7\n0x5b6cd6"]
    BB25["Block 25\n0x5b6cd8\n0x5b6cfe"]
    BB26["Block 26\n0x5b6a8e\n0x5b6b35"]
    BB27["Block 27\n0x5b6b3b\n0x5b6b4c"]
    BB28["Block 28\n0x5b6b50\n0x5b6b70"]
    BB29["Block 29\n0x5b6a22\n0x5b6a66"]
    BB30["Block 30\n0x5b6a66\n0x5b6a66"]
    BB31["Block 31\n0x5b6a70\n0x5b6a77"]
    BB32["Block 32\n0x5b6d04\n0x5b6d08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB8
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB29
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b6d0d | 0x5b6d20 | 0 | 2 |
| 1 | 0x5b6d26 | 0x5b6d3d | 1 | 0 |
| 2 | 0x5b68e0 | 0x5b68eb | 1 | 2 |
| 3 | 0x5b68ed | 0x5b68ed | 1 | 1 |
| 4 | 0x5b68f0 | 0x5b68f9 | 2 | 2 |
| 5 | 0x5b68fb | 0x5b68fd | 1 | 2 |
| 6 | 0x5b68ff | 0x5b6909 | 1 | 2 |
| 7 | 0x5b690b | 0x5b6920 | 4 | 1 |
| 8 | 0x5b6920 | 0x5b6920 | 2 | 2 |
| 9 | 0x5b6922 | 0x5b6926 | 1 | 2 |
| 10 | 0x5b6928 | 0x5b692b | 1 | 2 |
| 11 | 0x5b692d | 0x5b6930 | 1 | 2 |
| 12 | 0x5b6932 | 0x5b6932 | 2 | 1 |
| 13 | 0x5b6935 | 0x5b6947 | 2 | 1 |
| 14 | 0x5b6949 | 0x5b6954 | 2 | 2 |
| 15 | 0x5b695a | 0x5b695c | 1 | 2 |
| 16 | 0x5b6962 | 0x5b6964 | 1 | 2 |
| 17 | 0x5b69fa | 0x5b69fc | 1 | 2 |
| 18 | 0x5b69fe | 0x5b6a06 | 1 | 2 |
| 19 | 0x5b6a08 | 0x5b6a10 | 1 | 2 |
| 20 | 0x5b6a1d | 0x5b6a20 | 3 | 2 |
| 21 | 0x5b6a85 | 0x5b6a88 | 1 | 2 |
| 22 | 0x5b6b77 | 0x5b6b7a | 1 | 2 |
| 23 | 0x5b6b80 | 0x5b6cc5 | 1 | 2 |
| 24 | 0x5b6cc7 | 0x5b6cd6 | 1 | 1 |
| 25 | 0x5b6cd8 | 0x5b6cfe | 2 | 2 |
| 26 | 0x5b6a8e | 0x5b6b35 | 1 | 2 |
| 27 | 0x5b6b3b | 0x5b6b4c | 1 | 1 |
| 28 | 0x5b6b50 | 0x5b6b70 | 2 | 2 |
| 29 | 0x5b6a22 | 0x5b6a66 | 1 | 1 |
| 30 | 0x5b6a66 | 0x5b6a66 | 2 | 2 |
| 31 | 0x5b6a70 | 0x5b6a77 | 1 | 1 |
| 32 | 0x5b6d04 | 0x5b6d08 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar9` | local | 4 |
| `cVar3` | local | 4 |
| `iVar5` | local | 5 |
| `iVar7` | local | 7 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000024` | local | 10 |
| `in_stack_00000028` | local | 10 |
| `in_stack_000000ec` | local | 14 |
| `pbVar1` | local | 4 |
| `pbVar4` | local | 4 |
| `puVar6` | local | 6 |
| `puVar8` | local | 6 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001ce, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x405fb1, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b6d0d["FUN_005b6d0d"]
    FUN_00405fb1_caller["FUN_00405fb1"]
    FUN_00405fb1_caller --> FUN_005b6d0d
    _sscanf_callee["_sscanf"]
    FUN_005b6d0d -->|"call"| _sscanf_callee
    _sscanf_callee["_sscanf"]
    FUN_005b6d0d -->|"call"| _sscanf_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b6d0d -->|"call"| FUN_004c5940_callee
    _sscanf_callee["_sscanf"]
    FUN_005b6d0d -->|"call"| _sscanf_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b6d0d -->|"call"| FUN_004c5940_callee
    FUN_00405fb1_callee["FUN_00405fb1"]
    FUN_005b6d0d -->|"call"| FUN_00405fb1_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005b6d0d -->|"call"| FUN_005389b0_callee
    _fclose_callee["_fclose"]
    FUN_005b6d0d -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405fb1` | `—` | `0x405fb1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_sscanf` | `—` | `0x8220ad` | `0x5b6a3e` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b6b0b` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b6b1b` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b6c95` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b6ca5` | No | No |  |
| `FUN_00405fb1` | `—` | `0x405fb1` | `0x5b6d08` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5b6d16` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b6d2c` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405fc5` | FUN_00405fb1 | — | UNCONDITIONAL_CALL | Yes | Yes |
