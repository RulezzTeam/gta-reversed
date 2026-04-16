# Function: `FUN_00654370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x654370` |
| **Signature** | `undefined FUN_00654370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x654370\n0x654378"]
    BB1["Block 1\n0x65438f\n0x6543a6"]
    BB2["Block 2\n0x6543a8\n0x6543ad"]
    BB3["Block 3\n0x6543af\n0x6543b5"]
    BB4["Block 4\n0x6543b7\n0x6543c8"]
    BB5["Block 5\n0x6543ca\n0x6543d7"]
    BB6["Block 6\n0x6543dd\n0x6543ea"]
    BB7["Block 7\n0x6543ec\n0x6543f6"]
    BB8["Block 8\n0x6543d9\n0x6543db"]
    BB9["Block 9\n0x6543f8\n0x6543f8"]
    BB10["Block 10\n0x6543fd\n0x654402"]
    BB11["Block 11\n0x654408\n0x65440f"]
    BB12["Block 12\n0x654416\n0x654416"]
    BB13["Block 13\n0x654411\n0x654414"]
    BB14["Block 14\n0x654419\n0x65444b"]
    BB15["Block 15\n0x65444d\n0x65446e"]
    BB16["Block 16\n0x654470\n0x654490"]
    BB17["Block 17\n0x654492\n0x654498"]
    BB18["Block 18\n0x65449a\n0x6544a9"]
    BB19["Block 19\n0x6544df\n0x6544e6"]
    BB20["Block 20\n0x6544ab\n0x6544ad"]
    BB21["Block 21\n0x6544af\n0x6544ba"]
    BB22["Block 22\n0x6544bc\n0x6544c8"]
    BB23["Block 23\n0x6544ca\n0x6544d3"]
    BB24["Block 24\n0x6544d6\n0x6544dc"]
    BB25["Block 25\n0x65437a\n0x65438c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x654370 | 0x654378 | 0 | 2 |
| 1 | 0x65438f | 0x6543a6 | 1 | 2 |
| 2 | 0x6543a8 | 0x6543ad | 1 | 2 |
| 3 | 0x6543af | 0x6543b5 | 1 | 2 |
| 4 | 0x6543b7 | 0x6543c8 | 1 | 2 |
| 5 | 0x6543ca | 0x6543d7 | 1 | 2 |
| 6 | 0x6543dd | 0x6543ea | 5 | 2 |
| 7 | 0x6543ec | 0x6543f6 | 1 | 2 |
| 8 | 0x6543d9 | 0x6543db | 1 | 1 |
| 9 | 0x6543f8 | 0x6543f8 | 2 | 1 |
| 10 | 0x6543fd | 0x654402 | 3 | 2 |
| 11 | 0x654408 | 0x65440f | 1 | 2 |
| 12 | 0x654416 | 0x654416 | 1 | 1 |
| 13 | 0x654411 | 0x654414 | 1 | 1 |
| 14 | 0x654419 | 0x65444b | 2 | 2 |
| 15 | 0x65444d | 0x65446e | 1 | 2 |
| 16 | 0x654470 | 0x654490 | 1 | 2 |
| 17 | 0x654492 | 0x654498 | 1 | 2 |
| 18 | 0x65449a | 0x6544a9 | 5 | 2 |
| 19 | 0x6544df | 0x6544e6 | 2 | 0 |
| 20 | 0x6544ab | 0x6544ad | 1 | 2 |
| 21 | 0x6544af | 0x6544ba | 1 | 2 |
| 22 | 0x6544bc | 0x6544c8 | 1 | 2 |
| 23 | 0x6544ca | 0x6544d3 | 1 | 1 |
| 24 | 0x6544d6 | 0x6544dc | 4 | 0 |
| 25 | 0x65437a | 0x65438c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar4` | local | 3 |
| `cVar5` | local | 4 |
| `iVar6` | local | 5 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar8` | local | 3 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x64f240, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x420e30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00654370["FUN_00654370"]
    None_callee[""]
    FUN_00654370 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00654370 -->|"call"| FUN_005df8f0_callee
    FUN_0064f240_callee["FUN_0064f240"]
    FUN_00654370 -->|"call"| FUN_0064f240_callee
    None_callee[""]
    FUN_00654370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00654370 --->|"indirect"| None_callee
    thunk_FUN_0156d5d0_callee["thunk_FUN_0156d5d0"]
    FUN_00654370 -->|"call"| thunk_FUN_0156d5d0_callee
    None_callee[""]
    FUN_00654370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00654370 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00654370 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x654388` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x65439f` | No | No |  |
| `FUN_0064f240` | `—` | `0x64f240` | `0x6543be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6543cf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6543e2` | Yes | No |  |
| `thunk_FUN_0156d5d0` | `—` | `0x420e30` | `0x6543ef` | No | Yes | FUN_0156d5d0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6544a4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6544c0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6544d3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f330` | — | — | DATA | No | Yes |
