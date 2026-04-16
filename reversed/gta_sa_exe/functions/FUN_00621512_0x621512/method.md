# Function: `FUN_00621512`

| Property | Value |
| -------- | ----- |
| **Address** | `0x621512` |
| **Signature** | `undefined FUN_00621512(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x621512\n0x621546"]
    BB1["Block 1\n0x621548\n0x62154d"]
    BB2["Block 2\n0x62154f\n0x621556"]
    BB3["Block 3\n0x621558\n0x62155f"]
    BB4["Block 4\n0x621561\n0x621567"]
    BB5["Block 5\n0x621569\n0x621574"]
    BB6["Block 6\n0x621576\n0x621576"]
    BB7["Block 7\n0x62157e\n0x62158c"]
    BB8["Block 8\n0x62159a\n0x62159f"]
    BB9["Block 9\n0x6215a5\n0x6215aa"]
    BB10["Block 10\n0x6215ac\n0x6215b1"]
    BB11["Block 11\n0x6215b8\n0x6215b8"]
    BB12["Block 12\n0x6215b3\n0x6215b6"]
    BB13["Block 13\n0x6215bb\n0x6215eb"]
    BB14["Block 14\n0x6215ed\n0x6215f2"]
    BB15["Block 15\n0x6215f9\n0x6215f9"]
    BB16["Block 16\n0x6215f4\n0x6215f7"]
    BB17["Block 17\n0x6215fc\n0x62162c"]
    BB18["Block 18\n0x62163a\n0x62165c"]
    BB19["Block 19\n0x62169f\n0x6216aa"]
    BB20["Block 20\n0x62165e\n0x621663"]
    BB21["Block 21\n0x62166a\n0x62166a"]
    BB22["Block 22\n0x621665\n0x621668"]
    BB23["Block 23\n0x62166d\n0x62169d"]
    BB24["Block 24\n0x6216af\n0x6216dd"]
    BB25["Block 25\n0x6216df\n0x6216e8"]
    BB26["Block 26\n0x6216ea\n0x6216f2"]
    BB27["Block 27\n0x62173b\n0x621744"]
    BB28["Block 28\n0x6216f4\n0x621705"]
    BB29["Block 29\n0x621708\n0x621729"]
    BB30["Block 30\n0x621746\n0x62175a"]
    BB31["Block 31\n0x621761\n0x621761"]
    BB32["Block 32\n0x62175c\n0x62175f"]
    BB33["Block 33\n0x621764\n0x62177c"]
    BB34["Block 34\n0x621783\n0x621783"]
    BB35["Block 35\n0x62177e\n0x621781"]
    BB36["Block 36\n0x621786\n0x621799"]
    BB37["Block 37\n0x62172b\n0x621739"]
    BB38["Block 38\n0x62179b\n0x6217a1"]
    BB39["Block 39\n0x6217a3\n0x6217b8"]
    BB40["Block 40\n0x6217bb\n0x6217c2"]
    BB41["Block 41\n0x62162e\n0x621637"]
    BB42["Block 42\n0x62158e\n0x621597"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB42
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB41
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x621512 | 0x621546 | 0 | 2 |
| 1 | 0x621548 | 0x62154d | 1 | 2 |
| 2 | 0x62154f | 0x621556 | 1 | 2 |
| 3 | 0x621558 | 0x62155f | 1 | 2 |
| 4 | 0x621561 | 0x621567 | 1 | 2 |
| 5 | 0x621569 | 0x621574 | 3 | 2 |
| 6 | 0x621576 | 0x621576 | 1 | 1 |
| 7 | 0x62157e | 0x62158c | 5 | 2 |
| 8 | 0x62159a | 0x62159f | 1 | 2 |
| 9 | 0x6215a5 | 0x6215aa | 1 | 2 |
| 10 | 0x6215ac | 0x6215b1 | 1 | 2 |
| 11 | 0x6215b8 | 0x6215b8 | 1 | 1 |
| 12 | 0x6215b3 | 0x6215b6 | 1 | 1 |
| 13 | 0x6215bb | 0x6215eb | 2 | 2 |
| 14 | 0x6215ed | 0x6215f2 | 2 | 2 |
| 15 | 0x6215f9 | 0x6215f9 | 1 | 1 |
| 16 | 0x6215f4 | 0x6215f7 | 1 | 1 |
| 17 | 0x6215fc | 0x62162c | 2 | 2 |
| 18 | 0x62163a | 0x62165c | 3 | 2 |
| 19 | 0x62169f | 0x6216aa | 1 | 1 |
| 20 | 0x62165e | 0x621663 | 1 | 2 |
| 21 | 0x62166a | 0x62166a | 1 | 1 |
| 22 | 0x621665 | 0x621668 | 1 | 1 |
| 23 | 0x62166d | 0x62169d | 2 | 1 |
| 24 | 0x6216af | 0x6216dd | 2 | 2 |
| 25 | 0x6216df | 0x6216e8 | 1 | 2 |
| 26 | 0x6216ea | 0x6216f2 | 1 | 2 |
| 27 | 0x62173b | 0x621744 | 3 | 1 |
| 28 | 0x6216f4 | 0x621705 | 1 | 1 |
| 29 | 0x621708 | 0x621729 | 2 | 2 |
| 30 | 0x621746 | 0x62175a | 1 | 2 |
| 31 | 0x621761 | 0x621761 | 1 | 1 |
| 32 | 0x62175c | 0x62175f | 1 | 1 |
| 33 | 0x621764 | 0x62177c | 2 | 2 |
| 34 | 0x621783 | 0x621783 | 1 | 1 |
| 35 | 0x62177e | 0x621781 | 1 | 1 |
| 36 | 0x621786 | 0x621799 | 2 | 1 |
| 37 | 0x62172b | 0x621739 | 1 | 1 |
| 38 | 0x62179b | 0x6217a1 | 2 | 2 |
| 39 | 0x6217a3 | 0x6217b8 | 1 | 1 |
| 40 | 0x6217bb | 0x6217c2 | 2 | 0 |
| 41 | 0x62162e | 0x621637 | 1 | 0 |
| 42 | 0x62158e | 0x621597 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 3 |
| `cStack0000002c` | local | 15 |
| `cVar6` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `iVar2` | local | 5 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 10 |
| `in_stack_00000014` | local | 10 |
| `in_stack_00000018` | local | 10 |
| `in_stack_0000001c` | local | 10 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000024` | local | 10 |
| `pfVar9` | local | 6 |
| `puVar10` | local | 9 |
| `uStack0000002d` | local | 1 |
| `uVar1` | local | 1 |
| `uVar12` | local | 4 |
| `uVar7` | local | 3 |
| `uVar8` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00621512["FUN_00621512"]
    FUN_00405932_caller["FUN_00405932"]
    FUN_00405932_caller --> FUN_00621512
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00621512 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00621512 -->|"call"| FUN_00743c60_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00621512 -->|"call"| FUN_005df8f0_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_00621512 -->|"call"| FUN_005e01c0_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_00621512 -->|"call"| FUN_005e01c0_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00621512 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405932` | `—` | `0x405932` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x621520` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x621527` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x62154f` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x6216aa` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x6216d3` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x62171f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x405939` | FUN_00405932 | — | UNCONDITIONAL_CALL | Yes | Yes |
