# Function: `FUN_0071a0e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71a0e6` |
| **Signature** | `undefined FUN_0071a0e6(void)` |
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
    BB0["Block 0\n0x71a0e6\n0x71a110"]
    BB1["Block 1\n0x71a112\n0x71a11d"]
    BB2["Block 2\n0x71a11f\n0x71a11f"]
    BB3["Block 3\n0x71a121\n0x71a123"]
    BB4["Block 4\n0x71a133\n0x71a149"]
    BB5["Block 5\n0x71a150\n0x71a15b"]
    BB6["Block 6\n0x71a15d\n0x71a15f"]
    BB7["Block 7\n0x71a165\n0x71a167"]
    BB8["Block 8\n0x71a16d\n0x71a16f"]
    BB9["Block 9\n0x71a1a9\n0x71a1ab"]
    BB10["Block 10\n0x71a1ad\n0x71a1af"]
    BB11["Block 11\n0x71a1b1\n0x71a1b7"]
    BB12["Block 12\n0x71a1b9\n0x71a1c5"]
    BB13["Block 13\n0x71a1df\n0x71a1f2"]
    BB14["Block 14\n0x71a1c7\n0x71a1da"]
    BB15["Block 15\n0x71a171\n0x71a173"]
    BB16["Block 16\n0x71a175\n0x71a17b"]
    BB17["Block 17\n0x71a17d\n0x71a17f"]
    BB18["Block 18\n0x71a181\n0x71a187"]
    BB19["Block 19\n0x71a187\n0x71a187"]
    BB20["Block 20\n0x71a190\n0x71a196"]
    BB21["Block 21\n0x71a198\n0x71a19b"]
    BB22["Block 22\n0x71a19d\n0x71a1a0"]
    BB23["Block 23\n0x71a1a2\n0x71a1a7"]
    BB24["Block 24\n0x71a1f7\n0x71a203"]
    BB25["Block 25\n0x71a125\n0x71a131"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB25
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB5
    BB14 -->|"fallthrough"| BB5
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB5
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB5
    BB25 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71a0e6 | 0x71a110 | 0 | 1 |
| 1 | 0x71a112 | 0x71a11d | 2 | 2 |
| 2 | 0x71a11f | 0x71a11f | 1 | 1 |
| 3 | 0x71a121 | 0x71a123 | 2 | 2 |
| 4 | 0x71a133 | 0x71a149 | 1 | 1 |
| 5 | 0x71a150 | 0x71a15b | 5 | 2 |
| 6 | 0x71a15d | 0x71a15f | 1 | 2 |
| 7 | 0x71a165 | 0x71a167 | 2 | 2 |
| 8 | 0x71a16d | 0x71a16f | 1 | 2 |
| 9 | 0x71a1a9 | 0x71a1ab | 1 | 2 |
| 10 | 0x71a1ad | 0x71a1af | 1 | 2 |
| 11 | 0x71a1b1 | 0x71a1b7 | 1 | 2 |
| 12 | 0x71a1b9 | 0x71a1c5 | 3 | 2 |
| 13 | 0x71a1df | 0x71a1f2 | 1 | 1 |
| 14 | 0x71a1c7 | 0x71a1da | 1 | 1 |
| 15 | 0x71a171 | 0x71a173 | 1 | 2 |
| 16 | 0x71a175 | 0x71a17b | 1 | 2 |
| 17 | 0x71a17d | 0x71a17f | 1 | 2 |
| 18 | 0x71a181 | 0x71a187 | 2 | 1 |
| 19 | 0x71a187 | 0x71a187 | 2 | 2 |
| 20 | 0x71a190 | 0x71a196 | 1 | 1 |
| 21 | 0x71a198 | 0x71a19b | 1 | 2 |
| 22 | 0x71a19d | 0x71a1a0 | 1 | 2 |
| 23 | 0x71a1a2 | 0x71a1a7 | 2 | 1 |
| 24 | 0x71a1f7 | 0x71a203 | 5 | 0 |
| 25 | 0x71a125 | 0x71a131 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar3` | local | 3 |
| `cVar1` | local | 4 |
| `fStack00000004` | local | 8 |
| `fVar9` | local | 2 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `in_stack_0000019c` | local | 9 |
| `in_stack_000001a0` | local | 9 |
| `in_stack_000001a4` | local | 9 |
| `pcVar8` | local | 7 |
| `uVar5` | local | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69db50, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x719750, 8) |
| call_arg | callee: (ram, 0x719670, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0071a0e6["FUN_0071a0e6"]
    FUN_004016b9_caller["FUN_004016b9"]
    FUN_004016b9_caller --> FUN_0071a0e6
    FUN_0069db50_callee["FUN_0069db50"]
    FUN_0071a0e6 -->|"call"| FUN_0069db50_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0071a0e6 -->|"call"| FUN_0069e160_callee
    FUN_00719750_callee["FUN_00719750"]
    FUN_0071a0e6 -->|"call"| FUN_00719750_callee
    FUN_00719670_callee["FUN_00719670"]
    FUN_0071a0e6 -->|"call"| FUN_00719670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004016b9` | `—` | `0x4016b9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069db50` | `—` | `0x69db50` | `0x71a0ff` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x71a13d` | No | No |  |
| `FUN_00719750` | `—` | `0x719750` | `0x71a1c7` | No | No |  |
| `FUN_00719670` | `—` | `0x719670` | `0x71a1df` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4016bf` | FUN_004016b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
