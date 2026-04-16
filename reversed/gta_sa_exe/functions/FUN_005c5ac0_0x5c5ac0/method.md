# Function: `FUN_005c5ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5ac0` |
| **Signature** | `undefined FUN_005c5ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5ac0\n0x5c5afa"]
    BB1["Block 1\n0x5c5afc\n0x5c5b05"]
    BB2["Block 2\n0x5c5b07\n0x5c5b19"]
    BB3["Block 3\n0x5c5b20\n0x5c5b2b"]
    BB4["Block 4\n0x5c5b31\n0x5c5b31"]
    BB5["Block 5\n0x5c5b37\n0x5c5b4e"]
    BB6["Block 6\n0x5c5b50\n0x5c5b59"]
    BB7["Block 7\n0x5c5b5b\n0x5c5b69"]
    BB8["Block 8\n0x5c5b6c\n0x5c5b7a"]
    BB9["Block 9\n0x5c5b7c\n0x5c5b84"]
    BB10["Block 10\n0x5c5b86\n0x5c5b90"]
    BB11["Block 11\n0x5c5b92\n0x5c5b9a"]
    BB12["Block 12\n0x5c5b9c\n0x5c5b9c"]
    BB13["Block 13\n0x5c5b9e\n0x5c5bb6"]
    BB14["Block 14\n0x5c5bb8\n0x5c5bc1"]
    BB15["Block 15\n0x5c5bc3\n0x5c5bd1"]
    BB16["Block 16\n0x5c5bd4\n0x5c5be0"]
    BB17["Block 17\n0x5c5beb\n0x5c5c05"]
    BB18["Block 18\n0x5c5c07\n0x5c5c10"]
    BB19["Block 19\n0x5c5c12\n0x5c5c1c"]
    BB20["Block 20\n0x5c5c1f\n0x5c5c38"]
    BB21["Block 21\n0x5c5c3a\n0x5c5c43"]
    BB22["Block 22\n0x5c5c45\n0x5c5c4f"]
    BB23["Block 23\n0x5c5c52\n0x5c5c76"]
    BB24["Block 24\n0x5c5c78\n0x5c5c81"]
    BB25["Block 25\n0x5c5c83\n0x5c5c8d"]
    BB26["Block 26\n0x5c5c90\n0x5c5c93"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB5
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5ac0 | 0x5c5afa | 0 | 2 |
| 1 | 0x5c5afc | 0x5c5b05 | 1 | 2 |
| 2 | 0x5c5b07 | 0x5c5b19 | 1 | 1 |
| 3 | 0x5c5b20 | 0x5c5b2b | 3 | 2 |
| 4 | 0x5c5b31 | 0x5c5b31 | 1 | 1 |
| 5 | 0x5c5b37 | 0x5c5b4e | 2 | 2 |
| 6 | 0x5c5b50 | 0x5c5b59 | 1 | 2 |
| 7 | 0x5c5b5b | 0x5c5b69 | 1 | 1 |
| 8 | 0x5c5b6c | 0x5c5b7a | 3 | 2 |
| 9 | 0x5c5b7c | 0x5c5b84 | 1 | 2 |
| 10 | 0x5c5b86 | 0x5c5b90 | 1 | 2 |
| 11 | 0x5c5b92 | 0x5c5b9a | 1 | 2 |
| 12 | 0x5c5b9c | 0x5c5b9c | 2 | 1 |
| 13 | 0x5c5b9e | 0x5c5bb6 | 4 | 2 |
| 14 | 0x5c5bb8 | 0x5c5bc1 | 1 | 2 |
| 15 | 0x5c5bc3 | 0x5c5bd1 | 1 | 1 |
| 16 | 0x5c5bd4 | 0x5c5be0 | 3 | 2 |
| 17 | 0x5c5beb | 0x5c5c05 | 2 | 2 |
| 18 | 0x5c5c07 | 0x5c5c10 | 1 | 2 |
| 19 | 0x5c5c12 | 0x5c5c1c | 1 | 1 |
| 20 | 0x5c5c1f | 0x5c5c38 | 3 | 2 |
| 21 | 0x5c5c3a | 0x5c5c43 | 1 | 2 |
| 22 | 0x5c5c45 | 0x5c5c4f | 1 | 1 |
| 23 | 0x5c5c52 | 0x5c5c76 | 3 | 2 |
| 24 | 0x5c5c78 | 0x5c5c81 | 1 | 2 |
| 25 | 0x5c5c83 | 0x5c5c8d | 1 | 1 |
| 26 | 0x5c5c90 | 0x5c5c93 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `cVar5` | local | 9 |
| `cVar6` | local | 4 |
| `iVar3` | local | 2 |
| `iVar8` | local | 7 |
| `in_EAX` | local | 1 |
| `piVar1` | local | 2 |
| `piVar7` | local | 7 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5ac0["FUN_005c5ac0"]
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c5ac0 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5ac0 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5ac0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c5aca` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5adc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5afd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5b14` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5b51` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5b67` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5bb9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5bcf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5c08` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5c1a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5c3b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5c4d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5c79` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5c8b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c62c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
