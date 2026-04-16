# Function: `FUN_005fba60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fba60` |
| **Signature** | `undefined FUN_005fba60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5fba60\n0x5fba64"]
    BB1["Block 1\n0x5fba66\n0x5fba6c"]
    BB2["Block 2\n0x5fba6e\n0x5fba75"]
    BB3["Block 3\n0x5fba77\n0x5fba7a"]
    BB4["Block 4\n0x5fba7c\n0x5fba86"]
    BB5["Block 5\n0x5fba88\n0x5fba8b"]
    BB6["Block 6\n0x5fba90\n0x5fba94"]
    BB7["Block 7\n0x5fba96\n0x5fba9b"]
    BB8["Block 8\n0x5fba9d\n0x5fba9f"]
    BB9["Block 9\n0x5fbaa2\n0x5fbaa5"]
    BB10["Block 10\n0x5fbab2\n0x5fbab5"]
    BB11["Block 11\n0x5fbab7\n0x5fbac8"]
    BB12["Block 12\n0x5fbaa7\n0x5fbaae"]
    BB13["Block 13\n0x5fbacd\n0x5fbad2"]
    BB14["Block 14\n0x5fbb68\n0x5fbb6a"]
    BB15["Block 15\n0x5fbad8\n0x5fbadc"]
    BB16["Block 16\n0x5fbae0\n0x5fbae5"]
    BB17["Block 17\n0x5fbae7\n0x5fbaf0"]
    BB18["Block 18\n0x5fbaf2\n0x5fbafd"]
    BB19["Block 19\n0x5fbaff\n0x5fbaff"]
    BB20["Block 20\n0x5fbb02\n0x5fbb07"]
    BB21["Block 21\n0x5fbb0e\n0x5fbb0e"]
    BB22["Block 22\n0x5fbb09\n0x5fbb0c"]
    BB23["Block 23\n0x5fbb11\n0x5fbb47"]
    BB24["Block 24\n0x5fbb49\n0x5fbb4f"]
    BB25["Block 25\n0x5fbb51\n0x5fbb54"]
    BB26["Block 26\n0x5fbb59\n0x5fbb60"]
    BB27["Block 27\n0x5fbb68\n0x5fbb6a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB27
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fba60 | 0x5fba64 | 0 | 1 |
| 1 | 0x5fba66 | 0x5fba6c | 2 | 2 |
| 2 | 0x5fba6e | 0x5fba75 | 1 | 2 |
| 3 | 0x5fba77 | 0x5fba7a | 1 | 2 |
| 4 | 0x5fba7c | 0x5fba86 | 1 | 2 |
| 5 | 0x5fba88 | 0x5fba8b | 2 | 1 |
| 6 | 0x5fba90 | 0x5fba94 | 4 | 2 |
| 7 | 0x5fba96 | 0x5fba9b | 1 | 2 |
| 8 | 0x5fba9d | 0x5fba9f | 1 | 1 |
| 9 | 0x5fbaa2 | 0x5fbaa5 | 2 | 2 |
| 10 | 0x5fbab2 | 0x5fbab5 | 1 | 2 |
| 11 | 0x5fbab7 | 0x5fbac8 | 1 | 1 |
| 12 | 0x5fbaa7 | 0x5fbaae | 1 | 2 |
| 13 | 0x5fbacd | 0x5fbad2 | 3 | 2 |
| 14 | 0x5fbb68 | 0x5fbb6a | 1 | 0 |
| 15 | 0x5fbad8 | 0x5fbadc | 2 | 1 |
| 16 | 0x5fbae0 | 0x5fbae5 | 2 | 2 |
| 17 | 0x5fbae7 | 0x5fbaf0 | 1 | 2 |
| 18 | 0x5fbaf2 | 0x5fbafd | 1 | 2 |
| 19 | 0x5fbaff | 0x5fbaff | 1 | 1 |
| 20 | 0x5fbb02 | 0x5fbb07 | 2 | 2 |
| 21 | 0x5fbb0e | 0x5fbb0e | 1 | 1 |
| 22 | 0x5fbb09 | 0x5fbb0c | 1 | 1 |
| 23 | 0x5fbb11 | 0x5fbb47 | 2 | 2 |
| 24 | 0x5fbb49 | 0x5fbb4f | 1 | 2 |
| 25 | 0x5fbb51 | 0x5fbb54 | 1 | 1 |
| 26 | 0x5fbb59 | 0x5fbb60 | 5 | 2 |
| 27 | 0x5fbb68 | 0x5fbb6a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar7` | local | 9 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 3 |
| `pfVar6` | local | 3 |
| `piVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| call_arg | callee: (ram, 0x5f6ae0, 8) |
| call_arg | callee: (ram, 0x5f80d0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fba60["FUN_005fba60"]
    FUN_005fc7e0_caller["FUN_005fc7e0"]
    FUN_005fc7e0_caller --> FUN_005fba60
    FUN_005fc800_caller["FUN_005fc800"]
    FUN_005fc800_caller --> FUN_005fba60
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005fba60
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_005fba60 -->|"call"| FUN_005e0170_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005fba60 -->|"call"| FUN_005df8f0_callee
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fba60 -->|"call"| FUN_005f80d0_callee
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fba60 -->|"call"| FUN_005f80d0_callee
    FUN_005f6ae0_callee["FUN_005f6ae0"]
    FUN_005fba60 -->|"call"| FUN_005f6ae0_callee
    FUN_005f80d0_callee["FUN_005f80d0"]
    FUN_005fba60 -->|"call"| FUN_005f80d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc7e0` | `—` | `0x5fc7e0` |
| `FUN_005fc800` | `—` | `0x5fc800` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5fba6e` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5fba7f` | No | No |  |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fba8b` | No | No |  |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fbabe` | No | No |  |
| `FUN_005f6ae0` | `—` | `0x5f6ae0` | `0x5fbac8` | No | No |  |
| `FUN_005f80d0` | `—` | `0x5f80d0` | `0x5fbb54` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc7e6` | FUN_005fc7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc81b` | FUN_005fc800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcb61` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcdf4` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd239` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd2ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd710` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
