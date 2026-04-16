# Function: `FUN_004fa7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fa7c0` |
| **Signature** | `undefined FUN_004fa7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4fa7c0\n0x4fa7d6"]
    BB1["Block 1\n0x4fa7d8\n0x4fa7f5"]
    BB2["Block 2\n0x4faa71\n0x4faa75"]
    BB3["Block 3\n0x4fa7fb\n0x4fa81b"]
    BB4["Block 4\n0x4fa81d\n0x4fa82b"]
    BB5["Block 5\n0x4fa82d\n0x4fa831"]
    BB6["Block 6\n0x4fa833\n0x4fa84a"]
    BB7["Block 7\n0x4fa850\n0x4fa874"]
    BB8["Block 8\n0x4faa71\n0x4faa75"]
    BB9["Block 9\n0x4fa877\n0x4fa880"]
    BB10["Block 10\n0x4fa882\n0x4fa882"]
    BB11["Block 11\n0x4fa884\n0x4fa891"]
    BB12["Block 12\n0x4fa893\n0x4fa898"]
    BB13["Block 13\n0x4fa89b\n0x4fa8b9"]
    BB14["Block 14\n0x4fa8bb\n0x4fa8c3"]
    BB15["Block 15\n0x4fa8cf\n0x4fa8d5"]
    BB16["Block 16\n0x4fa8c5\n0x4fa8cd"]
    BB17["Block 17\n0x4fa8db\n0x4fa8e0"]
    BB18["Block 18\n0x4fa8e2\n0x4fa8e2"]
    BB19["Block 19\n0x4fa8ea\n0x4fa8ef"]
    BB20["Block 20\n0x4fa8f1\n0x4fa8f1"]
    BB21["Block 21\n0x4fa8f9\n0x4fa935"]
    BB22["Block 22\n0x4fa937\n0x4fa941"]
    BB23["Block 23\n0x4fa945\n0x4fa954"]
    BB24["Block 24\n0x4faa14\n0x4faa23"]
    BB25["Block 25\n0x4faa29\n0x4faa2f"]
    BB26["Block 26\n0x4fa95a\n0x4fa95a"]
    BB27["Block 27\n0x4fa962\n0x4fa96c"]
    BB28["Block 28\n0x4fa972\n0x4fa97d"]
    BB29["Block 29\n0x4fa97f\n0x4fa981"]
    BB30["Block 30\n0x4fa987\n0x4fa9d8"]
    BB31["Block 31\n0x4fa9da\n0x4fa9de"]
    BB32["Block 32\n0x4fa9e4\n0x4fa9f9"]
    BB33["Block 33\n0x4faa34\n0x4faa45"]
    BB34["Block 34\n0x4fa9fb\n0x4faa0c"]
    BB35["Block 35\n0x4faa0e\n0x4faa12"]
    BB36["Block 36\n0x4faa49\n0x4faa75"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fa7c0 | 0x4fa7d6 | 0 | 2 |
| 1 | 0x4fa7d8 | 0x4fa7f5 | 1 | 2 |
| 2 | 0x4faa71 | 0x4faa75 | 1 | 0 |
| 3 | 0x4fa7fb | 0x4fa81b | 2 | 2 |
| 4 | 0x4fa81d | 0x4fa82b | 1 | 2 |
| 5 | 0x4fa82d | 0x4fa831 | 1 | 2 |
| 6 | 0x4fa833 | 0x4fa84a | 1 | 2 |
| 7 | 0x4fa850 | 0x4fa874 | 3 | 0 |
| 8 | 0x4faa71 | 0x4faa75 | 1 | 0 |
| 9 | 0x4fa877 | 0x4fa880 | 1 | 2 |
| 10 | 0x4fa882 | 0x4fa882 | 1 | 1 |
| 11 | 0x4fa884 | 0x4fa891 | 2 | 2 |
| 12 | 0x4fa893 | 0x4fa898 | 1 | 0 |
| 13 | 0x4fa89b | 0x4fa8b9 | 1 | 2 |
| 14 | 0x4fa8bb | 0x4fa8c3 | 1 | 2 |
| 15 | 0x4fa8cf | 0x4fa8d5 | 2 | 1 |
| 16 | 0x4fa8c5 | 0x4fa8cd | 1 | 1 |
| 17 | 0x4fa8db | 0x4fa8e0 | 2 | 2 |
| 18 | 0x4fa8e2 | 0x4fa8e2 | 1 | 1 |
| 19 | 0x4fa8ea | 0x4fa8ef | 2 | 2 |
| 20 | 0x4fa8f1 | 0x4fa8f1 | 1 | 1 |
| 21 | 0x4fa8f9 | 0x4fa935 | 2 | 2 |
| 22 | 0x4fa937 | 0x4fa941 | 1 | 1 |
| 23 | 0x4fa945 | 0x4fa954 | 2 | 2 |
| 24 | 0x4faa14 | 0x4faa23 | 1 | 2 |
| 25 | 0x4faa29 | 0x4faa2f | 1 | 1 |
| 26 | 0x4fa95a | 0x4fa95a | 1 | 1 |
| 27 | 0x4fa962 | 0x4fa96c | 2 | 1 |
| 28 | 0x4fa972 | 0x4fa97d | 2 | 2 |
| 29 | 0x4fa97f | 0x4fa981 | 1 | 1 |
| 30 | 0x4fa987 | 0x4fa9d8 | 2 | 2 |
| 31 | 0x4fa9da | 0x4fa9de | 1 | 1 |
| 32 | 0x4fa9e4 | 0x4fa9f9 | 2 | 2 |
| 33 | 0x4faa34 | 0x4faa45 | 1 | 2 |
| 34 | 0x4fa9fb | 0x4faa0c | 1 | 2 |
| 35 | 0x4faa0e | 0x4faa12 | 2 | 1 |
| 36 | 0x4faa49 | 0x4faa75 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 1 |
| `fStack_4` | local | 8 |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 9 |
| `iVar10` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 1 |
| `sVar8` | local | 2 |
| `uVar9` | local | 1 |
| `unaff_ESI` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f5080, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f93c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fa7c0["FUN_004fa7c0"]
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_004fa7c0
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004fa7c0 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004fa7c0 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004fa7c0 -->|"call"| FUN_004f4d10_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004fa7c0 -->|"call"| FUN_004f55c0_callee
    FUN_004f5080_callee["FUN_004f5080"]
    FUN_004fa7c0 -->|"call"| FUN_004f5080_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fa7c0 -->|"call"| FUN_004d9e50_callee
    FUN_004f93c0_callee["FUN_004f93c0"]
    FUN_004fa7c0 -->|"call"| FUN_004f93c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fa7e2` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4fa814` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4fa85a` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4fa887` | No | No |  |
| `FUN_004f5080` | `—` | `0x4f5080` | `0x4fa8c8` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fa98b` | No | No |  |
| `FUN_004f93c0` | `—` | `0x4f93c0` | `0x4faa6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501aed` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
