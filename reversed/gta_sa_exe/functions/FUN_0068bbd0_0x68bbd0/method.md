# Function: `FUN_0068bbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68bbd0` |
| **Signature** | `undefined FUN_0068bbd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x68bbd0\n0x68bbe7"]
    BB1["Block 1\n0x68bbed\n0x68bbf5"]
    BB2["Block 2\n0x68bbf7\n0x68bbf7"]
    BB3["Block 3\n0x68bbfa\n0x68bbff"]
    BB4["Block 4\n0x68bc06\n0x68bc06"]
    BB5["Block 5\n0x68bc01\n0x68bc04"]
    BB6["Block 6\n0x68bc09\n0x68bc42"]
    BB7["Block 7\n0x68bc44\n0x68bc4d"]
    BB8["Block 8\n0x68bc4f\n0x68bc85"]
    BB9["Block 9\n0x68bc87\n0x68bc8b"]
    BB10["Block 10\n0x68bc8f\n0x68bc97"]
    BB11["Block 11\n0x68bc9d\n0x68bca5"]
    BB12["Block 12\n0x68bca7\n0x68bca7"]
    BB13["Block 13\n0x68bcaa\n0x68bcaf"]
    BB14["Block 14\n0x68bcb6\n0x68bcb6"]
    BB15["Block 15\n0x68bcb1\n0x68bcb4"]
    BB16["Block 16\n0x68bcb9\n0x68bcf0"]
    BB17["Block 17\n0x68bcf2\n0x68bcfb"]
    BB18["Block 18\n0x68bcfd\n0x68bd33"]
    BB19["Block 19\n0x68bd35\n0x68bd37"]
    BB20["Block 20\n0x68bd3b\n0x68bd42"]
    BB21["Block 21\n0x68bd44\n0x68bd45"]
    BB22["Block 22\n0x68bd4a\n0x68bd56"]
    BB23["Block 23\n0x68bd58\n0x68bd62"]
    BB24["Block 24\n0x68bd64\n0x68bd73"]
    BB25["Block 25\n0x68bd76\n0x68bd81"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68bbd0 | 0x68bbe7 | 0 | 2 |
| 1 | 0x68bbed | 0x68bbf5 | 1 | 2 |
| 2 | 0x68bbf7 | 0x68bbf7 | 1 | 1 |
| 3 | 0x68bbfa | 0x68bbff | 2 | 2 |
| 4 | 0x68bc06 | 0x68bc06 | 1 | 1 |
| 5 | 0x68bc01 | 0x68bc04 | 1 | 1 |
| 6 | 0x68bc09 | 0x68bc42 | 2 | 2 |
| 7 | 0x68bc44 | 0x68bc4d | 1 | 2 |
| 8 | 0x68bc4f | 0x68bc85 | 1 | 2 |
| 9 | 0x68bc87 | 0x68bc8b | 2 | 1 |
| 10 | 0x68bc8f | 0x68bc97 | 4 | 2 |
| 11 | 0x68bc9d | 0x68bca5 | 1 | 2 |
| 12 | 0x68bca7 | 0x68bca7 | 1 | 1 |
| 13 | 0x68bcaa | 0x68bcaf | 2 | 2 |
| 14 | 0x68bcb6 | 0x68bcb6 | 1 | 1 |
| 15 | 0x68bcb1 | 0x68bcb4 | 1 | 1 |
| 16 | 0x68bcb9 | 0x68bcf0 | 2 | 2 |
| 17 | 0x68bcf2 | 0x68bcfb | 1 | 2 |
| 18 | 0x68bcfd | 0x68bd33 | 1 | 2 |
| 19 | 0x68bd35 | 0x68bd37 | 2 | 1 |
| 20 | 0x68bd3b | 0x68bd42 | 4 | 2 |
| 21 | 0x68bd44 | 0x68bd45 | 1 | 1 |
| 22 | 0x68bd4a | 0x68bd56 | 2 | 2 |
| 23 | 0x68bd58 | 0x68bd62 | 1 | 2 |
| 24 | 0x68bd64 | 0x68bd73 | 1 | 0 |
| 25 | 0x68bd76 | 0x68bd81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fVar3` | local | 5 |
| `fVar4` | local | 2 |
| `iVar2` | local | 2 |
| `iVar8` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar6` | local | 6 |
| `pfVar7` | local | 6 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x563060, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0068bbd0["FUN_0068bbd0"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068bbd0 -->|"call"| FUN_00571a00_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068bbd0 -->|"call"| FUN_0056e230_callee
    FUN_00563060_callee["FUN_00563060"]
    FUN_0068bbd0 -->|"call"| FUN_00563060_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0068bbd0 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68bd45` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68bd4c` | No | No |  |
| `FUN_00563060` | `—` | `0x563060` | `0x68bd5b` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x68bd69` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6908ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd98` | — | FUN_0068bbd0 | — | READ | Yes | Yes |
