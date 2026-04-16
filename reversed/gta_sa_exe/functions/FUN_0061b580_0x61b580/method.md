# Function: `FUN_0061b580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61b580` |
| **Signature** | `undefined FUN_0061b580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x61b580\n0x61b58c"]
    BB1["Block 1\n0x61b5e4\n0x61b5eb"]
    BB2["Block 2\n0x61b602\n0x61b60e"]
    BB3["Block 3\n0x61b5ed\n0x61b5ef"]
    BB4["Block 4\n0x61b5f1\n0x61b600"]
    BB5["Block 5\n0x61b611\n0x61b618"]
    BB6["Block 6\n0x61b631\n0x61b633"]
    BB7["Block 7\n0x61b61a\n0x61b61e"]
    BB8["Block 8\n0x61b620\n0x61b62f"]
    BB9["Block 9\n0x61b58e\n0x61b595"]
    BB10["Block 10\n0x61b5ac\n0x61b5b8"]
    BB11["Block 11\n0x61b597\n0x61b599"]
    BB12["Block 12\n0x61b59b\n0x61b5aa"]
    BB13["Block 13\n0x61b5bb\n0x61b5c2"]
    BB14["Block 14\n0x61b5db\n0x61b5e2"]
    BB15["Block 15\n0x61b638\n0x61b63d"]
    BB16["Block 16\n0x61b5c4\n0x61b5c8"]
    BB17["Block 17\n0x61b5ca\n0x61b5d9"]
    BB18["Block 18\n0x61b640\n0x61b645"]
    BB19["Block 19\n0x61b647\n0x61b649"]
    BB20["Block 20\n0x61b64b\n0x61b653"]
    BB21["Block 21\n0x61b655\n0x61b662"]
    BB22["Block 22\n0x61b667\n0x61b672"]
    BB23["Block 23\n0x61b68d\n0x61b69a"]
    BB24["Block 24\n0x61b674\n0x61b678"]
    BB25["Block 25\n0x61b67a\n0x61b68b"]
    BB26["Block 26\n0x61b69d\n0x61b6a1"]
    BB27["Block 27\n0x61b6a3\n0x61b6b0"]
    BB28["Block 28\n0x61b6c3\n0x61b6c7"]
    BB29["Block 29\n0x61b6b2\n0x61b6c0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB15
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61b580 | 0x61b58c | 0 | 2 |
| 1 | 0x61b5e4 | 0x61b5eb | 1 | 2 |
| 2 | 0x61b602 | 0x61b60e | 1 | 1 |
| 3 | 0x61b5ed | 0x61b5ef | 1 | 2 |
| 4 | 0x61b5f1 | 0x61b600 | 1 | 1 |
| 5 | 0x61b611 | 0x61b618 | 3 | 2 |
| 6 | 0x61b631 | 0x61b633 | 1 | 1 |
| 7 | 0x61b61a | 0x61b61e | 1 | 2 |
| 8 | 0x61b620 | 0x61b62f | 1 | 1 |
| 9 | 0x61b58e | 0x61b595 | 1 | 2 |
| 10 | 0x61b5ac | 0x61b5b8 | 1 | 1 |
| 11 | 0x61b597 | 0x61b599 | 1 | 2 |
| 12 | 0x61b59b | 0x61b5aa | 1 | 1 |
| 13 | 0x61b5bb | 0x61b5c2 | 3 | 2 |
| 14 | 0x61b5db | 0x61b5e2 | 1 | 1 |
| 15 | 0x61b638 | 0x61b63d | 2 | 1 |
| 16 | 0x61b5c4 | 0x61b5c8 | 1 | 2 |
| 17 | 0x61b5ca | 0x61b5d9 | 1 | 1 |
| 18 | 0x61b640 | 0x61b645 | 5 | 2 |
| 19 | 0x61b647 | 0x61b649 | 1 | 2 |
| 20 | 0x61b64b | 0x61b653 | 1 | 2 |
| 21 | 0x61b655 | 0x61b662 | 1 | 1 |
| 22 | 0x61b667 | 0x61b672 | 2 | 2 |
| 23 | 0x61b68d | 0x61b69a | 1 | 1 |
| 24 | 0x61b674 | 0x61b678 | 1 | 2 |
| 25 | 0x61b67a | 0x61b68b | 1 | 1 |
| 26 | 0x61b69d | 0x61b6a1 | 5 | 2 |
| 27 | 0x61b6a3 | 0x61b6b0 | 1 | 2 |
| 28 | 0x61b6c3 | 0x61b6c7 | 2 | 0 |
| 29 | 0x61b6b2 | 0x61b6c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61b2f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0061b580["FUN_0061b580"]
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0061b580 -->|"call"| FUN_004c4ba0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0061b580 -->|"call"| FUN_004087e0_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0061b580 -->|"call"| FUN_004c4ba0_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0061b580 -->|"call"| FUN_004c4ba0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0061b580 -->|"call"| FUN_004087e0_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0061b580 -->|"call"| FUN_004c4ba0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0061b580 -->|"call"| FUN_004087e0_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_0061b580 -->|"call"| FUN_004d3990_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0061b580 -->|"call"| FUN_004d3fb0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0061b580 -->|"call"| FUN_004087e0_callee
    None_callee[""]
    FUN_0061b580 --->|"indirect"| None_callee
    FUN_0061b2f0_callee["FUN_0061b2f0"]
    FUN_0061b580 -->|"call"| FUN_0061b2f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x61b5a1` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x61b5b3` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x61b5d0` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x61b5f7` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x61b609` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x61b626` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x61b638` | No | No |  |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x61b65a` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x61b67b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x61b695` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x61b6a8` | Yes | No |  |
| `FUN_0061b2f0` | `—` | `0x61b2f0` | `0x61b6b9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d604` | — | — | DATA | No | Yes |
